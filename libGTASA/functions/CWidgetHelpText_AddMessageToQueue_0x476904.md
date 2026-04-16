# Function: `AddMessageToQueue`

> **Qualified Name:** `CWidgetHelpText::AddMessageToQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476904` |
| **Signature** | `void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x476904` .. `0x476ac3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:69
DWARF DIE: 36efa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476904
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * CALLEE: IsStringQueued @ 0x476ac4 | CWidgetHelpText
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtStringCopy @ 0x325cb0 | CMessages
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: QueuedMessage * | QueuedMessage
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: GxtChar * | GxtChar
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:69
   DWARF DIE: 36efa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddMessageToQueue(CWidgetHelpText * this, GxtChar * pMessage, bool
   bInfinite, UInt16 nStatID, float fStatRate, float fStatMaxValue, uint nConditionFlag) */

void __thiscall
CWidgetHelpText::AddMessageToQueue
          (CWidgetHelpText *this,GxtChar *pMessage,bool bInfinite,UInt16 nStatID,float fStatRate,
          float fStatMaxValue,uint nConditionFlag)

{
  bool bVar1;
  UInt16 UVar2;
  QueuedMessage *pGxtString;
  undefined4 uVar3;
  GxtChar aGStack_398 [400];
  uint local_78;
  UInt16 local_74;
  float local_70;
  float local_6c;
  uint local_68;
  
  UVar2 = CMessages::GetGxtStringLength(this->m_messages[9].m_GxtString);
  if ((UVar2 == 0) && ((nStatID != 0 || (bVar1 = IsStringQueued(this,pMessage), !bVar1)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
    pGxtString = this->m_messages;
    UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
    if (UVar2 != 0) {
      pGxtString = this->m_messages + 1;
      UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
      if (UVar2 != 0) {
        pGxtString = this->m_messages + 2;
        UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
        if (UVar2 != 0) {
          pGxtString = this->m_messages + 3;
          UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
          if (UVar2 != 0) {
            pGxtString = this->m_messages + 4;
            UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
            if (UVar2 != 0) {
              pGxtString = this->m_messages + 5;
              UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
              if (UVar2 != 0) {
                pGxtString = this->m_messages + 6;
                UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
                if (UVar2 != 0) {
                  pGxtString = this->m_messages + 7;
                  UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
                  if (UVar2 != 0) {
                    pGxtString = this->m_messages + 8;
                    UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
                    if (UVar2 != 0) {
                      pGxtString = this->m_messages + 9;
                      UVar2 = CMessages::GetGxtStringLength(pGxtString->m_GxtString);
                      if (UVar2 != 0) {
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
                    /* Begin: inline void QueuedMessage(QueuedMessage * this, GxtChar * pMessage,
                       float fDisplayPeriod, UInt16 nStatID, float fStatRate, float fStatMaxValue,
                       uint nConditionFlag) */
    uVar3 = 0x41100000;
    if (!bInfinite) {
      uVar3 = 0x40a00000;
    }
    AsciiToGxtChar((Char *)"",aGStack_398);
    CMessages::GxtStringCopy(aGStack_398,pMessage,400);
    local_78 = uVar3;
    local_74 = nStatID;
    local_70 = fStatRate;
    local_6c = fStatMaxValue;
    local_68 = nConditionFlag;
    memcpy(pGxtString,aGStack_398,0x334);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476930` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x476930` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e4, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x47694c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000206, 8)` | Direct function call |
