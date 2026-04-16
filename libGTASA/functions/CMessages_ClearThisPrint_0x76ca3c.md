# Function: `ClearThisPrint`

> **Qualified Name:** `CMessages::ClearThisPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ca3c` |
| **Signature** | `void ClearThisPrint(GxtChar * pText)` |
| **Return Type** | `void` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x76ca3c` .. `0x76ccc7` |

## Function Metadata

**Comment:**

messages.cpp:1181
DWARF DIE: 10ae8dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ca3c
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: void ClearThisPrint(GxtChar * pText)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: AddToPreviousBriefArray @ 0x76b4e4 | CMessages
 * TYPE: GxtChar * | GxtChar
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: typedef GxtChar Char16 | typedef GxtChar Char16
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* messages.cpp:1181
   DWARF DIE: 10ae8dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMessages::ClearThisPrint(GxtChar *pText)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  GxtChar *pGVar5;
  GxtChar GVar6;
  GxtChar *pGVar7;
  short sVar8;
  uint uVar9;
  
  do {
    bVar3 = false;
    bVar2 = false;
    uVar9 = 0;
    do {
      sVar8 = (short)uVar9;
      if ((bVar3) || (pGVar5 = BriefMessages[sVar8].pMessage, pGVar5 == (GxtChar *)0x0)) break;
      GVar6 = *pText;
      bVar3 = false;
      pGVar7 = pText;
      while ((!bVar3 && (*pGVar5 == GVar6))) {
        pGVar7 = pGVar7 + 1;
        GVar6 = *pGVar7;
        bVar3 = false;
        pGVar5 = pGVar5 + 1;
        if ((GVar6 == 0) && (bVar3 = *pGVar5 == 0, bVar3)) {
          bVar2 = true;
        }
      }
      if (!bVar3) {
        sVar8 = sVar8 + 1;
      }
      uVar9 = (uint)sVar8;
    } while ((int)uVar9 < 8);
    sVar8 = (short)uVar9;
    if (bVar3) {
      if ((uVar9 & 0xffff) == 0) {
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
        BriefMessages[0].WhenStarted = CTimer::m_snTimeInMilliseconds;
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
      else {
        BriefMessages[sVar8].pMessage = (GxtChar *)0x0;
        if (sVar8 < 7) {
          do {
            sVar1 = (short)uVar9;
            lVar4 = (long)sVar1 + 1;
            sVar8 = sVar1;
            if (BriefMessages[lVar4].pMessage == (GxtChar *)0x0) break;
            memcpy(BriefMessages + sVar1,BriefMessages + lVar4,0x48);
            uVar9 = uVar9 + 1;
            sVar8 = (short)uVar9;
          } while (sVar1 < 6);
        }
        BriefMessages[sVar8].pMessage = (GxtChar *)0x0;
      }
    }
    if (!bVar2) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ca70` | **COPY** | `(unique, 0x1000007f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100002f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (unique, 0x100002f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (unique, 0x100002ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (unique, 0x1000030b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (unique, 0x1000030f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (unique, 0x10000313, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (unique, 0x1000031b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (unique, 0x10000323, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (unique, 0x10000324, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (unique, 0x1000032c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (unique, 0x10000334, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (unique, 0x1000033c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (unique, 0x1000034c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x76ca70` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x76ca74` | **COPY** | `(unique, 0x100000a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x76ca78` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x76ca7c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x76ca7c` | **MULTIEQUAL** | `(unique, 0x10000062, 1)` | `(unique, 0x1000007f, 1), (unique, 0x1000006a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76ca7c` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x76ca7c` | **MULTIEQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x100000a0, 1), (unique, 0x1000009c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x76ca80` | **CBRANCH** | `` | `(ram, 0x76caf0, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 26 | `0x76ca84` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x76ca8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x76ca8c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76ca8c` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x76ca8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76ca90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x76ca90` | **CBRANCH** | `` | `(ram, 0x76caf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x76ca94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 34 | `0x76ca98` | **COPY** | `(unique, 0x1000007e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x76caa0` | **BRANCH** | `` | `(ram, 0x76cab4, 1)` | Unconditional jump to target address |
| 36 | `0x76caa0` | **COPY** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x76caa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x76caa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 39 | `0x76cab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x76cab0` | **COPY** | `(unique, 0x1000009e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x76cab4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76cab4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000360, 8), (register, 0x4058, 8), (register, 0x4058, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x76cab4` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x1000007e, 1), (unique, 0x10000079, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x76cab4` | **MULTIEQUAL** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000009f, 1), (unique, 0x1000009c, 1), (unique, 0x1000009c...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x76cab4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x76cab8` | **CBRANCH** | `` | `(ram, 0x76cadc, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 47 | `0x76cab8` | **BOOL_NEGATE** | `(unique, 0x10000095, 1)` | `(unique, 0x1000006a, 1)` | Boolean NOT (logical negation) |
| 48 | `0x76cabc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 49 | `0x76cac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4050, 2)` | Integer equality comparison (==) |
| 50 | `0x76cac4` | **CBRANCH** | `` | `(ram, 0x76cadc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x76cac8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 52 | `0x76cac8` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x76cacc` | **COPY** | `(unique, 0x10000079, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x76cad0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x76cad4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 56 | `0x76cad4` | **CBRANCH** | `` | `(ram, 0x76cab4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x76cae0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 58 | `0x76cae0` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 59 | `0x76cae0` | **BOOL_NEGATE** | `(unique, 0x10000098, 1)` | `(unique, 0x1000006a, 1)` | Boolean NOT (logical negation) |
| 60 | `0x76cae0` | **MULTIEQUAL** | `(unique, 0x34700, 2)` | `(register, 0x40a8, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x76cae4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x34700, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x76caec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000374, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 63 | `0x76caec` | **CBRANCH** | `` | `(ram, 0x76ca7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x76caec` | **CAST** | `(unique, 0x10000374, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 65 | `0x76caf0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x76caf0` | **MULTIEQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000062, 1), (unique, 0x10000062, 1), (unique, 0x1000006a...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x76caf0` | **MULTIEQUAL** | `(unique, 0x1000009b, 1)` | `(unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x1000009c...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x76caf0` | **SUBPIECE** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x76caf4` | **CBRANCH** | `` | `(ram, 0x76cca4, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 70 | `0x76caf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 71 | `0x76cafc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x76cafc` | **CBRANCH** | `` | `(ram, 0x76cb70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x76cb00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x76cb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x76cb10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x76cb10` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x76cb10` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x76cb10` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x76cb10` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x76cb10` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x76cb10` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x76cb10` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76cb10` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76cb10` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x76cb10` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x76cb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x76cb14` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40a8, 2), (const, 0x7, 2)` | Signed integer less-than (<) |
| 97 | `0x76cb14` | **CBRANCH** | `` | `(ram, 0x76cb54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x76cb14` | **COPY** | `(unique, 0x10000368, 2)` | `(register, 0x40a8, 2)` | Direct copy/assignment of a value |
| 99 | `0x76cb18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x76cb18` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x76cb18` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x76cb18` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x76cb1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 121 | `0x76cb24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x76cb24` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x76cb24` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100000f2, 8), (unique, 0x23700, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x76cb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x76cb28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x76cb28` | **CBRANCH** | `` | `(ram, 0x76cb54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x76cb28` | **COPY** | `(unique, 0x1000036a, 2)` | `(unique, 0x7c400, 2)` | Direct copy/assignment of a value |
| 128 | `0x76cb2c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76cb2c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x76cb30` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76cb30` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100000ba, 8), (unique, 0x23700, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x76cb38` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 133 | `0x76cb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x76cb38` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x76cb38` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x76cb38` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x76cb38` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x76cb38` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x76cb38` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x76cb38` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x76cb38` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x76cb3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x76cb3c` | **SUBPIECE** | `(unique, 0x22f00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x76cb4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c400, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 154 | `0x76cb4c` | **CBRANCH** | `` | `(ram, 0x76cb18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x76cb58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x76cb58` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000368, 2), (unique, 0x1000036a, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x76cb58` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x76cb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x76cb60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x76cb60` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x76cb60` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x76cb60` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x76cb60` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x76cb60` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x76cb60` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x76cb60` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x76cb60` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x76cb60` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x76cb60` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x76cb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x76cb68` | **CBRANCH** | `` | `(ram, 0x76ca70, 1), (unique, 0x100002f2, 1)` | Conditional branch based on boolean condition |
| 198 | `0x76cb68` | **BOOL_NEGATE** | `(unique, 0x100002f2, 1)` | `(unique, 0x1000009b, 1)` | Boolean NOT (logical negation) |
| 199 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x100002f3, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x100002f7, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x100002ff, 4)` | `(ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (unique, 0x1000036c, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000303, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000307, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000030b, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000030f, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000313, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000031b, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000323, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000324, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000032c, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000334, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000033c, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000344, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x1000034c, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x76cb68` | **MULTIEQUAL** | `(unique, 0x10000354, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x76cb74` | **COPY** | `(ram, 0xda0290, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x76cb78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda02d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x76cb78` | **CBRANCH** | `` | `(ram, 0x76cc68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x76cb78` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 221 | `0x76cb8c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000c2, 8), (unique, 0x1000012a, 8),...` | Direct function call |
| 222 | `0x76cb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x76cb8c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x76cb8c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x76cb8c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x76cb8c` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x76cb94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0320, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x76cb94` | **CBRANCH** | `` | `(ram, 0x76cc3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x76cba8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000013a, 8), (unique, 0x1000015a, 8),...` | Direct function call |
| 246 | `0x76cba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x76cba8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x76cba8` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x76cba8` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x76cba8` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x76cba8` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x76cba8` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x76cba8` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x76cba8` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x76cba8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x76cba8` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x76cba8` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x76cba8` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x76cbb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0368, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 269 | `0x76cbb0` | **CBRANCH** | `` | `(ram, 0x76cc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x76cbc4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000014a, 8), (unique, 0x1000017a, 8),...` | Direct function call |
| 271 | `0x76cbc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x76cbc4` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x76cbc4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x76cbc4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x76cbc4` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x76cbc4` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x76cbcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 294 | `0x76cbcc` | **CBRANCH** | `` | `(ram, 0x76cc4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x76cbe0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000016a, 8), (unique, 0x1000019a, 8),...` | Direct function call |
| 296 | `0x76cbe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x76cbe0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76cbe0` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x76cbe0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x76cbe0` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x76cbe0` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x76cbe8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda03f8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 319 | `0x76cbe8` | **CBRANCH** | `` | `(ram, 0x76cc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 320 | `0x76cbfc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000018a, 8), (unique, 0x100001ba, 8),...` | Direct function call |
| 321 | `0x76cbfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x76cbfc` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x76cbfc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x76cbfc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x76cbfc` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x76cbfc` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x76cc04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0440, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 344 | `0x76cc04` | **CBRANCH** | `` | `(ram, 0x76cc5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x76cc18` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001aa, 8), (unique, 0x100001da, 8),...` | Direct function call |
| 346 | `0x76cc18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x76cc18` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76cc18` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76cc18` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x76cc18` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x76cc18` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x76cc18` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x76cc18` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x76cc18` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x76cc18` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x76cc18` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x76cc18` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x76cc18` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x76cc20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0488, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 369 | `0x76cc20` | **CBRANCH** | `` | `(ram, 0x76cc64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 370 | `0x76cc30` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100001ca, 8), (unique, 0x100001ea, 8),...` | Direct function call |
| 371 | `0x76cc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x76cc30` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x76cc30` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x76cc30` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x76cc30` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x76cc30` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x76cc30` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76cc30` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x76cc30` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x76cc30` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x76cc30` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x76cc30` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x6, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x76cc30` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x76cc34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 394 | `0x76cc38` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 395 | `0x76cc3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 396 | `0x76cc40` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 397 | `0x76cc44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 398 | `0x76cc48` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 399 | `0x76cc4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 400 | `0x76cc50` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 401 | `0x76cc54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 402 | `0x76cc58` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 403 | `0x76cc5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 404 | `0x76cc60` | **BRANCH** | `` | `(ram, 0x76cc68, 1)` | Unconditional jump to target address |
| 405 | `0x76cc64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 406 | `0x76cc68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000aa, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x76cc68` | **MULTIEQUAL** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x76cc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 425 | `0x76cc6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x76cc6c` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x76cc6c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x76cc6c` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x76cc6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x76cc78` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 446 | `0x76cc7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda0290, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 447 | `0x76cc7c` | **CBRANCH** | `` | `(ram, 0x76cca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 448 | `0x76cc7c` | **COPY** | `(unique, 0x1000036c, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 449 | `0x76cc84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xda02c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 450 | `0x76cc84` | **CBRANCH** | `` | `(ram, 0x76cca4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 451 | `0x76cca0` | **CALL** | `` | `(ram, 0x76b4e4, 8), (unique, 0x10000378, 8), (ram, 0xda0290, 8), (ram...` | Direct function call |
| 452 | `0x76cca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x76cca0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x76cca0` | **INDIRECT** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x76cca0` | **INDIRECT** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x76cca0` | **INDIRECT** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x76cca0` | **INDIRECT** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x76cca0` | **INDIRECT** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x76cca0` | **INDIRECT** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x76cca0` | **INDIRECT** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x76cca0` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xda0288, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x76cca0` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x76ccac` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002f3, 4)` | Direct copy/assignment of a value |
| 473 | `0x76ccac` | **COPY** | `(ram, 0xda0290, 8)` | `(unique, 0x100002f7, 8)` | Direct copy/assignment of a value |
| 474 | `0x76ccac` | **COPY** | `(ram, 0xda02a0, 4)` | `(unique, 0x100002ff, 4)` | Direct copy/assignment of a value |
| 475 | `0x76ccac` | **COPY** | `(ram, 0xda02a4, 4)` | `(unique, 0x10000303, 4)` | Direct copy/assignment of a value |
| 476 | `0x76ccac` | **COPY** | `(ram, 0xda02a8, 4)` | `(unique, 0x10000307, 4)` | Direct copy/assignment of a value |
| 477 | `0x76ccac` | **COPY** | `(ram, 0xda02ac, 4)` | `(unique, 0x1000030b, 4)` | Direct copy/assignment of a value |
| 478 | `0x76ccac` | **COPY** | `(ram, 0xda02b0, 4)` | `(unique, 0x1000030f, 4)` | Direct copy/assignment of a value |
| 479 | `0x76ccac` | **COPY** | `(ram, 0xda02b4, 4)` | `(unique, 0x10000313, 4)` | Direct copy/assignment of a value |
| 480 | `0x76ccac` | **COPY** | `(ram, 0xda02b8, 4)` | `(unique, 0x10000317, 4)` | Direct copy/assignment of a value |
| 481 | `0x76ccac` | **COPY** | `(ram, 0xda02c0, 8)` | `(unique, 0x1000031b, 8)` | Direct copy/assignment of a value |
| 482 | `0x76ccac` | **COPY** | `(ram, 0xda02c8, 1)` | `(unique, 0x10000323, 1)` | Direct copy/assignment of a value |
| 483 | `0x76ccac` | **COPY** | `(ram, 0xda02d8, 8)` | `(unique, 0x10000324, 8)` | Direct copy/assignment of a value |
| 484 | `0x76ccac` | **COPY** | `(ram, 0xda0320, 8)` | `(unique, 0x1000032c, 8)` | Direct copy/assignment of a value |
| 485 | `0x76ccac` | **COPY** | `(ram, 0xda0368, 8)` | `(unique, 0x10000334, 8)` | Direct copy/assignment of a value |
| 486 | `0x76ccac` | **COPY** | `(ram, 0xda03b0, 8)` | `(unique, 0x1000033c, 8)` | Direct copy/assignment of a value |
| 487 | `0x76ccac` | **COPY** | `(ram, 0xda03f8, 8)` | `(unique, 0x10000344, 8)` | Direct copy/assignment of a value |
| 488 | `0x76ccac` | **COPY** | `(ram, 0xda0440, 8)` | `(unique, 0x1000034c, 8)` | Direct copy/assignment of a value |
| 489 | `0x76ccac` | **COPY** | `(ram, 0xda0488, 8)` | `(unique, 0x10000354, 8)` | Direct copy/assignment of a value |
| 490 | `0x76ccc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 491 | `0x76ccc4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 492 | `0x76ccc4` | **COPY** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8)` | Direct copy/assignment of a value |
| 493 | `0x76ccc4` | **COPY** | `(ram, 0xda02a0, 4)` | `(ram, 0xda02a0, 4)` | Direct copy/assignment of a value |
| 494 | `0x76ccc4` | **COPY** | `(ram, 0xda02a4, 4)` | `(ram, 0xda02a4, 4)` | Direct copy/assignment of a value |
| 495 | `0x76ccc4` | **COPY** | `(ram, 0xda02a8, 4)` | `(ram, 0xda02a8, 4)` | Direct copy/assignment of a value |
| 496 | `0x76ccc4` | **COPY** | `(ram, 0xda02ac, 4)` | `(ram, 0xda02ac, 4)` | Direct copy/assignment of a value |
| 497 | `0x76ccc4` | **COPY** | `(ram, 0xda02b0, 4)` | `(ram, 0xda02b0, 4)` | Direct copy/assignment of a value |
| 498 | `0x76ccc4` | **COPY** | `(ram, 0xda02b4, 4)` | `(ram, 0xda02b4, 4)` | Direct copy/assignment of a value |
| 499 | `0x76ccc4` | **COPY** | `(ram, 0xda02b8, 4)` | `(ram, 0xda02b8, 4)` | Direct copy/assignment of a value |
| 500 | `0x76ccc4` | **COPY** | `(ram, 0xda02c0, 8)` | `(ram, 0xda02c0, 8)` | Direct copy/assignment of a value |
| 501 | `0x76ccc4` | **COPY** | `(ram, 0xda02c8, 1)` | `(ram, 0xda02c8, 1)` | Direct copy/assignment of a value |
| 502 | `0x76ccc4` | **COPY** | `(ram, 0xda02d8, 8)` | `(ram, 0xda02d8, 8)` | Direct copy/assignment of a value |
| 503 | `0x76ccc4` | **COPY** | `(ram, 0xda0320, 8)` | `(ram, 0xda0320, 8)` | Direct copy/assignment of a value |
| 504 | `0x76ccc4` | **COPY** | `(ram, 0xda0368, 8)` | `(ram, 0xda0368, 8)` | Direct copy/assignment of a value |
| 505 | `0x76ccc4` | **COPY** | `(ram, 0xda03b0, 8)` | `(ram, 0xda03b0, 8)` | Direct copy/assignment of a value |
| 506 | `0x76ccc4` | **COPY** | `(ram, 0xda03f8, 8)` | `(ram, 0xda03f8, 8)` | Direct copy/assignment of a value |
| 507 | `0x76ccc4` | **COPY** | `(ram, 0xda0440, 8)` | `(ram, 0xda0440, 8)` | Direct copy/assignment of a value |
| 508 | `0x76ccc4` | **COPY** | `(ram, 0xda0488, 8)` | `(ram, 0xda0488, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pText | (register, 0x4000, 8) | ? | — | 61 | 1918 | 1857 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 208 | 1440 | 1232 |
| uVar9 | (unique, 0x7cb00, 4) | ? | — | 137 | 1923 | 1786 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 208 | 1204 | 996 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 155 | 1456 | 1301 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1202 | 1435 | 233 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1201 | 1202 | 1 |
| pGVar7 | (unique, 0x10000360, 8) | ? | — | 1116 | 1918 | 802 |
| pGVar7 | (register, 0x4058, 8) | ? | — | 1116 | 1864 | 748 |
| pGVar7 | (register, 0x4058, 8) | ? | — | 90 | 1864 | 1774 |
| sVar8 | (unique, 0x22f00, 2) | ? | — | 1440 | 1442 | 2 |
| sVar8 | (unique, 0x34700, 2) | ? | — | 137 | 1437 | 1300 |
| sVar8 | (unique, 0x34700, 2) | ? | — | 134 | 1437 | 1303 |
| sVar8 | (unique, 0x10000368, 2) | ? | — | 1442 | 1919 | 477 |
| sVar8 | (unique, 0x1000036a, 2) | ? | — | 1442 | 1920 | 478 |
| sVar8 | (register, 0x4040, 2) | ? | — | 230 | 1442 | 1212 |
| sVar8 | (register, 0x40a8, 2) | ? | — | 53 | 1437 | 1384 |
| sVar8 | (register, 0x40a8, 2) | ? | — | 160 | 1919 | 1759 |
| pGVar5 | (unique, 0x23700, 8) | ? | — | 105 | 1865 | 1760 |
| pGVar5 | (register, 0x4048, 8) | ? | — | 72 | 1865 | 1793 |
| pGVar5 | (register, 0x4048, 8) | ? | — | 57 | 1078 | 1021 |
| GVar6 | (unique, 0x4a500, 2) | ? | — | 61 | 1820 | 1759 |
| GVar6 | (unique, 0x4a700, 2) | ? | — | 90 | 1820 | 1730 |
| GVar6 | (register, 0x4050, 2) | ? | — | 82 | 1820 | 1738 |
| bVar3 | (unique, 0x10000062, 1) | ? | — | 51 | 1211 | 1160 |
| bVar3 | (unique, 0x10000063, 1) | ? | — | 154 | 1211 | 1057 |
| bVar3 | (unique, 0x1000006a, 1) | ? | — | 1210 | 1434 | 224 |
| bVar3 | (unique, 0x10000079, 1) | ? | — | 1218 | 1233 | 15 |
| bVar3 | (unique, 0x1000007e, 1) | ? | — | 1218 | 1238 | 20 |
| bVar3 | (unique, 0x1000007f, 1) | ? | — | 1210 | 1239 | 29 |
| bVar3 | (register, 0x108, 1) | ? | — | 112 | 1218 | 1106 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 188 | 1889 | 1701 |
| lVar4 | (unique, 0x100000aa, 8) | ? | — | 1045 | 1458 | 413 |
| lVar4 | (register, 0x4040, 8) | ? | — | 1045 | 1893 | 848 |
| lVar4 | (register, 0x4040, 8) | ? | — | 393 | 1045 | 652 |
| lVar4 | (register, 0x4040, 8) | ? | — | 451 | 1045 | 594 |
| lVar4 | (register, 0x4040, 8) | ? | — | 452 | 1045 | 593 |
| lVar4 | (register, 0x4040, 8) | ? | — | 454 | 1045 | 591 |
| lVar4 | (register, 0x4040, 8) | ? | — | 458 | 1045 | 587 |
| lVar4 | (register, 0x4040, 8) | ? | — | 460 | 1045 | 585 |
| lVar4 | (register, 0x4040, 8) | ? | — | 462 | 1045 | 583 |
| sVar1 | (unique, 0x7c400, 2) | ? | — | 184 | 1920 | 1736 |
| bVar2 | (unique, 0x1000009b, 1) | ? | — | 1443 | 1449 | 6 |
| bVar2 | (unique, 0x1000009c, 1) | ? | — | 1443 | 1447 | 4 |
| bVar2 | (unique, 0x1000009e, 1) | ? | — | 1444 | 1446 | 2 |
| bVar2 | (unique, 0x1000009f, 1) | ? | — | 1443 | 1447 | 4 |
| bVar2 | (unique, 0x100000a0, 1) | ? | — | 1447 | 1448 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pText | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x40a8, 4) | 0x76cb18 | SUBPIECE@0x76cb18, INT_ADD@0x76cb3c |
| uVar9 | (register, 0x40a8, 4) | 0x76caf0 | SUBPIECE@0x76caf0, INT_AND@0x76caf8, MULTIEQUAL@0x76cb18 |
| uVar9 | (register, 0x40a8, 4) | 0x76ca7c | SUBPIECE@0x76ca7c, MULTIEQUAL@0x76caf0, MULTIEQUAL@0x76caf0 |
| pGVar7 | (register, 0x4058, 8) | 0x76cab4 | PTRADD@0x76cac8 |
| sVar8 | (unique, 0x34700, 2) | 0x76cae0 | INT_SEXT@0x76cae4 |
| sVar8 | (register, 0x4040, 2) | 0x76cb58 | INT_SEXT@0x76cb58 |
| pGVar5 | (register, 0x4048, 8) | 0x76cab4 | LOAD@0x76cabc, PTRADD@0x76cad0 |
| GVar6 | (register, 0x4050, 2) | 0x76cab4 | INT_EQUAL@0x76cac0 |
| bVar3 | (unique, 0x10000062, 1) | 0x76ca7c | CBRANCH@0x76ca80, MULTIEQUAL@0x76caf0, MULTIEQUAL@0x76caf0 |
| bVar3 | (unique, 0x10000063, 1) | 0x76caf0 | CBRANCH@0x76caf4 |
| bVar3 | (unique, 0x1000006a, 1) | 0x76cab4 | MULTIEQUAL@0x76ca7c, BOOL_NEGATE@0x76cab8, BOOL_NEGATE@0x76cae0, MULTIEQUAL@0x76caf0 |
| lVar4 | (register, 0x4040, 8) | 0x76cc68 | PTRADD@0x76cc6c |
| bVar2 | (unique, 0x1000009b, 1) | 0x76caf0 | BOOL_NEGATE@0x76cb68 |
| bVar2 | (unique, 0x1000009c, 1) | 0x76cab4 | MULTIEQUAL@0x76ca7c, MULTIEQUAL@0x76cab4, MULTIEQUAL@0x76cab4, MULTIEQUAL@0x76caf0 |
| bVar2 | (unique, 0x1000009f, 1) | 0x76ca7c | MULTIEQUAL@0x76cab4, MULTIEQUAL@0x76caf0, MULTIEQUAL@0x76caf0 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 132

## Decompiler AST

Nodes: 1057 | Edges: 1056

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ca3c | — |
| block_1 | BlockNode | B1 | 0x76ca70 | — |
| block_2 | BlockNode | B2 | 0x76ca7c | — |
| block_3 | BlockNode | B3 | 0x76ca84 | — |
| block_4 | BlockNode | B4 | 0x76ca94 | — |
| block_5 | BlockNode | B5 | 0x76cab4 | — |
| block_6 | BlockNode | B6 | 0x76cabc | — |
| block_7 | BlockNode | B7 | 0x76cac8 | — |
| block_8 | BlockNode | B8 | 0x76caa4 | — |
| block_9 | BlockNode | B9 | 0x76cab0 | — |
| block_10 | BlockNode | B10 | 0x76cadc | — |
| block_11 | BlockNode | B11 | 0x76cae0 | — |
| block_12 | BlockNode | B12 | 0x76cae0 | — |
| block_13 | BlockNode | B13 | 0x76caf0 | — |
| block_14 | BlockNode | B14 | 0x76caf8 | — |
| block_15 | BlockNode | B15 | 0x76cb70 | — |
| block_16 | BlockNode | B16 | 0x76cb7c | — |
| block_17 | BlockNode | B17 | 0x76cc3c | — |
| block_18 | BlockNode | B18 | 0x76cb98 | — |
| block_19 | BlockNode | B19 | 0x76cc44 | — |
| block_20 | BlockNode | B20 | 0x76cbb4 | — |
| block_21 | BlockNode | B21 | 0x76cc4c | — |
| block_22 | BlockNode | B22 | 0x76cbd0 | — |
| block_23 | BlockNode | B23 | 0x76cc54 | — |
| block_24 | BlockNode | B24 | 0x76cbec | — |
| block_25 | BlockNode | B25 | 0x76cc5c | — |
| block_26 | BlockNode | B26 | 0x76cc08 | — |
| block_27 | BlockNode | B27 | 0x76cc64 | — |
| block_28 | BlockNode | B28 | 0x76cc24 | — |
| block_29 | BlockNode | B29 | 0x76cc68 | — |
| block_30 | BlockNode | B30 | 0x76cc80 | — |
| block_31 | BlockNode | B31 | 0x76cc88 | — |
| block_32 | BlockNode | B32 | 0x76cb00 | — |
| block_33 | BlockNode | B33 | 0x76cb18 | — |
| block_34 | BlockNode | B34 | 0x76cb2c | — |
| block_35 | BlockNode | B35 | 0x76cb58 | — |
| block_36 | BlockNode | B36 | 0x76cb68 | — |
| block_37 | BlockNode | B37 | 0x76ccac | — |
| stmt_0 | StmtNode | assignment | 0x76ca70 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007f, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ca70 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x100002f3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ca70 | 2 |
| expr_5 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (unique, 0x100002f7, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76ca70 | 3 |
| expr_7 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (unique, 0x100002ff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x76ca70 | 4 |
| expr_9 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (unique, 0x10000303, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x76ca70 | 5 |
| expr_11 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (unique, 0x10000307, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ca70 | 6 |
| expr_13 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (unique, 0x1000030b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76ca70 | 7 |
| expr_15 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (unique, 0x1000030f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ca70 | 8 |
| expr_17 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (unique, 0x10000313, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ca70 | 9 |
| expr_19 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (unique, 0x10000317, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x76ca70 | 10 |
| expr_21 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76ca70 | 11 |
| expr_23 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (unique, 0x10000323, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x76ca70 | 12 |
| expr_25 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (unique, 0x10000324, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ca70 | 13 |
| expr_27 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (unique, 0x1000032c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76ca70 | 14 |
| expr_29 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (unique, 0x10000334, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x76ca70 | 15 |
| expr_31 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (unique, 0x1000033c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76ca70 | 16 |
| expr_33 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (unique, 0x10000344, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76ca70 | 17 |
| expr_35 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (unique, 0x1000034c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76ca70 | 18 |
| expr_37 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (unique, 0x10000354, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x76ca74 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a0, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x76ca78 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x76ca7c | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76ca7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 1) (unique, 0x1000007f, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x76ca7c | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x76ca7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x100000a0, 1), (unique, 0x1000009c, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x76ca80 | 25 |
| expr_51 | ExprNode | None (ram, 0x76caf0, 1), (unique, 0x10000062, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x76ca84 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 2) | — | — |
| stmt_54 | StmtNode | load | 0x76ca8c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x76ca8c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76ca8c | 29 |
| expr_59 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100000d2, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x76ca8c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76ca90 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x76ca90 | 32 |
| expr_65 | ExprNode | None (ram, 0x76caf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x76ca94 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76ca98 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007e, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x76caa0 | 35 |
| expr_71 | ExprNode | None (ram, 0x76cab4, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76caa0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x76caa4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76caa8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x76cab0 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x76cab0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000009e, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x76cab4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x76cab4 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (unique, 0x10000360, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x76cab4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x1000007e, 1), (unique, 0x10000079, 1), (re... | — | — |
| stmt_88 | StmtNode | assignment | 0x76cab4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000009f, 1), (unique, 0x1000009c, 1), (un... | — | — |
| stmt_90 | StmtNode | assignment | 0x76cab4 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 2) (unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x... | — | — |
| stmt_92 | StmtNode | branch | 0x76cab8 | 46 |
| expr_93 | ExprNode | None (ram, 0x76cadc, 1), (unique, 0x10000095, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x76cab8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 1) (unique, 0x1000006a, 1) | — | — |
| stmt_96 | StmtNode | load | 0x76cabc | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76cac0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4050, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x76cac4 | 50 |
| expr_101 | ExprNode | None (ram, 0x76cadc, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x76cac8 | 51 |
| expr_103 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76cac8 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x76cacc | 53 |
| expr_107 | ExprNode | (unique, 0x10000079, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x76cad0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x76cad4 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x76cad4 | 56 |
| expr_113 | ExprNode | None (ram, 0x76cab4, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x76cae0 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x10000098, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x76cae0 | 58 |
| expr_117 | ExprNode | (unique, 0x34700, 2) (register, 0x40a8, 2), (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x76cae0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000098, 1) (unique, 0x1000006a, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x76cae0 | 60 |
| expr_121 | ExprNode | (unique, 0x34700, 2) (register, 0x40a8, 2), (unique, 0x34700, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x76cae4 | 61 |
| expr_123 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x34700, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x76caec | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000374, 4), (const, 0x8, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x76caec | 63 |
| expr_127 | ExprNode | None (ram, 0x76ca7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x76caec | 64 |
| expr_129 | ExprNode | (unique, 0x10000374, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76caf0 | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x76caf0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000062, 1), (unique, 0x10000062, 1), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x76caf0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (un... | — | — |
| stmt_136 | StmtNode | assignment | 0x76caf0 | 68 |
| expr_137 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x76caf4 | 69 |
| expr_139 | ExprNode | None (ram, 0x76cca4, 1), (unique, 0x10000063, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x76caf8 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x76cafc | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x76cafc | 72 |
| expr_145 | ExprNode | None (ram, 0x76cb70, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x76cb00 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 2) | — | — |
| stmt_148 | StmtNode | store | 0x76cb10 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76cb10 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x76cb10 | 76 |
| expr_153 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xb2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x76cb10 | 77 |
| expr_155 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76cb10 | 78 |
| expr_157 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xb2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x76cb10 | 79 |
| expr_159 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xb2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x76cb10 | 80 |
| expr_161 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xb2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76cb10 | 81 |
| expr_163 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x76cb10 | 82 |
| expr_165 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xb2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x76cb10 | 83 |
| expr_167 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xb2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x76cb10 | 84 |
| expr_169 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xb2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x76cb10 | 85 |
| expr_171 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0xb2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x76cb10 | 86 |
| expr_173 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xb2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x76cb10 | 87 |
| expr_175 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xb2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x76cb10 | 88 |
| expr_177 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xb2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x76cb10 | 89 |
| expr_179 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x76cb10 | 90 |
| expr_181 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x76cb10 | 91 |
| expr_183 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76cb10 | 92 |
| expr_185 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76cb10 | 93 |
| expr_187 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x76cb10 | 94 |
| expr_189 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000e2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x76cb10 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x76cb14 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x40a8, 2), (const, 0x7, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x76cb14 | 97 |
| expr_195 | ExprNode | None (ram, 0x76cb54, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x76cb14 | 98 |
| expr_197 | ExprNode | (unique, 0x10000368, 2) (register, 0x40a8, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x76cb18 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x76cb18 | 100 |
| expr_201 | ExprNode | (unique, 0x7c400, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x76cb18 | 101 |
| expr_203 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x76cb18 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x76cb18 | 103 |
| expr_207 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76cb18 | 104 |
| expr_209 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x76cb18 | 105 |
| expr_211 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x76cb18 | 106 |
| expr_213 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x76cb18 | 107 |
| expr_215 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x76cb18 | 108 |
| expr_217 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x76cb18 | 109 |
| expr_219 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x76cb18 | 110 |
| expr_221 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x76cb18 | 111 |
| expr_223 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x76cb18 | 112 |
| expr_225 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x76cb18 | 113 |
| expr_227 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76cb18 | 114 |
| expr_229 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x76cb18 | 115 |
| expr_231 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76cb18 | 116 |
| expr_233 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x76cb18 | 117 |
| expr_235 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x76cb18 | 118 |
| expr_237 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x76cb18 | 119 |
| expr_239 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76cb1c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x76cb24 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x76cb24 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f2, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76cb24 | 123 |
| expr_247 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100000f2, 8), (unique, 0x23700, 8), (const... | — | — |
| stmt_248 | StmtNode | assignment | 0x76cb24 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x76cb28 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x76cb28 | 126 |
| expr_253 | ExprNode | None (ram, 0x76cb54, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x76cb28 | 127 |
| expr_255 | ExprNode | (unique, 0x1000036a, 2) (unique, 0x7c400, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x76cb2c | 128 |
| expr_257 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76cb2c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x76cb30 | 130 |
| expr_261 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76cb30 | 131 |
| expr_263 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ba, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_264 | StmtNode | call | 0x76cb38 | 132 |
| expr_265 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_266 | StmtNode | assignment | 0x76cb38 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76cb38 | 134 |
| expr_269 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xcc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x76cb38 | 135 |
| expr_271 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xcc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x76cb38 | 136 |
| expr_273 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xcc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x76cb38 | 137 |
| expr_275 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xcc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76cb38 | 138 |
| expr_277 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xcc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x76cb38 | 139 |
| expr_279 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xcc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x76cb38 | 140 |
| expr_281 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xcc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x76cb38 | 141 |
| expr_283 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xcc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x76cb38 | 142 |
| expr_285 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xcc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x76cb38 | 143 |
| expr_287 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0xcc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x76cb38 | 144 |
| expr_289 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xcc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76cb38 | 145 |
| expr_291 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xcc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x76cb38 | 146 |
| expr_293 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xcc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x76cb38 | 147 |
| expr_295 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xcc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x76cb38 | 148 |
| expr_297 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xcc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x76cb38 | 149 |
| expr_299 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xcc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76cb38 | 150 |
| expr_301 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xcc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76cb3c | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x76cb3c | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x76cb4c | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c400, 2), (const, 0x6, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x76cb4c | 154 |
| expr_309 | ExprNode | None (ram, 0x76cb18, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x76cb58 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x76cb58 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 2) (unique, 0x10000368, 2), (unique, 0x1000036a, 2), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x76cb58 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x76cb58 | 158 |
| expr_317 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x76cb58 | 159 |
| expr_319 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76cb58 | 160 |
| expr_321 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x76cb58 | 161 |
| expr_323 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x76cb58 | 162 |
| expr_325 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x76cb58 | 163 |
| expr_327 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x76cb58 | 164 |
| expr_329 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x76cb58 | 165 |
| expr_331 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x76cb58 | 166 |
| expr_333 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76cb58 | 167 |
| expr_335 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x76cb58 | 168 |
| expr_337 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76cb58 | 169 |
| expr_339 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x76cb58 | 170 |
| expr_341 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x76cb58 | 171 |
| expr_343 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76cb58 | 172 |
| expr_345 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76cb58 | 173 |
| expr_347 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76cb58 | 174 |
| expr_349 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | — | — |
| stmt_350 | StmtNode | store | 0x76cb60 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76cb60 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x76cb60 | 177 |
| expr_355 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0xeb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x76cb60 | 178 |
| expr_357 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0xeb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76cb60 | 179 |
| expr_359 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0xeb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76cb60 | 180 |
| expr_361 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0xeb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76cb60 | 181 |
| expr_363 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0xeb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x76cb60 | 182 |
| expr_365 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0xeb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x76cb60 | 183 |
| expr_367 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0xeb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x76cb60 | 184 |
| expr_369 | ExprNode | (ram, 0xda02b8, 4) (ram, 0xda02b8, 4), (const, 0xeb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x76cb60 | 185 |
| expr_371 | ExprNode | (ram, 0xda02c0, 8) (ram, 0xda02c0, 8), (const, 0xeb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x76cb60 | 186 |
| expr_373 | ExprNode | (ram, 0xda02c8, 1) (ram, 0xda02c8, 1), (const, 0xeb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x76cb60 | 187 |
| expr_375 | ExprNode | (ram, 0xda02d8, 8) (ram, 0xda02d8, 8), (const, 0xeb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x76cb60 | 188 |
| expr_377 | ExprNode | (ram, 0xda0320, 8) (ram, 0xda0320, 8), (const, 0xeb, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x76cb60 | 189 |
| expr_379 | ExprNode | (ram, 0xda0368, 8) (ram, 0xda0368, 8), (const, 0xeb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x76cb60 | 190 |
| expr_381 | ExprNode | (ram, 0xda03b0, 8) (ram, 0xda03b0, 8), (const, 0xeb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x76cb60 | 191 |
| expr_383 | ExprNode | (ram, 0xda03f8, 8) (ram, 0xda03f8, 8), (const, 0xeb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x76cb60 | 192 |
| expr_385 | ExprNode | (ram, 0xda0440, 8) (ram, 0xda0440, 8), (const, 0xeb, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x76cb60 | 193 |
| expr_387 | ExprNode | (ram, 0xda0488, 8) (ram, 0xda0488, 8), (const, 0xeb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x76cb60 | 194 |
| expr_389 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xda0288, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76cb60 | 195 |
| expr_391 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000102, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x76cb60 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x76cb68 | 197 |
| expr_395 | ExprNode | None (ram, 0x76ca70, 1), (unique, 0x100002f2, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x76cb68 | 198 |
| expr_397 | ExprNode | (unique, 0x100002f2, 1) (unique, 0x1000009b, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x76cb68 | 199 |
| expr_399 | ExprNode | (unique, 0x100002f3, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc55... | — | — |
| stmt_400 | StmtNode | assignment | 0x76cb68 | 200 |
| expr_401 | ExprNode | (unique, 0x100002f7, 8) (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda029... | — | — |
| stmt_402 | StmtNode | assignment | 0x76cb68 | 201 |
| expr_403 | ExprNode | (unique, 0x100002ff, 4) (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (unique, 0x10... | — | — |
| stmt_404 | StmtNode | assignment | 0x76cb68 | 202 |
| expr_405 | ExprNode | (unique, 0x10000303, 4) (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a... | — | — |
| stmt_406 | StmtNode | assignment | 0x76cb68 | 203 |
| expr_407 | ExprNode | (unique, 0x10000307, 4) (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a... | — | — |
| stmt_408 | StmtNode | assignment | 0x76cb68 | 204 |
| expr_409 | ExprNode | (unique, 0x1000030b, 4) (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02a... | — | — |
| stmt_410 | StmtNode | assignment | 0x76cb68 | 205 |
| expr_411 | ExprNode | (unique, 0x1000030f, 4) (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b... | — | — |
| stmt_412 | StmtNode | assignment | 0x76cb68 | 206 |
| expr_413 | ExprNode | (unique, 0x10000313, 4) (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b... | — | — |
| stmt_414 | StmtNode | assignment | 0x76cb68 | 207 |
| expr_415 | ExprNode | (unique, 0x10000317, 4) (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b... | — | — |
| stmt_416 | StmtNode | assignment | 0x76cb68 | 208 |
| expr_417 | ExprNode | (unique, 0x1000031b, 8) (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c... | — | — |
| stmt_418 | StmtNode | assignment | 0x76cb68 | 209 |
| expr_419 | ExprNode | (unique, 0x10000323, 1) (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c... | — | — |
| stmt_420 | StmtNode | assignment | 0x76cb68 | 210 |
| expr_421 | ExprNode | (unique, 0x10000324, 8) (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d... | — | — |
| stmt_422 | StmtNode | assignment | 0x76cb68 | 211 |
| expr_423 | ExprNode | (unique, 0x1000032c, 8) (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda032... | — | — |
| stmt_424 | StmtNode | assignment | 0x76cb68 | 212 |
| expr_425 | ExprNode | (unique, 0x10000334, 8) (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda036... | — | — |
| stmt_426 | StmtNode | assignment | 0x76cb68 | 213 |
| expr_427 | ExprNode | (unique, 0x1000033c, 8) (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b... | — | — |
| stmt_428 | StmtNode | assignment | 0x76cb68 | 214 |
| expr_429 | ExprNode | (unique, 0x10000344, 8) (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f... | — | — |
| stmt_430 | StmtNode | assignment | 0x76cb68 | 215 |
| expr_431 | ExprNode | (unique, 0x1000034c, 8) (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda044... | — | — |
| stmt_432 | StmtNode | assignment | 0x76cb68 | 216 |
| expr_433 | ExprNode | (unique, 0x10000354, 8) (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda048... | — | — |
| stmt_434 | StmtNode | assignment | 0x76cb74 | 217 |
| expr_435 | ExprNode | (ram, 0xda0290, 8) (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x76cb78 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (ram, 0xda02d8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x76cb78 | 219 |
| expr_439 | ExprNode | None (ram, 0x76cc68, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x76cb78 | 220 |
| expr_441 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | call | 0x76cb8c | 221 |
| expr_443 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000c2, 8), (unique, 0x1000012a, 8), (c... | — | — |
| stmt_444 | StmtNode | assignment | 0x76cb8c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x127, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x76cb8c | 223 |
| expr_447 | ExprNode | (ram, 0xda0290, 8) (ram, 0xda0290, 8), (const, 0x127, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x76cb8c | 224 |
| expr_449 | ExprNode | (ram, 0xda02a0, 4) (ram, 0xda02a0, 4), (const, 0x127, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x76cb8c | 225 |
| expr_451 | ExprNode | (ram, 0xda02a4, 4) (ram, 0xda02a4, 4), (const, 0x127, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x76cb8c | 226 |
| expr_453 | ExprNode | (ram, 0xda02a8, 4) (ram, 0xda02a8, 4), (const, 0x127, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x76cb8c | 227 |
| expr_455 | ExprNode | (ram, 0xda02ac, 4) (ram, 0xda02ac, 4), (const, 0x127, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x76cb8c | 228 |
| expr_457 | ExprNode | (ram, 0xda02b0, 4) (ram, 0xda02b0, 4), (const, 0x127, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x76cb8c | 229 |
| expr_459 | ExprNode | (ram, 0xda02b4, 4) (ram, 0xda02b4, 4), (const, 0x127, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x76cb8c | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ca70 | (unique, 0x1000007f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007f, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x76ca70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100002f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100002f3, 4) | inferred |
| 2 | 0x76ca70 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (unique, 0x100002f7, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (unique, 0x100002f7, 8) | inferred |
| 3 | 0x76ca70 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (unique, 0x100002ff, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (unique, 0x100002ff, 4) | inferred |
| 4 | 0x76ca70 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (unique, 0x10000303, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (unique, 0x10000303, 4) | inferred |
| 5 | 0x76ca70 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (unique, 0x10000307, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (unique, 0x10000307, 4) | inferred |
| 6 | 0x76ca70 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (unique, 0x1000030b, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (unique, 0x1000030b, 4) | inferred |
| 7 | 0x76ca70 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (unique, 0x1000030f, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (unique, 0x1000030f, 4) | inferred |
| 8 | 0x76ca70 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (unique, 0x10000313, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (unique, 0x10000313, 4) | inferred |
| 9 | 0x76ca70 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (unique, 0x10000317, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (unique, 0x10000317, 4) | inferred |
| 10 | 0x76ca70 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (unique, 0x1000031b, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (unique, 0x1000031b, 8) | inferred |
| 11 | 0x76ca70 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (unique, 0x10000323, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (unique, 0x10000323, 1) | inferred |
| 12 | 0x76ca70 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (unique, 0x10000324, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (unique, 0x10000324, 8) | inferred |
| 13 | 0x76ca70 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (unique, 0x1000032c, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (unique, 0x1000032c, 8) | inferred |
| 14 | 0x76ca70 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (unique, 0x10000334, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (unique, 0x10000334, 8) | inferred |
| 15 | 0x76ca70 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (unique, 0x1000033c, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (unique, 0x1000033c, 8) | inferred |
| 16 | 0x76ca70 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (unique, 0x10000344, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (unique, 0x10000344, 8) | inferred |
| 17 | 0x76ca70 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (unique, 0x1000034c, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (unique, 0x1000034c, 8) | inferred |
| 18 | 0x76ca70 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (unique, 0x10000354, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (unique, 0x10000354, 8) | inferred |
| 19 | 0x76ca74 | (unique, 0x100000a0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a0, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x76ca78 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x76ca7c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x7cb00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x7cb00, 4) | inferred |
| 22 | 0x76ca7c | (unique, 0x10000062, 1) = phi((unique, 0x1000007f, 1), (unique, 0x1000006a, 1)) | (unique, 0x10000062, 1) | (unique, 0x1000007f, 1), (unique, 0x1000006a, 1) | inferred |
| 23 | 0x76ca7c | (register, 0x40a8, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x40a8, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 24 | 0x76ca7c | (unique, 0x1000009f, 1) = phi((unique, 0x100000a0, 1), (unique, 0x1000009c, 1)) | (unique, 0x1000009f, 1) | (unique, 0x100000a0, 1), (unique, 0x1000009c, 1) | inferred |
| 25 | 0x76ca80 | if ((unique, 0x10000062, 1)) goto (ram, 0x76caf0, 1) |  | (ram, 0x76caf0, 1), (unique, 0x10000062, 1) | inferred |
| 26 | 0x76ca84 | (register, 0x4048, 8) = int_sext((register, 0x40a8, 2)) | (register, 0x4048, 8) | (register, 0x40a8, 2) | inferred |
| 27 | 0x76ca8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x76ca8c | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 29 | 0x76ca8c | (unique, 0x100002a2, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100000d2, 8), (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 30 | 0x76ca8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 31 | 0x76ca90 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x76ca90 | if ((unique, 0x31600, 1)) goto (ram, 0x76caf0, 1) |  | (ram, 0x76caf0, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x76ca94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 34 | 0x76ca98 | (unique, 0x1000007e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000007e, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x76caa0 | branch((ram, 0x76cab4, 1)) |  | (ram, 0x76cab4, 1) | inferred |
| 36 | 0x76caa0 | (unique, 0x10000360, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x76caa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x76caa8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 39 | 0x76cab0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x76cab0 | (unique, 0x1000009e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000009e, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x76cab4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 42 | 0x76cab4 | (register, 0x4058, 8) = phi((unique, 0x10000360, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000360, 8), (register, 0x4058, 8), (register, 0x4058, ... | inferred |
| 43 | 0x76cab4 | (unique, 0x1000006a, 1) = phi((unique, 0x1000007e, 1), (unique, 0x10000079, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006a, 1) | (unique, 0x1000007e, 1), (unique, 0x10000079, 1), (register, 0x108,... | inferred |
| 44 | 0x76cab4 | (unique, 0x1000009c, 1) = phi((unique, 0x1000009f, 1), (unique, 0x1000009c, 1), (unique, 0x1000009c, 1), (unique, 0x1000009e, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000009f, 1), (unique, 0x1000009c, 1), (unique, 0x100000... | inferred |
| 45 | 0x76cab4 | (register, 0x4050, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2)) | (register, 0x4050, 2) | (unique, 0x4a500, 2), (unique, 0x4a700, 2), (unique, 0x4a700, 2), (... | inferred |
| 46 | 0x76cab8 | if ((unique, 0x10000095, 1)) goto (ram, 0x76cadc, 1) |  | (ram, 0x76cadc, 1), (unique, 0x10000095, 1) | inferred |
| 47 | 0x76cab8 | (unique, 0x10000095, 1) = bool_negate((unique, 0x1000006a, 1)) | (unique, 0x10000095, 1) | (unique, 0x1000006a, 1) | inferred |
| 48 | 0x76cabc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 49 | 0x76cac0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (register, 0x4050, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4050, 2) | inferred |
| 50 | 0x76cac4 | if ((register, 0x108, 1)) goto (ram, 0x76cadc, 1) |  | (ram, 0x76cadc, 1), (register, 0x108, 1) | inferred |
| 51 | 0x76cac8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 52 | 0x76cac8 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 53 | 0x76cacc | (unique, 0x10000079, 1) = copy((const, 0x0, 1)) | (unique, 0x10000079, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x76cad0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 55 | 0x76cad4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 56 | 0x76cad4 | if ((unique, 0x31300, 1)) goto (ram, 0x76cab4, 1) |  | (ram, 0x76cab4, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x76cae0 | if ((unique, 0x10000098, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000098, 1) | inferred |
| 58 | 0x76cae0 | (unique, 0x34700, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 59 | 0x76cae0 | (unique, 0x10000098, 1) = bool_negate((unique, 0x1000006a, 1)) | (unique, 0x10000098, 1) | (unique, 0x1000006a, 1) | inferred |
| 60 | 0x76cae0 | (unique, 0x34700, 2) = phi((register, 0x40a8, 2), (unique, 0x34700, 2)) | (unique, 0x34700, 2) | (register, 0x40a8, 2), (unique, 0x34700, 2) | inferred |
| 61 | 0x76cae4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x34700, 2)) | (unique, 0x7cb00, 4) | (unique, 0x34700, 2) | inferred |
| 62 | 0x76caec | (unique, 0x2400, 1) = int_sless((unique, 0x10000374, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000374, 4), (const, 0x8, 4) | inferred |
| 63 | 0x76caec | if ((unique, 0x2400, 1)) goto (ram, 0x76ca7c, 1) |  | (ram, 0x76ca7c, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x76caec | (unique, 0x10000374, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000374, 4) | (unique, 0x7cb00, 4) | inferred |
| 65 | 0x76caf0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x7cb00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x7cb00, 4) | inferred |
| 66 | 0x76caf0 | (unique, 0x10000063, 1) = phi((unique, 0x10000062, 1), (unique, 0x10000062, 1), (unique, 0x1000006a, 1)) | (unique, 0x10000063, 1) | (unique, 0x10000062, 1), (unique, 0x10000062, 1), (unique, 0x100000... | inferred |
| 67 | 0x76caf0 | (unique, 0x1000009b, 1) = phi((unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x1000009c, 1)) | (unique, 0x1000009b, 1) | (unique, 0x1000009f, 1), (unique, 0x1000009f, 1), (unique, 0x100000... | inferred |
| 68 | 0x76caf0 | (register, 0x40a8, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x40a8, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 69 | 0x76caf4 | if ((unique, 0x10000063, 1)) goto (ram, 0x76cca4, 1) |  | (ram, 0x76cca4, 1), (unique, 0x10000063, 1) | inferred |
| 70 | 0x76caf8 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xffff, 4) | inferred |
| 71 | 0x76cafc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 72 | 0x76cafc | if ((unique, 0x31500, 1)) goto (ram, 0x76cb70, 1) |  | (ram, 0x76cb70, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x76cb00 | (register, 0x4040, 8) = int_sext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 74 | 0x76cb10 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 75 | 0x76cb10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 76 | 0x76cb10 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xb2, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xb2, 4) | inferred |
| 77 | 0x76cb10 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xb2, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xb2, 4) | inferred |
| 78 | 0x76cb10 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xb2, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xb2, 4) | inferred |
| 79 | 0x76cb10 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xb2, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xb2, 4) | inferred |
| 80 | 0x76cb10 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xb2, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xb2, 4) | inferred |
| 81 | 0x76cb10 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xb2, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xb2, 4) | inferred |
| 82 | 0x76cb10 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xb2, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xb2, 4) | inferred |
| 83 | 0x76cb10 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xb2, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xb2, 4) | inferred |
| 84 | 0x76cb10 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xb2, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xb2, 4) | inferred |
| 85 | 0x76cb10 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xb2, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xb2, 4) | inferred |
| 86 | 0x76cb10 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xb2, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xb2, 4) | inferred |
| 87 | 0x76cb10 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xb2, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xb2, 4) | inferred |
| 88 | 0x76cb10 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xb2, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xb2, 4) | inferred |
| 89 | 0x76cb10 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xb2, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xb2, 4) | inferred |
| 90 | 0x76cb10 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xb2, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xb2, 4) | inferred |
| 91 | 0x76cb10 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xb2, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xb2, 4) | inferred |
| 92 | 0x76cb10 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xb2, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xb2, 4) | inferred |
| 93 | 0x76cb10 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 94 | 0x76cb10 | (unique, 0x100002b2, 8) = ptradd((unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100000e2, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 95 | 0x76cb10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8) | inferred |
| 96 | 0x76cb14 | (unique, 0x2800, 1) = int_sless((register, 0x40a8, 2), (const, 0x7, 2)) | (unique, 0x2800, 1) | (register, 0x40a8, 2), (const, 0x7, 2) | inferred |
| 97 | 0x76cb14 | if ((unique, 0x2800, 1)) goto (ram, 0x76cb54, 1) |  | (ram, 0x76cb54, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x76cb14 | (unique, 0x10000368, 2) = copy((register, 0x40a8, 2)) | (unique, 0x10000368, 2) | (register, 0x40a8, 2) | inferred |
| 99 | 0x76cb18 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 100 | 0x76cb18 | (unique, 0x7c400, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 101 | 0x76cb18 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 102 | 0x76cb18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 103 | 0x76cb18 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 104 | 0x76cb18 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 105 | 0x76cb18 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 106 | 0x76cb18 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 107 | 0x76cb18 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 108 | 0x76cb18 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 109 | 0x76cb18 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 110 | 0x76cb18 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 111 | 0x76cb18 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 112 | 0x76cb18 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 113 | 0x76cb18 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 114 | 0x76cb18 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 115 | 0x76cb18 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 116 | 0x76cb18 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 117 | 0x76cb18 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 118 | 0x76cb18 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 119 | 0x76cb18 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 120 | 0x76cb1c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 121 | 0x76cb24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x76cb24 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 123 | 0x76cb24 | (unique, 0x100002c2, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x23700, 8), (const, 0x48, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100000f2, 8), (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 124 | 0x76cb24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 125 | 0x76cb28 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 126 | 0x76cb28 | if ((unique, 0x31600, 1)) goto (ram, 0x76cb54, 1) |  | (ram, 0x76cb54, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x76cb28 | (unique, 0x1000036a, 2) = copy((unique, 0x7c400, 2)) | (unique, 0x1000036a, 2) | (unique, 0x7c400, 2) | inferred |
| 128 | 0x76cb2c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 129 | 0x76cb2c | (register, 0x4000, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (register, 0x4000, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 130 | 0x76cb30 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 131 | 0x76cb30 | (register, 0x4008, 8) = ptradd((unique, 0x100000ba, 8), (unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x100000ba, 8), (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 132 | 0x76cb38 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 133 | 0x76cb38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 134 | 0x76cb38 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xcc, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xcc, 4) | inferred |
| 135 | 0x76cb38 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xcc, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xcc, 4) | inferred |
| 136 | 0x76cb38 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xcc, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xcc, 4) | inferred |
| 137 | 0x76cb38 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xcc, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xcc, 4) | inferred |
| 138 | 0x76cb38 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xcc, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xcc, 4) | inferred |
| 139 | 0x76cb38 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xcc, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xcc, 4) | inferred |
| 140 | 0x76cb38 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xcc, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xcc, 4) | inferred |
| 141 | 0x76cb38 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xcc, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xcc, 4) | inferred |
| 142 | 0x76cb38 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xcc, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xcc, 4) | inferred |
| 143 | 0x76cb38 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xcc, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xcc, 4) | inferred |
| 144 | 0x76cb38 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xcc, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xcc, 4) | inferred |
| 145 | 0x76cb38 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xcc, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xcc, 4) | inferred |
| 146 | 0x76cb38 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xcc, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xcc, 4) | inferred |
| 147 | 0x76cb38 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xcc, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xcc, 4) | inferred |
| 148 | 0x76cb38 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xcc, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xcc, 4) | inferred |
| 149 | 0x76cb38 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xcc, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xcc, 4) | inferred |
| 150 | 0x76cb38 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xcc, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xcc, 4) | inferred |
| 151 | 0x76cb3c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 152 | 0x76cb3c | (unique, 0x22f00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x22f00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x76cb4c | (unique, 0x2400, 1) = int_sless((unique, 0x7c400, 2), (const, 0x6, 2)) | (unique, 0x2400, 1) | (unique, 0x7c400, 2), (const, 0x6, 2) | inferred |
| 154 | 0x76cb4c | if ((unique, 0x2400, 1)) goto (ram, 0x76cb18, 1) |  | (ram, 0x76cb18, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x76cb58 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 156 | 0x76cb58 | (register, 0x4040, 2) = phi((unique, 0x10000368, 2), (unique, 0x1000036a, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (unique, 0x10000368, 2), (unique, 0x1000036a, 2), (unique, 0x22f00, 2) | inferred |
| 157 | 0x76cb58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 158 | 0x76cb58 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8) | inferred |
| 159 | 0x76cb58 | (ram, 0xda02a0, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (ram, 0xda02a0, 4) | inferred |
| 160 | 0x76cb58 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4) | inferred |
| 161 | 0x76cb58 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4) | inferred |
| 162 | 0x76cb58 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4) | inferred |
| 163 | 0x76cb58 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4) | inferred |
| 164 | 0x76cb58 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4) | inferred |
| 165 | 0x76cb58 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4) | inferred |
| 166 | 0x76cb58 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8) | inferred |
| 167 | 0x76cb58 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1) | inferred |
| 168 | 0x76cb58 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8) | inferred |
| 169 | 0x76cb58 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8) | inferred |
| 170 | 0x76cb58 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8) | inferred |
| 171 | 0x76cb58 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8) | inferred |
| 172 | 0x76cb58 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8) | inferred |
| 173 | 0x76cb58 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8) | inferred |
| 174 | 0x76cb58 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8) | inferred |
| 175 | 0x76cb60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 176 | 0x76cb60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 177 | 0x76cb60 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0xeb, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0xeb, 4) | inferred |
| 178 | 0x76cb60 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0xeb, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0xeb, 4) | inferred |
| 179 | 0x76cb60 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0xeb, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0xeb, 4) | inferred |
| 180 | 0x76cb60 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0xeb, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0xeb, 4) | inferred |
| 181 | 0x76cb60 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0xeb, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0xeb, 4) | inferred |
| 182 | 0x76cb60 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0xeb, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0xeb, 4) | inferred |
| 183 | 0x76cb60 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0xeb, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0xeb, 4) | inferred |
| 184 | 0x76cb60 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0xeb, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0xeb, 4) | inferred |
| 185 | 0x76cb60 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0xeb, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0xeb, 4) | inferred |
| 186 | 0x76cb60 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0xeb, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0xeb, 4) | inferred |
| 187 | 0x76cb60 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0xeb, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0xeb, 4) | inferred |
| 188 | 0x76cb60 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0xeb, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0xeb, 4) | inferred |
| 189 | 0x76cb60 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0xeb, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0xeb, 4) | inferred |
| 190 | 0x76cb60 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0xeb, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0xeb, 4) | inferred |
| 191 | 0x76cb60 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0xeb, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0xeb, 4) | inferred |
| 192 | 0x76cb60 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0xeb, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0xeb, 4) | inferred |
| 193 | 0x76cb60 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0xeb, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0xeb, 4) | inferred |
| 194 | 0x76cb60 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 195 | 0x76cb60 | (unique, 0x100002d2, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 196 | 0x76cb60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 197 | 0x76cb68 | if ((unique, 0x100002f2, 1)) goto (ram, 0x76ca70, 1) |  | (ram, 0x76ca70, 1), (unique, 0x100002f2, 1) | inferred |
| 198 | 0x76cb68 | (unique, 0x100002f2, 1) = bool_negate((unique, 0x1000009b, 1)) | (unique, 0x100002f2, 1) | (unique, 0x1000009b, 1) | inferred |
| 199 | 0x76cb68 | (unique, 0x100002f3, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002f3, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 200 | 0x76cb68 | (unique, 0x100002f7, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (unique, 0x100002f7, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0... | inferred |
| 201 | 0x76cb68 | (unique, 0x100002ff, 4) = phi((ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (unique, 0x1000036c, 4), (unique, 0x1000036c, 4), (ram, 0xda02a0, 4)) | (unique, 0x100002ff, 4) | (ram, 0xda02a0, 4), (ram, 0xda02a0, 4), (unique, 0x1000036c, 4), (u... | inferred |
| 202 | 0x76cb68 | (unique, 0x10000303, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (unique, 0x10000303, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0... | inferred |
| 203 | 0x76cb68 | (unique, 0x10000307, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (unique, 0x10000307, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0... | inferred |
| 204 | 0x76cb68 | (unique, 0x1000030b, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (unique, 0x1000030b, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0... | inferred |
| 205 | 0x76cb68 | (unique, 0x1000030f, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (unique, 0x1000030f, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0... | inferred |
| 206 | 0x76cb68 | (unique, 0x10000313, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (unique, 0x10000313, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0... | inferred |
| 207 | 0x76cb68 | (unique, 0x10000317, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (unique, 0x10000317, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0... | inferred |
| 208 | 0x76cb68 | (unique, 0x1000031b, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (unique, 0x1000031b, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0... | inferred |
| 209 | 0x76cb68 | (unique, 0x10000323, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (unique, 0x10000323, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0... | inferred |
| 210 | 0x76cb68 | (unique, 0x10000324, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (unique, 0x10000324, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0... | inferred |
| 211 | 0x76cb68 | (unique, 0x1000032c, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (unique, 0x1000032c, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0... | inferred |
| 212 | 0x76cb68 | (unique, 0x10000334, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (unique, 0x10000334, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0... | inferred |
| 213 | 0x76cb68 | (unique, 0x1000033c, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (unique, 0x1000033c, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0... | inferred |
| 214 | 0x76cb68 | (unique, 0x10000344, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (unique, 0x10000344, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0... | inferred |
| 215 | 0x76cb68 | (unique, 0x1000034c, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (unique, 0x1000034c, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0... | inferred |
| 216 | 0x76cb68 | (unique, 0x10000354, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (unique, 0x10000354, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0... | inferred |
| 217 | 0x76cb74 | (ram, 0xda0290, 8) = copy((const, 0x0, 8)) | (ram, 0xda0290, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x76cb78 | (unique, 0x31600, 1) = int_notequal((ram, 0xda02d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda02d8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x76cb78 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc68, 1) |  | (ram, 0x76cc68, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x76cb78 | (unique, 0x100000aa, 8) = copy((const, 0x0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8) | inferred |
| 221 | 0x76cb8c | (ram, 0x31bd80, 8)((unique, 0x100000c2, 8), (unique, 0x1000012a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000c2, 8), (unique, 0x1000012a, 8... | inferred |
| 222 | 0x76cb8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 223 | 0x76cb8c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x127, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x127, 4) | inferred |
| 224 | 0x76cb8c | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x127, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x127, 4) | inferred |
| 225 | 0x76cb8c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x127, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x127, 4) | inferred |
| 226 | 0x76cb8c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x127, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x127, 4) | inferred |
| 227 | 0x76cb8c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x127, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x127, 4) | inferred |
| 228 | 0x76cb8c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x127, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x127, 4) | inferred |
| 229 | 0x76cb8c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x127, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x127, 4) | inferred |
| 230 | 0x76cb8c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x127, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x127, 4) | inferred |
| 231 | 0x76cb8c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x127, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x127, 4) | inferred |
| 232 | 0x76cb8c | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x127, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x127, 4) | inferred |
| 233 | 0x76cb8c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x127, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x127, 4) | inferred |
| 234 | 0x76cb8c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x127, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x127, 4) | inferred |
| 235 | 0x76cb8c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x127, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x127, 4) | inferred |
| 236 | 0x76cb8c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x127, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x127, 4) | inferred |
| 237 | 0x76cb8c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x127, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x127, 4) | inferred |
| 238 | 0x76cb8c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x127, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x127, 4) | inferred |
| 239 | 0x76cb8c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x127, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x127, 4) | inferred |
| 240 | 0x76cb8c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 241 | 0x76cb8c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 242 | 0x76cb8c | (unique, 0x1000012a, 8) = ptradd((unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 243 | 0x76cb94 | (unique, 0x31600, 1) = int_equal((ram, 0xda0320, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0320, 8), (const, 0x0, 8) | inferred |
| 244 | 0x76cb94 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc3c, 1) |  | (ram, 0x76cc3c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x76cba8 | (ram, 0x31bd80, 8)((unique, 0x1000013a, 8), (unique, 0x1000015a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000013a, 8), (unique, 0x1000015a, 8... | inferred |
| 246 | 0x76cba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 247 | 0x76cba8 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x137, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x137, 4) | inferred |
| 248 | 0x76cba8 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x137, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x137, 4) | inferred |
| 249 | 0x76cba8 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x137, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x137, 4) | inferred |
| 250 | 0x76cba8 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x137, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x137, 4) | inferred |
| 251 | 0x76cba8 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x137, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x137, 4) | inferred |
| 252 | 0x76cba8 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x137, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x137, 4) | inferred |
| 253 | 0x76cba8 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x137, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x137, 4) | inferred |
| 254 | 0x76cba8 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x137, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x137, 4) | inferred |
| 255 | 0x76cba8 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x137, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x137, 4) | inferred |
| 256 | 0x76cba8 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x137, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x137, 4) | inferred |
| 257 | 0x76cba8 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x137, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x137, 4) | inferred |
| 258 | 0x76cba8 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x137, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x137, 4) | inferred |
| 259 | 0x76cba8 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x137, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x137, 4) | inferred |
| 260 | 0x76cba8 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x137, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x137, 4) | inferred |
| 261 | 0x76cba8 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x137, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x137, 4) | inferred |
| 262 | 0x76cba8 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x137, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x137, 4) | inferred |
| 263 | 0x76cba8 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x137, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x137, 4) | inferred |
| 264 | 0x76cba8 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 265 | 0x76cba8 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 266 | 0x76cba8 | (unique, 0x1000013a, 8) = ptradd((unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 267 | 0x76cba8 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 268 | 0x76cbb0 | (unique, 0x31600, 1) = int_equal((ram, 0xda0368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0368, 8), (const, 0x0, 8) | inferred |
| 269 | 0x76cbb0 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc44, 1) |  | (ram, 0x76cc44, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x76cbc4 | (ram, 0x31bd80, 8)((unique, 0x1000014a, 8), (unique, 0x1000017a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000014a, 8), (unique, 0x1000017a, 8... | inferred |
| 271 | 0x76cbc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x147, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x147, 4) | inferred |
| 272 | 0x76cbc4 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x147, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x147, 4) | inferred |
| 273 | 0x76cbc4 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x147, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x147, 4) | inferred |
| 274 | 0x76cbc4 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x147, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x147, 4) | inferred |
| 275 | 0x76cbc4 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x147, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x147, 4) | inferred |
| 276 | 0x76cbc4 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x147, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x147, 4) | inferred |
| 277 | 0x76cbc4 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x147, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x147, 4) | inferred |
| 278 | 0x76cbc4 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x147, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x147, 4) | inferred |
| 279 | 0x76cbc4 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x147, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x147, 4) | inferred |
| 280 | 0x76cbc4 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x147, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x147, 4) | inferred |
| 281 | 0x76cbc4 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x147, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x147, 4) | inferred |
| 282 | 0x76cbc4 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x147, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x147, 4) | inferred |
| 283 | 0x76cbc4 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x147, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x147, 4) | inferred |
| 284 | 0x76cbc4 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x147, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x147, 4) | inferred |
| 285 | 0x76cbc4 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x147, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x147, 4) | inferred |
| 286 | 0x76cbc4 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x147, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x147, 4) | inferred |
| 287 | 0x76cbc4 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x147, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x147, 4) | inferred |
| 288 | 0x76cbc4 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x147, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x147, 4) | inferred |
| 289 | 0x76cbc4 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 290 | 0x76cbc4 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 291 | 0x76cbc4 | (unique, 0x1000014a, 8) = ptradd((unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 292 | 0x76cbc4 | (unique, 0x1000017a, 8) = ptradd((unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 293 | 0x76cbcc | (unique, 0x31600, 1) = int_equal((ram, 0xda03b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03b0, 8), (const, 0x0, 8) | inferred |
| 294 | 0x76cbcc | if ((unique, 0x31600, 1)) goto (ram, 0x76cc4c, 1) |  | (ram, 0x76cc4c, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x76cbe0 | (ram, 0x31bd80, 8)((unique, 0x1000016a, 8), (unique, 0x1000019a, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000016a, 8), (unique, 0x1000019a, 8... | inferred |
| 296 | 0x76cbe0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 297 | 0x76cbe0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x157, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x157, 4) | inferred |
| 298 | 0x76cbe0 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x157, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x157, 4) | inferred |
| 299 | 0x76cbe0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x157, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x157, 4) | inferred |
| 300 | 0x76cbe0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x157, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x157, 4) | inferred |
| 301 | 0x76cbe0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x157, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x157, 4) | inferred |
| 302 | 0x76cbe0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x157, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x157, 4) | inferred |
| 303 | 0x76cbe0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x157, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x157, 4) | inferred |
| 304 | 0x76cbe0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x157, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x157, 4) | inferred |
| 305 | 0x76cbe0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x157, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x157, 4) | inferred |
| 306 | 0x76cbe0 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x157, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x157, 4) | inferred |
| 307 | 0x76cbe0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x157, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x157, 4) | inferred |
| 308 | 0x76cbe0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x157, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x157, 4) | inferred |
| 309 | 0x76cbe0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x157, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x157, 4) | inferred |
| 310 | 0x76cbe0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x157, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x157, 4) | inferred |
| 311 | 0x76cbe0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x157, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x157, 4) | inferred |
| 312 | 0x76cbe0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x157, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x157, 4) | inferred |
| 313 | 0x76cbe0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x157, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x157, 4) | inferred |
| 314 | 0x76cbe0 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 315 | 0x76cbe0 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 316 | 0x76cbe0 | (unique, 0x1000016a, 8) = ptradd((unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x48, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x3, 8), (const, 0x48, 8) | inferred |
| 317 | 0x76cbe0 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000192, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 318 | 0x76cbe8 | (unique, 0x31600, 1) = int_equal((ram, 0xda03f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda03f8, 8), (const, 0x0, 8) | inferred |
| 319 | 0x76cbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc54, 1) |  | (ram, 0x76cc54, 1), (unique, 0x31600, 1) | inferred |
| 320 | 0x76cbfc | (ram, 0x31bd80, 8)((unique, 0x1000018a, 8), (unique, 0x100001ba, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000018a, 8), (unique, 0x100001ba, 8... | inferred |
| 321 | 0x76cbfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 322 | 0x76cbfc | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x167, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x167, 4) | inferred |
| 323 | 0x76cbfc | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x167, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x167, 4) | inferred |
| 324 | 0x76cbfc | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x167, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x167, 4) | inferred |
| 325 | 0x76cbfc | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x167, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x167, 4) | inferred |
| 326 | 0x76cbfc | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x167, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x167, 4) | inferred |
| 327 | 0x76cbfc | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x167, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x167, 4) | inferred |
| 328 | 0x76cbfc | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x167, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x167, 4) | inferred |
| 329 | 0x76cbfc | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x167, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x167, 4) | inferred |
| 330 | 0x76cbfc | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x167, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x167, 4) | inferred |
| 331 | 0x76cbfc | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x167, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x167, 4) | inferred |
| 332 | 0x76cbfc | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x167, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x167, 4) | inferred |
| 333 | 0x76cbfc | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x167, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x167, 4) | inferred |
| 334 | 0x76cbfc | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x167, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x167, 4) | inferred |
| 335 | 0x76cbfc | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x167, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x167, 4) | inferred |
| 336 | 0x76cbfc | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x167, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x167, 4) | inferred |
| 337 | 0x76cbfc | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x167, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x167, 4) | inferred |
| 338 | 0x76cbfc | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x167, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x167, 4) | inferred |
| 339 | 0x76cbfc | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 340 | 0x76cbfc | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 341 | 0x76cbfc | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000182, 8), (const, 0x4, 8), (const, 0x48, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8), (const, 0x48, 8) | inferred |
| 342 | 0x76cbfc | (unique, 0x100001ba, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 343 | 0x76cc04 | (unique, 0x31600, 1) = int_equal((ram, 0xda0440, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0440, 8), (const, 0x0, 8) | inferred |
| 344 | 0x76cc04 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc5c, 1) |  | (ram, 0x76cc5c, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x76cc18 | (ram, 0x31bd80, 8)((unique, 0x100001aa, 8), (unique, 0x100001da, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001aa, 8), (unique, 0x100001da, 8... | inferred |
| 346 | 0x76cc18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 347 | 0x76cc18 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x177, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x177, 4) | inferred |
| 348 | 0x76cc18 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x177, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x177, 4) | inferred |
| 349 | 0x76cc18 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x177, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x177, 4) | inferred |
| 350 | 0x76cc18 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x177, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x177, 4) | inferred |
| 351 | 0x76cc18 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x177, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x177, 4) | inferred |
| 352 | 0x76cc18 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x177, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x177, 4) | inferred |
| 353 | 0x76cc18 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x177, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x177, 4) | inferred |
| 354 | 0x76cc18 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x177, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x177, 4) | inferred |
| 355 | 0x76cc18 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x177, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x177, 4) | inferred |
| 356 | 0x76cc18 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x177, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x177, 4) | inferred |
| 357 | 0x76cc18 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x177, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x177, 4) | inferred |
| 358 | 0x76cc18 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x177, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x177, 4) | inferred |
| 359 | 0x76cc18 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x177, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x177, 4) | inferred |
| 360 | 0x76cc18 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x177, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x177, 4) | inferred |
| 361 | 0x76cc18 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x177, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x177, 4) | inferred |
| 362 | 0x76cc18 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x177, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x177, 4) | inferred |
| 363 | 0x76cc18 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x177, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x177, 4) | inferred |
| 364 | 0x76cc18 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 365 | 0x76cc18 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 366 | 0x76cc18 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x48, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x5, 8), (const, 0x48, 8) | inferred |
| 367 | 0x76cc18 | (unique, 0x100001da, 8) = ptradd((unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 368 | 0x76cc20 | (unique, 0x31600, 1) = int_equal((ram, 0xda0488, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0488, 8), (const, 0x0, 8) | inferred |
| 369 | 0x76cc20 | if ((unique, 0x31600, 1)) goto (ram, 0x76cc64, 1) |  | (ram, 0x76cc64, 1), (unique, 0x31600, 1) | inferred |
| 370 | 0x76cc30 | (ram, 0x31bd80, 8)((unique, 0x100001ca, 8), (unique, 0x100001ea, 8), (const, 0x48, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100001ca, 8), (unique, 0x100001ea, 8... | inferred |
| 371 | 0x76cc30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 372 | 0x76cc30 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x186, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x186, 4) | inferred |
| 373 | 0x76cc30 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x186, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x186, 4) | inferred |
| 374 | 0x76cc30 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x186, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x186, 4) | inferred |
| 375 | 0x76cc30 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x186, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x186, 4) | inferred |
| 376 | 0x76cc30 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x186, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x186, 4) | inferred |
| 377 | 0x76cc30 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x186, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x186, 4) | inferred |
| 378 | 0x76cc30 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x186, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x186, 4) | inferred |
| 379 | 0x76cc30 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x186, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x186, 4) | inferred |
| 380 | 0x76cc30 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x186, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x186, 4) | inferred |
| 381 | 0x76cc30 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x186, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x186, 4) | inferred |
| 382 | 0x76cc30 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x186, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x186, 4) | inferred |
| 383 | 0x76cc30 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x186, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x186, 4) | inferred |
| 384 | 0x76cc30 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x186, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x186, 4) | inferred |
| 385 | 0x76cc30 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x186, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x186, 4) | inferred |
| 386 | 0x76cc30 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x186, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x186, 4) | inferred |
| 387 | 0x76cc30 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x186, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x186, 4) | inferred |
| 388 | 0x76cc30 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x186, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x186, 4) | inferred |
| 389 | 0x76cc30 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 390 | 0x76cc30 | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 391 | 0x76cc30 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x6, 8), (const, 0x48, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x6, 8), (const, 0x48, 8) | inferred |
| 392 | 0x76cc30 | (unique, 0x100001ea, 8) = ptradd((unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x48, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x7, 8), (const, 0x48, 8) | inferred |
| 393 | 0x76cc34 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 394 | 0x76cc38 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 395 | 0x76cc3c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 396 | 0x76cc40 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 397 | 0x76cc44 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 398 | 0x76cc48 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 399 | 0x76cc4c | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 400 | 0x76cc50 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 401 | 0x76cc54 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 402 | 0x76cc58 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 403 | 0x76cc5c | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 404 | 0x76cc60 | branch((ram, 0x76cc68, 1)) |  | (ram, 0x76cc68, 1) | inferred |
| 405 | 0x76cc64 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 406 | 0x76cc68 | (register, 0x4040, 8) = phi((unique, 0x100000aa, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100000aa, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 407 | 0x76cc68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 408 | 0x76cc68 | (ram, 0xda0290, 8) = phi((ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0... | inferred |
| 409 | 0x76cc68 | (ram, 0xda02a4, 4) = phi((ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0xda02a4, 4), (ram, 0... | inferred |
| 410 | 0x76cc68 | (ram, 0xda02a8, 4) = phi((ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0xda02a8, 4), (ram, 0... | inferred |
| 411 | 0x76cc68 | (ram, 0xda02ac, 4) = phi((ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0xda02ac, 4), (ram, 0... | inferred |
| 412 | 0x76cc68 | (ram, 0xda02b0, 4) = phi((ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0xda02b0, 4), (ram, 0... | inferred |
| 413 | 0x76cc68 | (ram, 0xda02b4, 4) = phi((ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0xda02b4, 4), (ram, 0... | inferred |
| 414 | 0x76cc68 | (ram, 0xda02b8, 4) = phi((ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0xda02b8, 4), (ram, 0... | inferred |
| 415 | 0x76cc68 | (ram, 0xda02c0, 8) = phi((ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0xda02c0, 8), (ram, 0... | inferred |
| 416 | 0x76cc68 | (ram, 0xda02c8, 1) = phi((ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0xda02c8, 1), (ram, 0... | inferred |
| 417 | 0x76cc68 | (ram, 0xda02d8, 8) = phi((ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0xda02d8, 8), (ram, 0... | inferred |
| 418 | 0x76cc68 | (ram, 0xda0320, 8) = phi((ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0xda0320, 8), (ram, 0... | inferred |
| 419 | 0x76cc68 | (ram, 0xda0368, 8) = phi((ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0xda0368, 8), (ram, 0... | inferred |
| 420 | 0x76cc68 | (ram, 0xda03b0, 8) = phi((ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0xda03b0, 8), (ram, 0... | inferred |
| 421 | 0x76cc68 | (ram, 0xda03f8, 8) = phi((ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0xda03f8, 8), (ram, 0... | inferred |
| 422 | 0x76cc68 | (ram, 0xda0440, 8) = phi((ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0xda0440, 8), (ram, 0... | inferred |
| 423 | 0x76cc68 | (ram, 0xda0488, 8) = phi((ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0xda0488, 8), (ram, 0... | inferred |
| 424 | 0x76cc6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 425 | 0x76cc6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 426 | 0x76cc6c | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x18f, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x18f, 4) | inferred |
| 427 | 0x76cc6c | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x18f, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x18f, 4) | inferred |
| 428 | 0x76cc6c | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x18f, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x18f, 4) | inferred |
| 429 | 0x76cc6c | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x18f, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x18f, 4) | inferred |
| 430 | 0x76cc6c | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x18f, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x18f, 4) | inferred |
| 431 | 0x76cc6c | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x18f, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x18f, 4) | inferred |
| 432 | 0x76cc6c | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x18f, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x18f, 4) | inferred |
| 433 | 0x76cc6c | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x18f, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x18f, 4) | inferred |
| 434 | 0x76cc6c | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x18f, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x18f, 4) | inferred |
| 435 | 0x76cc6c | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x18f, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x18f, 4) | inferred |
| 436 | 0x76cc6c | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x18f, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x18f, 4) | inferred |
| 437 | 0x76cc6c | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x18f, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x18f, 4) | inferred |
| 438 | 0x76cc6c | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x18f, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x18f, 4) | inferred |
| 439 | 0x76cc6c | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x18f, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x18f, 4) | inferred |
| 440 | 0x76cc6c | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x18f, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x18f, 4) | inferred |
| 441 | 0x76cc6c | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x18f, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x18f, 4) | inferred |
| 442 | 0x76cc6c | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 443 | 0x76cc6c | (unique, 0x100002e2, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000112, 8), (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 444 | 0x76cc6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e2, 8), (const, 0x8, 8) | inferred |
| 445 | 0x76cc78 | (ram, 0xda02a0, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xda02a0, 4) | (ram, 0xcdc558, 4) | inferred |
| 446 | 0x76cc7c | (unique, 0x31600, 1) = int_notequal((ram, 0xda0290, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda0290, 8), (const, 0x0, 8) | inferred |
| 447 | 0x76cc7c | if ((unique, 0x31600, 1)) goto (ram, 0x76cca4, 1) |  | (ram, 0x76cca4, 1), (unique, 0x31600, 1) | inferred |
| 448 | 0x76cc7c | (unique, 0x1000036c, 4) = copy((ram, 0xda02a0, 4)) | (unique, 0x1000036c, 4) | (ram, 0xda02a0, 4) | inferred |
| 449 | 0x76cc84 | (unique, 0x31500, 1) = int_notequal((ram, 0xda02c8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xda02c8, 1), (const, 0x0, 1) | inferred |
| 450 | 0x76cc84 | if ((unique, 0x31500, 1)) goto (ram, 0x76cca4, 1) |  | (ram, 0x76cca4, 1), (unique, 0x31500, 1) | inferred |
| 451 | 0x76cca0 | (ram, 0x76b4e4, 8)((unique, 0x10000378, 8), (ram, 0xda0290, 8), (ram, 0xda02a4, 4), (ram, 0xda02a8, 4), (ram, 0xda02ac, 4), (ram, 0xda02b0, 4), (ram, 0xda02b4, 4), (ram, 0xda02b8, 4), (ram, 0xda02c0, 8)) |  | (ram, 0x76b4e4, 8), (unique, 0x10000378, 8), (ram, 0xda0290, 8), (r... | inferred |
| 452 | 0x76cca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 453 | 0x76cca0 | (ram, 0xda0290, 8) = indirect((ram, 0xda0290, 8), (const, 0x1bc, 4)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8), (const, 0x1bc, 4) | inferred |
| 454 | 0x76cca0 | (ram, 0xda02a0, 4) = indirect((ram, 0xda02a0, 4), (const, 0x1bc, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4), (const, 0x1bc, 4) | inferred |
| 455 | 0x76cca0 | (ram, 0xda02a4, 4) = indirect((ram, 0xda02a4, 4), (const, 0x1bc, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4), (const, 0x1bc, 4) | inferred |
| 456 | 0x76cca0 | (ram, 0xda02a8, 4) = indirect((ram, 0xda02a8, 4), (const, 0x1bc, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4), (const, 0x1bc, 4) | inferred |
| 457 | 0x76cca0 | (ram, 0xda02ac, 4) = indirect((ram, 0xda02ac, 4), (const, 0x1bc, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4), (const, 0x1bc, 4) | inferred |
| 458 | 0x76cca0 | (ram, 0xda02b0, 4) = indirect((ram, 0xda02b0, 4), (const, 0x1bc, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4), (const, 0x1bc, 4) | inferred |
| 459 | 0x76cca0 | (ram, 0xda02b4, 4) = indirect((ram, 0xda02b4, 4), (const, 0x1bc, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4), (const, 0x1bc, 4) | inferred |
| 460 | 0x76cca0 | (ram, 0xda02b8, 4) = indirect((ram, 0xda02b8, 4), (const, 0x1bc, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4), (const, 0x1bc, 4) | inferred |
| 461 | 0x76cca0 | (ram, 0xda02c0, 8) = indirect((ram, 0xda02c0, 8), (const, 0x1bc, 4)) | (ram, 0xda02c0, 8) | (ram, 0xda02c0, 8), (const, 0x1bc, 4) | inferred |
| 462 | 0x76cca0 | (ram, 0xda02c8, 1) = indirect((ram, 0xda02c8, 1), (const, 0x1bc, 4)) | (ram, 0xda02c8, 1) | (ram, 0xda02c8, 1), (const, 0x1bc, 4) | inferred |
| 463 | 0x76cca0 | (ram, 0xda02d8, 8) = indirect((ram, 0xda02d8, 8), (const, 0x1bc, 4)) | (ram, 0xda02d8, 8) | (ram, 0xda02d8, 8), (const, 0x1bc, 4) | inferred |
| 464 | 0x76cca0 | (ram, 0xda0320, 8) = indirect((ram, 0xda0320, 8), (const, 0x1bc, 4)) | (ram, 0xda0320, 8) | (ram, 0xda0320, 8), (const, 0x1bc, 4) | inferred |
| 465 | 0x76cca0 | (ram, 0xda0368, 8) = indirect((ram, 0xda0368, 8), (const, 0x1bc, 4)) | (ram, 0xda0368, 8) | (ram, 0xda0368, 8), (const, 0x1bc, 4) | inferred |
| 466 | 0x76cca0 | (ram, 0xda03b0, 8) = indirect((ram, 0xda03b0, 8), (const, 0x1bc, 4)) | (ram, 0xda03b0, 8) | (ram, 0xda03b0, 8), (const, 0x1bc, 4) | inferred |
| 467 | 0x76cca0 | (ram, 0xda03f8, 8) = indirect((ram, 0xda03f8, 8), (const, 0x1bc, 4)) | (ram, 0xda03f8, 8) | (ram, 0xda03f8, 8), (const, 0x1bc, 4) | inferred |
| 468 | 0x76cca0 | (ram, 0xda0440, 8) = indirect((ram, 0xda0440, 8), (const, 0x1bc, 4)) | (ram, 0xda0440, 8) | (ram, 0xda0440, 8), (const, 0x1bc, 4) | inferred |
| 469 | 0x76cca0 | (ram, 0xda0488, 8) = indirect((ram, 0xda0488, 8), (const, 0x1bc, 4)) | (ram, 0xda0488, 8) | (ram, 0xda0488, 8), (const, 0x1bc, 4) | inferred |
| 470 | 0x76cca0 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xda0288, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xda0288, 8) | inferred |
| 471 | 0x76cca0 | (unique, 0x10000378, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x100000ca, 8), (const, 0x0, 4) | inferred |
| 472 | 0x76ccac | (ram, 0xcdc558, 4) = copy((unique, 0x100002f3, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002f3, 4) | inferred |
| 473 | 0x76ccac | (ram, 0xda0290, 8) = copy((unique, 0x100002f7, 8)) | (ram, 0xda0290, 8) | (unique, 0x100002f7, 8) | inferred |
| 474 | 0x76ccac | (ram, 0xda02a0, 4) = copy((unique, 0x100002ff, 4)) | (ram, 0xda02a0, 4) | (unique, 0x100002ff, 4) | inferred |
| 475 | 0x76ccac | (ram, 0xda02a4, 4) = copy((unique, 0x10000303, 4)) | (ram, 0xda02a4, 4) | (unique, 0x10000303, 4) | inferred |
| 476 | 0x76ccac | (ram, 0xda02a8, 4) = copy((unique, 0x10000307, 4)) | (ram, 0xda02a8, 4) | (unique, 0x10000307, 4) | inferred |
| 477 | 0x76ccac | (ram, 0xda02ac, 4) = copy((unique, 0x1000030b, 4)) | (ram, 0xda02ac, 4) | (unique, 0x1000030b, 4) | inferred |
| 478 | 0x76ccac | (ram, 0xda02b0, 4) = copy((unique, 0x1000030f, 4)) | (ram, 0xda02b0, 4) | (unique, 0x1000030f, 4) | inferred |
| 479 | 0x76ccac | (ram, 0xda02b4, 4) = copy((unique, 0x10000313, 4)) | (ram, 0xda02b4, 4) | (unique, 0x10000313, 4) | inferred |
| 480 | 0x76ccac | (ram, 0xda02b8, 4) = copy((unique, 0x10000317, 4)) | (ram, 0xda02b8, 4) | (unique, 0x10000317, 4) | inferred |
| 481 | 0x76ccac | (ram, 0xda02c0, 8) = copy((unique, 0x1000031b, 8)) | (ram, 0xda02c0, 8) | (unique, 0x1000031b, 8) | inferred |
| 482 | 0x76ccac | (ram, 0xda02c8, 1) = copy((unique, 0x10000323, 1)) | (ram, 0xda02c8, 1) | (unique, 0x10000323, 1) | inferred |
| 483 | 0x76ccac | (ram, 0xda02d8, 8) = copy((unique, 0x10000324, 8)) | (ram, 0xda02d8, 8) | (unique, 0x10000324, 8) | inferred |
| 484 | 0x76ccac | (ram, 0xda0320, 8) = copy((unique, 0x1000032c, 8)) | (ram, 0xda0320, 8) | (unique, 0x1000032c, 8) | inferred |
| 485 | 0x76ccac | (ram, 0xda0368, 8) = copy((unique, 0x10000334, 8)) | (ram, 0xda0368, 8) | (unique, 0x10000334, 8) | inferred |
| 486 | 0x76ccac | (ram, 0xda03b0, 8) = copy((unique, 0x1000033c, 8)) | (ram, 0xda03b0, 8) | (unique, 0x1000033c, 8) | inferred |
| 487 | 0x76ccac | (ram, 0xda03f8, 8) = copy((unique, 0x10000344, 8)) | (ram, 0xda03f8, 8) | (unique, 0x10000344, 8) | inferred |
| 488 | 0x76ccac | (ram, 0xda0440, 8) = copy((unique, 0x1000034c, 8)) | (ram, 0xda0440, 8) | (unique, 0x1000034c, 8) | inferred |
| 489 | 0x76ccac | (ram, 0xda0488, 8) = copy((unique, 0x10000354, 8)) | (ram, 0xda0488, 8) | (unique, 0x10000354, 8) | inferred |
| 490 | 0x76ccc4 | return  |  | (const, 0x0, 8) | inferred |
| 491 | 0x76ccc4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 492 | 0x76ccc4 | (ram, 0xda0290, 8) = copy((ram, 0xda0290, 8)) | (ram, 0xda0290, 8) | (ram, 0xda0290, 8) | inferred |
| 493 | 0x76ccc4 | (ram, 0xda02a0, 4) = copy((ram, 0xda02a0, 4)) | (ram, 0xda02a0, 4) | (ram, 0xda02a0, 4) | inferred |
| 494 | 0x76ccc4 | (ram, 0xda02a4, 4) = copy((ram, 0xda02a4, 4)) | (ram, 0xda02a4, 4) | (ram, 0xda02a4, 4) | inferred |
| 495 | 0x76ccc4 | (ram, 0xda02a8, 4) = copy((ram, 0xda02a8, 4)) | (ram, 0xda02a8, 4) | (ram, 0xda02a8, 4) | inferred |
| 496 | 0x76ccc4 | (ram, 0xda02ac, 4) = copy((ram, 0xda02ac, 4)) | (ram, 0xda02ac, 4) | (ram, 0xda02ac, 4) | inferred |
| 497 | 0x76ccc4 | (ram, 0xda02b0, 4) = copy((ram, 0xda02b0, 4)) | (ram, 0xda02b0, 4) | (ram, 0xda02b0, 4) | inferred |
| 498 | 0x76ccc4 | (ram, 0xda02b4, 4) = copy((ram, 0xda02b4, 4)) | (ram, 0xda02b4, 4) | (ram, 0xda02b4, 4) | inferred |
| 499 | 0x76ccc4 | (ram, 0xda02b8, 4) = copy((ram, 0xda02b8, 4)) | (ram, 0xda02b8, 4) | (ram, 0xda02b8, 4) | inferred |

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

**Basic Blocks:** 38 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x76ca3c\n0x76ca6c"]
    BB1["Block 1\n0x76ca70\n0x76ca78"]
    BB2["Block 2\n0x76ca7c\n0x76ca80"]
    BB3["Block 3\n0x76ca84\n0x76ca90"]
    BB4["Block 4\n0x76ca94\n0x76caa0"]
    BB5["Block 5\n0x76cab4\n0x76cab8"]
    BB6["Block 6\n0x76cabc\n0x76cac4"]
    BB7["Block 7\n0x76cac8\n0x76cad4"]
    BB8["Block 8\n0x76caa4\n0x76cad8"]
    BB9["Block 9\n0x76cab0\n0x76cab0"]
    BB10["Block 10\n0x76cadc\n0x76cae0"]
    BB11["Block 11\n0x76cae0\n0x76cae0"]
    BB12["Block 12\n0x76cae0\n0x76caec"]
    BB13["Block 13\n0x76caf0\n0x76caf4"]
    BB14["Block 14\n0x76caf8\n0x76cafc"]
    BB15["Block 15\n0x76cb70\n0x76cb78"]
    BB16["Block 16\n0x76cb7c\n0x76cb94"]
    BB17["Block 17\n0x76cc3c\n0x76cc40"]
    BB18["Block 18\n0x76cb98\n0x76cbb0"]
    BB19["Block 19\n0x76cc44\n0x76cc48"]
    BB20["Block 20\n0x76cbb4\n0x76cbcc"]
    BB21["Block 21\n0x76cc4c\n0x76cc50"]
    BB22["Block 22\n0x76cbd0\n0x76cbe8"]
    BB23["Block 23\n0x76cc54\n0x76cc58"]
    BB24["Block 24\n0x76cbec\n0x76cc04"]
    BB25["Block 25\n0x76cc5c\n0x76cc60"]
    BB26["Block 26\n0x76cc08\n0x76cc20"]
    BB27["Block 27\n0x76cc64\n0x76cc64"]
    BB28["Block 28\n0x76cc24\n0x76cc38"]
    BB29["Block 29\n0x76cc68\n0x76cc7c"]
    BB30["Block 30\n0x76cc80\n0x76cc84"]
    BB31["Block 31\n0x76cc88\n0x76cca0"]
    BB32["Block 32\n0x76cb00\n0x76cb14"]
    BB33["Block 33\n0x76cb18\n0x76cb28"]
    BB34["Block 34\n0x76cb2c\n0x76cb4c"]
    BB35["Block 35\n0x76cb58\n0x76cb68"]
    BB36["Block 36\n0x76cb68\n0x76cb68"]
    BB37["Block 37\n0x76ccac\n0x76ccc4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB5
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB5
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB33
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB1
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ca3c | 0x76ca6c | 0 | 1 |
| 1 | 0x76ca70 | 0x76ca78 | 2 | 1 |
| 2 | 0x76ca7c | 0x76ca80 | 2 | 2 |
| 3 | 0x76ca84 | 0x76ca90 | 1 | 2 |
| 4 | 0x76ca94 | 0x76caa0 | 1 | 1 |
| 5 | 0x76cab4 | 0x76cab8 | 4 | 2 |
| 6 | 0x76cabc | 0x76cac4 | 1 | 2 |
| 7 | 0x76cac8 | 0x76cad4 | 1 | 2 |
| 8 | 0x76caa4 | 0x76cad8 | 1 | 2 |
| 9 | 0x76cab0 | 0x76cab0 | 1 | 1 |
| 10 | 0x76cadc | 0x76cae0 | 2 | 2 |
| 11 | 0x76cae0 | 0x76cae0 | 1 | 1 |
| 12 | 0x76cae0 | 0x76caec | 2 | 2 |
| 13 | 0x76caf0 | 0x76caf4 | 3 | 2 |
| 14 | 0x76caf8 | 0x76cafc | 1 | 2 |
| 15 | 0x76cb70 | 0x76cb78 | 1 | 2 |
| 16 | 0x76cb7c | 0x76cb94 | 1 | 2 |
| 17 | 0x76cc3c | 0x76cc40 | 1 | 1 |
| 18 | 0x76cb98 | 0x76cbb0 | 1 | 2 |
| 19 | 0x76cc44 | 0x76cc48 | 1 | 1 |
| 20 | 0x76cbb4 | 0x76cbcc | 1 | 2 |
| 21 | 0x76cc4c | 0x76cc50 | 1 | 1 |
| 22 | 0x76cbd0 | 0x76cbe8 | 1 | 2 |
| 23 | 0x76cc54 | 0x76cc58 | 1 | 1 |
| 24 | 0x76cbec | 0x76cc04 | 1 | 2 |
| 25 | 0x76cc5c | 0x76cc60 | 1 | 1 |
| 26 | 0x76cc08 | 0x76cc20 | 1 | 2 |
| 27 | 0x76cc64 | 0x76cc64 | 1 | 1 |
| 28 | 0x76cc24 | 0x76cc38 | 1 | 1 |
| 29 | 0x76cc68 | 0x76cc7c | 8 | 2 |
| 30 | 0x76cc80 | 0x76cc84 | 1 | 2 |
| 31 | 0x76cc88 | 0x76cca0 | 1 | 1 |
| 32 | 0x76cb00 | 0x76cb14 | 1 | 2 |
| 33 | 0x76cb18 | 0x76cb28 | 2 | 2 |
| 34 | 0x76cb2c | 0x76cb4c | 1 | 2 |
| 35 | 0x76cb58 | 0x76cb68 | 3 | 1 |
| 36 | 0x76cb68 | 0x76cb68 | 5 | 2 |
| 37 | 0x76ccac | 0x76ccc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x76ca3c\n0x76ca6f"]
    BB1["Block 1\n0x76ca70\n0x76ca7b"]
    BB2["Block 2\n0x76ca7c\n0x76ca83"]
    BB3["Block 3\n0x76ca84\n0x76ca93"]
    BB4["Block 4\n0x76ca94\n0x76caa3"]
    BB5["Block 5\n0x76caa4\n0x76cab3"]
    BB6["Block 6\n0x76cab4\n0x76cabb"]
    BB7["Block 7\n0x76cabc\n0x76cac7"]
    BB8["Block 8\n0x76cac8\n0x76cad7"]
    BB9["Block 9\n0x76cad8\n0x76cadb"]
    BB10["Block 10\n0x76cadc\n0x76caef"]
    BB11["Block 11\n0x76caf0\n0x76caf7"]
    BB12["Block 12\n0x76caf8\n0x76caff"]
    BB13["Block 13\n0x76cb00\n0x76cb17"]
    BB14["Block 14\n0x76cb18\n0x76cb2b"]
    BB15["Block 15\n0x76cb2c\n0x76cb4f"]
    BB16["Block 16\n0x76cb50\n0x76cb53"]
    BB17["Block 17\n0x76cb54\n0x76cb57"]
    BB18["Block 18\n0x76cb58\n0x76cb6b"]
    BB19["Block 19\n0x76cb6c\n0x76cb6f"]
    BB20["Block 20\n0x76cb70\n0x76cb7b"]
    BB21["Block 21\n0x76cb7c\n0x76cb97"]
    BB22["Block 22\n0x76cb98\n0x76cbb3"]
    BB23["Block 23\n0x76cbb4\n0x76cbcf"]
    BB24["Block 24\n0x76cbd0\n0x76cbeb"]
    BB25["Block 25\n0x76cbec\n0x76cc07"]
    BB26["Block 26\n0x76cc08\n0x76cc23"]
    BB27["Block 27\n0x76cc24\n0x76cc3b"]
    BB28["Block 28\n0x76cc3c\n0x76cc43"]
    BB29["Block 29\n0x76cc44\n0x76cc4b"]
    BB30["Block 30\n0x76cc4c\n0x76cc53"]
    BB31["Block 31\n0x76cc54\n0x76cc5b"]
    BB32["Block 32\n0x76cc5c\n0x76cc63"]
    BB33["Block 33\n0x76cc64\n0x76cc67"]
    BB34["Block 34\n0x76cc68\n0x76cc7f"]
    BB35["Block 35\n0x76cc80\n0x76cc87"]
    BB36["Block 36\n0x76cc88\n0x76cca3"]
    BB37["Block 37\n0x76cca4\n0x76ccab"]
    BB38["Block 38\n0x76ccac\n0x76ccc7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB37
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB38
    BB20 -->|"CONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"UNCONDITIONAL JUMP"| BB34
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB1
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ca3c | 0x76ca6f | 13 |
| 1 | 0x76ca70 | 0x76ca7b | 3 |
| 2 | 0x76ca7c | 0x76ca83 | 2 |
| 3 | 0x76ca84 | 0x76ca93 | 4 |
| 4 | 0x76ca94 | 0x76caa3 | 4 |
| 5 | 0x76caa4 | 0x76cab3 | 4 |
| 6 | 0x76cab4 | 0x76cabb | 2 |
| 7 | 0x76cabc | 0x76cac7 | 3 |
| 8 | 0x76cac8 | 0x76cad7 | 4 |
| 9 | 0x76cad8 | 0x76cadb | 1 |
| 10 | 0x76cadc | 0x76caef | 5 |
| 11 | 0x76caf0 | 0x76caf7 | 2 |
| 12 | 0x76caf8 | 0x76caff | 2 |
| 13 | 0x76cb00 | 0x76cb17 | 6 |
| 14 | 0x76cb18 | 0x76cb2b | 5 |
| 15 | 0x76cb2c | 0x76cb4f | 9 |
| 16 | 0x76cb50 | 0x76cb53 | 1 |
| 17 | 0x76cb54 | 0x76cb57 | 1 |
| 18 | 0x76cb58 | 0x76cb6b | 5 |
| 19 | 0x76cb6c | 0x76cb6f | 1 |
| 20 | 0x76cb70 | 0x76cb7b | 3 |
| 21 | 0x76cb7c | 0x76cb97 | 7 |
| 22 | 0x76cb98 | 0x76cbb3 | 7 |
| 23 | 0x76cbb4 | 0x76cbcf | 7 |
| 24 | 0x76cbd0 | 0x76cbeb | 7 |
| 25 | 0x76cbec | 0x76cc07 | 7 |
| 26 | 0x76cc08 | 0x76cc23 | 7 |
| 27 | 0x76cc24 | 0x76cc3b | 6 |
| 28 | 0x76cc3c | 0x76cc43 | 2 |
| 29 | 0x76cc44 | 0x76cc4b | 2 |
| 30 | 0x76cc4c | 0x76cc53 | 2 |
| 31 | 0x76cc54 | 0x76cc5b | 2 |
| 32 | 0x76cc5c | 0x76cc63 | 2 |
| 33 | 0x76cc64 | 0x76cc67 | 1 |
| 34 | 0x76cc68 | 0x76cc7f | 6 |
| 35 | 0x76cc80 | 0x76cc87 | 2 |
| 36 | 0x76cc88 | 0x76cca3 | 7 |
| 37 | 0x76cca4 | 0x76ccab | 2 |
| 38 | 0x76ccac | 0x76ccc7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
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
| 26 | 27 |
| 26 | 28 |
| 15 | 29 |
| 29 | 30 |
| 30 | 31 |
| 14 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 13 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pText | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
    ClearThisPrint["ClearThisPrint"]
    ClearThisPrint_caller["ClearThisPrint"]
    ClearThisPrint_caller --> ClearThisPrint
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ClearThisPrint -->|"call"| memcpy_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    ClearThisPrint -->|"call"| AddToPreviousBriefArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearThisPrint` | `CMessages` | `0x3291c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cb38` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cb8c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cba8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cbc4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cbe0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cbfc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cc18` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x76cc30` | No | Yes | memcpy |
| `AddToPreviousBriefArray` | `CMessages` | `0x76b4e4` | `0x76cca0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945990` | — | — | DATA | No | Yes |
| `0x3291cc` | CMessages::ClearThisPrint | CMessages | COMPUTED_CALL | Yes | Yes |
| `0x884798` | — | — | INDIRECTION | No | Yes |
| `0x902220` | — | — | DATA | No | Yes |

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

