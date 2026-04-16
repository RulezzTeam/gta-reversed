# Function: `AddDJBanterIndexToHistory`

> **Qualified Name:** `CAERadioTrackManager::AddDJBanterIndexToHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d144` |
| **Signature** | `void AddDJBanterIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 DJBanterIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x57d144` .. `0x57d19f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3342
DWARF DIE: 8e0bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddDJBanterIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 DJBanterIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d144
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void AddDJBanterIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 DJBanterIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int | int
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* AERadioTrackManager.cpp:3342
   DWARF DIE: 8e0bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddDJBanterIndexToHistory(CAERadioTrackManager * this, Int8
   Station, Int32 DJBanterIndex) */

void __thiscall
CAERadioTrackManager::AddDJBanterIndexToHistory
          (CAERadioTrackManager *this,Int8 Station,Int32 DJBanterIndex)

{
  int iVar1;
  Int32 IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar1 = m_nDJBanterIndexHistory[Station][0];
  if (iVar1 != DJBanterIndex) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    IVar2 = m_nDJBanterIndexHistory[Station][0xd];
    uVar4 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 0xb);
    uVar3 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 9);
    uVar6 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 7);
    uVar5 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 5);
    uVar8 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 3);
    uVar7 = *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 1);
    m_nDJBanterIndexHistory[Station][1] = iVar1;
    m_nDJBanterIndexHistory[Station][0xe] = IVar2;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 0xc) = uVar4;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 10) = uVar3;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 8) = uVar6;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 6) = uVar5;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 4) = uVar8;
    *(undefined8 *)(m_nDJBanterIndexHistory[Station] + 2) = uVar7;
    m_nDJBanterIndexHistory[Station][0] = DJBanterIndex;
    this->m_nTracksSinceLastAdvertOrDJList[Station] = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x57d14c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x57d154` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57d154` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x57d158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 20 | `0x57d158` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57d15c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 22 | `0x57d160` | **CBRANCH** | `` | `(ram, 0x57d19c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x57d170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x57d170` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x57d170` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x57d170` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57d170` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x57d174` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 29 | `0x57d174` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8)` | Load value from memory address |
| 30 | `0x57d174` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57d174` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57d174` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x57d174` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57d174` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x57d174` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x57d174` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ed, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x57d174` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000205, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x57d174` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 39 | `0x57d174` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 40 | `0x57d178` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8)` | Load value from memory address |
| 41 | `0x57d178` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 42 | `0x57d178` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57d178` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57d178` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x57d178` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57d178` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x57d178` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x57d178` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021d, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x57d178` | **PTRADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000235, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x57d178` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 51 | `0x57d178` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 52 | `0x57d17c` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 53 | `0x57d17c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 54 | `0x57d17c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x57d17c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57d17c` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x57d17c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57d17c` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x57d17c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x57d17c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x57d17c` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57d17c` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 63 | `0x57d17c` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 64 | `0x57d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x57d180` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57d180` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x57d180` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x57d180` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x57d184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x57d184` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57d184` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x57d184` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57d184` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000295, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x57d188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5008, 8)` | Store value to memory address |
| 75 | `0x57d188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x5000, 8)` | Store value to memory address |
| 76 | `0x57d188` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57d188` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x57d188` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x57d188` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x57d188` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x57d188` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x57d188` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ad, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x57d188` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100002c5, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x57d188` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 85 | `0x57d188` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 86 | `0x57d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5028, 8)` | Store value to memory address |
| 87 | `0x57d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x5020, 8)` | Store value to memory address |
| 88 | `0x57d18c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x57d18c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x57d18c` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x57d18c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57d18c` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x57d18c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57d18c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x57d18c` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x57d18c` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 97 | `0x57d18c` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 98 | `0x57d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040d, 8), (register, 0x5048, 8)` | Store value to memory address |
| 99 | `0x57d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (register, 0x5040, 8)` | Store value to memory address |
| 100 | `0x57d190` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57d190` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcac5b4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57d190` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x57d190` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x57d190` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x57d190` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x57d190` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x57d190` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000325, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x57d190` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 109 | `0x57d190` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 110 | `0x57d194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (register, 0x4010, 4)` | Store value to memory address |
| 111 | `0x57d194` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x57d198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x57d198` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x57d198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x57d19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5048, 8) | ? | — | 82 | 85 | 3 |
| Station | (register, 0x4008, 1) | ? | — | 255 | 271 | 16 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 11 | 51 | 40 |
| this | (register, 0x4000, 8) | ? | — | 191 | 191 | 0 |
| uVar3 | (register, 0x5000, 8) | ? | — | 71 | 74 | 3 |
| DJBanterIndex | (register, 0x4010, 4) | ? | — | 17 | 61 | 44 |
| IVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 53 | 17 |
| uVar5 | (register, 0x5020, 8) | ? | — | 77 | 80 | 3 |
| uVar4 | (register, 0x5008, 8) | ? | — | 70 | 73 | 3 |
| uVar7 | (register, 0x5040, 8) | ? | — | 83 | 86 | 3 |
| uVar6 | (register, 0x5028, 8) | ? | — | 76 | 79 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |
| DJBanterIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d144 | — |
| block_1 | BlockNode | B1 | 0x57d164 | — |
| block_2 | BlockNode | B2 | 0x57d19c | — |
| stmt_0 | StmtNode | assignment | 0x57d14c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57d14c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d14c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d14c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d14c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d14c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57d14c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d14c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d14c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57d14c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57d14c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57d14c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57d14c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d14c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d14c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x57d14c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57d14c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d154 | 17 |
| expr_35 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d154 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000035, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x57d158 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d158 | 20 |
| expr_41 | ExprNode | (unique, 0x10000335, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57d15c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x57d160 | 22 |
| expr_45 | ExprNode | None (ram, 0x57d19c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x57d170 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d170 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57d170 | 25 |
| expr_51 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000010d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x57d170 | 26 |
| expr_53 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57d170 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x57d174 | 28 |
| expr_57 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_58 | StmtNode | load | 0x57d174 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100003c5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d174 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57d174 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d174 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000cd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x57d174 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d174 | 34 |
| expr_69 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000ed, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x57d174 | 35 |
| expr_71 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57d174 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ed, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57d174 | 37 |
| expr_75 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000205, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x57d174 | 38 |
| expr_77 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57d174 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x57d178 | 40 |
| expr_81 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100003cd, 8) | — | — |
| stmt_82 | StmtNode | load | 0x57d178 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57d178 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57d178 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57d178 | 44 |
| expr_89 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000008d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x57d178 | 45 |
| expr_91 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57d178 | 46 |
| expr_93 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000ad, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x57d178 | 47 |
| expr_95 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57d178 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021d, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d178 | 49 |
| expr_99 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000235, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_100 | StmtNode | assignment | 0x57d178 | 50 |
| expr_101 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000010, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57d178 | 51 |
| expr_103 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_104 | StmtNode | load | 0x57d17c | 52 |
| expr_105 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x100003dd, 8) | — | — |
| stmt_106 | StmtNode | load | 0x57d17c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57d17c | 54 |
| expr_109 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x57d17c | 55 |
| expr_111 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57d17c | 56 |
| expr_113 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000003d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_114 | StmtNode | assignment | 0x57d17c | 57 |
| expr_115 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57d17c | 58 |
| expr_117 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000006d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x57d17c | 59 |
| expr_119 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57d17c | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57d17c | 61 |
| expr_123 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | assignment | 0x57d17c | 62 |
| expr_125 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000020, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d17c | 63 |
| expr_127 | ExprNode | (unique, 0x100003e5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x57d180 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57d180 | 65 |
| expr_131 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57d180 | 66 |
| expr_133 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000004d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x57d180 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x57d180 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x57d184 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57d184 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x57d184 | 71 |
| expr_143 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000011d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x57d184 | 72 |
| expr_145 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57d184 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000295, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x57d188 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5008, 8) | — | — |
| stmt_150 | StmtNode | store | 0x57d188 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x5000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57d188 | 76 |
| expr_153 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57d188 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57d188 | 78 |
| expr_157 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x57d188 | 79 |
| expr_159 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x57d188 | 80 |
| expr_161 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100000fd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x57d188 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x57d188 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ad, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x57d188 | 83 |
| expr_167 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100002c5, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_168 | StmtNode | assignment | 0x57d188 | 84 |
| expr_169 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x57d188 | 85 |
| expr_171 | ExprNode | (unique, 0x100003f5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | store | 0x57d18c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5028, 8) | — | — |
| stmt_174 | StmtNode | store | 0x57d18c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x5020, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57d18c | 88 |
| expr_177 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57d18c | 89 |
| expr_179 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x57d18c | 90 |
| expr_181 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x1000009d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x57d18c | 91 |
| expr_183 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57d18c | 92 |
| expr_185 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100000bd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x57d18c | 93 |
| expr_187 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57d18c | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57d18c | 95 |
| expr_191 | ExprNode | (unique, 0x10000018, 8) (unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | assignment | 0x57d18c | 96 |
| expr_193 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000018, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57d18c | 97 |
| expr_195 | ExprNode | (unique, 0x10000405, 8) (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | store | 0x57d190 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040d, 8), (register, 0x5048, 8) | — | — |
| stmt_198 | StmtNode | store | 0x57d190 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000415, 8), (register, 0x5040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57d190 | 100 |
| expr_201 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57d190 | 101 |
| expr_203 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcac5b4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57d190 | 102 |
| expr_205 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x57d190 | 103 |
| expr_207 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57d190 | 104 |
| expr_209 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x57d190 | 105 |
| expr_211 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x57d190 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000030d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x57d190 | 107 |
| expr_215 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000325, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x57d190 | 108 |
| expr_217 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000028, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57d190 | 109 |
| expr_219 | ExprNode | (unique, 0x10000415, 8) (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | store | 0x57d194 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (register, 0x4010, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57d194 | 111 |
| expr_223 | ExprNode | (unique, 0x100003b5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x57d198 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x57d198 | 113 |
| expr_227 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x57d198 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | return | 0x57d19c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 11 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 12 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 13 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 14 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 15 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 16 | 0x57d14c | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 17 | 0x57d154 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 18 | 0x57d154 | (register, 0x4040, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (register, 0x4040, 8) | (unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 19 | 0x57d158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 20 | 0x57d158 | (unique, 0x10000335, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x57d15c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x57d160 | if ((register, 0x108, 1)) goto (ram, 0x57d19c, 1) |  | (ram, 0x57d19c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x57d170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x57d170 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 25 | 0x57d170 | (unique, 0x100001cd, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x57d170 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 27 | 0x57d170 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d5, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 28 | 0x57d174 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 29 | 0x57d174 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100003c5, 8) | exact |
| 30 | 0x57d174 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 31 | 0x57d174 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 32 | 0x57d174 | (unique, 0x100001e5, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x57d174 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x57d174 | (unique, 0x100001fd, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x57d174 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x57d174 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ed, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 37 | 0x57d174 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000205, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000205, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 38 | 0x57d174 | (unique, 0x100003bd, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000000, 8) | inferred |
| 39 | 0x57d174 | (unique, 0x100003c5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003c5, 8) | (unique, 0xcb00, 8) | inferred |
| 40 | 0x57d178 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100003cd, 8) | exact |
| 41 | 0x57d178 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 42 | 0x57d178 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 43 | 0x57d178 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 44 | 0x57d178 | (unique, 0x10000215, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x57d178 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 46 | 0x57d178 | (unique, 0x1000022d, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 47 | 0x57d178 | (unique, 0x10000235, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x57d178 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021d, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 49 | 0x57d178 | (unique, 0x10000010, 8) = ptradd((unique, 0x10000235, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000235, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 50 | 0x57d178 | (unique, 0x100003cd, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000010, 8) | inferred |
| 51 | 0x57d178 | (unique, 0x100003d5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d5, 8) | (unique, 0xcb00, 8) | inferred |
| 52 | 0x57d17c | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 53 | 0x57d17c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 54 | 0x57d17c | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 55 | 0x57d17c | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 56 | 0x57d17c | (unique, 0x10000245, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 57 | 0x57d17c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 58 | 0x57d17c | (unique, 0x1000025d, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 59 | 0x57d17c | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x57d17c | (unique, 0xcb00, 8) = ptradd((unique, 0x1000024d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 61 | 0x57d17c | (unique, 0x10000020, 8) = ptradd((unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000265, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 62 | 0x57d17c | (unique, 0x100003dd, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000020, 8) | inferred |
| 63 | 0x57d17c | (unique, 0x100003e5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003e5, 8) | (unique, 0xcb00, 8) | inferred |
| 64 | 0x57d180 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x57d180 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 66 | 0x57d180 | (unique, 0x10000275, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 67 | 0x57d180 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 68 | 0x57d180 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 69 | 0x57d184 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x57d184 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 71 | 0x57d184 | (unique, 0x1000028d, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 72 | 0x57d184 | (unique, 0x10000295, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x57d184 | (unique, 0xc000, 8) = ptradd((unique, 0x10000295, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000295, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 74 | 0x57d188 | *((unique, 0x100003ed, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x5008, 8) | exact |
| 75 | 0x57d188 | *((unique, 0x100003f5, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (register, 0x5000, 8) | exact |
| 76 | 0x57d188 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 77 | 0x57d188 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 78 | 0x57d188 | (unique, 0x100002a5, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 79 | 0x57d188 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 80 | 0x57d188 | (unique, 0x100002bd, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 81 | 0x57d188 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 82 | 0x57d188 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002ad, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ad, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 83 | 0x57d188 | (unique, 0x10000008, 8) = ptradd((unique, 0x100002c5, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (unique, 0x100002c5, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 84 | 0x57d188 | (unique, 0x100003ed, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000008, 8) | inferred |
| 85 | 0x57d188 | (unique, 0x100003f5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003f5, 8) | (unique, 0xcb00, 8) | inferred |
| 86 | 0x57d18c | *((unique, 0x100003fd, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (register, 0x5028, 8) | exact |
| 87 | 0x57d18c | *((unique, 0x10000405, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (register, 0x5020, 8) | exact |
| 88 | 0x57d18c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 89 | 0x57d18c | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 90 | 0x57d18c | (unique, 0x100002d5, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100002d5, 8) | (unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 91 | 0x57d18c | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 92 | 0x57d18c | (unique, 0x100002ed, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 93 | 0x57d18c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 94 | 0x57d18c | (unique, 0xcb00, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002dd, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 95 | 0x57d18c | (unique, 0x10000018, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 96 | 0x57d18c | (unique, 0x100003fd, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000018, 8) | inferred |
| 97 | 0x57d18c | (unique, 0x10000405, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000405, 8) | (unique, 0xcb00, 8) | inferred |
| 98 | 0x57d190 | *((unique, 0x1000040d, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040d, 8), (register, 0x5048, 8) | exact |
| 99 | 0x57d190 | *((unique, 0x10000415, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000415, 8), (register, 0x5040, 8) | exact |
| 100 | 0x57d190 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 101 | 0x57d190 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcac5b4, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcac5b4, 8) | inferred |
| 102 | 0x57d190 | (unique, 0x10000305, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 103 | 0x57d190 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 104 | 0x57d190 | (unique, 0x1000031d, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 105 | 0x57d190 | (unique, 0x10000325, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x57d190 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000030d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 107 | 0x57d190 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000325, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000325, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 108 | 0x57d190 | (unique, 0x1000040d, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000028, 8) | inferred |
| 109 | 0x57d190 | (unique, 0x10000415, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000415, 8) | (unique, 0xcb00, 8) | inferred |
| 110 | 0x57d194 | *((unique, 0x100003b5, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (register, 0x4010, 4) | exact |
| 111 | 0x57d194 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x57d198 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x57d198 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 114 | 0x57d198 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001bd, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 115 | 0x57d19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57d144\n0x57d160"]
    BB1["Block 1\n0x57d164\n0x57d198"]
    BB2["Block 2\n0x57d19c\n0x57d19c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d144 | 0x57d160 | 0 | 2 |
| 1 | 0x57d164 | 0x57d198 | 1 | 1 |
| 2 | 0x57d19c | 0x57d19c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57d144\n0x57d163"]
    BB1["Block 1\n0x57d164\n0x57d19b"]
    BB2["Block 2\n0x57d19c\n0x57d19f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d144 | 0x57d163 | 8 |
| 1 | 0x57d164 | 0x57d19b | 14 |
| 2 | 0x57d19c | 0x57d19f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |
| parameter | DJBanterIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (unique, 0x1000040d, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a88` | — | — | INDIRECTION | No | Yes |
| `0x8c86a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAERadioTrackManager::AddDJBanterIndexToHistory | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

