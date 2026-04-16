# Function: `ClearQueue`

> **Qualified Name:** `CWidgetHelpText::ClearQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477ff4` |
| **Signature** | `void ClearQueue(CWidgetHelpText * this, bool bHardReset)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x477ff4` .. `0x4781a7` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:623
DWARF DIE: 37175c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearQueue(CWidgetHelpText * this, bool bHardReset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477ff4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ClearQueue(CWidgetHelpText * this, bool bHardReset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:623
   DWARF DIE: 37175c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearQueue(CWidgetHelpText * this, bool bHardReset) */

void __thiscall CWidgetHelpText::ClearQueue(CWidgetHelpText *this,bool bHardReset)

{
  UInt16 UVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline void Clear(QueuedMessage * this) */
  AsciiToGxtChar((Char *)"",this->m_messages[1].m_GxtString);
  this->m_messages[1].m_fDisplayPeriod = 0.0;
  this->m_messages[1].m_nStatID = 0;
  this->m_messages[1].m_fStatRate = 0.0;
  this->m_messages[1].m_fStatMaxValue = 0.0;
  this->m_messages[1].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[2].m_GxtString);
  this->m_messages[2].m_fDisplayPeriod = 0.0;
  this->m_messages[2].m_nStatID = 0;
  this->m_messages[2].m_fStatRate = 0.0;
  this->m_messages[2].m_fStatMaxValue = 0.0;
  this->m_messages[2].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[3].m_GxtString);
  this->m_messages[3].m_fDisplayPeriod = 0.0;
  this->m_messages[3].m_nStatID = 0;
  this->m_messages[3].m_fStatRate = 0.0;
  this->m_messages[3].m_fStatMaxValue = 0.0;
  this->m_messages[3].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[4].m_GxtString);
  this->m_messages[4].m_fDisplayPeriod = 0.0;
  this->m_messages[4].m_nStatID = 0;
  this->m_messages[4].m_fStatRate = 0.0;
  this->m_messages[4].m_fStatMaxValue = 0.0;
  this->m_messages[4].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[5].m_GxtString);
  this->m_messages[5].m_fDisplayPeriod = 0.0;
  this->m_messages[5].m_nStatID = 0;
  this->m_messages[5].m_fStatRate = 0.0;
  this->m_messages[5].m_fStatMaxValue = 0.0;
  this->m_messages[5].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[6].m_GxtString);
  this->m_messages[6].m_fDisplayPeriod = 0.0;
  this->m_messages[6].m_nStatID = 0;
  this->m_messages[6].m_fStatRate = 0.0;
  this->m_messages[6].m_fStatMaxValue = 0.0;
  this->m_messages[6].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[7].m_GxtString);
  this->m_messages[7].m_fDisplayPeriod = 0.0;
  this->m_messages[7].m_nStatID = 0;
  this->m_messages[7].m_fStatRate = 0.0;
  this->m_messages[7].m_fStatMaxValue = 0.0;
  this->m_messages[7].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[8].m_GxtString);
  this->m_messages[8].m_fDisplayPeriod = 0.0;
  this->m_messages[8].m_nStatID = 0;
  this->m_messages[8].m_fStatRate = 0.0;
  this->m_messages[8].m_fStatMaxValue = 0.0;
  this->m_messages[8].m_nConditionFlag = 0;
  AsciiToGxtChar((Char *)"",this->m_messages[9].m_GxtString);
  this->m_messages[9].m_fDisplayPeriod = 0.0;
  this->m_messages[9].m_nStatID = 0;
  this->m_messages[9].m_fStatRate = 0.0;
  this->m_messages[9].m_fStatMaxValue = 0.0;
  this->m_messages[9].m_nConditionFlag = 0;
  if ((bHardReset) ||
     (UVar1 = CMessages::GetGxtStringLength(this->m_messages[0].m_GxtString), UVar1 == 0)) {
                    /* Begin: inline void Clear(QueuedMessage * this) */
    AsciiToGxtChar((Char *)"",this->m_messages[0].m_GxtString);
    this->m_messages[0].m_fDisplayPeriod = 0.0;
    this->m_messages[0].m_nStatID = 0;
    this->m_messages[0].m_fStatRate = 0.0;
    this->m_messages[0].m_fStatMaxValue = 0.0;
    this->m_messages[0].m_nConditionFlag = 0;
    this->m_fStateTime = 0.0;
    this->m_nState = 0;
  }
  else if (this->m_nState == 2) {
    this->m_fStateTime = this->m_fStateTime;
  }
  else {
    this->m_messages[0].m_fDisplayPeriod = 0.125;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x478014` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x478014` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x47801c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x478020` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008a8, 8), (unique, 0x100008b0, 8)` | Direct function call |
| 4 | `0x478020` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 5 | `0x478020` | **CAST** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 6 | `0x478020` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x478024` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x478024` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x47802c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x47802c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x47802c` | **PTRADD** | `(unique, 0x10000418, 8)` | `(unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x47802c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000418, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x478030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x478030` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x478030` | **PTRADD** | `(unique, 0x10000428, 8)` | `(unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x478030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000428, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x478034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x478034` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x478034` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x478034` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100006c0, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x478034` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x478034` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x478034` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x478034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x478038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x478038` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x478038` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x478038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000448, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x47803c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008b8, 8), (unique, 0x100008c0, 8)` | Direct function call |
| 30 | `0x47803c` | **COPY** | `(unique, 0x10000078, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 31 | `0x47803c` | **CAST** | `(unique, 0x100008b8, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 32 | `0x47803c` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x478040` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x478040` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x478048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x478048` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x478048` | **PTRADD** | `(unique, 0x10000460, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x478048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x47804c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x47804c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47804c` | **PTRADD** | `(unique, 0x10000470, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x47804c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000470, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x478050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x478050` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x478050` | **PTRADD** | `(unique, 0x10000480, 8)` | `(unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x478050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000480, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x478054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x478054` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x478054` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006e8, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x478054` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x478054` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x478054` | **PTRADD** | `(unique, 0x10000708, 8)` | `(unique, 0x10000700, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x478054` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x478054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x478058` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008c8, 8), (unique, 0x100008d0, 8)` | Direct function call |
| 56 | `0x478058` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 57 | `0x478058` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 58 | `0x478058` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x47805c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x47805c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x478064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x478064` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x478064` | **PTRADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x478064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a8, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x478068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x478068` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x478068` | **PTRADD** | `(unique, 0x100004b8, 8)` | `(unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x478068` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b8, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x47806c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 4)` | Store value to memory address |
| 70 | `0x47806c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x47806c` | **PTRADD** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x47806c` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47806c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x47806c` | **PTRADD** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x47806c` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x47806c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x478070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x478070` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x478070` | **PTRADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100001b8, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x478070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x478074` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008d8, 8), (unique, 0x100008e0, 8)` | Direct function call |
| 82 | `0x478074` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 83 | `0x478074` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 84 | `0x478074` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x47807c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x47807c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c8, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x478084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x478084` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x478084` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x478084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f0, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x478088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 92 | `0x478088` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x478088` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x478088` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000500, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x47808c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x47808c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x47808c` | **PTRADD** | `(unique, 0x10000510, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x47808c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x478090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x478090` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x478090` | **PTRADD** | `(unique, 0x10000750, 8)` | `(unique, 0x10000748, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x478090` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000750, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x478090` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x478090` | **PTRADD** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x478090` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x478090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x478094` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8)` | Direct function call |
| 108 | `0x478094` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 109 | `0x478094` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 110 | `0x478094` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x47809c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x47809c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000218, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4780a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x4780a4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4780a4` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000228, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4780a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000538, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4780a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 118 | `0x4780a8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4780a8` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x10000238, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4780a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000548, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4780ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x4780ac` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4780ac` | **PTRADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4780ac` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000780, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4780ac` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4780ac` | **PTRADD** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4780ac` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4780ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x4780b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x4780b0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4780b0` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x10000258, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4780b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4780b4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100008f8, 8), (unique, 0x10000900, 8)` | Direct function call |
| 134 | `0x4780b4` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 135 | `0x4780b4` | **CAST** | `(unique, 0x100008f8, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 136 | `0x4780b4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x4780bc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4780bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4780c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 140 | `0x4780c4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4780c4` | **PTRADD** | `(unique, 0x10000580, 8)` | `(unique, 0x10000278, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4780c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000580, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4780c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 144 | `0x4780c8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4780c8` | **PTRADD** | `(unique, 0x10000590, 8)` | `(unique, 0x10000288, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4780c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000590, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4780cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x4780cc` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4780cc` | **PTRADD** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4780cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a0, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4780d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x4780d0` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4780d0` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4780d0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4780d0` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4780d0` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4780d0` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4780d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x4780d4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000908, 8), (unique, 0x10000910, 8)` | Direct function call |
| 160 | `0x4780d4` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 161 | `0x4780d4` | **CAST** | `(unique, 0x10000908, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 162 | `0x4780d4` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x4780dc` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4780dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4780e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x4780e4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4780e4` | **PTRADD** | `(unique, 0x100005c8, 8)` | `(unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4780e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c8, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4780e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 170 | `0x4780e8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4780e8` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(unique, 0x100002d8, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4780e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005d8, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4780ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 174 | `0x4780ec` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4780ec` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4780ec` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4780ec` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4780ec` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4780ec` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4780ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x4780f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x4780f0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4780f0` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4780f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f8, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4780f4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000918, 8), (unique, 0x10000920, 8)` | Direct function call |
| 186 | `0x4780f4` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 187 | `0x4780f4` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 188 | `0x4780f4` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x4780fc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4780fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000308, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x478104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x478104` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x478104` | **PTRADD** | `(unique, 0x10000610, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x478104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000610, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x478108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 196 | `0x478108` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x478108` | **PTRADD** | `(unique, 0x10000620, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x478108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000620, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x47810c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x47810c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x47810c` | **PTRADD** | `(unique, 0x10000630, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x47810c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x478110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x478110` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x478110` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x478110` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x478110` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x478110` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x478110` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x478110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 4)` | Store value to memory address |
| 211 | `0x478114` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000928, 8), (unique, 0x10000930, 8)` | Direct function call |
| 212 | `0x478114` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 213 | `0x478114` | **CAST** | `(unique, 0x10000928, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 214 | `0x478114` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x47811c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x47811c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x47811c` | **PTRADD** | `(unique, 0x10000650, 8)` | `(unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x47811c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000650, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x478120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 220 | `0x478120` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x478120` | **PTRADD** | `(unique, 0x10000660, 8)` | `(unique, 0x10000368, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x478120` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000660, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x478124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x478124` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x478124` | **PTRADD** | `(unique, 0x10000840, 8)` | `(unique, 0x10000838, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x478124` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x478124` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x478124` | **PTRADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x478124` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000858, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x478124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x478128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x478128` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x478128` | **PTRADD** | `(unique, 0x10000680, 8)` | `(unique, 0x10000388, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x478128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000680, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x47812c` | **CBRANCH** | `` | `(ram, 0x478168, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 236 | `0x478134` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x10000938, 8)` | Direct function call |
| 237 | `0x478134` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x47813c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 239 | `0x47813c` | **CBRANCH** | `` | `(ram, 0x478168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 240 | `0x478140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x478140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x478144` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 243 | `0x478148` | **CBRANCH** | `` | `(ram, 0x47819c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x478150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x478150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x478160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 247 | `0x478160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x478164` | **BRANCH** | `` | `(ram, 0x47818c, 1)` | Unconditional jump to target address |
| 249 | `0x478174` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000940, 8), (unique, 0x10000948, 8)` | Direct function call |
| 250 | `0x478174` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 251 | `0x478174` | **CAST** | `(unique, 0x10000940, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 252 | `0x478174` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x478178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x478178` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x478178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x47817c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 257 | `0x47817c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x47817c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c0, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x478180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x478180` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x478180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x478184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x478184` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x478184` | **PTRADD** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x478184` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x478184` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x478184` | **PTRADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x478184` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x478184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x0, 4)` | Store value to memory address |
| 270 | `0x478188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x478188` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x478188` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x478188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x478198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 275 | `0x4781a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e000000, 4)` | Store value to memory address |
| 276 | `0x4781a0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4781a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f8, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x4781a4` | **BRANCH** | `` | `(ram, 0x47818c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 895 | 1157 | 262 |
| bHardReset | (register, 0x4008, 1) | ? | — | 262 | 262 | 0 |
| UVar1 | (register, 0x4000, 2) | ? | — | 265 | 268 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |
| bHardReset | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 69

## Decompiler AST

Nodes: 566 | Edges: 565

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477ff4 | — |
| block_1 | BlockNode | B1 | 0x478130 | — |
| block_2 | BlockNode | B2 | 0x478168 | — |
| block_3 | BlockNode | B3 | 0x478140 | — |
| block_4 | BlockNode | B4 | 0x47819c | — |
| block_5 | BlockNode | B5 | 0x47814c | — |
| block_6 | BlockNode | B6 | 0x47818c | — |
| stmt_0 | StmtNode | assignment | 0x478014 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x478014 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47801c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_6 | StmtNode | call | 0x478020 | 3 |
| expr_7 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008a8, 8), (unique, 0x100008b0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x478020 | 4 |
| expr_9 | ExprNode | (unique, 0x10000070, 8) (const, 0x856ffd, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x478020 | 5 |
| expr_11 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x10000070, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x478020 | 6 |
| expr_13 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x478024 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x478024 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_18 | StmtNode | store | 0x47802c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x47802c | 10 |
| expr_21 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x47802c | 11 |
| expr_23 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_24 | StmtNode | assignment | 0x47802c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000418, 8), (const, 0x320, 8) | — | — |
| stmt_26 | StmtNode | store | 0x478030 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x478030 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x478030 | 15 |
| expr_31 | ExprNode | (unique, 0x10000428, 8) (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x478030 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000428, 8), (const, 0x324, 8) | — | — |
| stmt_34 | StmtNode | store | 0x478034 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x478034 | 18 |
| expr_37 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x478034 | 19 |
| expr_39 | ExprNode | (unique, 0x100006c0, 8) (unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_40 | StmtNode | assignment | 0x478034 | 20 |
| expr_41 | ExprNode | (unique, 0x100006c8, 8) (unique, 0x100006c0, 8), (const, 0x328, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x478034 | 21 |
| expr_43 | ExprNode | (unique, 0x100006d0, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x478034 | 22 |
| expr_45 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_46 | StmtNode | assignment | 0x478034 | 23 |
| expr_47 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100006d8, 8), (const, 0x32c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x478034 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x478038 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x478038 | 26 |
| expr_53 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x478038 | 27 |
| expr_55 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_56 | StmtNode | assignment | 0x478038 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000448, 8), (const, 0x330, 8) | — | — |
| stmt_58 | StmtNode | call | 0x47803c | 29 |
| expr_59 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008b8, 8), (unique, 0x100008c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47803c | 30 |
| expr_61 | ExprNode | (unique, 0x10000078, 8) (const, 0x856ffd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x47803c | 31 |
| expr_63 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x10000078, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x47803c | 32 |
| expr_65 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x478040 | 33 |
| expr_67 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x478040 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_70 | StmtNode | store | 0x478048 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x478048 | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x478048 | 37 |
| expr_75 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_76 | StmtNode | assignment | 0x478048 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000460, 8), (const, 0x320, 8) | — | — |
| stmt_78 | StmtNode | store | 0x47804c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x47804c | 40 |
| expr_81 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47804c | 41 |
| expr_83 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_84 | StmtNode | assignment | 0x47804c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000470, 8), (const, 0x324, 8) | — | — |
| stmt_86 | StmtNode | store | 0x478050 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x478050 | 44 |
| expr_89 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x478050 | 45 |
| expr_91 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_92 | StmtNode | assignment | 0x478050 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000480, 8), (const, 0x328, 8) | — | — |
| stmt_94 | StmtNode | store | 0x478054 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x478054 | 48 |
| expr_97 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x478054 | 49 |
| expr_99 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100006e8, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_100 | StmtNode | assignment | 0x478054 | 50 |
| expr_101 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x100006f0, 8), (const, 0x32c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x478054 | 51 |
| expr_103 | ExprNode | (unique, 0x10000700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x478054 | 52 |
| expr_105 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000700, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | assignment | 0x478054 | 53 |
| expr_107 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000708, 8), (const, 0x330, 8) | — | — |
| stmt_108 | StmtNode | store | 0x478054 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x478058 | 55 |
| expr_111 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008c8, 8), (unique, 0x100008d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x478058 | 56 |
| expr_113 | ExprNode | (unique, 0x10000080, 8) (const, 0x856ffd, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x478058 | 57 |
| expr_115 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000080, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x478058 | 58 |
| expr_117 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47805c | 59 |
| expr_119 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x47805c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_122 | StmtNode | store | 0x478064 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x478064 | 62 |
| expr_125 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x478064 | 63 |
| expr_127 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_128 | StmtNode | assignment | 0x478064 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a8, 8), (const, 0x320, 8) | — | — |
| stmt_130 | StmtNode | store | 0x478068 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x478068 | 66 |
| expr_133 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x478068 | 67 |
| expr_135 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_136 | StmtNode | assignment | 0x478068 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b8, 8), (const, 0x324, 8) | — | — |
| stmt_138 | StmtNode | store | 0x47806c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x47806c | 70 |
| expr_141 | ExprNode | (unique, 0x10000718, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x47806c | 71 |
| expr_143 | ExprNode | (unique, 0x10000720, 8) (unique, 0x10000718, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_144 | StmtNode | assignment | 0x47806c | 72 |
| expr_145 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000720, 8), (const, 0x328, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47806c | 73 |
| expr_147 | ExprNode | (unique, 0x10000730, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47806c | 74 |
| expr_149 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000730, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x47806c | 75 |
| expr_151 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000738, 8), (const, 0x32c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x47806c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x478070 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x478070 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x478070 | 79 |
| expr_159 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100001b8, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_160 | StmtNode | assignment | 0x478070 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x330, 8) | — | — |
| stmt_162 | StmtNode | call | 0x478074 | 81 |
| expr_163 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008d8, 8), (unique, 0x100008e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x478074 | 82 |
| expr_165 | ExprNode | (unique, 0x10000088, 8) (const, 0x856ffd, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x478074 | 83 |
| expr_167 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x10000088, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x478074 | 84 |
| expr_169 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x47807c | 85 |
| expr_171 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x47807c | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c8, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_174 | StmtNode | store | 0x478084 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x478084 | 88 |
| expr_177 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x478084 | 89 |
| expr_179 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_180 | StmtNode | assignment | 0x478084 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f0, 8), (const, 0x320, 8) | — | — |
| stmt_182 | StmtNode | store | 0x478088 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x478088 | 92 |
| expr_185 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x478088 | 93 |
| expr_187 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_188 | StmtNode | assignment | 0x478088 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000500, 8), (const, 0x324, 8) | — | — |
| stmt_190 | StmtNode | store | 0x47808c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47808c | 96 |
| expr_193 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47808c | 97 |
| expr_195 | ExprNode | (unique, 0x10000510, 8) (unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_196 | StmtNode | assignment | 0x47808c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000510, 8), (const, 0x328, 8) | — | — |
| stmt_198 | StmtNode | store | 0x478090 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x478090 | 100 |
| expr_201 | ExprNode | (unique, 0x10000748, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x478090 | 101 |
| expr_203 | ExprNode | (unique, 0x10000750, 8) (unique, 0x10000748, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_204 | StmtNode | assignment | 0x478090 | 102 |
| expr_205 | ExprNode | (unique, 0x10000758, 8) (unique, 0x10000750, 8), (const, 0x32c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x478090 | 103 |
| expr_207 | ExprNode | (unique, 0x10000760, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x478090 | 104 |
| expr_209 | ExprNode | (unique, 0x10000768, 8) (unique, 0x10000760, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_210 | StmtNode | assignment | 0x478090 | 105 |
| expr_211 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000768, 8), (const, 0x330, 8) | — | — |
| stmt_212 | StmtNode | store | 0x478090 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x478094 | 107 |
| expr_215 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x478094 | 108 |
| expr_217 | ExprNode | (unique, 0x10000090, 8) (const, 0x856ffd, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x478094 | 109 |
| expr_219 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x10000090, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x478094 | 110 |
| expr_221 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47809c | 111 |
| expr_223 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x47809c | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000218, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4780a4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4780a4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4780a4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000228, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_232 | StmtNode | assignment | 0x4780a4 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000538, 8), (const, 0x320, 8) | — | — |
| stmt_234 | StmtNode | store | 0x4780a8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4780a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4780a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000238, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_240 | StmtNode | assignment | 0x4780a8 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000548, 8), (const, 0x324, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4780ac | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4780ac | 122 |
| expr_245 | ExprNode | (unique, 0x10000778, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4780ac | 123 |
| expr_247 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000778, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_248 | StmtNode | assignment | 0x4780ac | 124 |
| expr_249 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000780, 8), (const, 0x328, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4780ac | 125 |
| expr_251 | ExprNode | (unique, 0x10000790, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4780ac | 126 |
| expr_253 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000790, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_254 | StmtNode | assignment | 0x4780ac | 127 |
| expr_255 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000798, 8), (const, 0x32c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x4780ac | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4780b0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4780b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4780b0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000568, 8) (unique, 0x10000258, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_264 | StmtNode | assignment | 0x4780b0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000568, 8), (const, 0x330, 8) | — | — |
| stmt_266 | StmtNode | call | 0x4780b4 | 133 |
| expr_267 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100008f8, 8), (unique, 0x10000900, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4780b4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000098, 8) (const, 0x856ffd, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4780b4 | 135 |
| expr_271 | ExprNode | (unique, 0x100008f8, 8) (unique, 0x10000098, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4780b4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000900, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4780bc | 137 |
| expr_275 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4780bc | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_278 | StmtNode | store | 0x4780c4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4780c4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4780c4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000278, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_284 | StmtNode | assignment | 0x4780c4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000580, 8), (const, 0x320, 8) | — | — |
| stmt_286 | StmtNode | store | 0x4780c8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4780c8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4780c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000288, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_292 | StmtNode | assignment | 0x4780c8 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000590, 8), (const, 0x324, 8) | — | — |
| stmt_294 | StmtNode | store | 0x4780cc | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4780cc | 148 |
| expr_297 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4780cc | 149 |
| expr_299 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_300 | StmtNode | assignment | 0x4780cc | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a0, 8), (const, 0x328, 8) | — | — |
| stmt_302 | StmtNode | store | 0x4780d0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4780d0 | 152 |
| expr_305 | ExprNode | (unique, 0x100007a8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4780d0 | 153 |
| expr_307 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a8, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_308 | StmtNode | assignment | 0x4780d0 | 154 |
| expr_309 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x100007b0, 8), (const, 0x32c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4780d0 | 155 |
| expr_311 | ExprNode | (unique, 0x100007c0, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4780d0 | 156 |
| expr_313 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_314 | StmtNode | assignment | 0x4780d0 | 157 |
| expr_315 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x100007c8, 8), (const, 0x330, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4780d0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | call | 0x4780d4 | 159 |
| expr_319 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000908, 8), (unique, 0x10000910, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4780d4 | 160 |
| expr_321 | ExprNode | (unique, 0x100000a0, 8) (const, 0x856ffd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4780d4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000908, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4780d4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000910, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4780dc | 163 |
| expr_327 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4780dc | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x334, 8) | — | — |
| stmt_330 | StmtNode | store | 0x4780e4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4780e4 | 166 |
| expr_333 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4780e4 | 167 |
| expr_335 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_336 | StmtNode | assignment | 0x4780e4 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c8, 8), (const, 0x320, 8) | — | — |
| stmt_338 | StmtNode | store | 0x4780e8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4780e8 | 170 |
| expr_341 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4780e8 | 171 |
| expr_343 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100002d8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_344 | StmtNode | assignment | 0x4780e8 | 172 |
| expr_345 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005d8, 8), (const, 0x324, 8) | — | — |
| stmt_346 | StmtNode | store | 0x4780ec | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4780ec | 174 |
| expr_349 | ExprNode | (unique, 0x100007d8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4780ec | 175 |
| expr_351 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100007d8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_352 | StmtNode | assignment | 0x4780ec | 176 |
| expr_353 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x100007e0, 8), (const, 0x328, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4780ec | 177 |
| expr_355 | ExprNode | (unique, 0x100007f0, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4780ec | 178 |
| expr_357 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007f0, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_358 | StmtNode | assignment | 0x4780ec | 179 |
| expr_359 | ExprNode | (unique, 0x10000800, 8) (unique, 0x100007f8, 8), (const, 0x32c, 8) | — | — |
| stmt_360 | StmtNode | store | 0x4780ec | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x4780f0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4780f0 | 182 |
| expr_365 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4780f0 | 183 |
| expr_367 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_368 | StmtNode | assignment | 0x4780f0 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f8, 8), (const, 0x330, 8) | — | — |
| stmt_370 | StmtNode | call | 0x4780f4 | 185 |
| expr_371 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000918, 8), (unique, 0x10000920, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4780f4 | 186 |
| expr_373 | ExprNode | (unique, 0x100000a8, 8) (const, 0x856ffd, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4780f4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000918, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4780f4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000920, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4780fc | 189 |
| expr_379 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4780fc | 190 |
| expr_381 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000308, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_382 | StmtNode | store | 0x478104 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x478104 | 192 |
| expr_385 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x478104 | 193 |
| expr_387 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000318, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_388 | StmtNode | assignment | 0x478104 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000610, 8), (const, 0x320, 8) | — | — |
| stmt_390 | StmtNode | store | 0x478108 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x478108 | 196 |
| expr_393 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x478108 | 197 |
| expr_395 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000328, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_396 | StmtNode | assignment | 0x478108 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000620, 8), (const, 0x324, 8) | — | — |
| stmt_398 | StmtNode | store | 0x47810c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x47810c | 200 |
| expr_401 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x47810c | 201 |
| expr_403 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_404 | StmtNode | assignment | 0x47810c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000630, 8), (const, 0x328, 8) | — | — |
| stmt_406 | StmtNode | store | 0x478110 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x478110 | 204 |
| expr_409 | ExprNode | (unique, 0x10000808, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x478110 | 205 |
| expr_411 | ExprNode | (unique, 0x10000810, 8) (unique, 0x10000808, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_412 | StmtNode | assignment | 0x478110 | 206 |
| expr_413 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0x32c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x478110 | 207 |
| expr_415 | ExprNode | (unique, 0x10000820, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x478110 | 208 |
| expr_417 | ExprNode | (unique, 0x10000828, 8) (unique, 0x10000820, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_418 | StmtNode | assignment | 0x478110 | 209 |
| expr_419 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000828, 8), (const, 0x330, 8) | — | — |
| stmt_420 | StmtNode | store | 0x478110 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | call | 0x478114 | 211 |
| expr_423 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000928, 8), (unique, 0x10000930, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x478114 | 212 |
| expr_425 | ExprNode | (unique, 0x100000b0, 8) (const, 0x856ffd, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x478114 | 213 |
| expr_427 | ExprNode | (unique, 0x10000928, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x478114 | 214 |
| expr_429 | ExprNode | (unique, 0x10000930, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x47811c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47811c | 216 |
| expr_433 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x47811c | 217 |
| expr_435 | ExprNode | (unique, 0x10000650, 8) (unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_436 | StmtNode | assignment | 0x47811c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000650, 8), (const, 0x320, 8) | — | — |
| stmt_438 | StmtNode | store | 0x478120 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x478120 | 220 |
| expr_441 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x478120 | 221 |
| expr_443 | ExprNode | (unique, 0x10000660, 8) (unique, 0x10000368, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_444 | StmtNode | assignment | 0x478120 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000660, 8), (const, 0x324, 8) | — | — |
| stmt_446 | StmtNode | store | 0x478124 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x478124 | 224 |
| expr_449 | ExprNode | (unique, 0x10000838, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x478124 | 225 |
| expr_451 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000838, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_452 | StmtNode | assignment | 0x478124 | 226 |
| expr_453 | ExprNode | (unique, 0x10000848, 8) (unique, 0x10000840, 8), (const, 0x328, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x478124 | 227 |
| expr_455 | ExprNode | (unique, 0x10000850, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x478124 | 228 |
| expr_457 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000850, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_458 | StmtNode | assignment | 0x478124 | 229 |
| expr_459 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000858, 8), (const, 0x32c, 8) | — | — |
| stmt_460 | StmtNode | store | 0x478124 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | store | 0x478128 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x478128 | 232 |
| expr_465 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x478128 | 233 |
| expr_467 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000388, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_468 | StmtNode | assignment | 0x478128 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000680, 8), (const, 0x330, 8) | — | — |
| stmt_470 | StmtNode | branch | 0x47812c | 235 |
| expr_471 | ExprNode | None (ram, 0x478168, 1), (register, 0x4008, 1) | — | — |
| stmt_472 | StmtNode | call | 0x478134 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x10000938, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x478134 | 237 |
| expr_475 | ExprNode | (unique, 0x10000938, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x47813c | 238 |
| expr_477 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_478 | StmtNode | branch | 0x47813c | 239 |
| expr_479 | ExprNode | None (ram, 0x478168, 1), (unique, 0x31500, 1) | — | — |
| stmt_480 | StmtNode | load | 0x478140 | 240 |
| expr_481 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x478140 | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x478144 | 242 |
| expr_485 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_486 | StmtNode | branch | 0x478148 | 243 |
| expr_487 | ExprNode | None (ram, 0x47819c, 1), (register, 0x108, 1) | — | — |
| stmt_488 | StmtNode | load | 0x478150 | 244 |
| expr_489 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x478150 | 245 |
| expr_491 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x478014 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 1 | 0x478014 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 2 | 0x47801c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 3 | 0x478020 | (ram, 0x325eb0, 8)((unique, 0x100008a8, 8), (unique, 0x100008b0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008a8, 8), (unique, 0x100008b0, 8) | inferred |
| 4 | 0x478020 | (unique, 0x10000070, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000070, 8) | (const, 0x856ffd, 8) | inferred |
| 5 | 0x478020 | (unique, 0x100008a8, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x100008a8, 8) | (unique, 0x10000070, 8) | inferred |
| 6 | 0x478020 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008b0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 7 | 0x478024 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 8 | 0x478024 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 9 | 0x47802c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x47802c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 11 | 0x47802c | (unique, 0x10000418, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000418, 8) | (unique, 0x100000e8, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 12 | 0x47802c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000418, 8), (const, 0x320, 8) | inferred |
| 13 | 0x478030 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 14 | 0x478030 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 15 | 0x478030 | (unique, 0x10000428, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000428, 8) | (unique, 0x100000f8, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 16 | 0x478030 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000428, 8), (const, 0x324, 8) | inferred |
| 17 | 0x478034 | *((unique, 0x100006c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c8, 8), (const, 0x0, 4) | exact |
| 18 | 0x478034 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 19 | 0x478034 | (unique, 0x100006c0, 8) = ptradd((unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 20 | 0x478034 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x328, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100006c0, 8), (const, 0x328, 8) | inferred |
| 21 | 0x478034 | (unique, 0x100006d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100006d0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 22 | 0x478034 | (unique, 0x100006d8, 8) = ptradd((unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 23 | 0x478034 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x32c, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x32c, 8) | inferred |
| 24 | 0x478034 | *((unique, 0x100006e0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006e0, 8), (const, 0x0, 4) | exact |
| 25 | 0x478038 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x478038 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 27 | 0x478038 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 28 | 0x478038 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000448, 8), (const, 0x330, 8) | inferred |
| 29 | 0x47803c | (ram, 0x325eb0, 8)((unique, 0x100008b8, 8), (unique, 0x100008c0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008b8, 8), (unique, 0x100008c0, 8) | inferred |
| 30 | 0x47803c | (unique, 0x10000078, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000078, 8) | (const, 0x856ffd, 8) | inferred |
| 31 | 0x47803c | (unique, 0x100008b8, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x100008b8, 8) | (unique, 0x10000078, 8) | inferred |
| 32 | 0x47803c | (unique, 0x100008c0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008c0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 33 | 0x478040 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 34 | 0x478040 | (unique, 0x23700, 8) = ptradd((unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000128, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 35 | 0x478048 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 36 | 0x478048 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 37 | 0x478048 | (unique, 0x10000460, 8) = ptradd((unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 38 | 0x478048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x320, 8) | inferred |
| 39 | 0x47804c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 40 | 0x47804c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x47804c | (unique, 0x10000470, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 42 | 0x47804c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000470, 8), (const, 0x324, 8) | inferred |
| 43 | 0x478050 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x478050 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 45 | 0x478050 | (unique, 0x10000480, 8) = ptradd((unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000158, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 46 | 0x478050 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000480, 8), (const, 0x328, 8) | inferred |
| 47 | 0x478054 | *((unique, 0x100006f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f8, 8), (const, 0x0, 4) | exact |
| 48 | 0x478054 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100006e8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 49 | 0x478054 | (unique, 0x100006f0, 8) = ptradd((unique, 0x100006e8, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006e8, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 50 | 0x478054 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x32c, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x32c, 8) | inferred |
| 51 | 0x478054 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 52 | 0x478054 | (unique, 0x10000708, 8) = ptradd((unique, 0x10000700, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000700, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 53 | 0x478054 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x330, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x330, 8) | inferred |
| 54 | 0x478054 | *((unique, 0x10000710, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000710, 8), (const, 0x0, 4) | exact |
| 55 | 0x478058 | (ram, 0x325eb0, 8)((unique, 0x100008c8, 8), (unique, 0x100008d0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008c8, 8), (unique, 0x100008d0, 8) | inferred |
| 56 | 0x478058 | (unique, 0x10000080, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000080, 8) | (const, 0x856ffd, 8) | inferred |
| 57 | 0x478058 | (unique, 0x100008c8, 8) = cast((unique, 0x10000080, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000080, 8) | inferred |
| 58 | 0x478058 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008d0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 59 | 0x47805c | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 60 | 0x47805c | (unique, 0x23700, 8) = ptradd((unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 61 | 0x478064 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x478064 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 63 | 0x478064 | (unique, 0x100004a8, 8) = ptradd((unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100004a8, 8) | (unique, 0x10000188, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 64 | 0x478064 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a8, 8), (const, 0x320, 8) | inferred |
| 65 | 0x478068 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 66 | 0x478068 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 67 | 0x478068 | (unique, 0x100004b8, 8) = ptradd((unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100004b8, 8) | (unique, 0x10000198, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 68 | 0x478068 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b8, 8), (const, 0x324, 8) | inferred |
| 69 | 0x47806c | *((unique, 0x10000728, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000728, 8), (const, 0x0, 4) | exact |
| 70 | 0x47806c | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 71 | 0x47806c | (unique, 0x10000720, 8) = ptradd((unique, 0x10000718, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 72 | 0x47806c | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x328, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x328, 8) | inferred |
| 73 | 0x47806c | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 74 | 0x47806c | (unique, 0x10000738, 8) = ptradd((unique, 0x10000730, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 75 | 0x47806c | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x32c, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x32c, 8) | inferred |
| 76 | 0x47806c | *((unique, 0x10000740, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000740, 8), (const, 0x0, 4) | exact |
| 77 | 0x478070 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 78 | 0x478070 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 79 | 0x478070 | (unique, 0x100004d8, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100001b8, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 80 | 0x478070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x330, 8) | inferred |
| 81 | 0x478074 | (ram, 0x325eb0, 8)((unique, 0x100008d8, 8), (unique, 0x100008e0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008d8, 8), (unique, 0x100008e0, 8) | inferred |
| 82 | 0x478074 | (unique, 0x10000088, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000088, 8) | (const, 0x856ffd, 8) | inferred |
| 83 | 0x478074 | (unique, 0x100008d8, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000088, 8) | inferred |
| 84 | 0x478074 | (unique, 0x100008e0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100008e0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x47807c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 86 | 0x47807c | (unique, 0x24100, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c8, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 87 | 0x478084 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x478084 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 89 | 0x478084 | (unique, 0x100004f0, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100001d8, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 90 | 0x478084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f0, 8), (const, 0x320, 8) | inferred |
| 91 | 0x478088 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 92 | 0x478088 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 93 | 0x478088 | (unique, 0x10000500, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000500, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 94 | 0x478088 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000500, 8), (const, 0x324, 8) | inferred |
| 95 | 0x47808c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 96 | 0x47808c | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 97 | 0x47808c | (unique, 0x10000510, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000510, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 98 | 0x47808c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x328, 8) | inferred |
| 99 | 0x478090 | *((unique, 0x10000758, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000758, 8), (const, 0x0, 4) | exact |
| 100 | 0x478090 | (unique, 0x10000748, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000748, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 101 | 0x478090 | (unique, 0x10000750, 8) = ptradd((unique, 0x10000748, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000748, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 102 | 0x478090 | (unique, 0x10000758, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x32c, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000750, 8), (const, 0x32c, 8) | inferred |
| 103 | 0x478090 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 104 | 0x478090 | (unique, 0x10000768, 8) = ptradd((unique, 0x10000760, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 105 | 0x478090 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x330, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000768, 8), (const, 0x330, 8) | inferred |
| 106 | 0x478090 | *((unique, 0x10000770, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000770, 8), (const, 0x0, 4) | exact |
| 107 | 0x478094 | (ram, 0x325eb0, 8)((unique, 0x100008e8, 8), (unique, 0x100008f0, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008e8, 8), (unique, 0x100008f0, 8) | inferred |
| 108 | 0x478094 | (unique, 0x10000090, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000090, 8) | (const, 0x856ffd, 8) | inferred |
| 109 | 0x478094 | (unique, 0x100008e8, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000090, 8) | inferred |
| 110 | 0x478094 | (unique, 0x100008f0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100008f0, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 111 | 0x47809c | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 112 | 0x47809c | (unique, 0x24100, 8) = ptradd((unique, 0x10000218, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000218, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 113 | 0x4780a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 114 | 0x4780a4 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 115 | 0x4780a4 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000228, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000228, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 116 | 0x4780a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000538, 8), (const, 0x320, 8) | inferred |
| 117 | 0x4780a8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 118 | 0x4780a8 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 119 | 0x4780a8 | (unique, 0x10000548, 8) = ptradd((unique, 0x10000238, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000238, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 120 | 0x4780a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000548, 8), (const, 0x324, 8) | inferred |
| 121 | 0x4780ac | *((unique, 0x10000788, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000788, 8), (const, 0x0, 4) | exact |
| 122 | 0x4780ac | (unique, 0x10000778, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 123 | 0x4780ac | (unique, 0x10000780, 8) = ptradd((unique, 0x10000778, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 124 | 0x4780ac | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x328, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000780, 8), (const, 0x328, 8) | inferred |
| 125 | 0x4780ac | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 126 | 0x4780ac | (unique, 0x10000798, 8) = ptradd((unique, 0x10000790, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 127 | 0x4780ac | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x32c, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x32c, 8) | inferred |
| 128 | 0x4780ac | *((unique, 0x100007a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a0, 8), (const, 0x0, 4) | exact |
| 129 | 0x4780b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 130 | 0x4780b0 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 131 | 0x4780b0 | (unique, 0x10000568, 8) = ptradd((unique, 0x10000258, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000258, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 132 | 0x4780b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000568, 8), (const, 0x330, 8) | inferred |
| 133 | 0x4780b4 | (ram, 0x325eb0, 8)((unique, 0x100008f8, 8), (unique, 0x10000900, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100008f8, 8), (unique, 0x10000900, 8) | inferred |
| 134 | 0x4780b4 | (unique, 0x10000098, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000098, 8) | (const, 0x856ffd, 8) | inferred |
| 135 | 0x4780b4 | (unique, 0x100008f8, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x100008f8, 8) | (unique, 0x10000098, 8) | inferred |
| 136 | 0x4780b4 | (unique, 0x10000900, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000900, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 137 | 0x4780bc | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 138 | 0x4780bc | (unique, 0x24100, 8) = ptradd((unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000268, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 139 | 0x4780c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 140 | 0x4780c4 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 141 | 0x4780c4 | (unique, 0x10000580, 8) = ptradd((unique, 0x10000278, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000278, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 142 | 0x4780c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000580, 8), (const, 0x320, 8) | inferred |
| 143 | 0x4780c8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 144 | 0x4780c8 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 145 | 0x4780c8 | (unique, 0x10000590, 8) = ptradd((unique, 0x10000288, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000288, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 146 | 0x4780c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000590, 8), (const, 0x324, 8) | inferred |
| 147 | 0x4780cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 148 | 0x4780cc | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 149 | 0x4780cc | (unique, 0x100005a0, 8) = ptradd((unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000298, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 150 | 0x4780cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a0, 8), (const, 0x328, 8) | inferred |
| 151 | 0x4780d0 | *((unique, 0x100007b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b8, 8), (const, 0x0, 4) | exact |
| 152 | 0x4780d0 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 153 | 0x4780d0 | (unique, 0x100007b0, 8) = ptradd((unique, 0x100007a8, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 154 | 0x4780d0 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x32c, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (const, 0x32c, 8) | inferred |
| 155 | 0x4780d0 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 156 | 0x4780d0 | (unique, 0x100007c8, 8) = ptradd((unique, 0x100007c0, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 157 | 0x4780d0 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x330, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007c8, 8), (const, 0x330, 8) | inferred |
| 158 | 0x4780d0 | *((unique, 0x100007d0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007d0, 8), (const, 0x0, 4) | exact |
| 159 | 0x4780d4 | (ram, 0x325eb0, 8)((unique, 0x10000908, 8), (unique, 0x10000910, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000908, 8), (unique, 0x10000910, 8) | inferred |
| 160 | 0x4780d4 | (unique, 0x100000a0, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a0, 8) | (const, 0x856ffd, 8) | inferred |
| 161 | 0x4780d4 | (unique, 0x10000908, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000908, 8) | (unique, 0x100000a0, 8) | inferred |
| 162 | 0x4780d4 | (unique, 0x10000910, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000910, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 163 | 0x4780dc | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 164 | 0x4780dc | (unique, 0x24100, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 165 | 0x4780e4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 166 | 0x4780e4 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 167 | 0x4780e4 | (unique, 0x100005c8, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100002c8, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 168 | 0x4780e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c8, 8), (const, 0x320, 8) | inferred |
| 169 | 0x4780e8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 170 | 0x4780e8 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 171 | 0x4780e8 | (unique, 0x100005d8, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100002d8, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 172 | 0x4780e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005d8, 8), (const, 0x324, 8) | inferred |
| 173 | 0x4780ec | *((unique, 0x100007e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e8, 8), (const, 0x0, 4) | exact |
| 174 | 0x4780ec | (unique, 0x100007d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 175 | 0x4780ec | (unique, 0x100007e0, 8) = ptradd((unique, 0x100007d8, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d8, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 176 | 0x4780ec | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x328, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x328, 8) | inferred |
| 177 | 0x4780ec | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 178 | 0x4780ec | (unique, 0x100007f8, 8) = ptradd((unique, 0x100007f0, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 179 | 0x4780ec | (unique, 0x10000800, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x32c, 8)) | (unique, 0x10000800, 8) | (unique, 0x100007f8, 8), (const, 0x32c, 8) | inferred |
| 180 | 0x4780ec | *((unique, 0x10000800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000800, 8), (const, 0x0, 4) | exact |
| 181 | 0x4780f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 182 | 0x4780f0 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 183 | 0x4780f0 | (unique, 0x100005f8, 8) = ptradd((unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100002f8, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 184 | 0x4780f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f8, 8), (const, 0x330, 8) | inferred |
| 185 | 0x4780f4 | (ram, 0x325eb0, 8)((unique, 0x10000918, 8), (unique, 0x10000920, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000918, 8), (unique, 0x10000920, 8) | inferred |
| 186 | 0x4780f4 | (unique, 0x100000a8, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a8, 8) | (const, 0x856ffd, 8) | inferred |
| 187 | 0x4780f4 | (unique, 0x10000918, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000918, 8) | (unique, 0x100000a8, 8) | inferred |
| 188 | 0x4780f4 | (unique, 0x10000920, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000920, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 189 | 0x4780fc | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 190 | 0x4780fc | (unique, 0x24100, 8) = ptradd((unique, 0x10000308, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x10000308, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 191 | 0x478104 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 192 | 0x478104 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 193 | 0x478104 | (unique, 0x10000610, 8) = ptradd((unique, 0x10000318, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000318, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 194 | 0x478104 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000610, 8), (const, 0x320, 8) | inferred |
| 195 | 0x478108 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 196 | 0x478108 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 197 | 0x478108 | (unique, 0x10000620, 8) = ptradd((unique, 0x10000328, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000328, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 198 | 0x478108 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000620, 8), (const, 0x324, 8) | inferred |
| 199 | 0x47810c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 200 | 0x47810c | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 201 | 0x47810c | (unique, 0x10000630, 8) = ptradd((unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000338, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 202 | 0x47810c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000630, 8), (const, 0x328, 8) | inferred |
| 203 | 0x478110 | *((unique, 0x10000818, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000818, 8), (const, 0x0, 4) | exact |
| 204 | 0x478110 | (unique, 0x10000808, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000808, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 205 | 0x478110 | (unique, 0x10000810, 8) = ptradd((unique, 0x10000808, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000808, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 206 | 0x478110 | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x32c, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x32c, 8) | inferred |
| 207 | 0x478110 | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 208 | 0x478110 | (unique, 0x10000828, 8) = ptradd((unique, 0x10000820, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000828, 8) | (unique, 0x10000820, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 209 | 0x478110 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x330, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0x330, 8) | inferred |
| 210 | 0x478110 | *((unique, 0x10000830, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (const, 0x0, 4) | exact |
| 211 | 0x478114 | (ram, 0x325eb0, 8)((unique, 0x10000928, 8), (unique, 0x10000930, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000928, 8), (unique, 0x10000930, 8) | inferred |
| 212 | 0x478114 | (unique, 0x100000b0, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000b0, 8) | (const, 0x856ffd, 8) | inferred |
| 213 | 0x478114 | (unique, 0x10000928, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000928, 8) | (unique, 0x100000b0, 8) | inferred |
| 214 | 0x478114 | (unique, 0x10000930, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000930, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 215 | 0x47811c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 216 | 0x47811c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 217 | 0x47811c | (unique, 0x10000650, 8) = ptradd((unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000358, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 218 | 0x47811c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000650, 8), (const, 0x320, 8) | inferred |
| 219 | 0x478120 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 220 | 0x478120 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 221 | 0x478120 | (unique, 0x10000660, 8) = ptradd((unique, 0x10000368, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000368, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 222 | 0x478120 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000660, 8), (const, 0x324, 8)) | (unique, 0xe300, 8) | (unique, 0x10000660, 8), (const, 0x324, 8) | inferred |
| 223 | 0x478124 | *((unique, 0x10000848, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000848, 8), (const, 0x0, 4) | exact |
| 224 | 0x478124 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 225 | 0x478124 | (unique, 0x10000840, 8) = ptradd((unique, 0x10000838, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000838, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 226 | 0x478124 | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x328, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000840, 8), (const, 0x328, 8) | inferred |
| 227 | 0x478124 | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 228 | 0x478124 | (unique, 0x10000858, 8) = ptradd((unique, 0x10000850, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 229 | 0x478124 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x32c, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000858, 8), (const, 0x32c, 8) | inferred |
| 230 | 0x478124 | *((unique, 0x10000860, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000860, 8), (const, 0x0, 4) | exact |
| 231 | 0x478128 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 232 | 0x478128 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 233 | 0x478128 | (unique, 0x10000680, 8) = ptradd((unique, 0x10000388, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000388, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 234 | 0x478128 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x10000680, 8), (const, 0x330, 8) | inferred |
| 235 | 0x47812c | if ((register, 0x4008, 1)) goto (ram, 0x478168, 1) |  | (ram, 0x478168, 1), (register, 0x4008, 1) | inferred |
| 236 | 0x478134 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x10000938, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x10000938, 8) | inferred |
| 237 | 0x478134 | (unique, 0x10000938, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000938, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 238 | 0x47813c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 239 | 0x47813c | if ((unique, 0x31500, 1)) goto (ram, 0x478168, 1) |  | (ram, 0x478168, 1), (unique, 0x31500, 1) | inferred |
| 240 | 0x478140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x478140 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 242 | 0x478144 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 243 | 0x478148 | if ((register, 0x108, 1)) goto (ram, 0x47819c, 1) |  | (ram, 0x47819c, 1), (register, 0x108, 1) | inferred |
| 244 | 0x478150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x478150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 246 | 0x478160 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 247 | 0x478160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 248 | 0x478164 | branch((ram, 0x47818c, 1)) |  | (ram, 0x47818c, 1) | inferred |
| 249 | 0x478174 | (ram, 0x325eb0, 8)((unique, 0x10000940, 8), (unique, 0x10000948, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000940, 8), (unique, 0x10000948, 8) | inferred |
| 250 | 0x478174 | (unique, 0x100000b8, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000b8, 8) | (const, 0x856ffd, 8) | inferred |
| 251 | 0x478174 | (unique, 0x10000940, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000940, 8) | (unique, 0x100000b8, 8) | inferred |
| 252 | 0x478174 | (unique, 0x10000948, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000948, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 253 | 0x478178 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 254 | 0x478178 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 255 | 0x478178 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x320, 8) | inferred |
| 256 | 0x47817c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 257 | 0x47817c | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 258 | 0x47817c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c0, 8), (const, 0x324, 8) | inferred |
| 259 | 0x478180 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 260 | 0x478180 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 261 | 0x478180 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0x328, 8) | inferred |
| 262 | 0x478184 | *((unique, 0x10000878, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000878, 8), (const, 0x0, 4) | exact |
| 263 | 0x478184 | (unique, 0x10000868, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 264 | 0x478184 | (unique, 0x10000870, 8) = ptradd((unique, 0x10000868, 8), (const, 0x0, 8), (const, 0x334, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x0, 8), (const, 0x334, 8) | inferred |
| 265 | 0x478184 | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x32c, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000870, 8), (const, 0x32c, 8) | inferred |
| 266 | 0x478184 | (unique, 0x10000880, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000880, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 267 | 0x478184 | (unique, 0x10000888, 8) = ptradd((unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x334, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0x0, 8), (const, 0x334, 8) | inferred |
| 268 | 0x478184 | (unique, 0x10000890, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x330, 8)) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x330, 8) | inferred |
| 269 | 0x478184 | *((unique, 0x10000890, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000890, 8), (const, 0x0, 4) | exact |
| 270 | 0x478188 | *((unique, 0x10000898, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000898, 8), (const, 0x0, 4) | exact |
| 271 | 0x478188 | (unique, 0x10000898, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 272 | 0x478188 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 273 | 0x478188 | *((unique, 0x100008a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a0, 8), (const, 0x0, 4) | exact |
| 274 | 0x478198 | return  |  | (const, 0x0, 8) | inferred |
| 275 | 0x4781a0 | *((unique, 0xc000, 8)) = (const, 0x3e000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e000000, 4) | exact |
| 276 | 0x4781a0 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 277 | 0x4781a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f8, 8), (const, 0x320, 8) | inferred |
| 278 | 0x4781a4 | branch((ram, 0x47818c, 1)) |  | (ram, 0x47818c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x477ff4\n0x47812c"]
    BB1["Block 1\n0x478130\n0x47813c"]
    BB2["Block 2\n0x478168\n0x478188"]
    BB3["Block 3\n0x478140\n0x478148"]
    BB4["Block 4\n0x47819c\n0x4781a4"]
    BB5["Block 5\n0x47814c\n0x478164"]
    BB6["Block 6\n0x47818c\n0x478198"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477ff4 | 0x47812c | 0 | 2 |
| 1 | 0x478130 | 0x47813c | 1 | 2 |
| 2 | 0x478168 | 0x478188 | 2 | 1 |
| 3 | 0x478140 | 0x478148 | 1 | 2 |
| 4 | 0x47819c | 0x4781a4 | 1 | 1 |
| 5 | 0x47814c | 0x478164 | 1 | 1 |
| 6 | 0x47818c | 0x478198 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x477ff4\n0x47812f"]
    BB1["Block 1\n0x478130\n0x47813f"]
    BB2["Block 2\n0x478140\n0x47814b"]
    BB3["Block 3\n0x47814c\n0x478167"]
    BB4["Block 4\n0x478168\n0x47818b"]
    BB5["Block 5\n0x47818c\n0x47819b"]
    BB6["Block 6\n0x47819c\n0x4781a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477ff4 | 0x47812f | 79 |
| 1 | 0x478130 | 0x47813f | 4 |
| 2 | 0x478140 | 0x47814b | 3 |
| 3 | 0x47814c | 0x478167 | 7 |
| 4 | 0x478168 | 0x47818b | 9 |
| 5 | 0x47818c | 0x47819b | 4 |
| 6 | 0x47819c | 0x4781a7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |
| parameter | bHardReset | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100006c8, 8) |
| global_write | addr: (unique, 0x100006e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006f8, 8) |
| global_write | addr: (unique, 0x10000710, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000728, 8) |
| global_write | addr: (unique, 0x10000740, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000758, 8) |
| global_write | addr: (unique, 0x10000770, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000788, 8) |
| global_write | addr: (unique, 0x100007a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ClearQueue["ClearQueue"]
    ClearQueue_caller["ClearQueue"]
    ClearQueue_caller --> ClearQueue
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    ClearQueue -->|"call"| GetGxtStringLength_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ClearQueue -->|"call"| AsciiToGxtChar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearQueue` | `CWidgetHelpText` | `0x320a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478020` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47803c` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478058` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478074` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478094` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4780b4` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4780d4` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4780f4` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478114` | No | Yes | AsciiToGxtChar |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x478134` | No | Yes | GetGxtStringLength |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x478174` | No | Yes | AsciiToGxtChar |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415d0` | — | — | DATA | No | Yes |
| `0x320a4c` | CWidgetHelpText::ClearQueue | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f8f0` | — | — | INDIRECTION | No | Yes |
| `0x8ab878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidgetHelpText::ClearQueue | CWidgetHelpText | WRITE | Yes | Yes |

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
