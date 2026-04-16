# Function: `Process`

> **Qualified Name:** `CMessages::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b294` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x76b294` .. `0x76b4e3` |

## Function Metadata

**Comment:**

messages.cpp:160
DWARF DIE: 10adabe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76b294
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: long | long
 */

/* messages.cpp:160
   DWARF DIE: 10adabe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::Process(void)

{
  char *pcVar1;
  char *__src;
  uint32 uVar2;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: UInt16 BigMessageRow@[???]
                       Unresolved local var: Int16 CopyIndex@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  lVar4 = 0;
  do {
    if ((*(long *)(BIGMessages[0][0].TextLabel + lVar4 + 8) != 0) &&
       ((uint)(*(int *)(BIGMessages[0][0].TextLabel + lVar4 + 0x14) +
              *(int *)(BIGMessages[0][0].TextLabel + lVar4 + 0x18)) < uVar2)) {
      pcVar1 = BIGMessages[0][0].TextLabel + lVar4 + 8;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      lVar3 = 0;
      if (*(long *)(BIGMessages[0][1].TextLabel + lVar4 + 8) != 0) {
        pcVar1 = BIGMessages[0][1].TextLabel + lVar4;
        memcpy(BIGMessages[0][0].TextLabel + lVar4,pcVar1,0x48);
        if (*(long *)(BIGMessages[0][2].TextLabel + lVar4 + 8) == 0) {
          lVar3 = 1;
        }
        else {
          __src = BIGMessages[0][2].TextLabel + lVar4;
          memcpy(pcVar1,__src,0x48);
          if (*(long *)(BIGMessages[0][3].TextLabel + lVar4 + 8) == 0) {
            lVar3 = 2;
          }
          else {
            memcpy(__src,BIGMessages[0][3].TextLabel + lVar4,0x48);
            lVar3 = 3;
          }
        }
      }
      pcVar1 = BIGMessages[0][lVar3].TextLabel + lVar4 + 8;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      *(uint32 *)(BIGMessages[0][0].TextLabel + lVar4 + 0x18) = uVar2;
    }
    lVar4 = lVar4 + 0x120;
  } while (lVar4 != 0x900);
  if ((BriefMessages[0].pMessage != (GxtChar *)0x0) &&
     (BriefMessages[0].Duration + BriefMessages[0].WhenStarted < uVar2)) {
    BriefMessages[0].pMessage = (GxtChar *)0x0;
    lVar4 = 0;
    if (BriefMessages[1].pMessage != (GxtChar *)0x0) {
      memcpy(BriefMessages,BriefMessages + 1,0x48);
      if (BriefMessages[2].pMessage == (GxtChar *)0x0) {
        lVar4 = 1;
      }
      else {
        memcpy(BriefMessages + 1,BriefMessages + 2,0x48);
        if (BriefMessages[3].pMessage == (GxtChar *)0x0) {
          lVar4 = 2;
        }
        else {
          memcpy(BriefMessages + 2,BriefMessages + 3,0x48);
          if (BriefMessages[4].pMessage == (GxtChar *)0x0) {
            lVar4 = 3;
          }
          else {
            memcpy(BriefMessages + 3,BriefMessages + 4,0x48);
            if (BriefMessages[5].pMessage == (GxtChar *)0x0) {
              lVar4 = 4;
            }
            else {
              memcpy(BriefMessages + 4,BriefMessages + 5,0x48);
              if (BriefMessages[6].pMessage == (GxtChar *)0x0) {
                lVar4 = 5;
              }
              else {
                memcpy(BriefMessages + 5,BriefMessages + 6,0x48);
                if (BriefMessages[7].pMessage == (GxtChar *)0x0) {
                  lVar4 = 6;
                }
                else {
                  memcpy(BriefMessages + 6,BriefMessages + 7,0x48);
                  lVar4 = 7;
                }
              }
            }
          }
        }
      }
    }
    BriefMessages[lVar4].pMessage = (GxtChar *)0x0;
    BriefMessages[0].WhenStarted = uVar2;
    if ((BriefMessages[0].pMessage != (GxtChar *)0x0) &&
       (BriefMessages[0].bAddToPreviousBriefs != '\0')) {
      AddToPreviousBriefArray
                (BriefMessages[0].TextLabel,BriefMessages[0].pMessage,
                 BriefMessages[0].NumberToInsert,BriefMessages[0].NumberToInsert2,
                 BriefMessages[0].NumberToInsert3,BriefMessages[0].NumberToInsert4,
                 BriefMessages[0].NumberToInsert5,BriefMessages[0].NumberToInsert6,
                 BriefMessages[0].pShortMessage);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76b294` | **COPY** | `(unique, 0x100005aa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x76b2bc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x76b2cc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x76b2cc` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76b2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8)` | Load value from memory address |
| 23 | `0x76b2d0` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x76b2d0` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x76b2d0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76b2d0` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x76b2d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (unique, 0x10000252, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x76b2d0` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 29 | `0x76b2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x76b2d4` | **CBRANCH** | `` | `(ram, 0x76b368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x76b2d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8)` | Load value from memory address |
| 32 | `0x76b2d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 33 | `0x76b2d8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x76b2d8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76b2d8` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Integer addition |
| 36 | `0x76b2d8` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer addition |
| 37 | `0x76b2d8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x76b2d8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x76b2d8` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76b2d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000412, 8), (unique, 0x1000025a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x76b2d8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x76b2d8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000422, 8), (unique, 0x10000262, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x76b2d8` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 44 | `0x76b2d8` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 45 | `0x76b2dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 46 | `0x76b2e4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100005c6, 4), (unique, 0x100005aa, 4)` | Unsigned integer less-than (<) |
| 47 | `0x76b2e4` | **CBRANCH** | `` | `(ram, 0x76b368, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x76b2e4` | **CAST** | `(unique, 0x100005c6, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 49 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x76b2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x76b2e8` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x76b2e8` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x76b2e8` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x76b2e8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x76b2e8` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76b2e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (unique, 0x1000026a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x76b2e8` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x76b2e8` | **PTRADD** | `(unique, 0x10000532, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x76b2e8` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x76b2e8` | **PTRADD** | `(unique, 0x10000542, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x76b2e8` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x76b2e8` | **PTRADD** | `(unique, 0x10000552, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x76b2e8` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x76b2e8` | **PTRADD** | `(unique, 0x10000562, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x76b2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x76b2ec` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x76b2ec` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x76b2ec` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x76b2ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000442, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x76b2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ca, 8)` | Load value from memory address |
| 94 | `0x76b2f0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x76b2f0` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76b2f0` | **INT_ADD** | `(unique, 0x10000452, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 97 | `0x76b2f0` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000372, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x76b2f0` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76b2f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (unique, 0x10000452, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x76b2f0` | **CAST** | `(unique, 0x100005ca, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 101 | `0x76b2f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x76b2f4` | **CBRANCH** | `` | `(ram, 0x76b358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x76b2f4` | **COPY** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x76b2f8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76b2f8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x76b2f8` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x10000382, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x76b2f8` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x76b2f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000047a, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x76b308` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 110 | `0x76b308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x76b308` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x76b308` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x76b308` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x76b308` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x76b308` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x76b308` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x76b308` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x76b308` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x76b308` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x76b308` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x76b308` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x76b308` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x76b308` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x76b308` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x76b308` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x76b308` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x76b308` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x76b308` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x76b30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d2, 8)` | Load value from memory address |
| 130 | `0x76b30c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76b30c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x76b30c` | **INT_ADD** | `(unique, 0x1000048a, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 133 | `0x76b30c` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x76b30c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x76b30c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (unique, 0x1000048a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x76b30c` | **CAST** | `(unique, 0x100005d2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 137 | `0x76b310` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x76b310` | **CBRANCH** | `` | `(ram, 0x76b34c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x76b318` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x76b318` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x76b318` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x76b318` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x76b318` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x76b328` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 145 | `0x76b328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76b328` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76b328` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76b328` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76b328` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76b328` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76b328` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x76b328` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x76b328` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x76b328` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76b328` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x76b328` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x76b328` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x76b328` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x76b328` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x76b328` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x76b328` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x76b328` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x76b328` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x76b32c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005da, 8)` | Load value from memory address |
| 165 | `0x76b32c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x76b32c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x76b32c` | **INT_ADD** | `(unique, 0x100004c2, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 168 | `0x76b32c` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x100003b2, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x76b32c` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x76b32c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d2, 8), (unique, 0x100004c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x76b32c` | **CAST** | `(unique, 0x100005da, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 172 | `0x76b330` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x76b330` | **CBRANCH** | `` | `(ram, 0x76b354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x76b334` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76b334` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76b334` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003c2, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x76b334` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x76b334` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ea, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x76b340` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 180 | `0x76b340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76b340` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76b340` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76b340` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76b340` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76b340` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76b340` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76b340` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76b340` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76b340` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76b340` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76b340` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76b340` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76b340` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76b340` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x76b340` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x76b340` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x76b340` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x76b340` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x76b344` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 200 | `0x76b348` | **BRANCH** | `` | `(ram, 0x76b358, 1)` | Unconditional jump to target address |
| 201 | `0x76b34c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 202 | `0x76b350` | **BRANCH** | `` | `(ram, 0x76b358, 1)` | Unconditional jump to target address |
| 203 | `0x76b354` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 204 | `0x76b358` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x76b358` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1)` | Store value to memory address |
| 225 | `0x76b360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76b360` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76b360` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76b360` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76b360` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76b360` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76b360` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76b360` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76b360` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76b360` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76b360` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76b360` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76b360` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76b360` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76b360` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76b360` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76b360` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76b360` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x76b360` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x76b360` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x76b360` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x76b360` | **INT_ADD** | `(unique, 0x100004fa, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 247 | `0x76b360` | **PTRADD** | `(unique, 0x10000502, 8)` | `(unique, 0x100003d2, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x76b360` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x76b360` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000050a, 8), (unique, 0x100004fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x76b360` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x76b360` | **PTRADD** | `(unique, 0x10000572, 8)` | `(unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x76b360` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x76b360` | **PTRADD** | `(unique, 0x10000582, 8)` | `(unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x76b360` | **PTRADD** | `(unique, 0x1000058a, 8)` | `(unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x76b360` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x76b360` | **PTRADD** | `(unique, 0x1000059a, 8)` | `(unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x76b360` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 1)` | Store value to memory address |
| 259 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 1)` | Store value to memory address |
| 260 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 1)` | Store value to memory address |
| 261 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x0, 1)` | Store value to memory address |
| 262 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x76b360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 265 | `0x76b364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8), (unique, 0x100005aa, 4)` | Store value to memory address |
| 266 | `0x76b364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x76b364` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x76b364` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x76b364` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x76b364` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x76b364` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76b364` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76b364` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x76b364` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76b364` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76b364` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76b364` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x76b364` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76b364` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76b364` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x76b364` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76b364` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76b364` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76b364` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76b364` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xd9f988, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x76b364` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Integer addition |
| 287 | `0x76b364` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x76b364` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x76b364` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x76b364` | **CAST** | `(unique, 0x100005e2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 291 | `0x76b368` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x120, 8)` | Integer addition |
| 292 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x76b368` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x76b36c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x900, 8)` | Integer inequality comparison (!=) |
| 312 | `0x76b370` | **CBRANCH** | `` | `(ram, 0x76b2cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x76b380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x76b380` | **CBRANCH** | `` | `(ram, 0x76b4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x76b388` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xda029c, 4), (ram, 0xda02a0, 4)` | Integer addition |
| 316 | `0x76b390` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x100005aa, 4)` | Unsigned integer less-than (<) |
| 317 | `0x76b390` | **CBRANCH** | `` | `(ram, 0x76b4c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 318 | `0x76b398` | **COPY** | `(ram, 0xda0290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 319 | `0x76b39c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda02d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 320 | `0x76b39c` | **CBRANCH** | `` | `(ram, 0x76b48c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 321 | `0x76b39c` | **COPY** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 322 | `0x76b3b0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000162, 8), (unique, 0x1000018a, 8),...` | Direct function call |
| 323 | `0x76b3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76b3b0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76b3b0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x76b3b0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x76b3b0` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x76b3b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0320, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 346 | `0x76b3b8` | **CBRANCH** | `` | `(ram, 0x76b460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x76b3cc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000019a, 8), (unique, 0x100001ba, 8),...` | Direct function call |
| 348 | `0x76b3cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x76b3cc` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x76b3cc` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x76b3cc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x76b3cc` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x76b3cc` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x76b3d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0368, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 372 | `0x76b3d4` | **CBRANCH** | `` | `(ram, 0x76b468, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 373 | `0x76b3e8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001aa, 8), (unique, 0x100001da, 8),...` | Direct function call |
| 374 | `0x76b3e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x76b3e8` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76b3e8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x76b3e8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x76b3e8` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x76b3e8` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x76b3f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 398 | `0x76b3f0` | **CBRANCH** | `` | `(ram, 0x76b470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x76b404` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001ca, 8), (unique, 0x100001fa, 8),...` | Direct function call |
| 400 | `0x76b404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x76b404` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x76b404` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x76b404` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x76b404` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x76b404` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x76b404` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x76b404` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76b404` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x76b404` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x76b404` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x76b404` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x76b404` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x76b404` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x76b404` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x76b404` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76b404` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76b404` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x76b404` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x76b404` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x76b404` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x76b404` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x76b404` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x76b40c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03f8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 424 | `0x76b40c` | **CBRANCH** | `` | `(ram, 0x76b478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x76b420` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001ea, 8), (unique, 0x1000021a, 8),...` | Direct function call |
| 426 | `0x76b420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x76b420` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x76b420` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x76b420` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x76b420` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x76b420` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x76b420` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x76b420` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x76b420` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x76b420` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x76b420` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x76b420` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76b420` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76b420` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76b420` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76b420` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76b420` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x76b420` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x76b420` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x76b420` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x76b420` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x76b420` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x76b420` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x76b428` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 450 | `0x76b428` | **CBRANCH** | `` | `(ram, 0x76b480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 451 | `0x76b43c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000020a, 8), (unique, 0x1000023a, 8),...` | Direct function call |
| 452 | `0x76b43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x76b43c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x76b43c` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x76b43c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x76b43c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x76b43c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x76b43c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x76b43c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x76b43c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x76b43c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x76b43c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x76b43c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x76b43c` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x76b43c` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x76b444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0488, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 476 | `0x76b444` | **CBRANCH** | `` | `(ram, 0x76b488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 477 | `0x76b454` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000022a, 8), (unique, 0x1000024a, 8),...` | Direct function call |
| 478 | `0x76b454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x76b454` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x76b454` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x76b454` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x76b454` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x76b454` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x76b454` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x76b454` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x76b454` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x76b454` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x76b454` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x76b454` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x76b454` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x76b454` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x76b454` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x76b454` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x76b454` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x76b454` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x76b454` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x76b454` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x76b454` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x76b454` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x76b454` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x7, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x76b458` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 502 | `0x76b45c` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 503 | `0x76b460` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 504 | `0x76b464` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 505 | `0x76b468` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 506 | `0x76b46c` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 507 | `0x76b470` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 508 | `0x76b474` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 509 | `0x76b478` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 510 | `0x76b47c` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 511 | `0x76b480` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 512 | `0x76b484` | **BRANCH** | `` | `(ram, 0x76b48c, 1)` | Unconditional jump to target address |
| 513 | `0x76b488` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 514 | `0x76b48c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x76b48c` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x76b494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 534 | `0x76b494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x76b494` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x76b494` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x76b494` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x76b494` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x76b494` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x76b494` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x76b494` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x76b494` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x76b494` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x76b494` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x76b494` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x76b494` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x76b494` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x76b494` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x76b494` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x76b494` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x76b494` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x76b494` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x76b494` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000172, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x76b494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x76b49c` | **COPY** | `(ram, 0xda02a0, 4)` | `(unique, 0x100005aa, 4)` | Direct copy/assignment of a value |
| 556 | `0x76b4a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x76b4a0` | **CBRANCH** | `` | `(ram, 0x76b4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 558 | `0x76b4a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xda02c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 559 | `0x76b4a8` | **CBRANCH** | `` | `(ram, 0x76b4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x76b4c4` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x100005ea, 8), (ram, 0xda0290, 8), (ram...` | Direct function call |
| 561 | `0x76b4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x76b4c4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x76b4c4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x76b4c4` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 582 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x76b4c8` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x76b4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 602 | `0x76b4e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 603 | `0x76b4e0` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 604 | `0x76b4e0` | **COPY** | `(ram, 0xda029c, 4)` | `(ram, 0xda029c, 4)` | Direct copy/assignment of a value |
| 605 | `0x76b4e0` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 606 | `0x76b4e0` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 607 | `0x76b4e0` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 608 | `0x76b4e0` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 609 | `0x76b4e0` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 610 | `0x76b4e0` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 611 | `0x76b4e0` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 612 | `0x76b4e0` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 613 | `0x76b4e0` | **COPY** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1)` | Direct copy/assignment of a value |
| 614 | `0x76b4e0` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 615 | `0x76b4e0` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 616 | `0x76b4e0` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 617 | `0x76b4e0` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 618 | `0x76b4e0` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 619 | `0x76b4e0` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 620 | `0x76b4e0` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x100005aa, 4) | ? | — | 85 | 1683 | 1598 |
| __src | (unique, 0x23700, 8) | ? | — | 135 | 1639 | 1504 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 172 | 877 | 705 |
| lVar4 | (unique, 0x10000092, 8) | ? | — | 844 | 1107 | 263 |
| lVar4 | (register, 0x4040, 8) | ? | — | 844 | 1614 | 770 |
| lVar4 | (register, 0x4040, 8) | ? | — | 338 | 844 | 506 |
| lVar4 | (register, 0x4040, 8) | ? | — | 429 | 844 | 415 |
| lVar4 | (register, 0x4040, 8) | ? | — | 430 | 844 | 414 |
| lVar4 | (register, 0x4040, 8) | ? | — | 432 | 844 | 412 |
| lVar4 | (register, 0x4040, 8) | ? | — | 436 | 844 | 408 |
| lVar4 | (register, 0x4040, 8) | ? | — | 438 | 844 | 406 |
| lVar4 | (register, 0x4040, 8) | ? | — | 440 | 844 | 404 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 172 | 1647 | 1475 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 42 | 877 | 835 |
| lVar3 | (unique, 0x1000008a, 8) | ? | — | 846 | 1106 | 260 |
| lVar3 | (register, 0x4040, 8) | ? | — | 846 | 1648 | 802 |
| lVar3 | (register, 0x4040, 8) | ? | — | 153 | 846 | 693 |
| lVar3 | (register, 0x4040, 8) | ? | — | 442 | 846 | 404 |
| lVar3 | (register, 0x4040, 8) | ? | — | 443 | 846 | 403 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 1623 | 1660 | 37 |
| pcVar1 | (unique, 0xc200, 8) | ? | — | 1650 | 1675 | 25 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 112 | 1632 | 1520 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x76b48c | PTRADD@0x76b494 |
| lVar4 | (register, 0x40a8, 8) | 0x76b2cc | INT_ADD@0x76b2d0, INT_ADD@0x76b2d8, INT_ADD@0x76b2d8, INT_ADD@0x76b2e8, PTRADD@0x76b2ec... |
| lVar3 | (register, 0x4040, 8) | 0x76b358 | PTRADD@0x76b360 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 77

## Decompiler AST

Nodes: 1274 | Edges: 1273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76b294 | — |
| block_1 | BlockNode | B1 | 0x76b2cc | — |
| block_2 | BlockNode | B2 | 0x76b2d8 | — |
| block_3 | BlockNode | B3 | 0x76b2e8 | — |
| block_4 | BlockNode | B4 | 0x76b2f8 | — |
| block_5 | BlockNode | B5 | 0x76b34c | — |
| block_6 | BlockNode | B6 | 0x76b314 | — |
| block_7 | BlockNode | B7 | 0x76b354 | — |
| block_8 | BlockNode | B8 | 0x76b334 | — |
| block_9 | BlockNode | B9 | 0x76b358 | — |
| block_10 | BlockNode | B10 | 0x76b368 | — |
| block_11 | BlockNode | B11 | 0x76b374 | — |
| block_12 | BlockNode | B12 | 0x76b384 | — |
| block_13 | BlockNode | B13 | 0x76b394 | — |
| block_14 | BlockNode | B14 | 0x76b3a0 | — |
| block_15 | BlockNode | B15 | 0x76b460 | — |
| block_16 | BlockNode | B16 | 0x76b3bc | — |
| block_17 | BlockNode | B17 | 0x76b468 | — |
| block_18 | BlockNode | B18 | 0x76b3d8 | — |
| block_19 | BlockNode | B19 | 0x76b470 | — |
| block_20 | BlockNode | B20 | 0x76b3f4 | — |
| block_21 | BlockNode | B21 | 0x76b478 | — |
| block_22 | BlockNode | B22 | 0x76b410 | — |
| block_23 | BlockNode | B23 | 0x76b480 | — |
| block_24 | BlockNode | B24 | 0x76b42c | — |
| block_25 | BlockNode | B25 | 0x76b488 | — |
| block_26 | BlockNode | B26 | 0x76b448 | — |
| block_27 | BlockNode | B27 | 0x76b48c | — |
| block_28 | BlockNode | B28 | 0x76b4a4 | — |
| block_29 | BlockNode | B29 | 0x76b4ac | — |
| block_30 | BlockNode | B30 | 0x76b4c8 | — |
| stmt_0 | StmtNode | assignment | 0x76b294 | 0 |
| expr_1 | ExprNode | (unique, 0x100005aa, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x76b2bc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76b2cc | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76b2cc | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76b2cc | 4 |
| expr_9 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76b2cc | 5 |
| expr_11 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (ram, 0xda029c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76b2cc | 6 |
| expr_13 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76b2cc | 7 |
| expr_15 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76b2cc | 8 |
| expr_17 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76b2cc | 9 |
| expr_19 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76b2cc | 10 |
| expr_21 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x76b2cc | 11 |
| expr_23 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76b2cc | 12 |
| expr_25 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x76b2cc | 13 |
| expr_27 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76b2cc | 14 |
| expr_29 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x76b2cc | 15 |
| expr_31 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76b2cc | 16 |
| expr_33 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76b2cc | 17 |
| expr_35 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76b2cc | 18 |
| expr_37 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76b2cc | 19 |
| expr_39 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x76b2cc | 20 |
| expr_41 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76b2cc | 21 |
| expr_43 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_44 | StmtNode | load | 0x76b2d0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ae, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x76b2d0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76b2d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000252, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76b2d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000332, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76b2d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76b2d0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000402, 8), (unique, 0x10000252, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x76b2d0 | 28 |
| expr_57 | ExprNode | (unique, 0x100005ae, 8) (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76b2d4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x76b2d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x76b368, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x76b2d8 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100005b6, 8) | — | — |
| stmt_64 | StmtNode | load | 0x76b2d8 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100005be, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76b2d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76b2d8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76b2d8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000025a, 8) (register, 0x40a8, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76b2d8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000262, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76b2d8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000342, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76b2d8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000352, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76b2d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76b2d8 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000412, 8), (unique, 0x1000025a, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x76b2d8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x76b2d8 | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000422, 8), (unique, 0x10000262, 8), (const... | — | — |
| stmt_86 | StmtNode | assignment | 0x76b2d8 | 43 |
| expr_87 | ExprNode | (unique, 0x100005b6, 8) (unique, 0xef00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76b2d8 | 44 |
| expr_89 | ExprNode | (unique, 0x100005be, 8) (unique, 0x47f00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x76b2dc | 45 |
| expr_91 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x76b2e4 | 46 |
| expr_93 | ExprNode | (unique, 0x2000, 1) (unique, 0x100005c6, 4), (unique, 0x100005aa, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x76b2e4 | 47 |
| expr_95 | ExprNode | None (ram, 0x76b368, 1), (unique, 0x2000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x76b2e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100005c6, 4) (unique, 0x23d00, 4) | — | — |
| stmt_98 | StmtNode | store | 0x76b2e8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x76b2e8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x76b2e8 | 51 |
| expr_103 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x76b2e8 | 52 |
| expr_105 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76b2e8 | 53 |
| expr_107 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76b2e8 | 54 |
| expr_109 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76b2e8 | 55 |
| expr_111 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x59, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76b2e8 | 56 |
| expr_113 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x59, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76b2e8 | 57 |
| expr_115 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x59, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76b2e8 | 58 |
| expr_117 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x59, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x76b2e8 | 59 |
| expr_119 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x59, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76b2e8 | 60 |
| expr_121 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76b2e8 | 61 |
| expr_123 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76b2e8 | 62 |
| expr_125 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x59, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76b2e8 | 63 |
| expr_127 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x59, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76b2e8 | 64 |
| expr_129 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x59, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76b2e8 | 65 |
| expr_131 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x76b2e8 | 66 |
| expr_133 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x59, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x76b2e8 | 67 |
| expr_135 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x76b2e8 | 68 |
| expr_137 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x76b2e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x76b2e8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026a, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x76b2e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x76b2e8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76b2e8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000432, 8), (unique, 0x1000026a, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x76b2e8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000052a, 8) (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76b2e8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000532, 8) (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76b2e8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000053a, 8) (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x76b2e8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000542, 8) (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x76b2e8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000054a, 8) (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x76b2e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000552, 8) (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x76b2e8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000055a, 8) (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x76b2e8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000562, 8) (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x76b2e8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x76b2e8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x76b2e8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | store | 0x76b2e8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x76b2e8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | store | 0x76b2e8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | store | 0x76b2e8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x76b2ec | 89 |
| expr_179 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x76b2ec | 90 |
| expr_181 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76b2ec | 91 |
| expr_183 | ExprNode | (unique, 0x10000442, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x76b2ec | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000442, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_186 | StmtNode | load | 0x76b2f0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005ca, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76b2f0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x76b2f0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76b2f0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000452, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x76b2f0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000372, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_196 | StmtNode | assignment | 0x76b2f0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x76b2f0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000462, 8), (unique, 0x10000452, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x76b2f0 | 100 |
| expr_201 | ExprNode | (unique, 0x100005ca, 8) (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76b2f4 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x76b2f4 | 102 |
| expr_205 | ExprNode | None (ram, 0x76b358, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x76b2f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76b2f8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76b2f8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000382, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76b2f8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000472, 8) (unique, 0x10000382, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_214 | StmtNode | assignment | 0x76b2f8 | 107 |
| expr_215 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x76b2f8 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000047a, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_218 | StmtNode | call | 0x76b308 | 109 |
| expr_219 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x76b308 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76b308 | 111 |
| expr_223 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x76b308 | 112 |
| expr_225 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x70, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x76b308 | 113 |
| expr_227 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x70, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x76b308 | 114 |
| expr_229 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x70, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x76b308 | 115 |
| expr_231 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x70, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x76b308 | 116 |
| expr_233 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x70, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x76b308 | 117 |
| expr_235 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x70, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x76b308 | 118 |
| expr_237 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x70, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x76b308 | 119 |
| expr_239 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x76b308 | 120 |
| expr_241 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x70, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x76b308 | 121 |
| expr_243 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x70, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x76b308 | 122 |
| expr_245 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x70, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x76b308 | 123 |
| expr_247 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x70, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x76b308 | 124 |
| expr_249 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x70, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x76b308 | 125 |
| expr_251 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x70, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x76b308 | 126 |
| expr_253 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x70, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x76b308 | 127 |
| expr_255 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x70, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x76b308 | 128 |
| expr_257 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x70, 4) | — | — |
| stmt_258 | StmtNode | load | 0x76b30c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005d2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x76b30c | 130 |
| expr_261 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76b30c | 131 |
| expr_263 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x76b30c | 132 |
| expr_265 | ExprNode | (unique, 0x1000048a, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x76b30c | 133 |
| expr_267 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_268 | StmtNode | assignment | 0x76b30c | 134 |
| expr_269 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76b30c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8), (unique, 0x1000048a, 8), (const,... | — | — |
| stmt_272 | StmtNode | assignment | 0x76b30c | 136 |
| expr_273 | ExprNode | (unique, 0x100005d2, 8) (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76b310 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x76b310 | 138 |
| expr_277 | ExprNode | None (ram, 0x76b34c, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x76b318 | 139 |
| expr_279 | ExprNode | (unique, 0x10000122, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x76b318 | 140 |
| expr_281 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x76b318 | 141 |
| expr_283 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x76b318 | 142 |
| expr_285 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76b318 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b2, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_288 | StmtNode | call | 0x76b328 | 144 |
| expr_289 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x76b328 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76b328 | 146 |
| expr_293 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x87, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76b328 | 147 |
| expr_295 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x87, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76b328 | 148 |
| expr_297 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x87, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76b328 | 149 |
| expr_299 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x87, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76b328 | 150 |
| expr_301 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x87, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76b328 | 151 |
| expr_303 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x87, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76b328 | 152 |
| expr_305 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x87, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76b328 | 153 |
| expr_307 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x87, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x76b328 | 154 |
| expr_309 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x87, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76b328 | 155 |
| expr_311 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x87, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76b328 | 156 |
| expr_313 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x87, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x76b328 | 157 |
| expr_315 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x87, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76b328 | 158 |
| expr_317 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x87, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x76b328 | 159 |
| expr_319 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x87, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76b328 | 160 |
| expr_321 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x87, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x76b328 | 161 |
| expr_323 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x87, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x76b328 | 162 |
| expr_325 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x87, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76b328 | 163 |
| expr_327 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x87, 4) | — | — |
| stmt_328 | StmtNode | load | 0x76b32c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005da, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76b32c | 165 |
| expr_331 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76b32c | 166 |
| expr_333 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76b32c | 167 |
| expr_335 | ExprNode | (unique, 0x100004c2, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76b32c | 168 |
| expr_337 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100003b2, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_338 | StmtNode | assignment | 0x76b32c | 169 |
| expr_339 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76b32c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d2, 8), (unique, 0x100004c2, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x76b32c | 171 |
| expr_343 | ExprNode | (unique, 0x100005da, 8) (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76b330 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x76b330 | 173 |
| expr_347 | ExprNode | None (ram, 0x76b354, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x76b334 | 174 |
| expr_349 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xd9f988, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76b334 | 175 |
| expr_351 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76b334 | 176 |
| expr_353 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003c2, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_354 | StmtNode | assignment | 0x76b334 | 177 |
| expr_355 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76b334 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004ea, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_358 | StmtNode | call | 0x76b340 | 179 |
| expr_359 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_360 | StmtNode | assignment | 0x76b340 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76b340 | 181 |
| expr_363 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x96, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76b340 | 182 |
| expr_365 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0x96, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76b340 | 183 |
| expr_367 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x96, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76b340 | 184 |
| expr_369 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x96, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76b340 | 185 |
| expr_371 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x96, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76b340 | 186 |
| expr_373 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x96, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76b340 | 187 |
| expr_375 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x96, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76b340 | 188 |
| expr_377 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x96, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76b340 | 189 |
| expr_379 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0x96, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76b340 | 190 |
| expr_381 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0x96, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76b340 | 191 |
| expr_383 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0x96, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76b340 | 192 |
| expr_385 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0x96, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76b340 | 193 |
| expr_387 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0x96, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76b340 | 194 |
| expr_389 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0x96, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x76b340 | 195 |
| expr_391 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0x96, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x76b340 | 196 |
| expr_393 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0x96, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x76b340 | 197 |
| expr_395 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0x96, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x76b340 | 198 |
| expr_397 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0x96, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x76b344 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x76b348 | 200 |
| expr_401 | ExprNode | None (ram, 0x76b358, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x76b34c | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x76b350 | 202 |
| expr_405 | ExprNode | None (ram, 0x76b358, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x76b354 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x76b358 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_410 | StmtNode | assignment | 0x76b358 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x76b358 | 206 |
| expr_413 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)... | — | — |
| stmt_414 | StmtNode | assignment | 0x76b358 | 207 |
| expr_415 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)... | — | — |
| stmt_416 | StmtNode | assignment | 0x76b358 | 208 |
| expr_417 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)... | — | — |
| stmt_418 | StmtNode | assignment | 0x76b358 | 209 |
| expr_419 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x76b358 | 210 |
| expr_421 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x76b358 | 211 |
| expr_423 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x76b358 | 212 |
| expr_425 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)... | — | — |
| stmt_426 | StmtNode | assignment | 0x76b358 | 213 |
| expr_427 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x76b358 | 214 |
| expr_429 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)... | — | — |
| stmt_430 | StmtNode | assignment | 0x76b358 | 215 |
| expr_431 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)... | — | — |
| stmt_432 | StmtNode | assignment | 0x76b358 | 216 |
| expr_433 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)... | — | — |
| stmt_434 | StmtNode | assignment | 0x76b358 | 217 |
| expr_435 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)... | — | — |
| stmt_436 | StmtNode | assignment | 0x76b358 | 218 |
| expr_437 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)... | — | — |
| stmt_438 | StmtNode | assignment | 0x76b358 | 219 |
| expr_439 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)... | — | — |
| stmt_440 | StmtNode | assignment | 0x76b358 | 220 |
| expr_441 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)... | — | — |
| stmt_442 | StmtNode | assignment | 0x76b358 | 221 |
| expr_443 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)... | — | — |
| stmt_444 | StmtNode | assignment | 0x76b358 | 222 |
| expr_445 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x76b358 | 223 |
| expr_447 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)... | — | — |
| stmt_448 | StmtNode | store | 0x76b360 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x76b360 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76b360 | 226 |
| expr_453 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xa6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76b360 | 227 |
| expr_455 | ExprNode | (ram, 0xda029c, 4) (ram, 0xda029c, 4), (const, 0xa6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76b360 | 228 |
| expr_457 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xa6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76b360 | 229 |
| expr_459 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xa6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76b360 | 230 |
| expr_461 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xa6, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x76b360 | 231 |
| expr_463 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xa6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x76b360 | 232 |
| expr_465 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xa6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x76b360 | 233 |
| expr_467 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xa6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76b294 | (unique, 0x100005aa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005aa, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x76b2bc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x76b2cc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x76b2cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 4 | 0x76b2cc | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 5 | 0x76b2cc | (ram, 0xda029c, 4) = phi((ram, 0xda029c, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (ram, 0xda029c, 4) | inferred |
| 6 | 0x76b2cc | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 7 | 0x76b2cc | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 8 | 0x76b2cc | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 9 | 0x76b2cc | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 10 | 0x76b2cc | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 11 | 0x76b2cc | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 12 | 0x76b2cc | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 13 | 0x76b2cc | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 14 | 0x76b2cc | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 15 | 0x76b2cc | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 16 | 0x76b2cc | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 17 | 0x76b2cc | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 18 | 0x76b2cc | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 19 | 0x76b2cc | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 20 | 0x76b2cc | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 21 | 0x76b2cc | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 22 | 0x76b2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ae, 8) | exact |
| 23 | 0x76b2d0 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 24 | 0x76b2d0 | (unique, 0x10000252, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000252, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 25 | 0x76b2d0 | (unique, 0x10000332, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 26 | 0x76b2d0 | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 27 | 0x76b2d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000402, 8), (unique, 0x10000252, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (unique, 0x10000252, 8), (const, 0x1, 8) | inferred |
| 28 | 0x76b2d0 | (unique, 0x100005ae, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ae, 8) | (unique, 0xc200, 8) | inferred |
| 29 | 0x76b2d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x76b2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x76b368, 1) |  | (ram, 0x76b368, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x76b2d8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100005b6, 8) | exact |
| 32 | 0x76b2d8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100005be, 8) | exact |
| 33 | 0x76b2d8 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 34 | 0x76b2d8 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 35 | 0x76b2d8 | (unique, 0x1000025a, 8) = (register, 0x40a8, 8) + (const, 0x14, 8) | (unique, 0x1000025a, 8) | (register, 0x40a8, 8), (const, 0x14, 8) | exact |
| 36 | 0x76b2d8 | (unique, 0x10000262, 8) = (register, 0x40a8, 8) + (const, 0x18, 8) | (unique, 0x10000262, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 37 | 0x76b2d8 | (unique, 0x10000342, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x76b2d8 | (unique, 0x10000352, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x76b2d8 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 40 | 0x76b2d8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000412, 8), (unique, 0x1000025a, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x10000412, 8), (unique, 0x1000025a, 8), (const, 0x1, 8) | inferred |
| 41 | 0x76b2d8 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 42 | 0x76b2d8 | (unique, 0x47f00, 8) = ptradd((unique, 0x10000422, 8), (unique, 0x10000262, 8), (const, 0x1, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000422, 8), (unique, 0x10000262, 8), (const, 0x1, 8) | inferred |
| 43 | 0x76b2d8 | (unique, 0x100005b6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005b6, 8) | (unique, 0xef00, 8) | inferred |
| 44 | 0x76b2d8 | (unique, 0x100005be, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100005be, 8) | (unique, 0x47f00, 8) | inferred |
| 45 | 0x76b2dc | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 46 | 0x76b2e4 | (unique, 0x2000, 1) = int_less((unique, 0x100005c6, 4), (unique, 0x100005aa, 4)) | (unique, 0x2000, 1) | (unique, 0x100005c6, 4), (unique, 0x100005aa, 4) | inferred |
| 47 | 0x76b2e4 | if ((unique, 0x2000, 1)) goto (ram, 0x76b368, 1) |  | (ram, 0x76b368, 1), (unique, 0x2000, 1) | inferred |
| 48 | 0x76b2e4 | (unique, 0x100005c6, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100005c6, 4) | (unique, 0x23d00, 4) | inferred |
| 49 | 0x76b2e8 | *((unique, 0x1000052a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052a, 8), (const, 0x0, 1) | exact |
| 50 | 0x76b2e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 51 | 0x76b2e8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x59, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x59, 4) | inferred |
| 52 | 0x76b2e8 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x59, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x59, 4) | inferred |
| 53 | 0x76b2e8 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x59, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x59, 4) | inferred |
| 54 | 0x76b2e8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x59, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x59, 4) | inferred |
| 55 | 0x76b2e8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x59, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x59, 4) | inferred |
| 56 | 0x76b2e8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x59, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x59, 4) | inferred |
| 57 | 0x76b2e8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x59, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x59, 4) | inferred |
| 58 | 0x76b2e8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x59, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x59, 4) | inferred |
| 59 | 0x76b2e8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x59, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x59, 4) | inferred |
| 60 | 0x76b2e8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x59, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x59, 4) | inferred |
| 61 | 0x76b2e8 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x59, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x59, 4) | inferred |
| 62 | 0x76b2e8 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x59, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x59, 4) | inferred |
| 63 | 0x76b2e8 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x59, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x59, 4) | inferred |
| 64 | 0x76b2e8 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x59, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x59, 4) | inferred |
| 65 | 0x76b2e8 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x59, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x59, 4) | inferred |
| 66 | 0x76b2e8 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x59, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x59, 4) | inferred |
| 67 | 0x76b2e8 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x59, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x59, 4) | inferred |
| 68 | 0x76b2e8 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x59, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x59, 4) | inferred |
| 69 | 0x76b2e8 | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 70 | 0x76b2e8 | (unique, 0x1000026a, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x1000026a, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 71 | 0x76b2e8 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 72 | 0x76b2e8 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 73 | 0x76b2e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000432, 8), (unique, 0x1000026a, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (unique, 0x1000026a, 8), (const, 0x1, 8) | inferred |
| 74 | 0x76b2e8 | (unique, 0x1000052a, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000052a, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 75 | 0x76b2e8 | (unique, 0x10000532, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000532, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x76b2e8 | (unique, 0x1000053a, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000053a, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x76b2e8 | (unique, 0x10000542, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000542, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 78 | 0x76b2e8 | (unique, 0x1000054a, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 79 | 0x76b2e8 | (unique, 0x10000552, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000552, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 80 | 0x76b2e8 | (unique, 0x1000055a, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000055a, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 81 | 0x76b2e8 | (unique, 0x10000562, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000562, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 82 | 0x76b2e8 | *((unique, 0x10000532, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000532, 8), (const, 0x0, 1) | exact |
| 83 | 0x76b2e8 | *((unique, 0x1000053a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053a, 8), (const, 0x0, 1) | exact |
| 84 | 0x76b2e8 | *((unique, 0x10000542, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000542, 8), (const, 0x0, 1) | exact |
| 85 | 0x76b2e8 | *((unique, 0x1000054a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (const, 0x0, 1) | exact |
| 86 | 0x76b2e8 | *((unique, 0x10000552, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000552, 8), (const, 0x0, 1) | exact |
| 87 | 0x76b2e8 | *((unique, 0x1000055a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055a, 8), (const, 0x0, 1) | exact |
| 88 | 0x76b2e8 | *((unique, 0x10000562, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000562, 8), (const, 0x0, 1) | exact |
| 89 | 0x76b2ec | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 90 | 0x76b2ec | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x76b2ec | (unique, 0x10000442, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 92 | 0x76b2ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000442, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000442, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 93 | 0x76b2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005ca, 8) | exact |
| 94 | 0x76b2f0 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 95 | 0x76b2f0 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 96 | 0x76b2f0 | (unique, 0x10000452, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000452, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 97 | 0x76b2f0 | (unique, 0x1000045a, 8) = ptradd((unique, 0x10000372, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000372, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 98 | 0x76b2f0 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x76b2f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000462, 8), (unique, 0x10000452, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (unique, 0x10000452, 8), (const, 0x1, 8) | inferred |
| 100 | 0x76b2f0 | (unique, 0x100005ca, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005ca, 8) | (unique, 0xc200, 8) | inferred |
| 101 | 0x76b2f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x76b2f4 | if ((unique, 0x31600, 1)) goto (ram, 0x76b358, 1) |  | (ram, 0x76b358, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x76b2f4 | (unique, 0x1000008a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x76b2f8 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 105 | 0x76b2f8 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 106 | 0x76b2f8 | (unique, 0x10000472, 8) = ptradd((unique, 0x10000382, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000382, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 107 | 0x76b2f8 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 108 | 0x76b2f8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000047a, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000047a, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 109 | 0x76b308 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (co... | inferred |
| 110 | 0x76b308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 111 | 0x76b308 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x70, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x70, 4) | inferred |
| 112 | 0x76b308 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x70, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x70, 4) | inferred |
| 113 | 0x76b308 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x70, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x70, 4) | inferred |
| 114 | 0x76b308 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x70, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x70, 4) | inferred |
| 115 | 0x76b308 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x70, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x70, 4) | inferred |
| 116 | 0x76b308 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x70, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x70, 4) | inferred |
| 117 | 0x76b308 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x70, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x70, 4) | inferred |
| 118 | 0x76b308 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x70, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x70, 4) | inferred |
| 119 | 0x76b308 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x70, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x70, 4) | inferred |
| 120 | 0x76b308 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x70, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x70, 4) | inferred |
| 121 | 0x76b308 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x70, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x70, 4) | inferred |
| 122 | 0x76b308 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x70, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x70, 4) | inferred |
| 123 | 0x76b308 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x70, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x70, 4) | inferred |
| 124 | 0x76b308 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x70, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x70, 4) | inferred |
| 125 | 0x76b308 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x70, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x70, 4) | inferred |
| 126 | 0x76b308 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x70, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x70, 4) | inferred |
| 127 | 0x76b308 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x70, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x70, 4) | inferred |
| 128 | 0x76b308 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x70, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x70, 4) | inferred |
| 129 | 0x76b30c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005d2, 8) | exact |
| 130 | 0x76b30c | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 131 | 0x76b30c | (unique, 0x10000392, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 132 | 0x76b30c | (unique, 0x1000048a, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x1000048a, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 133 | 0x76b30c | (unique, 0x10000492, 8) = ptradd((unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000392, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 134 | 0x76b30c | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 135 | 0x76b30c | (unique, 0xc200, 8) = ptradd((unique, 0x1000049a, 8), (unique, 0x1000048a, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (unique, 0x1000048a, 8), (const, 0x1, 8) | inferred |
| 136 | 0x76b30c | (unique, 0x100005d2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005d2, 8) | (unique, 0xc200, 8) | inferred |
| 137 | 0x76b310 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x76b310 | if ((unique, 0x31600, 1)) goto (ram, 0x76b34c, 1) |  | (ram, 0x76b34c, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x76b318 | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 140 | 0x76b318 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 141 | 0x76b318 | (unique, 0x100004aa, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100003a2, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 142 | 0x76b318 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x0, 8) | inferred |
| 143 | 0x76b318 | (unique, 0x23700, 8) = ptradd((unique, 0x100004b2, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 144 | 0x76b328 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 145 | 0x76b328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 146 | 0x76b328 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x87, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x87, 4) | inferred |
| 147 | 0x76b328 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x87, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x87, 4) | inferred |
| 148 | 0x76b328 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x87, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x87, 4) | inferred |
| 149 | 0x76b328 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x87, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x87, 4) | inferred |
| 150 | 0x76b328 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x87, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x87, 4) | inferred |
| 151 | 0x76b328 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x87, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x87, 4) | inferred |
| 152 | 0x76b328 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x87, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x87, 4) | inferred |
| 153 | 0x76b328 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x87, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x87, 4) | inferred |
| 154 | 0x76b328 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x87, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x87, 4) | inferred |
| 155 | 0x76b328 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x87, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x87, 4) | inferred |
| 156 | 0x76b328 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x87, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x87, 4) | inferred |
| 157 | 0x76b328 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x87, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x87, 4) | inferred |
| 158 | 0x76b328 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x87, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x87, 4) | inferred |
| 159 | 0x76b328 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x87, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x87, 4) | inferred |
| 160 | 0x76b328 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x87, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x87, 4) | inferred |
| 161 | 0x76b328 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x87, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x87, 4) | inferred |
| 162 | 0x76b328 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x87, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x87, 4) | inferred |
| 163 | 0x76b328 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x87, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x87, 4) | inferred |
| 164 | 0x76b32c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005da, 8) | exact |
| 165 | 0x76b32c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 166 | 0x76b32c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 167 | 0x76b32c | (unique, 0x100004c2, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x100004c2, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 168 | 0x76b32c | (unique, 0x100004ca, 8) = ptradd((unique, 0x100003b2, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100003b2, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 169 | 0x76b32c | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 170 | 0x76b32c | (unique, 0xc200, 8) = ptradd((unique, 0x100004d2, 8), (unique, 0x100004c2, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d2, 8), (unique, 0x100004c2, 8), (const, 0x1, 8) | inferred |
| 171 | 0x76b32c | (unique, 0x100005da, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100005da, 8) | (unique, 0xc200, 8) | inferred |
| 172 | 0x76b330 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 173 | 0x76b330 | if ((unique, 0x31600, 1)) goto (ram, 0x76b354, 1) |  | (ram, 0x76b354, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x76b334 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 175 | 0x76b334 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 176 | 0x76b334 | (unique, 0x100004e2, 8) = ptradd((unique, 0x100003c2, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100003c2, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 177 | 0x76b334 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 178 | 0x76b334 | (unique, 0x23700, 8) = ptradd((unique, 0x100004ea, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ea, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 179 | 0x76b340 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 180 | 0x76b340 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 181 | 0x76b340 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x96, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x96, 4) | inferred |
| 182 | 0x76b340 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x96, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x96, 4) | inferred |
| 183 | 0x76b340 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x96, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x96, 4) | inferred |
| 184 | 0x76b340 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x96, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x96, 4) | inferred |
| 185 | 0x76b340 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x96, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x96, 4) | inferred |
| 186 | 0x76b340 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x96, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x96, 4) | inferred |
| 187 | 0x76b340 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x96, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x96, 4) | inferred |
| 188 | 0x76b340 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x96, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x96, 4) | inferred |
| 189 | 0x76b340 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x96, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x96, 4) | inferred |
| 190 | 0x76b340 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x96, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x96, 4) | inferred |
| 191 | 0x76b340 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x96, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x96, 4) | inferred |
| 192 | 0x76b340 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x96, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x96, 4) | inferred |
| 193 | 0x76b340 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x96, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x96, 4) | inferred |
| 194 | 0x76b340 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x96, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x96, 4) | inferred |
| 195 | 0x76b340 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x96, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x96, 4) | inferred |
| 196 | 0x76b340 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x96, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x96, 4) | inferred |
| 197 | 0x76b340 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x96, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x96, 4) | inferred |
| 198 | 0x76b340 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x96, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x96, 4) | inferred |
| 199 | 0x76b344 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 200 | 0x76b348 | branch((ram, 0x76b358, 1)) |  | (ram, 0x76b358, 1) | inferred |
| 201 | 0x76b34c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 202 | 0x76b350 | branch((ram, 0x76b358, 1)) |  | (ram, 0x76b358, 1) | inferred |
| 203 | 0x76b354 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 204 | 0x76b358 | (register, 0x4040, 8) = phi((unique, 0x1000008a, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 205 | 0x76b358 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 206 | 0x76b358 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0... | inferred |
| 207 | 0x76b358 | (ram, 0xda029c, 4) = phi((ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0... | inferred |
| 208 | 0x76b358 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0... | inferred |
| 209 | 0x76b358 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0... | inferred |
| 210 | 0x76b358 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0... | inferred |
| 211 | 0x76b358 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0... | inferred |
| 212 | 0x76b358 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0... | inferred |
| 213 | 0x76b358 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0... | inferred |
| 214 | 0x76b358 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0... | inferred |
| 215 | 0x76b358 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0... | inferred |
| 216 | 0x76b358 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0... | inferred |
| 217 | 0x76b358 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0... | inferred |
| 218 | 0x76b358 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0... | inferred |
| 219 | 0x76b358 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0... | inferred |
| 220 | 0x76b358 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0... | inferred |
| 221 | 0x76b358 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0... | inferred |
| 222 | 0x76b358 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0... | inferred |
| 223 | 0x76b358 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0... | inferred |
| 224 | 0x76b360 | *((unique, 0x1000056a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (const, 0x0, 1) | exact |
| 225 | 0x76b360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 226 | 0x76b360 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa6, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa6, 4) | inferred |
| 227 | 0x76b360 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0xa6, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0xa6, 4) | inferred |
| 228 | 0x76b360 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xa6, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xa6, 4) | inferred |
| 229 | 0x76b360 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa6, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa6, 4) | inferred |
| 230 | 0x76b360 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa6, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa6, 4) | inferred |
| 231 | 0x76b360 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa6, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa6, 4) | inferred |
| 232 | 0x76b360 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa6, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa6, 4) | inferred |
| 233 | 0x76b360 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa6, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa6, 4) | inferred |
| 234 | 0x76b360 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa6, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa6, 4) | inferred |
| 235 | 0x76b360 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa6, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa6, 4) | inferred |
| 236 | 0x76b360 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xa6, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xa6, 4) | inferred |
| 237 | 0x76b360 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xa6, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xa6, 4) | inferred |
| 238 | 0x76b360 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xa6, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xa6, 4) | inferred |
| 239 | 0x76b360 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xa6, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xa6, 4) | inferred |
| 240 | 0x76b360 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xa6, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xa6, 4) | inferred |
| 241 | 0x76b360 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xa6, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xa6, 4) | inferred |
| 242 | 0x76b360 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xa6, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xa6, 4) | inferred |
| 243 | 0x76b360 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xa6, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xa6, 4) | inferred |
| 244 | 0x76b360 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 245 | 0x76b360 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 246 | 0x76b360 | (unique, 0x100004fa, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x100004fa, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 247 | 0x76b360 | (unique, 0x10000502, 8) = ptradd((unique, 0x100003d2, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000502, 8) | (unique, 0x100003d2, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 248 | 0x76b360 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 249 | 0x76b360 | (unique, 0xc200, 8) = ptradd((unique, 0x1000050a, 8), (unique, 0x100004fa, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050a, 8), (unique, 0x100004fa, 8), (const, 0x1, 8) | inferred |
| 250 | 0x76b360 | (unique, 0x1000056a, 8) = ptradd((unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000056a, 8) | (unique, 0xc200, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 251 | 0x76b360 | (unique, 0x10000572, 8) = ptradd((unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000572, 8) | (unique, 0xc200, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 252 | 0x76b360 | (unique, 0x1000057a, 8) = ptradd((unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000057a, 8) | (unique, 0xc200, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 253 | 0x76b360 | (unique, 0x10000582, 8) = ptradd((unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000582, 8) | (unique, 0xc200, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 254 | 0x76b360 | (unique, 0x1000058a, 8) = ptradd((unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000058a, 8) | (unique, 0xc200, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 255 | 0x76b360 | (unique, 0x10000592, 8) = ptradd((unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000592, 8) | (unique, 0xc200, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 256 | 0x76b360 | (unique, 0x1000059a, 8) = ptradd((unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000059a, 8) | (unique, 0xc200, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 257 | 0x76b360 | (unique, 0x100005a2, 8) = ptradd((unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100005a2, 8) | (unique, 0xc200, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 258 | 0x76b360 | *((unique, 0x10000572, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000572, 8), (const, 0x0, 1) | exact |
| 259 | 0x76b360 | *((unique, 0x1000057a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000057a, 8), (const, 0x0, 1) | exact |
| 260 | 0x76b360 | *((unique, 0x10000582, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000582, 8), (const, 0x0, 1) | exact |
| 261 | 0x76b360 | *((unique, 0x1000058a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (const, 0x0, 1) | exact |
| 262 | 0x76b360 | *((unique, 0x10000592, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 1) | exact |
| 263 | 0x76b360 | *((unique, 0x1000059a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000059a, 8), (const, 0x0, 1) | exact |
| 264 | 0x76b360 | *((unique, 0x100005a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005a2, 8), (const, 0x0, 1) | exact |
| 265 | 0x76b364 | *((unique, 0x100005e2, 8)) = (unique, 0x100005aa, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e2, 8), (unique, 0x100005aa, 4) | exact |
| 266 | 0x76b364 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 267 | 0x76b364 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xa8, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xa8, 4) | inferred |
| 268 | 0x76b364 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0xa8, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0xa8, 4) | inferred |
| 269 | 0x76b364 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xa8, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xa8, 4) | inferred |
| 270 | 0x76b364 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xa8, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xa8, 4) | inferred |
| 271 | 0x76b364 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xa8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xa8, 4) | inferred |
| 272 | 0x76b364 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xa8, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xa8, 4) | inferred |
| 273 | 0x76b364 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xa8, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xa8, 4) | inferred |
| 274 | 0x76b364 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xa8, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xa8, 4) | inferred |
| 275 | 0x76b364 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xa8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xa8, 4) | inferred |
| 276 | 0x76b364 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xa8, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xa8, 4) | inferred |
| 277 | 0x76b364 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xa8, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xa8, 4) | inferred |
| 278 | 0x76b364 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xa8, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xa8, 4) | inferred |
| 279 | 0x76b364 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xa8, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xa8, 4) | inferred |
| 280 | 0x76b364 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xa8, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xa8, 4) | inferred |
| 281 | 0x76b364 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xa8, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xa8, 4) | inferred |
| 282 | 0x76b364 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xa8, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xa8, 4) | inferred |
| 283 | 0x76b364 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xa8, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xa8, 4) | inferred |
| 284 | 0x76b364 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xa8, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xa8, 4) | inferred |
| 285 | 0x76b364 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f988, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xd9f988, 8) | inferred |
| 286 | 0x76b364 | (unique, 0x100002ba, 8) = (register, 0x40a8, 8) + (const, 0x18, 8) | (unique, 0x100002ba, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | exact |
| 287 | 0x76b364 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 288 | 0x76b364 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 289 | 0x76b364 | (unique, 0xc000, 8) = ptradd((unique, 0x1000051a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (unique, 0x100002ba, 8), (const, 0x1, 8) | inferred |
| 290 | 0x76b364 | (unique, 0x100005e2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005e2, 8) | (unique, 0xc000, 8) | inferred |
| 291 | 0x76b368 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x120, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x120, 8) | exact |
| 292 | 0x76b368 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 293 | 0x76b368 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 294 | 0x76b368 | (ram, 0xda029c, 4) = phi((ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (ram, 0xda029c, 4), (ram, 0xda029c, 4) | inferred |
| 295 | 0x76b368 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 296 | 0x76b368 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 297 | 0x76b368 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 298 | 0x76b368 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 299 | 0x76b368 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 300 | 0x76b368 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 301 | 0x76b368 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 302 | 0x76b368 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 303 | 0x76b368 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 304 | 0x76b368 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 305 | 0x76b368 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 306 | 0x76b368 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 307 | 0x76b368 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 308 | 0x76b368 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 309 | 0x76b368 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 310 | 0x76b368 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 311 | 0x76b36c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x900, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x900, 8) | inferred |
| 312 | 0x76b370 | if ((register, 0x108, 1)) goto (ram, 0x76b2cc, 1) |  | (ram, 0x76b2cc, 1), (register, 0x108, 1) | inferred |
| 313 | 0x76b380 | (unique, 0x31600, 1) = int_notequal((ram, 0xda0290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0290, 8), (const, 0x0, 8) | inferred |
| 314 | 0x76b380 | if ((unique, 0x31600, 1)) goto (ram, 0x76b4c8, 1) |  | (ram, 0x76b4c8, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x76b388 | (unique, 0x23d00, 4) = (ram, 0xda029c, 4) + (ram, 0xda02a0, 4) | (unique, 0x23d00, 4) | (ram, 0xda029c, 4), (ram, 0xda02a0, 4) | exact |
| 316 | 0x76b390 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (unique, 0x100005aa, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x100005aa, 4) | inferred |
| 317 | 0x76b390 | if ((unique, 0x2000, 1)) goto (ram, 0x76b4c8, 1) |  | (ram, 0x76b4c8, 1), (unique, 0x2000, 1) | inferred |
| 318 | 0x76b398 | (ram, 0xda0290, 8) = copy((const, 0x0, 8)) | (ram, 0xda0290, 8) | (const, 0x0, 8) | inferred |
| 319 | 0x76b39c | (unique, 0x31600, 1) = int_notequal((ram, 0xda02d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda02d8, 8), (const, 0x0, 8) | inferred |
| 320 | 0x76b39c | if ((unique, 0x31600, 1)) goto (ram, 0x76b48c, 1) |  | (ram, 0x76b48c, 1), (unique, 0x31600, 1) | inferred |
| 321 | 0x76b39c | (unique, 0x10000092, 8) = copy((const, 0x0, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8) | inferred |
| 322 | 0x76b3b0 | (ram, 0x31bd80, 8)((unique, 0x10000162, 8), (unique, 0x1000018a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000162, 8), (unique, 0x1000018a, 8... | inferred |
| 323 | 0x76b3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 324 | 0x76b3b0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xf0, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xf0, 4) | inferred |
| 325 | 0x76b3b0 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0xf0, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0xf0, 4) | inferred |
| 326 | 0x76b3b0 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xf0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xf0, 4) | inferred |
| 327 | 0x76b3b0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xf0, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xf0, 4) | inferred |
| 328 | 0x76b3b0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xf0, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xf0, 4) | inferred |
| 329 | 0x76b3b0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xf0, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xf0, 4) | inferred |
| 330 | 0x76b3b0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xf0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xf0, 4) | inferred |
| 331 | 0x76b3b0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xf0, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xf0, 4) | inferred |
| 332 | 0x76b3b0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xf0, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xf0, 4) | inferred |
| 333 | 0x76b3b0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xf0, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xf0, 4) | inferred |
| 334 | 0x76b3b0 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xf0, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xf0, 4) | inferred |
| 335 | 0x76b3b0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xf0, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xf0, 4) | inferred |
| 336 | 0x76b3b0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xf0, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xf0, 4) | inferred |
| 337 | 0x76b3b0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xf0, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xf0, 4) | inferred |
| 338 | 0x76b3b0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xf0, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xf0, 4) | inferred |
| 339 | 0x76b3b0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xf0, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xf0, 4) | inferred |
| 340 | 0x76b3b0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xf0, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xf0, 4) | inferred |
| 341 | 0x76b3b0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xf0, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xf0, 4) | inferred |
| 342 | 0x76b3b0 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 343 | 0x76b3b0 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 344 | 0x76b3b0 | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 345 | 0x76b3b8 | (unique, 0x31600, 1) = int_equal((ram, 0xda0320, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0320, 8), (const, 0x0, 8) | inferred |
| 346 | 0x76b3b8 | if ((unique, 0x31600, 1)) goto (ram, 0x76b460, 1) |  | (ram, 0x76b460, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x76b3cc | (ram, 0x31bd80, 8)((unique, 0x1000019a, 8), (unique, 0x100001ba, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000019a, 8), (unique, 0x100001ba, 8... | inferred |
| 348 | 0x76b3cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 349 | 0x76b3cc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x100, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x100, 4) | inferred |
| 350 | 0x76b3cc | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x100, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x100, 4) | inferred |
| 351 | 0x76b3cc | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x100, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x100, 4) | inferred |
| 352 | 0x76b3cc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x100, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x100, 4) | inferred |
| 353 | 0x76b3cc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x100, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x100, 4) | inferred |
| 354 | 0x76b3cc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x100, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x100, 4) | inferred |
| 355 | 0x76b3cc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x100, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x100, 4) | inferred |
| 356 | 0x76b3cc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x100, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x100, 4) | inferred |
| 357 | 0x76b3cc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x100, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x100, 4) | inferred |
| 358 | 0x76b3cc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x100, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x100, 4) | inferred |
| 359 | 0x76b3cc | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x100, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x100, 4) | inferred |
| 360 | 0x76b3cc | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x100, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x100, 4) | inferred |
| 361 | 0x76b3cc | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x100, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x100, 4) | inferred |
| 362 | 0x76b3cc | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x100, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x100, 4) | inferred |
| 363 | 0x76b3cc | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x100, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x100, 4) | inferred |
| 364 | 0x76b3cc | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x100, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x100, 4) | inferred |
| 365 | 0x76b3cc | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x100, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x100, 4) | inferred |
| 366 | 0x76b3cc | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x100, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x100, 4) | inferred |
| 367 | 0x76b3cc | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 368 | 0x76b3cc | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 369 | 0x76b3cc | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 370 | 0x76b3cc | (unique, 0x100001ba, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 371 | 0x76b3d4 | (unique, 0x31600, 1) = int_equal((ram, 0xda0368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0368, 8), (const, 0x0, 8) | inferred |
| 372 | 0x76b3d4 | if ((unique, 0x31600, 1)) goto (ram, 0x76b468, 1) |  | (ram, 0x76b468, 1), (unique, 0x31600, 1) | inferred |
| 373 | 0x76b3e8 | (ram, 0x31bd80, 8)((unique, 0x100001aa, 8), (unique, 0x100001da, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001aa, 8), (unique, 0x100001da, 8... | inferred |
| 374 | 0x76b3e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 375 | 0x76b3e8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x110, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x110, 4) | inferred |
| 376 | 0x76b3e8 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x110, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x110, 4) | inferred |
| 377 | 0x76b3e8 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x110, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x110, 4) | inferred |
| 378 | 0x76b3e8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x110, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x110, 4) | inferred |
| 379 | 0x76b3e8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x110, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x110, 4) | inferred |
| 380 | 0x76b3e8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x110, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x110, 4) | inferred |
| 381 | 0x76b3e8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x110, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x110, 4) | inferred |
| 382 | 0x76b3e8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x110, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x110, 4) | inferred |
| 383 | 0x76b3e8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x110, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x110, 4) | inferred |
| 384 | 0x76b3e8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x110, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x110, 4) | inferred |
| 385 | 0x76b3e8 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x110, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x110, 4) | inferred |
| 386 | 0x76b3e8 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x110, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x110, 4) | inferred |
| 387 | 0x76b3e8 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x110, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x110, 4) | inferred |
| 388 | 0x76b3e8 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x110, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x110, 4) | inferred |
| 389 | 0x76b3e8 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x110, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x110, 4) | inferred |
| 390 | 0x76b3e8 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x110, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x110, 4) | inferred |
| 391 | 0x76b3e8 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x110, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x110, 4) | inferred |
| 392 | 0x76b3e8 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x110, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x110, 4) | inferred |
| 393 | 0x76b3e8 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 394 | 0x76b3e8 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 395 | 0x76b3e8 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 396 | 0x76b3e8 | (unique, 0x100001da, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 397 | 0x76b3f0 | (unique, 0x31600, 1) = int_equal((ram, 0xda03b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03b0, 8), (const, 0x0, 8) | inferred |
| 398 | 0x76b3f0 | if ((unique, 0x31600, 1)) goto (ram, 0x76b470, 1) |  | (ram, 0x76b470, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x76b404 | (ram, 0x31bd80, 8)((unique, 0x100001ca, 8), (unique, 0x100001fa, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001ca, 8), (unique, 0x100001fa, 8... | inferred |
| 400 | 0x76b404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 401 | 0x76b404 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x120, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x120, 4) | inferred |
| 402 | 0x76b404 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x120, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x120, 4) | inferred |
| 403 | 0x76b404 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x120, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x120, 4) | inferred |
| 404 | 0x76b404 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x120, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x120, 4) | inferred |
| 405 | 0x76b404 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x120, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x120, 4) | inferred |
| 406 | 0x76b404 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x120, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x120, 4) | inferred |
| 407 | 0x76b404 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x120, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x120, 4) | inferred |
| 408 | 0x76b404 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x120, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x120, 4) | inferred |
| 409 | 0x76b404 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x120, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x120, 4) | inferred |
| 410 | 0x76b404 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x120, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x120, 4) | inferred |
| 411 | 0x76b404 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x120, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x120, 4) | inferred |
| 412 | 0x76b404 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x120, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x120, 4) | inferred |
| 413 | 0x76b404 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x120, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x120, 4) | inferred |
| 414 | 0x76b404 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x120, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x120, 4) | inferred |
| 415 | 0x76b404 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x120, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x120, 4) | inferred |
| 416 | 0x76b404 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x120, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x120, 4) | inferred |
| 417 | 0x76b404 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x120, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x120, 4) | inferred |
| 418 | 0x76b404 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x120, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x120, 4) | inferred |
| 419 | 0x76b404 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 420 | 0x76b404 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 421 | 0x76b404 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 422 | 0x76b404 | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 423 | 0x76b40c | (unique, 0x31600, 1) = int_equal((ram, 0xda03f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03f8, 8), (const, 0x0, 8) | inferred |
| 424 | 0x76b40c | if ((unique, 0x31600, 1)) goto (ram, 0x76b478, 1) |  | (ram, 0x76b478, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x76b420 | (ram, 0x31bd80, 8)((unique, 0x100001ea, 8), (unique, 0x1000021a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001ea, 8), (unique, 0x1000021a, 8... | inferred |
| 426 | 0x76b420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 427 | 0x76b420 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x130, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x130, 4) | inferred |
| 428 | 0x76b420 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x130, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x130, 4) | inferred |
| 429 | 0x76b420 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x130, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x130, 4) | inferred |
| 430 | 0x76b420 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x130, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x130, 4) | inferred |
| 431 | 0x76b420 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x130, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x130, 4) | inferred |
| 432 | 0x76b420 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x130, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x130, 4) | inferred |
| 433 | 0x76b420 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x130, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x130, 4) | inferred |
| 434 | 0x76b420 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x130, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x130, 4) | inferred |
| 435 | 0x76b420 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x130, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x130, 4) | inferred |
| 436 | 0x76b420 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x130, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x130, 4) | inferred |
| 437 | 0x76b420 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x130, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x130, 4) | inferred |
| 438 | 0x76b420 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x130, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x130, 4) | inferred |
| 439 | 0x76b420 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x130, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x130, 4) | inferred |
| 440 | 0x76b420 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x130, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x130, 4) | inferred |
| 441 | 0x76b420 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x130, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x130, 4) | inferred |
| 442 | 0x76b420 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x130, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x130, 4) | inferred |
| 443 | 0x76b420 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x130, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x130, 4) | inferred |
| 444 | 0x76b420 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x130, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x130, 4) | inferred |
| 445 | 0x76b420 | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 446 | 0x76b420 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 447 | 0x76b420 | (unique, 0x100001ea, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 448 | 0x76b420 | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000212, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 449 | 0x76b428 | (unique, 0x31600, 1) = int_equal((ram, 0xda0440, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0440, 8), (const, 0x0, 8) | inferred |
| 450 | 0x76b428 | if ((unique, 0x31600, 1)) goto (ram, 0x76b480, 1) |  | (ram, 0x76b480, 1), (unique, 0x31600, 1) | inferred |
| 451 | 0x76b43c | (ram, 0x31bd80, 8)((unique, 0x1000020a, 8), (unique, 0x1000023a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000020a, 8), (unique, 0x1000023a, 8... | inferred |
| 452 | 0x76b43c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 453 | 0x76b43c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x140, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x140, 4) | inferred |
| 454 | 0x76b43c | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x140, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x140, 4) | inferred |
| 455 | 0x76b43c | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x140, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x140, 4) | inferred |
| 456 | 0x76b43c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x140, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x140, 4) | inferred |
| 457 | 0x76b43c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x140, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x140, 4) | inferred |
| 458 | 0x76b43c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x140, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x140, 4) | inferred |
| 459 | 0x76b43c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x140, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x140, 4) | inferred |
| 460 | 0x76b43c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x140, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x140, 4) | inferred |
| 461 | 0x76b43c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x140, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x140, 4) | inferred |
| 462 | 0x76b43c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x140, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x140, 4) | inferred |
| 463 | 0x76b43c | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x140, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x140, 4) | inferred |
| 464 | 0x76b43c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x140, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x140, 4) | inferred |
| 465 | 0x76b43c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x140, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x140, 4) | inferred |
| 466 | 0x76b43c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x140, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x140, 4) | inferred |
| 467 | 0x76b43c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x140, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x140, 4) | inferred |
| 468 | 0x76b43c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x140, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x140, 4) | inferred |
| 469 | 0x76b43c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x140, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x140, 4) | inferred |
| 470 | 0x76b43c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x140, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x140, 4) | inferred |
| 471 | 0x76b43c | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 472 | 0x76b43c | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 473 | 0x76b43c | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 474 | 0x76b43c | (unique, 0x1000023a, 8) = ptradd((unique, 0x10000232, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 475 | 0x76b444 | (unique, 0x31600, 1) = int_equal((ram, 0xda0488, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0488, 8), (const, 0x0, 8) | inferred |
| 476 | 0x76b444 | if ((unique, 0x31600, 1)) goto (ram, 0x76b488, 1) |  | (ram, 0x76b488, 1), (unique, 0x31600, 1) | inferred |
| 477 | 0x76b454 | (ram, 0x31bd80, 8)((unique, 0x1000022a, 8), (unique, 0x1000024a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000022a, 8), (unique, 0x1000024a, 8... | inferred |
| 478 | 0x76b454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 479 | 0x76b454 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x14f, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x14f, 4) | inferred |
| 480 | 0x76b454 | (ram, 0xda029c, 4) = indirect((ram, 0xda029c, 4), (const, 0x14f, 4)) | (ram, 0xda029c, 4) | (ram, 0xda029c, 4), (const, 0x14f, 4) | inferred |
| 481 | 0x76b454 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x14f, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x14f, 4) | inferred |
| 482 | 0x76b454 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x14f, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x14f, 4) | inferred |
| 483 | 0x76b454 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x14f, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x14f, 4) | inferred |
| 484 | 0x76b454 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x14f, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x14f, 4) | inferred |
| 485 | 0x76b454 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x14f, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x14f, 4) | inferred |
| 486 | 0x76b454 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x14f, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x14f, 4) | inferred |
| 487 | 0x76b454 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x14f, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x14f, 4) | inferred |
| 488 | 0x76b454 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x14f, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x14f, 4) | inferred |
| 489 | 0x76b454 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x14f, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x14f, 4) | inferred |
| 490 | 0x76b454 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x14f, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x14f, 4) | inferred |
| 491 | 0x76b454 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x14f, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x14f, 4) | inferred |
| 492 | 0x76b454 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x14f, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x14f, 4) | inferred |
| 493 | 0x76b454 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x14f, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x14f, 4) | inferred |
| 494 | 0x76b454 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x14f, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x14f, 4) | inferred |
| 495 | 0x76b454 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x14f, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x14f, 4) | inferred |
| 496 | 0x76b454 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x14f, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x14f, 4) | inferred |
| 497 | 0x76b454 | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 498 | 0x76b454 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 499 | 0x76b454 | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000222, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x76b294\n0x76b2c8"]
    BB1["Block 1\n0x76b2cc\n0x76b2d4"]
    BB2["Block 2\n0x76b2d8\n0x76b2e4"]
    BB3["Block 3\n0x76b2e8\n0x76b2f4"]
    BB4["Block 4\n0x76b2f8\n0x76b310"]
    BB5["Block 5\n0x76b34c\n0x76b350"]
    BB6["Block 6\n0x76b314\n0x76b330"]
    BB7["Block 7\n0x76b354\n0x76b354"]
    BB8["Block 8\n0x76b334\n0x76b348"]
    BB9["Block 9\n0x76b358\n0x76b364"]
    BB10["Block 10\n0x76b368\n0x76b370"]
    BB11["Block 11\n0x76b374\n0x76b380"]
    BB12["Block 12\n0x76b384\n0x76b390"]
    BB13["Block 13\n0x76b394\n0x76b39c"]
    BB14["Block 14\n0x76b3a0\n0x76b3b8"]
    BB15["Block 15\n0x76b460\n0x76b464"]
    BB16["Block 16\n0x76b3bc\n0x76b3d4"]
    BB17["Block 17\n0x76b468\n0x76b46c"]
    BB18["Block 18\n0x76b3d8\n0x76b3f0"]
    BB19["Block 19\n0x76b470\n0x76b474"]
    BB20["Block 20\n0x76b3f4\n0x76b40c"]
    BB21["Block 21\n0x76b478\n0x76b47c"]
    BB22["Block 22\n0x76b410\n0x76b428"]
    BB23["Block 23\n0x76b480\n0x76b484"]
    BB24["Block 24\n0x76b42c\n0x76b444"]
    BB25["Block 25\n0x76b488\n0x76b488"]
    BB26["Block 26\n0x76b448\n0x76b45c"]
    BB27["Block 27\n0x76b48c\n0x76b4a0"]
    BB28["Block 28\n0x76b4a4\n0x76b4a8"]
    BB29["Block 29\n0x76b4ac\n0x76b4c4"]
    BB30["Block 30\n0x76b4c8\n0x76b4e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b294 | 0x76b2c8 | 0 | 1 |
| 1 | 0x76b2cc | 0x76b2d4 | 2 | 2 |
| 2 | 0x76b2d8 | 0x76b2e4 | 1 | 2 |
| 3 | 0x76b2e8 | 0x76b2f4 | 1 | 2 |
| 4 | 0x76b2f8 | 0x76b310 | 1 | 2 |
| 5 | 0x76b34c | 0x76b350 | 1 | 1 |
| 6 | 0x76b314 | 0x76b330 | 1 | 2 |
| 7 | 0x76b354 | 0x76b354 | 1 | 1 |
| 8 | 0x76b334 | 0x76b348 | 1 | 1 |
| 9 | 0x76b358 | 0x76b364 | 4 | 1 |
| 10 | 0x76b368 | 0x76b370 | 3 | 2 |
| 11 | 0x76b374 | 0x76b380 | 1 | 2 |
| 12 | 0x76b384 | 0x76b390 | 1 | 2 |
| 13 | 0x76b394 | 0x76b39c | 1 | 2 |
| 14 | 0x76b3a0 | 0x76b3b8 | 1 | 2 |
| 15 | 0x76b460 | 0x76b464 | 1 | 1 |
| 16 | 0x76b3bc | 0x76b3d4 | 1 | 2 |
| 17 | 0x76b468 | 0x76b46c | 1 | 1 |
| 18 | 0x76b3d8 | 0x76b3f0 | 1 | 2 |
| 19 | 0x76b470 | 0x76b474 | 1 | 1 |
| 20 | 0x76b3f4 | 0x76b40c | 1 | 2 |
| 21 | 0x76b478 | 0x76b47c | 1 | 1 |
| 22 | 0x76b410 | 0x76b428 | 1 | 2 |
| 23 | 0x76b480 | 0x76b484 | 1 | 1 |
| 24 | 0x76b42c | 0x76b444 | 1 | 2 |
| 25 | 0x76b488 | 0x76b488 | 1 | 1 |
| 26 | 0x76b448 | 0x76b45c | 1 | 1 |
| 27 | 0x76b48c | 0x76b4a0 | 8 | 2 |
| 28 | 0x76b4a4 | 0x76b4a8 | 1 | 2 |
| 29 | 0x76b4ac | 0x76b4c4 | 1 | 1 |
| 30 | 0x76b4c8 | 0x76b4e0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x76b294\n0x76b2cb"]
    BB1["Block 1\n0x76b2cc\n0x76b2d7"]
    BB2["Block 2\n0x76b2d8\n0x76b2e7"]
    BB3["Block 3\n0x76b2e8\n0x76b2f7"]
    BB4["Block 4\n0x76b2f8\n0x76b313"]
    BB5["Block 5\n0x76b314\n0x76b333"]
    BB6["Block 6\n0x76b334\n0x76b34b"]
    BB7["Block 7\n0x76b34c\n0x76b353"]
    BB8["Block 8\n0x76b354\n0x76b357"]
    BB9["Block 9\n0x76b358\n0x76b367"]
    BB10["Block 10\n0x76b368\n0x76b373"]
    BB11["Block 11\n0x76b374\n0x76b383"]
    BB12["Block 12\n0x76b384\n0x76b393"]
    BB13["Block 13\n0x76b394\n0x76b39f"]
    BB14["Block 14\n0x76b3a0\n0x76b3bb"]
    BB15["Block 15\n0x76b3bc\n0x76b3d7"]
    BB16["Block 16\n0x76b3d8\n0x76b3f3"]
    BB17["Block 17\n0x76b3f4\n0x76b40f"]
    BB18["Block 18\n0x76b410\n0x76b42b"]
    BB19["Block 19\n0x76b42c\n0x76b447"]
    BB20["Block 20\n0x76b448\n0x76b45f"]
    BB21["Block 21\n0x76b460\n0x76b467"]
    BB22["Block 22\n0x76b468\n0x76b46f"]
    BB23["Block 23\n0x76b470\n0x76b477"]
    BB24["Block 24\n0x76b478\n0x76b47f"]
    BB25["Block 25\n0x76b480\n0x76b487"]
    BB26["Block 26\n0x76b488\n0x76b48b"]
    BB27["Block 27\n0x76b48c\n0x76b4a3"]
    BB28["Block 28\n0x76b4a4\n0x76b4ab"]
    BB29["Block 29\n0x76b4ac\n0x76b4c7"]
    BB30["Block 30\n0x76b4c8\n0x76b4e3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76b294 | 0x76b2cb | 14 |
| 1 | 0x76b2cc | 0x76b2d7 | 3 |
| 2 | 0x76b2d8 | 0x76b2e7 | 4 |
| 3 | 0x76b2e8 | 0x76b2f7 | 4 |
| 4 | 0x76b2f8 | 0x76b313 | 7 |
| 5 | 0x76b314 | 0x76b333 | 8 |
| 6 | 0x76b334 | 0x76b34b | 6 |
| 7 | 0x76b34c | 0x76b353 | 2 |
| 8 | 0x76b354 | 0x76b357 | 1 |
| 9 | 0x76b358 | 0x76b367 | 4 |
| 10 | 0x76b368 | 0x76b373 | 3 |
| 11 | 0x76b374 | 0x76b383 | 4 |
| 12 | 0x76b384 | 0x76b393 | 4 |
| 13 | 0x76b394 | 0x76b39f | 3 |
| 14 | 0x76b3a0 | 0x76b3bb | 7 |
| 15 | 0x76b3bc | 0x76b3d7 | 7 |
| 16 | 0x76b3d8 | 0x76b3f3 | 7 |
| 17 | 0x76b3f4 | 0x76b40f | 7 |
| 18 | 0x76b410 | 0x76b42b | 7 |
| 19 | 0x76b42c | 0x76b447 | 7 |
| 20 | 0x76b448 | 0x76b45f | 6 |
| 21 | 0x76b460 | 0x76b467 | 2 |
| 22 | 0x76b468 | 0x76b46f | 2 |
| 23 | 0x76b470 | 0x76b477 | 2 |
| 24 | 0x76b478 | 0x76b47f | 2 |
| 25 | 0x76b480 | 0x76b487 | 2 |
| 26 | 0x76b488 | 0x76b48b | 1 |
| 27 | 0x76b48c | 0x76b4a3 | 6 |
| 28 | 0x76b4a4 | 0x76b4ab | 2 |
| 29 | 0x76b4ac | 0x76b4c7 | 7 |
| 30 | 0x76b4c8 | 0x76b4e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 1 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 13 | 27 |
| 27 | 28 |
| 28 | 29 |
| 11 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000052a, 8) |
| global_write | addr: (unique, 0x10000532, 8) |
| global_write | addr: (unique, 0x1000053a, 8) |
| global_write | addr: (unique, 0x10000542, 8) |
| global_write | addr: (unique, 0x1000054a, 8) |
| global_write | addr: (unique, 0x10000552, 8) |
| global_write | addr: (unique, 0x1000055a, 8) |
| global_write | addr: (unique, 0x10000562, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (unique, 0x10000572, 8) |
| global_write | addr: (unique, 0x1000057a, 8) |
| global_write | addr: (unique, 0x10000582, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0x10000592, 8) |
| global_write | addr: (unique, 0x1000059a, 8) |
| global_write | addr: (unique, 0x100005a2, 8) |
| global_write | addr: (unique, 0x100005e2, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x76b4e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    Process -->|"call"| memcpy_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    Process -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMessages` | `0x32a250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b308` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b328` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b340` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b3b0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b3cc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b3e8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b404` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b420` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b43c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76b454` | No | Yes | memcpy |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76b4c4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461d8` | — | — | DATA | No | Yes |
| `0x32a25c` | CMessages::Process | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884700` | — | — | INDIRECTION | No | Yes |
| `0x901f38` | — | — | DATA | No | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