| 3 | `0x47694c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x476954` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x476954` | **CBRANCH** | `` | `(ram, 0x476aa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x47695c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x47695c` | **CBRANCH** | `` | `(ram, 0x476970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x476968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x476ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x47696c` | **CBRANCH** | `` | `(ram, 0x476aa0, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 10 | `0x47696c` | **BOOL_NEGATE** | `(unique, 0x100000d1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x476970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476978` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000020e, 8)` | Direct function call |
| 13 | `0x476978` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x476980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x476980` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x476984` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x476984` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x47698c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000216, 8)` | Direct function call |
| 19 | `0x47698c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x476994` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 21 | `0x476994` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x476998` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x476998` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4769a0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000021e, 8)` | Direct function call |
| 25 | `0x4769a0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4769a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 27 | `0x4769a8` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4769ac` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4769ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4769b4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000226, 8)` | Direct function call |
| 31 | `0x4769b4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4769bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 33 | `0x4769bc` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4769c0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4769c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4769c8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000022e, 8)` | Direct function call |
| 37 | `0x4769c8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4769d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 39 | `0x4769d0` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4769d8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4769d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4769e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000236, 8)` | Direct function call |
| 43 | `0x4769e0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4769e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x4769e8` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4769f0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4769f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014c, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4769f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000023e, 8)` | Direct function call |
| 49 | `0x4769f8` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x476a00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 51 | `0x476a00` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x476a08` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x476a08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015c, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x476a10` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000246, 8)` | Direct function call |
| 55 | `0x476a10` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x476a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x476a18` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x476a20` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x476a20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x476a28` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 61 | `0x476a28` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x476a30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 63 | `0x476a30` | **CBRANCH** | `` | `(ram, 0x476a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x476a38` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x476a38` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017c, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x476a40` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000256, 8)` | Direct function call |
| 67 | `0x476a40` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x476a48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x476a48` | **CBRANCH** | `` | `(ram, 0x476aa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x476a4c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x476a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x476a64` | **CBRANCH** | `` | `(ram, 0x476a68, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 73 | `0x476a64` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 74 | `0x476a64` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 75 | `0x476a64` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 76 | `0x476a68` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000025e, 8), (unique, 0x23700, 8)` | Direct function call |
| 77 | `0x476a68` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x476a68` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 79 | `0x476a68` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 80 | `0x476a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x476a78` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 82 | `0x476a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc68, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x476a9c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 84 | `0x476a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001f4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x476a9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 2)` | `(unique, 0x100001f8, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x476a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100001fa, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x476a9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100001fe, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x476a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000202, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x476a9c` | **COPY** | `(unique, 0x100001f4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 90 | `0x476a9c` | **COPY** | `(unique, 0x100001f8, 2)` | `(register, 0x4018, 2)` | Direct copy/assignment of a value |
| 91 | `0x476a9c` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 92 | `0x476a9c` | **COPY** | `(unique, 0x100001fe, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 93 | `0x476a9c` | **COPY** | `(unique, 0x10000202, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 94 | `0x476ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x476ac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStatMaxValue | (register, 0x5020, 4) | ? | — | 1512 | 1512 | 0 |
| fStatRate | (register, 0x5000, 4) | ? | — | 1511 | 1511 | 0 |
| nConditionFlag | (register, 0x4020, 4) | ? | — | 1513 | 1513 | 0 |
| local_70 | (unique, 0x100001fa, 4) | ? | — | 1205 | 1511 | 306 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1205 | 1205 | 0 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 773 | 1515 | 742 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 773 | 1516 | 743 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 773 | 1517 | 744 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 773 | 1518 | 745 |
| pGxtString | (unique, 0x23700, 8) | ? | — | 773 | 1519 | 746 |
| pGxtString | (unique, 0x24100, 8) | ? | — | 773 | 1520 | 747 |
| pGxtString | (unique, 0x24100, 8) | ? | — | 773 | 1521 | 748 |
| pGxtString | (unique, 0x24100, 8) | ? | — | 773 | 1522 | 749 |
| pGxtString | (unique, 0x24100, 8) | ? | — | 773 | 1523 | 750 |
| pGxtString | (unique, 0x24100, 8) | ? | — | 773 | 1524 | 751 |
| pGxtString | (register, 0x40b8, 8) | ? | — | 302 | 773 | 471 |
| local_6c | (unique, 0x100001fe, 4) | ? | — | 1223 | 1512 | 289 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1223 | 1223 | 0 |
| uVar3 | (register, 0x5140, 4) | ? | — | 1147 | 1509 | 362 |
| uVar3 | (register, 0x5140, 4) | ? | — | 1074 | 1147 | 73 |
| uVar3 | (register, 0x5140, 4) | ? | — | 1147 | 1148 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 72 | 1462 | 1390 |
| local_78 | (unique, 0x100001f4, 4) | ? | — | 1169 | 1509 | 340 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1169 | 1169 | 0 |
| UVar2 | (register, 0x4000, 2) | ? | — | 60 | 63 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 87 | 90 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 101 | 104 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 115 | 118 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 129 | 132 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 143 | 146 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 158 | 161 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 173 | 176 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 188 | 191 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 203 | 206 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 218 | 221 | 3 |
| local_74 | (unique, 0x100001f8, 2) | ? | — | 1187 | 1510 | 323 |
| local_74 | (stack, 0xffffffffffffff8c, 2) | ? | — | 1187 | 1187 | 0 |
| local_68 | (unique, 0x10000202, 4) | ? | — | 1241 | 1513 | 272 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1241 | 1241 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 1494 | 1422 |
| pMessage | (register, 0x4008, 8) | ? | — | 72 | 280 | 208 |
| nStatID | (register, 0x4018, 2) | ? | — | 67 | 1510 | 1443 |
| bInfinite | (register, 0x4010, 1) | ? | — | 1472 | 1472 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fStatMaxValue | float | 1 |
| fStatRate | float | 1 |
| nConditionFlag | uint | 1 |
| this | CWidgetHelpText * | 1 |
| pMessage | GxtChar * | 1 |
| nStatID | typedef UInt16 word | 1 |
| bInfinite | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGxtString | (register, 0x40b8, 8) | 0x476a4c | CALL@0x476a9c |
| uVar3 | (register, 0x5140, 4) | 0x476a68 | COPY@0x476a9c |

### SSA Def-Use Graph

Nodes: 43 | Edges: 97

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476904 | — |
| block_1 | BlockNode | B1 | 0x476958 | — |
| block_2 | BlockNode | B2 | 0x476960 | — |
| block_3 | BlockNode | B3 | 0x476970 | — |
| block_4 | BlockNode | B4 | 0x476984 | — |
| block_5 | BlockNode | B5 | 0x476998 | — |
| block_6 | BlockNode | B6 | 0x4769ac | — |
| block_7 | BlockNode | B7 | 0x4769c0 | — |
| block_8 | BlockNode | B8 | 0x4769d4 | — |
| block_9 | BlockNode | B9 | 0x4769ec | — |
| block_10 | BlockNode | B10 | 0x476a04 | — |
| block_11 | BlockNode | B11 | 0x476a1c | — |
| block_12 | BlockNode | B12 | 0x476a34 | — |
| block_13 | BlockNode | B13 | 0x476aa0 | — |
| block_14 | BlockNode | B14 | 0x476a4c | — |
| block_15 | BlockNode | B15 | 0x476a64 | — |
| block_16 | BlockNode | B16 | 0x476a68 | — |
| block_17 | BlockNode | B17 | 0x476aa0 | — |
| stmt_0 | StmtNode | assignment | 0x476930 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476930 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e4, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_4 | StmtNode | call | 0x47694c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000206, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47694c | 3 |
| expr_7 | ExprNode | (unique, 0x10000206, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x476954 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x476954 | 5 |
| expr_11 | ExprNode | None (ram, 0x476aa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x47695c | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x47695c | 7 |
| expr_15 | ExprNode | None (ram, 0x476970, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | call | 0x476968 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x476ac4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | branch | 0x47696c | 9 |
| expr_19 | ExprNode | None (ram, 0x476aa0, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x47696c | 10 |
| expr_21 | ExprNode | (unique, 0x100000d1, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x476970 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_24 | StmtNode | call | 0x476978 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x476978 | 13 |
| expr_27 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x476980 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x476980 | 15 |
| expr_31 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x476984 | 16 |
| expr_33 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x476984 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_36 | StmtNode | call | 0x47698c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000216, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x47698c | 19 |
| expr_39 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x476994 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x476994 | 21 |
| expr_43 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x476998 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x476998 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4769a0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4769a0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4769a8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x4769a8 | 27 |
| expr_55 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4769ac | 28 |
| expr_57 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4769ac | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4769b4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000226, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4769b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000226, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4769bc | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x4769bc | 33 |
| expr_67 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4769c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4769c0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4769c8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4769c8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4769d0 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x4769d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4769d8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4769d8 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4769e0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000236, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4769e0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000236, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4769e8 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x4769e8 | 45 |
| expr_91 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4769f0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4769f0 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014c, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_96 | StmtNode | call | 0x4769f8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4769f8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x476a00 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x476a00 | 51 |
| expr_103 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x476a08 | 52 |
| expr_105 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x476a08 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015c, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_108 | StmtNode | call | 0x476a10 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000246, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x476a10 | 55 |
| expr_111 | ExprNode | (unique, 0x10000246, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x476a18 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x476a18 | 57 |
| expr_115 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x476a20 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x476a20 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000016c, 8), (const, 0x8, 8), (const, 0x334, 8) | — | — |
| stmt_120 | StmtNode | call | 0x476a28 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x476a28 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x476a30 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x476a30 | 63 |
| expr_127 | ExprNode | None (ram, 0x476a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x476a38 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x476a38 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017c, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_132 | StmtNode | call | 0x476a40 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000256, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x476a40 | 67 |
| expr_135 | ExprNode | (unique, 0x10000256, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x476a48 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x476a48 | 69 |
| expr_139 | ExprNode | None (ram, 0x476aa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x476a4c | 70 |
| expr_141 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x476a60 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x476a64 | 72 |
| expr_145 | ExprNode | None (ram, 0x476a68, 1), (unique, 0x100000db, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x476a64 | 73 |
| expr_147 | ExprNode | (register, 0x5140, 4) (const, 0x41100000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x476a64 | 74 |
| expr_149 | ExprNode | (register, 0x5140, 4) (const, 0x40a00000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x476a64 | 75 |
| expr_151 | ExprNode | (unique, 0x100000db, 1) (register, 0x4010, 1) | — | — |
| stmt_152 | StmtNode | call | 0x476a68 | 76 |
| expr_153 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000025e, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x476a68 | 77 |
| expr_155 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x476a68 | 78 |
| expr_157 | ExprNode | (unique, 0x100000dc, 8) (const, 0x856ffd, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x476a68 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x476a6c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | — | — |
| stmt_162 | StmtNode | call | 0x476a78 | 81 |
| expr_163 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x476a7c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | — | — |
| stmt_166 | StmtNode | call | 0x476a9c | 83 |
| expr_167 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x476a9c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x100001f4, 4), (const, 0x12e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x476a9c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff8c, 2) (unique, 0x100001f8, 2), (const, 0x12e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x476a9c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100001fa, 4), (const, 0x12e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x476a9c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100001fe, 4), (const, 0x12e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x476a9c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000202, 4), (const, 0x12e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x476a9c | 89 |
| expr_179 | ExprNode | (unique, 0x100001f4, 4) (register, 0x5140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x476a9c | 90 |
| expr_181 | ExprNode | (unique, 0x100001f8, 2) (register, 0x4018, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x476a9c | 91 |
| expr_183 | ExprNode | (unique, 0x100001fa, 4) (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x476a9c | 92 |
| expr_185 | ExprNode | (unique, 0x100001fe, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x476a9c | 93 |
| expr_187 | ExprNode | (unique, 0x10000202, 4) (register, 0x4020, 4) | — | — |
| stmt_188 | StmtNode | return | 0x476ac0 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x476ac0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476930 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 1 | 0x476930 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e4, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 2 | 0x47694c | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000206, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000206, 8) | inferred |
| 3 | 0x47694c | (unique, 0x10000206, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000206, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 4 | 0x476954 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 5 | 0x476954 | if ((unique, 0x31300, 1)) goto (ram, 0x476aa0, 1) |  | (ram, 0x476aa0, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x47695c | (unique, 0x31300, 1) = int_notequal((register, 0x4018, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4018, 2), (const, 0x0, 2) | inferred |
| 7 | 0x47695c | if ((unique, 0x31300, 1)) goto (ram, 0x476970, 1) |  | (ram, 0x476970, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x476968 | (register, 0x4000, 1) = (ram, 0x476ac4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x476ac4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x47696c | if ((unique, 0x100000d1, 1)) goto (ram, 0x476aa0, 1) |  | (ram, 0x476aa0, 1), (unique, 0x100000d1, 1) | inferred |
| 10 | 0x47696c | (unique, 0x100000d1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d1, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x476970 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 12 | 0x476978 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000020e, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000020e, 8) | inferred |
| 13 | 0x476978 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000020e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 14 | 0x476980 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 15 | 0x476980 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x476984 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 17 | 0x476984 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 18 | 0x47698c | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000216, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000216, 8) | inferred |
| 19 | 0x47698c | (unique, 0x10000216, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 20 | 0x476994 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 21 | 0x476994 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x476998 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 23 | 0x476998 | (unique, 0x23700, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010c, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 24 | 0x4769a0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000021e, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000021e, 8) | inferred |
| 25 | 0x4769a0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4769a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 27 | 0x4769a8 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x4769ac | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 29 | 0x4769ac | (unique, 0x23700, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 30 | 0x4769b4 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000226, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000226, 8) | inferred |
| 31 | 0x4769b4 | (unique, 0x10000226, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000226, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4769bc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 33 | 0x4769bc | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4769c0 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 35 | 0x4769c0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 36 | 0x4769c8 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000022e, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000022e, 8) | inferred |
| 37 | 0x4769c8 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000022e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x4769d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 39 | 0x4769d0 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x4769d8 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x4769d8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013c, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 42 | 0x4769e0 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000236, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000236, 8) | inferred |
| 43 | 0x4769e0 | (unique, 0x10000236, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000236, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4769e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 45 | 0x4769e8 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4769f0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 47 | 0x4769f0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000014c, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014c, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 48 | 0x4769f8 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000023e, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000023e, 8) | inferred |
| 49 | 0x4769f8 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000023e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 50 | 0x476a00 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 51 | 0x476a00 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x476a08 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 53 | 0x476a08 | (unique, 0x24100, 8) = ptradd((unique, 0x1000015c, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015c, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 54 | 0x476a10 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000246, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000246, 8) | inferred |
| 55 | 0x476a10 | (unique, 0x10000246, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000246, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 56 | 0x476a18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 57 | 0x476a18 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x476a20 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 59 | 0x476a20 | (unique, 0x24100, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 60 | 0x476a28 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000024e, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000024e, 8) | inferred |
| 61 | 0x476a28 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 62 | 0x476a30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 63 | 0x476a30 | if ((unique, 0x31500, 1)) goto (ram, 0x476a4c, 1) |  | (ram, 0x476a4c, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x476a38 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 65 | 0x476a38 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017c, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017c, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 66 | 0x476a40 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000256, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000256, 8) | inferred |
| 67 | 0x476a40 | (unique, 0x10000256, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 68 | 0x476a48 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 69 | 0x476a48 | if ((unique, 0x31300, 1)) goto (ram, 0x476aa0, 1) |  | (ram, 0x476aa0, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x476a4c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 71 | 0x476a60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | inferred |
| 72 | 0x476a64 | if ((unique, 0x100000db, 1)) goto (ram, 0x476a68, 1) |  | (ram, 0x476a68, 1), (unique, 0x100000db, 1) | inferred |
| 73 | 0x476a64 | (register, 0x5140, 4) = copy((const, 0x41100000, 4)) | (register, 0x5140, 4) | (const, 0x41100000, 4) | inferred |
| 74 | 0x476a64 | (register, 0x5140, 4) = copy((const, 0x40a00000, 4)) | (register, 0x5140, 4) | (const, 0x40a00000, 4) | inferred |
| 75 | 0x476a64 | (unique, 0x100000db, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x100000db, 1) | (register, 0x4010, 1) | inferred |
| 76 | 0x476a68 | (ram, 0x325eb0, 8)((unique, 0x1000025e, 8), (unique, 0x23700, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000025e, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x476a68 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 78 | 0x476a68 | (unique, 0x100000dc, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000dc, 8) | (const, 0x856ffd, 8) | inferred |
| 79 | 0x476a68 | (unique, 0x1000025e, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000dc, 8) | inferred |
| 80 | 0x476a6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | inferred |
| 81 | 0x476a78 | (ram, 0x325cb0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x190, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 82 | 0x476a7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc68, 8) | inferred |
| 83 | 0x476a9c | (ram, 0x31bd80, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (c... | inferred |
| 84 | 0x476a9c | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x100001f4, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x100001f4, 4), (const, 0x12e, 4) | inferred |
| 85 | 0x476a9c | (stack, 0xffffffffffffff8c, 2) = indirect((unique, 0x100001f8, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff8c, 2) | (unique, 0x100001f8, 2), (const, 0x12e, 4) | inferred |
| 86 | 0x476a9c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100001fa, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100001fa, 4), (const, 0x12e, 4) | inferred |
| 87 | 0x476a9c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100001fe, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100001fe, 4), (const, 0x12e, 4) | inferred |
| 88 | 0x476a9c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000202, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000202, 4), (const, 0x12e, 4) | inferred |
| 89 | 0x476a9c | (unique, 0x100001f4, 4) = copy((register, 0x5140, 4)) | (unique, 0x100001f4, 4) | (register, 0x5140, 4) | inferred |
| 90 | 0x476a9c | (unique, 0x100001f8, 2) = copy((register, 0x4018, 2)) | (unique, 0x100001f8, 2) | (register, 0x4018, 2) | inferred |
| 91 | 0x476a9c | (unique, 0x100001fa, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001fa, 4) | (register, 0x5000, 4) | inferred |
| 92 | 0x476a9c | (unique, 0x100001fe, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001fe, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x476a9c | (unique, 0x10000202, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000202, 4) | (register, 0x4020, 4) | inferred |
| 94 | 0x476ac0 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x476ac0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined2 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x476904\n0x476954"]
    BB1["Block 1\n0x476958\n0x47695c"]
    BB2["Block 2\n0x476960\n0x47696c"]
    BB3["Block 3\n0x476970\n0x476980"]
    BB4["Block 4\n0x476984\n0x476994"]
    BB5["Block 5\n0x476998\n0x4769a8"]
    BB6["Block 6\n0x4769ac\n0x4769bc"]
    BB7["Block 7\n0x4769c0\n0x4769d0"]
    BB8["Block 8\n0x4769d4\n0x4769e8"]
    BB9["Block 9\n0x4769ec\n0x476a00"]
    BB10["Block 10\n0x476a04\n0x476a18"]
    BB11["Block 11\n0x476a1c\n0x476a30"]
    BB12["Block 12\n0x476a34\n0x476a48"]
    BB13["Block 13\n0x476aa0\n0x476ac0"]
    BB14["Block 14\n0x476a4c\n0x476a64"]
    BB15["Block 15\n0x476a64\n0x476a64"]
    BB16["Block 16\n0x476a68\n0x476a9c"]
    BB17["Block 17\n0x476aa0\n0x476ac0"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476904 | 0x476954 | 0 | 2 |
| 1 | 0x476958 | 0x47695c | 1 | 2 |
| 2 | 0x476960 | 0x47696c | 1 | 2 |
| 3 | 0x476970 | 0x476980 | 2 | 2 |
| 4 | 0x476984 | 0x476994 | 1 | 2 |
| 5 | 0x476998 | 0x4769a8 | 1 | 2 |
| 6 | 0x4769ac | 0x4769bc | 1 | 2 |
| 7 | 0x4769c0 | 0x4769d0 | 1 | 2 |
| 8 | 0x4769d4 | 0x4769e8 | 1 | 2 |
| 9 | 0x4769ec | 0x476a00 | 1 | 2 |
| 10 | 0x476a04 | 0x476a18 | 1 | 2 |
| 11 | 0x476a1c | 0x476a30 | 1 | 2 |
| 12 | 0x476a34 | 0x476a48 | 1 | 2 |
| 13 | 0x476aa0 | 0x476ac0 | 1 | 0 |
| 14 | 0x476a4c | 0x476a64 | 10 | 2 |
| 15 | 0x476a64 | 0x476a64 | 1 | 1 |
| 16 | 0x476a68 | 0x476a9c | 2 | 1 |
| 17 | 0x476aa0 | 0x476ac0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x476904\n0x476957"]
    BB1["Block 1\n0x476958\n0x47695f"]
    BB2["Block 2\n0x476960\n0x47696f"]
    BB3["Block 3\n0x476970\n0x476983"]
    BB4["Block 4\n0x476984\n0x476997"]
    BB5["Block 5\n0x476998\n0x4769ab"]
    BB6["Block 6\n0x4769ac\n0x4769bf"]
    BB7["Block 7\n0x4769c0\n0x4769d3"]
    BB8["Block 8\n0x4769d4\n0x4769eb"]
    BB9["Block 9\n0x4769ec\n0x476a03"]
    BB10["Block 10\n0x476a04\n0x476a1b"]
    BB11["Block 11\n0x476a1c\n0x476a33"]
    BB12["Block 12\n0x476a34\n0x476a4b"]
    BB13["Block 13\n0x476a4c\n0x476a9f"]
    BB14["Block 14\n0x476aa0\n0x476ac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476904 | 0x476957 | 21 |
| 1 | 0x476958 | 0x47695f | 2 |
| 2 | 0x476960 | 0x47696f | 4 |
| 3 | 0x476970 | 0x476983 | 5 |
| 4 | 0x476984 | 0x476997 | 5 |
| 5 | 0x476998 | 0x4769ab | 5 |
| 6 | 0x4769ac | 0x4769bf | 5 |
| 7 | 0x4769c0 | 0x4769d3 | 5 |
| 8 | 0x4769d4 | 0x4769eb | 6 |
| 9 | 0x4769ec | 0x476a03 | 6 |
| 10 | 0x476a04 | 0x476a1b | 6 |
| 11 | 0x476a1c | 0x476a33 | 6 |
| 12 | 0x476a34 | 0x476a4b | 6 |
| 13 | 0x476a4c | 0x476a9f | 21 |
| 14 | 0x476aa0 | 0x476ac3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 3 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fStatMaxValue | float |
| parameter | fStatRate | float |
| parameter | nConditionFlag | uint |
| parameter | this | CWidgetHelpText * |
| parameter | pMessage | GxtChar * |
| parameter | nStatID | typedef UInt16 word |
| parameter | bInfinite | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x476ac4, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMessageToQueue["AddMessageToQueue"]
    AddMessageToQueue_caller["AddMessageToQueue"]
    AddMessageToQueue_caller --> AddMessageToQueue
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    IsStringQueued_callee["IsStringQueued"]
    AddMessageToQueue -->|"call"| IsStringQueued_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    AddMessageToQueue -->|"call"| GetGxtStringLength_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    AddMessageToQueue -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    AddMessageToQueue -->|"call"| GxtStringCopy_callee
    memcpy_callee["memcpy"]
    AddMessageToQueue -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x326aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x47694c` | No | Yes | GetGxtStringLength |
| `IsStringQueued` | `CWidgetHelpText` | `0x476ac4` | `0x476968` | No | No |  |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x476978` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x47698c` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4769a0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4769b4` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4769c8` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4769e0` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x4769f8` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x476a10` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x476a28` | No | Yes | GetGxtStringLength |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x476a40` | No | Yes | GetGxtStringLength |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476a68` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x476a78` | No | Yes | GxtStringCopy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476a9c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944600` | — | — | DATA | No | Yes |
| `0x326aac` | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f888` | — | — | INDIRECTION | No | Yes |
| `0x8ab688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetHelpText::AddMessageToQueue | CWidgetHelpText | WRITE | Yes | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
