# Function: `CWidgetHelpText`

> **Qualified Name:** `CWidgetHelpText::CWidgetHelpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4766c4` |
| **Signature** | `void CWidgetHelpText(CWidgetHelpText * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x4766c4` .. `0x4768a3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:38
DWARF DIE: 36ede7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetHelpText(CWidgetHelpText * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4766c4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void CWidgetHelpText(CWidgetHelpText * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: float[4] | float[4
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:38
   DWARF DIE: 36ede7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetHelpText(CWidgetHelpText * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetHelpText::CWidgetHelpText(CWidgetHelpText *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  float local_30 [4];
  
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
                    /* Begin: inline void QueuedMessage(QueuedMessage * this)
                       Begin: inline void Clear(QueuedMessage * this) */
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidgetHelpText_00928910;
  (this->m_RectClient).right = -1e+06;
  (this->m_RectClient).bottom = 1e+06;
  (this->m_RectClient).left = 1e+06;
  (this->m_RectClient).top = -1e+06;
  AsciiToGxtChar((Char *)"",this->m_messages[0].m_GxtString);
  this->m_messages[0].m_fDisplayPeriod = 0.0;
  this->m_messages[0].m_nStatID = 0;
  this->m_messages[0].m_fStatRate = 0.0;
  this->m_messages[0].m_fStatMaxValue = 0.0;
  this->m_messages[0].m_nConditionFlag = 0;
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
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???] */
  this->m_messages[9].m_nStatID = 0;
  this->m_messages[9].m_fStatRate = 0.0;
  this->m_messages[9].m_fStatMaxValue = 0.0;
  this->m_messages[9].m_nConditionFlag = 0;
  m_pInstance = this;
  this->m_fYOffset = 0.0;
  this->m_fStateTime = 0.0;
  this->m_nState = 0;
  *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
  local_30[0] = 0.0;
  local_30[1] = 0.0;
  local_30[2] = 0.0;
  local_30[3] = 0.0;
  CTouchInterface::GetWidgetPosition
            (WIDGET_POSITION_HELP_TEXT,local_30 + 3,local_30 + 2,local_30 + 1,local_30);
  this->m_fTextHeight = local_30[0] * ((float)RsGlobal.screenHeight / 448.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4766c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4766e0` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x1000099c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2 | `0x4766e0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4766e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4766e0` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4766fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x100009a4, 8)` | Store value to memory address |
| 7 | `0x476708` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x476708` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x476708` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x928910, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x476708` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x476708` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476708` | **CAST** | `(unique, 0x100009a4, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 13 | `0x47670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 14 | `0x47670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 15 | `0x47670c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x47670c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x47670c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x47670c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x47670c` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x47670c` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47670c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47670c` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000774, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x47670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x49742400, 4)` | Store value to memory address |
| 24 | `0x47670c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x47670c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x47670c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x47670c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x47670c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0xc9742400, 4)` | Store value to memory address |
| 29 | `0x476710` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009ac, 8), (unique, 0x100009b4, 8)` | Direct function call |
| 30 | `0x476710` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x476710` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x476710` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 33 | `0x476710` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 34 | `0x476710` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x476714` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x476714` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x47671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x47671c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x47671c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x47671c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47671c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x476720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x476720` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x476720` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x476720` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x476720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012c, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x476724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x476724` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x476724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x476724` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x476724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x476728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x476728` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x476728` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x476728` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x476728` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x476728` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007ac, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x476728` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x476728` | **PTRADD** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x476728` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x476728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x47672c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009bc, 8), (unique, 0x100009c4, 8)` | Direct function call |
| 63 | `0x47672c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47672c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47672c` | **COPY** | `(unique, 0x1000008c, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 66 | `0x47672c` | **CAST** | `(unique, 0x100009bc, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 67 | `0x47672c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x476730` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x476730` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x476738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x476738` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x476738` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x476738` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x476738` | **PTRADD** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x476738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ac, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x47673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x47673c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x47673c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x47673c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x47673c` | **PTRADD** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000017c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x47673c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004bc, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x476740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x476740` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x476740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x476740` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x476740` | **PTRADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x476740` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x476740` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x476740` | **PTRADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x476740` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x476740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x476744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x476744` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x476744` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x476744` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x476744` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(unique, 0x1000019c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x476744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004dc, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x476748` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009cc, 8), (unique, 0x100009d4, 8)` | Direct function call |
| 99 | `0x476748` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x476748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x476748` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 102 | `0x476748` | **CAST** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 103 | `0x476748` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x47674c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x47674c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ac, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x476754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x476754` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x476754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x476754` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x476754` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x100001bc, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x476754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f4, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x476758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 113 | `0x476758` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x476758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x476758` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x476758` | **PTRADD** | `(unique, 0x10000504, 8)` | `(unique, 0x100001cc, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x476758` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000504, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x47675c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x47675c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47675c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47675c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x47675c` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x47675c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000514, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x476760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 4)` | Store value to memory address |
| 125 | `0x476760` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x476760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x476760` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x476760` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x476760` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x476760` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x476760` | **PTRADD** | `(unique, 0x10000824, 8)` | `(unique, 0x1000081c, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x476760` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x476760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 4)` | Store value to memory address |
| 134 | `0x476764` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009dc, 8), (unique, 0x100009e4, 8)` | Direct function call |
| 135 | `0x476764` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x476764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x476764` | **COPY** | `(unique, 0x1000009c, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 138 | `0x476764` | **CAST** | `(unique, 0x100009dc, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 139 | `0x476764` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x476768` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x476768` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x476770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x476770` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x476770` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x476770` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x476770` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x1000020c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x476770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053c, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x476774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 149 | `0x476774` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x476774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x476774` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x476774` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000021c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x476774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054c, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x476778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x476778` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x476778` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x476778` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x476778` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000834, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x476778` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000083c, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x476778` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x476778` | **PTRADD** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x476778` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x476778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 4)` | Store value to memory address |
| 164 | `0x47677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x47677c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x47677c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x47677c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x47677c` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000023c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x47677c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056c, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x476780` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009ec, 8), (unique, 0x100009f4, 8)` | Direct function call |
| 171 | `0x476780` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x476780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x476780` | **COPY** | `(unique, 0x100000a4, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 174 | `0x476780` | **CAST** | `(unique, 0x100009ec, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 175 | `0x476780` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x476788` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x476788` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000024c, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x476790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x476790` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x476790` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x476790` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x476790` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x476790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000584, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x476794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 185 | `0x476794` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x476794` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x476794` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x476794` | **PTRADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x476794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000594, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x476798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 191 | `0x476798` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x476798` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x476798` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x476798` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x476798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a4, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x47679c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000874, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x47679c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x47679c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x47679c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x47679c` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x47679c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x1000086c, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x47679c` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x47679c` | **PTRADD** | `(unique, 0x10000884, 8)` | `(unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x47679c` | **PTRSUB** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x47679c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0x0, 4)` | Store value to memory address |
| 206 | `0x4767a0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100009fc, 8), (unique, 0x10000a04, 8)` | Direct function call |
| 207 | `0x4767a0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4767a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4767a0` | **COPY** | `(unique, 0x100000ac, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 210 | `0x4767a0` | **CAST** | `(unique, 0x100009fc, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 211 | `0x4767a0` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 212 | `0x4767a8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4767a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000029c, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4767b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x4767b0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4767b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4767b0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4767b0` | **PTRADD** | `(unique, 0x100005cc, 8)` | `(unique, 0x100002ac, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4767b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cc, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4767b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 221 | `0x4767b4` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4767b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4767b4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4767b4` | **PTRADD** | `(unique, 0x100005dc, 8)` | `(unique, 0x100002bc, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4767b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005dc, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4767b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a4, 8), (const, 0x0, 4)` | Store value to memory address |
| 227 | `0x4767b8` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4767b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4767b8` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4767b8` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4767b8` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4767b8` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4767b8` | **PTRADD** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008ac, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4767b8` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008b4, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4767b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 236 | `0x4767bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 237 | `0x4767bc` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4767bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4767bc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4767bc` | **PTRADD** | `(unique, 0x100005fc, 8)` | `(unique, 0x100002dc, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4767bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005fc, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4767c0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000a0c, 8), (unique, 0x10000a14, 8)` | Direct function call |
| 243 | `0x4767c0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4767c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4767c0` | **COPY** | `(unique, 0x100000b4, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 246 | `0x4767c0` | **CAST** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 247 | `0x4767c0` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x4767c8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4767c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4767d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x4767d0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4767d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4767d0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4767d0` | **PTRADD** | `(unique, 0x10000614, 8)` | `(unique, 0x100002fc, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4767d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4767d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 257 | `0x4767d4` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4767d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4767d4` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4767d4` | **PTRADD** | `(unique, 0x10000624, 8)` | `(unique, 0x1000030c, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4767d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000624, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4767d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x4767d8` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4767d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4767d8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4767d8` | **PTRADD** | `(unique, 0x10000634, 8)` | `(unique, 0x1000031c, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4767d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000634, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4767dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 4)` | Store value to memory address |
| 269 | `0x4767dc` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4767dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4767dc` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4767dc` | **PTRADD** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x4767dc` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008cc, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4767dc` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4767dc` | **PTRADD** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4767dc` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4767dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x4767e0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000a1c, 8), (unique, 0x10000a24, 8)` | Direct function call |
| 279 | `0x4767e0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4767e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4767e0` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 282 | `0x4767e0` | **CAST** | `(unique, 0x10000a1c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 283 | `0x4767e0` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x4767e8` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4767e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000033c, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4767f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 287 | `0x4767f0` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4767f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4767f0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4767f0` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000034c, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x4767f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065c, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4767f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 293 | `0x4767f4` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4767f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4767f4` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4767f4` | **PTRADD** | `(unique, 0x1000066c, 8)` | `(unique, 0x1000035c, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x4767f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000066c, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4767f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000904, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x4767f8` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4767f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4767f8` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4767f8` | **PTRADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4767f8` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(unique, 0x100008fc, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4767f8` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4767f8` | **PTRADD** | `(unique, 0x10000914, 8)` | `(unique, 0x1000090c, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4767f8` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4767f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 4)` | Store value to memory address |
| 308 | `0x4767fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x4767fc` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4767fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4767fc` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4767fc` | **PTRADD** | `(unique, 0x1000068c, 8)` | `(unique, 0x1000037c, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x4767fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068c, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x476800` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000a2c, 8), (unique, 0x10000a34, 8)` | Direct function call |
| 315 | `0x476800` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x476800` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x476800` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 318 | `0x476800` | **CAST** | `(unique, 0x10000a2c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 319 | `0x476800` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x476808` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x476808` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000038c, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x476810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x476810` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x476810` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x476810` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x476810` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x476810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a4, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x476814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 329 | `0x476814` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x476814` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x476814` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x476814` | **PTRADD** | `(unique, 0x100006b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x476814` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b4, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x476818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 335 | `0x476818` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x476818` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x476818` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x476818` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x476818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c4, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x47681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000934, 8), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x47681c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x47681c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x47681c` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x47681c` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x47681c` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0x1000092c, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x47681c` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x47681c` | **PTRADD** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x47681c` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x47681c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0x0, 4)` | Store value to memory address |
| 350 | `0x476820` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000a3c, 8), (unique, 0x10000a44, 8)` | Direct function call |
| 351 | `0x476820` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x476820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x476820` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 354 | `0x476820` | **CAST** | `(unique, 0x10000a3c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 355 | `0x476820` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 356 | `0x476824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x476824` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x476824` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x476824` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x476824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e4, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x476838` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x476838` | **PTRADD** | `(unique, 0x100003ec, 8)` | `(unique, 0x100006f4, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x47683c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x47683c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000704, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x476840` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x476840` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x476848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 368 | `0x476848` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x476848` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x476848` | **PTRADD** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000414, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x476848` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000071c, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x47684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000964, 8), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x47684c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x47684c` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x47684c` | **PTRADD** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x47684c` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x1000095c, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x47684c` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x47684c` | **PTRADD** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x47684c` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x47684c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x476850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 382 | `0x476850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x476850` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x476850` | **PTRADD** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000434, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x476850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x476858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 387 | `0x476858` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(unique, 0x10000994, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x476858` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x476858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x476858` | **COPY** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 391 | `0x47685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000984, 8), (const, 0x0, 4)` | Store value to memory address |
| 392 | `0x47685c` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x47685c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x47685c` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x47685c` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x47685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 4)` | Store value to memory address |
| 397 | `0x476860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 8)` | Store value to memory address |
| 398 | `0x476860` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x476860` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x476860` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x476860` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000454, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x476860` | **CAST** | `(unique, 0x10000a4c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 403 | `0x476864` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 404 | `0x476864` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 405 | `0x476864` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 406 | `0x476864` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 407 | `0x476864` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 408 | `0x476864` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 409 | `0x476868` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x72, 4), (unique, 0x100003ec, 8), (uniqu...` | Direct function call |
| 410 | `0x476868` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x476868` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x476868` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x476868` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x476874` | **SUBPIECE** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x476884` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 416 | `0x476888` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 417 | `0x47688c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 418 | `0x476890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x476890` | **INDIRECT** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x476890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x476890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4768a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 423 | `0x4768a0` | **COPY** | `(ram, 0x9d8ec0, 8)` | `(ram, 0x9d8ec0, 8)` | Direct copy/assignment of a value |
| 424 | `0x4768a0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 991 | 1289 | 298 |
| pszSprite | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 798 | 1282 | 484 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 786 | 798 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 78

## Decompiler AST

Nodes: 852 | Edges: 851

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4766c4 | — |
| stmt_0 | StmtNode | assignment | 0x4766c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4766e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x1000099c, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x4766e0 | 2 |
| expr_5 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4766e0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4766e0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000099c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4766fc | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_12 | StmtNode | store | 0x476708 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x100009a4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476708 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x476708 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x476708 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x928910, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x476708 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476708 | 11 |
| expr_23 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476708 | 12 |
| expr_25 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x47670c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0xc9742400, 4) | — | — |
| stmt_28 | StmtNode | store | 0x47670c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x49742400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x47670c | 15 |
| expr_31 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x1ac, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x47670c | 16 |
| expr_33 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x1ad, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x47670c | 17 |
| expr_35 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ac, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x47670c | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x47670c | 19 |
| expr_39 | ExprNode | (unique, 0x10000764, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x47670c | 20 |
| expr_41 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000764, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47670c | 21 |
| expr_43 | ExprNode | (unique, 0x10000774, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47670c | 22 |
| expr_45 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x10000774, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x47670c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x49742400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x47670c | 24 |
| expr_49 | ExprNode | (unique, 0x10000784, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x47670c | 25 |
| expr_51 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000784, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x47670c | 26 |
| expr_53 | ExprNode | (unique, 0x10000794, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x47670c | 27 |
| expr_55 | ExprNode | (unique, 0x1000079c, 8) (unique, 0x10000794, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x47670c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0xc9742400, 4) | — | — |
| stmt_58 | StmtNode | call | 0x476710 | 29 |
| expr_59 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009ac, 8), (unique, 0x100009b4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x476710 | 30 |
| expr_61 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x3e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x476710 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x476710 | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (const, 0x856ffd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x476710 | 33 |
| expr_67 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x10000084, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x476710 | 34 |
| expr_69 | ExprNode | (unique, 0x100009b4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x476714 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x476714 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_74 | StmtNode | store | 0x47671c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x47671c | 38 |
| expr_77 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47671c | 39 |
| expr_79 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x47671c | 40 |
| expr_81 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47671c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x320, 8) | — | — |
| stmt_84 | StmtNode | store | 0x476720 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x476720 | 43 |
| expr_87 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x476720 | 44 |
| expr_89 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x476720 | 45 |
| expr_91 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x476720 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012c, 8), (const, 0x324, 8) | — | — |
| stmt_94 | StmtNode | store | 0x476724 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x476724 | 48 |
| expr_97 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x50, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x476724 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x50, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x476724 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x476724 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8), (const, 0x328, 8) | — | — |
| stmt_104 | StmtNode | store | 0x476728 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x476728 | 53 |
| expr_107 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x53, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x476728 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x476728 | 55 |
| expr_111 | ExprNode | (unique, 0x100007a4, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x476728 | 56 |
| expr_113 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_114 | StmtNode | assignment | 0x476728 | 57 |
| expr_115 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x100007ac, 8), (const, 0x32c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x476728 | 58 |
| expr_117 | ExprNode | (unique, 0x100007bc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x476728 | 59 |
| expr_119 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x100007bc, 8), (const, 0x0, 8), (const, 0x3... | — | — |
| stmt_120 | StmtNode | assignment | 0x476728 | 60 |
| expr_121 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100007c4, 8), (const, 0x330, 8) | — | — |
| stmt_122 | StmtNode | store | 0x476728 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x47672c | 62 |
| expr_125 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009bc, 8), (unique, 0x100009c4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x47672c | 63 |
| expr_127 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47672c | 64 |
| expr_129 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47672c | 65 |
| expr_131 | ExprNode | (unique, 0x1000008c, 8) (const, 0x856ffd, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x47672c | 66 |
| expr_133 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x47672c | 67 |
| expr_135 | ExprNode | (unique, 0x100009c4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x476730 | 68 |
| expr_137 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x476730 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_140 | StmtNode | store | 0x476738 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x476738 | 71 |
| expr_143 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x60, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x476738 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x60, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x476738 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x476738 | 74 |
| expr_149 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_150 | StmtNode | assignment | 0x476738 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ac, 8), (const, 0x320, 8) | — | — |
| stmt_152 | StmtNode | store | 0x47673c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x47673c | 77 |
| expr_155 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47673c | 78 |
| expr_157 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x47673c | 79 |
| expr_159 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x47673c | 80 |
| expr_161 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000017c, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_162 | StmtNode | assignment | 0x47673c | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004bc, 8), (const, 0x324, 8) | — | — |
| stmt_164 | StmtNode | store | 0x476740 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007e4, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x476740 | 83 |
| expr_167 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x476740 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x67, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x476740 | 85 |
| expr_171 | ExprNode | (unique, 0x100007d4, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x476740 | 86 |
| expr_173 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100007d4, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_174 | StmtNode | assignment | 0x476740 | 87 |
| expr_175 | ExprNode | (unique, 0x100007e4, 8) (unique, 0x100007dc, 8), (const, 0x328, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x476740 | 88 |
| expr_177 | ExprNode | (unique, 0x100007ec, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x476740 | 89 |
| expr_179 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x100007ec, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_180 | StmtNode | assignment | 0x476740 | 90 |
| expr_181 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x100007f4, 8), (const, 0x32c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x476740 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x476744 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x476744 | 93 |
| expr_187 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x6a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x476744 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x476744 | 95 |
| expr_191 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x476744 | 96 |
| expr_193 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x1000019c, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_194 | StmtNode | assignment | 0x476744 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004dc, 8), (const, 0x330, 8) | — | — |
| stmt_196 | StmtNode | call | 0x476748 | 98 |
| expr_197 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009cc, 8), (unique, 0x100009d4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x476748 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x6c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x476748 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x476748 | 101 |
| expr_203 | ExprNode | (unique, 0x10000094, 8) (const, 0x856ffd, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x476748 | 102 |
| expr_205 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x10000094, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x476748 | 103 |
| expr_207 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47674c | 104 |
| expr_209 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47674c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ac, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_212 | StmtNode | store | 0x476754 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x476754 | 107 |
| expr_215 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x77, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x476754 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x77, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x476754 | 109 |
| expr_219 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x476754 | 110 |
| expr_221 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100001bc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_222 | StmtNode | assignment | 0x476754 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f4, 8), (const, 0x320, 8) | — | — |
| stmt_224 | StmtNode | store | 0x476758 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x476758 | 113 |
| expr_227 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x7b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x476758 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x476758 | 115 |
| expr_231 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x476758 | 116 |
| expr_233 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100001cc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_234 | StmtNode | assignment | 0x476758 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000504, 8), (const, 0x324, 8) | — | — |
| stmt_236 | StmtNode | store | 0x47675c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47675c | 119 |
| expr_239 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x7e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47675c | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x7e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47675c | 121 |
| expr_243 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x47675c | 122 |
| expr_245 | ExprNode | (unique, 0x10000514, 8) (unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_246 | StmtNode | assignment | 0x47675c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000514, 8), (const, 0x328, 8) | — | — |
| stmt_248 | StmtNode | store | 0x476760 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x476760 | 125 |
| expr_251 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x81, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x476760 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x81, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x476760 | 127 |
| expr_255 | ExprNode | (unique, 0x10000804, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x476760 | 128 |
| expr_257 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_258 | StmtNode | assignment | 0x476760 | 129 |
| expr_259 | ExprNode | (unique, 0x10000814, 8) (unique, 0x1000080c, 8), (const, 0x32c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x476760 | 130 |
| expr_261 | ExprNode | (unique, 0x1000081c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x476760 | 131 |
| expr_263 | ExprNode | (unique, 0x10000824, 8) (unique, 0x1000081c, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_264 | StmtNode | assignment | 0x476760 | 132 |
| expr_265 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x10000824, 8), (const, 0x330, 8) | — | — |
| stmt_266 | StmtNode | store | 0x476760 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x476764 | 134 |
| expr_269 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009dc, 8), (unique, 0x100009e4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x476764 | 135 |
| expr_271 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x83, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x476764 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x83, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x476764 | 137 |
| expr_275 | ExprNode | (unique, 0x1000009c, 8) (const, 0x856ffd, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x476764 | 138 |
| expr_277 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x476764 | 139 |
| expr_279 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x476768 | 140 |
| expr_281 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x476768 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fc, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_284 | StmtNode | store | 0x476770 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x476770 | 143 |
| expr_287 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x8e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x476770 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x8e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x476770 | 145 |
| expr_291 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x476770 | 146 |
| expr_293 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x1000020c, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_294 | StmtNode | assignment | 0x476770 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053c, 8), (const, 0x320, 8) | — | — |
| stmt_296 | StmtNode | store | 0x476774 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x476774 | 149 |
| expr_299 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x92, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x476774 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x92, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x476774 | 151 |
| expr_303 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x476774 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x1000021c, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_306 | StmtNode | assignment | 0x476774 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000054c, 8), (const, 0x324, 8) | — | — |
| stmt_308 | StmtNode | store | 0x476778 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x476778 | 155 |
| expr_311 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x95, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x476778 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x95, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x476778 | 157 |
| expr_315 | ExprNode | (unique, 0x10000834, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x476778 | 158 |
| expr_317 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x10000834, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_318 | StmtNode | assignment | 0x476778 | 159 |
| expr_319 | ExprNode | (unique, 0x10000844, 8) (unique, 0x1000083c, 8), (const, 0x328, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x476778 | 160 |
| expr_321 | ExprNode | (unique, 0x1000084c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x476778 | 161 |
| expr_323 | ExprNode | (unique, 0x10000854, 8) (unique, 0x1000084c, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_324 | StmtNode | assignment | 0x476778 | 162 |
| expr_325 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000854, 8), (const, 0x32c, 8) | — | — |
| stmt_326 | StmtNode | store | 0x476778 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | store | 0x47677c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x47677c | 165 |
| expr_331 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x98, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x47677c | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x98, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x47677c | 167 |
| expr_335 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x47677c | 168 |
| expr_337 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x1000023c, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_338 | StmtNode | assignment | 0x47677c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000056c, 8), (const, 0x330, 8) | — | — |
| stmt_340 | StmtNode | call | 0x476780 | 170 |
| expr_341 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009ec, 8), (unique, 0x100009f4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x476780 | 171 |
| expr_343 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0x9a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x476780 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x9a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x476780 | 173 |
| expr_347 | ExprNode | (unique, 0x100000a4, 8) (const, 0x856ffd, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x476780 | 174 |
| expr_349 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x476780 | 175 |
| expr_351 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x476788 | 176 |
| expr_353 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x476788 | 177 |
| expr_355 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024c, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_356 | StmtNode | store | 0x476790 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x476790 | 179 |
| expr_359 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xa6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x476790 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x476790 | 181 |
| expr_363 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x476790 | 182 |
| expr_365 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000025c, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_366 | StmtNode | assignment | 0x476790 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000584, 8), (const, 0x320, 8) | — | — |
| stmt_368 | StmtNode | store | 0x476794 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x476794 | 185 |
| expr_371 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xaa, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x476794 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xaa, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x476794 | 187 |
| expr_375 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x476794 | 188 |
| expr_377 | ExprNode | (unique, 0x10000594, 8) (unique, 0x1000026c, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_378 | StmtNode | assignment | 0x476794 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000594, 8), (const, 0x324, 8) | — | — |
| stmt_380 | StmtNode | store | 0x476798 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x476798 | 191 |
| expr_383 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xad, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x476798 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xad, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x476798 | 193 |
| expr_387 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x476798 | 194 |
| expr_389 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x1000027c, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_390 | StmtNode | assignment | 0x476798 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a4, 8), (const, 0x328, 8) | — | — |
| stmt_392 | StmtNode | store | 0x47679c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000874, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x47679c | 197 |
| expr_395 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xb0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x47679c | 198 |
| expr_397 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x47679c | 199 |
| expr_399 | ExprNode | (unique, 0x10000864, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x47679c | 200 |
| expr_401 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000864, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_402 | StmtNode | assignment | 0x47679c | 201 |
| expr_403 | ExprNode | (unique, 0x10000874, 8) (unique, 0x1000086c, 8), (const, 0x32c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x47679c | 202 |
| expr_405 | ExprNode | (unique, 0x1000087c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x47679c | 203 |
| expr_407 | ExprNode | (unique, 0x10000884, 8) (unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_408 | StmtNode | assignment | 0x47679c | 204 |
| expr_409 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x10000884, 8), (const, 0x330, 8) | — | — |
| stmt_410 | StmtNode | store | 0x47679c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4767a0 | 206 |
| expr_413 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x100009fc, 8), (unique, 0x10000a04, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4767a0 | 207 |
| expr_415 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xb2, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4767a0 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb2, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4767a0 | 209 |
| expr_419 | ExprNode | (unique, 0x100000ac, 8) (const, 0x856ffd, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4767a0 | 210 |
| expr_421 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4767a0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4767a8 | 212 |
| expr_425 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4767a8 | 213 |
| expr_427 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029c, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_428 | StmtNode | store | 0x4767b0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4767b0 | 215 |
| expr_431 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xbe, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4767b0 | 216 |
| expr_433 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbe, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4767b0 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4767b0 | 218 |
| expr_437 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100002ac, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_438 | StmtNode | assignment | 0x4767b0 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cc, 8), (const, 0x320, 8) | — | — |
| stmt_440 | StmtNode | store | 0x4767b4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x4767b4 | 221 |
| expr_443 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xc2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4767b4 | 222 |
| expr_445 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc2, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4767b4 | 223 |
| expr_447 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4767b4 | 224 |
| expr_449 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100002bc, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_450 | StmtNode | assignment | 0x4767b4 | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005dc, 8), (const, 0x324, 8) | — | — |
| stmt_452 | StmtNode | store | 0x4767b8 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a4, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4767b8 | 227 |
| expr_455 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xc5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4767b8 | 228 |
| expr_457 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4767b8 | 229 |
| expr_459 | ExprNode | (unique, 0x10000894, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4767b8 | 230 |
| expr_461 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_462 | StmtNode | assignment | 0x4767b8 | 231 |
| expr_463 | ExprNode | (unique, 0x100008a4, 8) (unique, 0x1000089c, 8), (const, 0x328, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4767b8 | 232 |
| expr_465 | ExprNode | (unique, 0x100008ac, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4767b8 | 233 |
| expr_467 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100008ac, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_468 | StmtNode | assignment | 0x4767b8 | 234 |
| expr_469 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x100008b4, 8), (const, 0x32c, 8) | — | — |
| stmt_470 | StmtNode | store | 0x4767b8 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4) | — | — |
| stmt_472 | StmtNode | store | 0x4767bc | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4767bc | 237 |
| expr_475 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xc8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4767bc | 238 |
| expr_477 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4767bc | 239 |
| expr_479 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4767bc | 240 |
| expr_481 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x100002dc, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_482 | StmtNode | assignment | 0x4767bc | 241 |
| expr_483 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005fc, 8), (const, 0x330, 8) | — | — |
| stmt_484 | StmtNode | call | 0x4767c0 | 242 |
| expr_485 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000a0c, 8), (unique, 0x10000a14, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4767c0 | 243 |
| expr_487 | ExprNode | (ram, 0x9d8ec0, 8) (ram, 0x9d8ec0, 8), (const, 0xca, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4767c0 | 244 |
| expr_489 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xca, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x4767c0 | 245 |
| expr_491 | ExprNode | (unique, 0x100000b4, 8) (const, 0x856ffd, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x4767c0 | 246 |
| expr_493 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x4767c0 | 247 |
| expr_495 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x4767c8 | 248 |
| expr_497 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4766c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x4766e0 | (ram, 0x31a2f0, 8)((unique, 0x1000099c, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x1000099c, 8), (register, 0x4008, 8),... | inferred |
| 2 | 0x4766e0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x19, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x4766e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19, 4) | inferred |
| 4 | 0x4766e0 | (unique, 0x1000099c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000099c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x4766fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 6 | 0x476708 | *((unique, 0x1000046c, 8)) = (unique, 0x100009a4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x100009a4, 8) | exact |
| 7 | 0x476708 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x3a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x3a, 4) | inferred |
| 8 | 0x476708 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 9 | 0x476708 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x928910, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x928910, 8) | inferred |
| 10 | 0x476708 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x476708 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 12 | 0x476708 | (unique, 0x100009a4, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x100009a4, 8) | (unique, 0x100000d4, 8) | inferred |
| 13 | 0x47670c | *((unique, 0x1000076c, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0xc9742400, 4) | exact |
| 14 | 0x47670c | *((unique, 0x1000078c, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x49742400, 4) | exact |
| 15 | 0x47670c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x1ac, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x1ac, 4) | inferred |
| 16 | 0x47670c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x1ad, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x1ad, 4) | inferred |
| 17 | 0x47670c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ac, 4) | inferred |
| 18 | 0x47670c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ad, 4) | inferred |
| 19 | 0x47670c | (unique, 0x10000764, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000764, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 20 | 0x47670c | (unique, 0x1000076c, 8) = ptrsub((unique, 0x10000764, 8), (const, 0x8, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x8, 8) | inferred |
| 21 | 0x47670c | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 22 | 0x47670c | (unique, 0x1000077c, 8) = ptrsub((unique, 0x10000774, 8), (const, 0xc, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000774, 8), (const, 0xc, 8) | inferred |
| 23 | 0x47670c | *((unique, 0x1000077c, 8)) = (const, 0x49742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x49742400, 4) | exact |
| 24 | 0x47670c | (unique, 0x10000784, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000784, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 25 | 0x47670c | (unique, 0x1000078c, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x0, 8) | inferred |
| 26 | 0x47670c | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 27 | 0x47670c | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000794, 8), (const, 0x4, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000794, 8), (const, 0x4, 8) | inferred |
| 28 | 0x47670c | *((unique, 0x1000079c, 8)) = (const, 0xc9742400, 4) |  | (const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0xc9742400, 4) | exact |
| 29 | 0x476710 | (ram, 0x325eb0, 8)((unique, 0x100009ac, 8), (unique, 0x100009b4, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009ac, 8), (unique, 0x100009b4, 8) | inferred |
| 30 | 0x476710 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x3e, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x3e, 4) | inferred |
| 31 | 0x476710 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x476710 | (unique, 0x10000084, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000084, 8) | (const, 0x856ffd, 8) | inferred |
| 33 | 0x476710 | (unique, 0x100009ac, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100009ac, 8) | (unique, 0x10000084, 8) | inferred |
| 34 | 0x476710 | (unique, 0x100009b4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009b4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 35 | 0x476714 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 36 | 0x476714 | (unique, 0x23700, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 37 | 0x47671c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x47671c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x49, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x49, 4) | inferred |
| 39 | 0x47671c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49, 4) | inferred |
| 40 | 0x47671c | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 41 | 0x47671c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x320, 8) | inferred |
| 42 | 0x476720 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 43 | 0x476720 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x4d, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x4d, 4) | inferred |
| 44 | 0x476720 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x4d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x476720 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 46 | 0x476720 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012c, 8), (const, 0x324, 8) | inferred |
| 47 | 0x476724 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x476724 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x50, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x50, 4) | inferred |
| 49 | 0x476724 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x50, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x50, 4) | inferred |
| 50 | 0x476724 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 51 | 0x476724 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8), (const, 0x328, 8) | inferred |
| 52 | 0x476728 | *((unique, 0x100007b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b4, 8), (const, 0x0, 4) | exact |
| 53 | 0x476728 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x53, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x53, 4) | inferred |
| 54 | 0x476728 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x53, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x53, 4) | inferred |
| 55 | 0x476728 | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 56 | 0x476728 | (unique, 0x100007ac, 8) = ptradd((unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x334, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x334, 8) | inferred |
| 57 | 0x476728 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x32c, 8)) | (unique, 0x100007b4, 8) | (unique, 0x100007ac, 8), (const, 0x32c, 8) | inferred |
| 58 | 0x476728 | (unique, 0x100007bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 59 | 0x476728 | (unique, 0x100007c4, 8) = ptradd((unique, 0x100007bc, 8), (const, 0x0, 8), (const, 0x334, 8)) | (unique, 0x100007c4, 8) | (unique, 0x100007bc, 8), (const, 0x0, 8), (const, 0x334, 8) | inferred |
| 60 | 0x476728 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x330, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x330, 8) | inferred |
| 61 | 0x476728 | *((unique, 0x100007cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 4) | exact |
| 62 | 0x47672c | (ram, 0x325eb0, 8)((unique, 0x100009bc, 8), (unique, 0x100009c4, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009bc, 8), (unique, 0x100009c4, 8) | inferred |
| 63 | 0x47672c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x55, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x55, 4) | inferred |
| 64 | 0x47672c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x55, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x55, 4) | inferred |
| 65 | 0x47672c | (unique, 0x1000008c, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000008c, 8) | (const, 0x856ffd, 8) | inferred |
| 66 | 0x47672c | (unique, 0x100009bc, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x100009bc, 8) | (unique, 0x1000008c, 8) | inferred |
| 67 | 0x47672c | (unique, 0x100009c4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009c4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 68 | 0x476730 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 69 | 0x476730 | (unique, 0x23700, 8) = ptradd((unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 70 | 0x476738 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 71 | 0x476738 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x60, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x60, 4) | inferred |
| 72 | 0x476738 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x60, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x60, 4) | inferred |
| 73 | 0x476738 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 74 | 0x476738 | (unique, 0x100004ac, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100004ac, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 75 | 0x476738 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ac, 8), (const, 0x320, 8) | inferred |
| 76 | 0x47673c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 77 | 0x47673c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x64, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x64, 4) | inferred |
| 78 | 0x47673c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x64, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x64, 4) | inferred |
| 79 | 0x47673c | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 80 | 0x47673c | (unique, 0x100004bc, 8) = ptradd((unique, 0x1000017c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000017c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 81 | 0x47673c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004bc, 8), (const, 0x324, 8) | inferred |
| 82 | 0x476740 | *((unique, 0x100007e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007e4, 8), (const, 0x0, 4) | exact |
| 83 | 0x476740 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x67, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x67, 4) | inferred |
| 84 | 0x476740 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x67, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x67, 4) | inferred |
| 85 | 0x476740 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 86 | 0x476740 | (unique, 0x100007dc, 8) = ptradd((unique, 0x100007d4, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 87 | 0x476740 | (unique, 0x100007e4, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x328, 8)) | (unique, 0x100007e4, 8) | (unique, 0x100007dc, 8), (const, 0x328, 8) | inferred |
| 88 | 0x476740 | (unique, 0x100007ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100007ec, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 89 | 0x476740 | (unique, 0x100007f4, 8) = ptradd((unique, 0x100007ec, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100007ec, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 90 | 0x476740 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x32c, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100007f4, 8), (const, 0x32c, 8) | inferred |
| 91 | 0x476740 | *((unique, 0x100007fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0x0, 4) | exact |
| 92 | 0x476744 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x476744 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x6a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x6a, 4) | inferred |
| 94 | 0x476744 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6a, 4) | inferred |
| 95 | 0x476744 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 96 | 0x476744 | (unique, 0x100004dc, 8) = ptradd((unique, 0x1000019c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x100004dc, 8) | (unique, 0x1000019c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 97 | 0x476744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100004dc, 8), (const, 0x330, 8) | inferred |
| 98 | 0x476748 | (ram, 0x325eb0, 8)((unique, 0x100009cc, 8), (unique, 0x100009d4, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009cc, 8), (unique, 0x100009d4, 8) | inferred |
| 99 | 0x476748 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x6c, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x6c, 4) | inferred |
| 100 | 0x476748 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6c, 4) | inferred |
| 101 | 0x476748 | (unique, 0x10000094, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000094, 8) | (const, 0x856ffd, 8) | inferred |
| 102 | 0x476748 | (unique, 0x100009cc, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100009cc, 8) | (unique, 0x10000094, 8) | inferred |
| 103 | 0x476748 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009d4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 104 | 0x47674c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 105 | 0x47674c | (unique, 0x23700, 8) = ptradd((unique, 0x100001ac, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ac, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 106 | 0x476754 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 107 | 0x476754 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x77, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x77, 4) | inferred |
| 108 | 0x476754 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x77, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x77, 4) | inferred |
| 109 | 0x476754 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 110 | 0x476754 | (unique, 0x100004f4, 8) = ptradd((unique, 0x100001bc, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100001bc, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 111 | 0x476754 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f4, 8), (const, 0x320, 8) | inferred |
| 112 | 0x476758 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 113 | 0x476758 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x7b, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x7b, 4) | inferred |
| 114 | 0x476758 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7b, 4) | inferred |
| 115 | 0x476758 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 116 | 0x476758 | (unique, 0x10000504, 8) = ptradd((unique, 0x100001cc, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000504, 8) | (unique, 0x100001cc, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 117 | 0x476758 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000504, 8), (const, 0x324, 8) | inferred |
| 118 | 0x47675c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 119 | 0x47675c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x7e, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x7e, 4) | inferred |
| 120 | 0x47675c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x7e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x7e, 4) | inferred |
| 121 | 0x47675c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 122 | 0x47675c | (unique, 0x10000514, 8) = ptradd((unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000514, 8) | (unique, 0x100001dc, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 123 | 0x47675c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000514, 8), (const, 0x328, 8) | inferred |
| 124 | 0x476760 | *((unique, 0x10000814, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000814, 8), (const, 0x0, 4) | exact |
| 125 | 0x476760 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x81, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x81, 4) | inferred |
| 126 | 0x476760 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x81, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x81, 4) | inferred |
| 127 | 0x476760 | (unique, 0x10000804, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000804, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 128 | 0x476760 | (unique, 0x1000080c, 8) = ptradd((unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 129 | 0x476760 | (unique, 0x10000814, 8) = ptrsub((unique, 0x1000080c, 8), (const, 0x32c, 8)) | (unique, 0x10000814, 8) | (unique, 0x1000080c, 8), (const, 0x32c, 8) | inferred |
| 130 | 0x476760 | (unique, 0x1000081c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000081c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 131 | 0x476760 | (unique, 0x10000824, 8) = ptradd((unique, 0x1000081c, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x10000824, 8) | (unique, 0x1000081c, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 132 | 0x476760 | (unique, 0x1000082c, 8) = ptrsub((unique, 0x10000824, 8), (const, 0x330, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000824, 8), (const, 0x330, 8) | inferred |
| 133 | 0x476760 | *((unique, 0x1000082c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 4) | exact |
| 134 | 0x476764 | (ram, 0x325eb0, 8)((unique, 0x100009dc, 8), (unique, 0x100009e4, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009dc, 8), (unique, 0x100009e4, 8) | inferred |
| 135 | 0x476764 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x83, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x83, 4) | inferred |
| 136 | 0x476764 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x83, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x83, 4) | inferred |
| 137 | 0x476764 | (unique, 0x1000009c, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000009c, 8) | (const, 0x856ffd, 8) | inferred |
| 138 | 0x476764 | (unique, 0x100009dc, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100009dc, 8) | (unique, 0x1000009c, 8) | inferred |
| 139 | 0x476764 | (unique, 0x100009e4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009e4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x476768 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 141 | 0x476768 | (unique, 0x23700, 8) = ptradd((unique, 0x100001fc, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 142 | 0x476770 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 143 | 0x476770 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x8e, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x8e, 4) | inferred |
| 144 | 0x476770 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x8e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x8e, 4) | inferred |
| 145 | 0x476770 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 146 | 0x476770 | (unique, 0x1000053c, 8) = ptradd((unique, 0x1000020c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x1000053c, 8) | (unique, 0x1000020c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 147 | 0x476770 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053c, 8), (const, 0x320, 8) | inferred |
| 148 | 0x476774 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 149 | 0x476774 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x92, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x92, 4) | inferred |
| 150 | 0x476774 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x92, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x92, 4) | inferred |
| 151 | 0x476774 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 152 | 0x476774 | (unique, 0x1000054c, 8) = ptradd((unique, 0x1000021c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1000021c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 153 | 0x476774 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000054c, 8), (const, 0x324, 8) | inferred |
| 154 | 0x476778 | *((unique, 0x10000844, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000844, 8), (const, 0x0, 4) | exact |
| 155 | 0x476778 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x95, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x95, 4) | inferred |
| 156 | 0x476778 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x95, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x95, 4) | inferred |
| 157 | 0x476778 | (unique, 0x10000834, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000834, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 158 | 0x476778 | (unique, 0x1000083c, 8) = ptradd((unique, 0x10000834, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x1000083c, 8) | (unique, 0x10000834, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 159 | 0x476778 | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x328, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000083c, 8), (const, 0x328, 8) | inferred |
| 160 | 0x476778 | (unique, 0x1000084c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000084c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 161 | 0x476778 | (unique, 0x10000854, 8) = ptradd((unique, 0x1000084c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x10000854, 8) | (unique, 0x1000084c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 162 | 0x476778 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x32c, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x32c, 8) | inferred |
| 163 | 0x476778 | *((unique, 0x1000085c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 4) | exact |
| 164 | 0x47677c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 165 | 0x47677c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x98, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x98, 4) | inferred |
| 166 | 0x47677c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x98, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x98, 4) | inferred |
| 167 | 0x47677c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 168 | 0x47677c | (unique, 0x1000056c, 8) = ptradd((unique, 0x1000023c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000023c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 169 | 0x47677c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056c, 8), (const, 0x330, 8) | inferred |
| 170 | 0x476780 | (ram, 0x325eb0, 8)((unique, 0x100009ec, 8), (unique, 0x100009f4, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009ec, 8), (unique, 0x100009f4, 8) | inferred |
| 171 | 0x476780 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x9a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x9a, 4) | inferred |
| 172 | 0x476780 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x9a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x9a, 4) | inferred |
| 173 | 0x476780 | (unique, 0x100000a4, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a4, 8) | (const, 0x856ffd, 8) | inferred |
| 174 | 0x476780 | (unique, 0x100009ec, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100000a4, 8) | inferred |
| 175 | 0x476780 | (unique, 0x100009f4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009f4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 176 | 0x476788 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 177 | 0x476788 | (unique, 0x24100, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024c, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 178 | 0x476790 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 179 | 0x476790 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xa6, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xa6, 4) | inferred |
| 180 | 0x476790 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa6, 4) | inferred |
| 181 | 0x476790 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 182 | 0x476790 | (unique, 0x10000584, 8) = ptradd((unique, 0x1000025c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 183 | 0x476790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000584, 8), (const, 0x320, 8) | inferred |
| 184 | 0x476794 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 185 | 0x476794 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xaa, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xaa, 4) | inferred |
| 186 | 0x476794 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xaa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xaa, 4) | inferred |
| 187 | 0x476794 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 188 | 0x476794 | (unique, 0x10000594, 8) = ptradd((unique, 0x1000026c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 189 | 0x476794 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000594, 8), (const, 0x324, 8) | inferred |
| 190 | 0x476798 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 191 | 0x476798 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xad, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xad, 4) | inferred |
| 192 | 0x476798 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xad, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xad, 4) | inferred |
| 193 | 0x476798 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 194 | 0x476798 | (unique, 0x100005a4, 8) = ptradd((unique, 0x1000027c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 195 | 0x476798 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a4, 8), (const, 0x328, 8) | inferred |
| 196 | 0x47679c | *((unique, 0x10000874, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000874, 8), (const, 0x0, 4) | exact |
| 197 | 0x47679c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xb0, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xb0, 4) | inferred |
| 198 | 0x47679c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb0, 4) | inferred |
| 199 | 0x47679c | (unique, 0x10000864, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000864, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 200 | 0x47679c | (unique, 0x1000086c, 8) = ptradd((unique, 0x10000864, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 201 | 0x47679c | (unique, 0x10000874, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x32c, 8)) | (unique, 0x10000874, 8) | (unique, 0x1000086c, 8), (const, 0x32c, 8) | inferred |
| 202 | 0x47679c | (unique, 0x1000087c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000087c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 203 | 0x47679c | (unique, 0x10000884, 8) = ptradd((unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x10000884, 8) | (unique, 0x1000087c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 204 | 0x47679c | (unique, 0x1000088c, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x330, 8)) | (unique, 0x1000088c, 8) | (unique, 0x10000884, 8), (const, 0x330, 8) | inferred |
| 205 | 0x47679c | *((unique, 0x1000088c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0x0, 4) | exact |
| 206 | 0x4767a0 | (ram, 0x325eb0, 8)((unique, 0x100009fc, 8), (unique, 0x10000a04, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100009fc, 8), (unique, 0x10000a04, 8) | inferred |
| 207 | 0x4767a0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xb2, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xb2, 4) | inferred |
| 208 | 0x4767a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb2, 4) | inferred |
| 209 | 0x4767a0 | (unique, 0x100000ac, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000ac, 8) | (const, 0x856ffd, 8) | inferred |
| 210 | 0x4767a0 | (unique, 0x100009fc, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100000ac, 8) | inferred |
| 211 | 0x4767a0 | (unique, 0x10000a04, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a04, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 212 | 0x4767a8 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 213 | 0x4767a8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029c, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 214 | 0x4767b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 215 | 0x4767b0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xbe, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xbe, 4) | inferred |
| 216 | 0x4767b0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbe, 4) | inferred |
| 217 | 0x4767b0 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 218 | 0x4767b0 | (unique, 0x100005cc, 8) = ptradd((unique, 0x100002ac, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100002ac, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 219 | 0x4767b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cc, 8), (const, 0x320, 8) | inferred |
| 220 | 0x4767b4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 221 | 0x4767b4 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xc2, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xc2, 4) | inferred |
| 222 | 0x4767b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc2, 4) | inferred |
| 223 | 0x4767b4 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 224 | 0x4767b4 | (unique, 0x100005dc, 8) = ptradd((unique, 0x100002bc, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100002bc, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 225 | 0x4767b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005dc, 8), (const, 0x324, 8) | inferred |
| 226 | 0x4767b8 | *((unique, 0x100008a4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a4, 8), (const, 0x0, 4) | exact |
| 227 | 0x4767b8 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xc5, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xc5, 4) | inferred |
| 228 | 0x4767b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc5, 4) | inferred |
| 229 | 0x4767b8 | (unique, 0x10000894, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 230 | 0x4767b8 | (unique, 0x1000089c, 8) = ptradd((unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 231 | 0x4767b8 | (unique, 0x100008a4, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x328, 8)) | (unique, 0x100008a4, 8) | (unique, 0x1000089c, 8), (const, 0x328, 8) | inferred |
| 232 | 0x4767b8 | (unique, 0x100008ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 233 | 0x4767b8 | (unique, 0x100008b4, 8) = ptradd((unique, 0x100008ac, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100008ac, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 234 | 0x4767b8 | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x32c, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008b4, 8), (const, 0x32c, 8) | inferred |
| 235 | 0x4767b8 | *((unique, 0x100008bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 4) | exact |
| 236 | 0x4767bc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 237 | 0x4767bc | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xc8, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xc8, 4) | inferred |
| 238 | 0x4767bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc8, 4) | inferred |
| 239 | 0x4767bc | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 240 | 0x4767bc | (unique, 0x100005fc, 8) = ptradd((unique, 0x100002dc, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x100005fc, 8) | (unique, 0x100002dc, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 241 | 0x4767bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100005fc, 8), (const, 0x330, 8) | inferred |
| 242 | 0x4767c0 | (ram, 0x325eb0, 8)((unique, 0x10000a0c, 8), (unique, 0x10000a14, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000a0c, 8), (unique, 0x10000a14, 8) | inferred |
| 243 | 0x4767c0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xca, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xca, 4) | inferred |
| 244 | 0x4767c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xca, 4) | inferred |
| 245 | 0x4767c0 | (unique, 0x100000b4, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000b4, 8) | (const, 0x856ffd, 8) | inferred |
| 246 | 0x4767c0 | (unique, 0x10000a0c, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x100000b4, 8) | inferred |
| 247 | 0x4767c0 | (unique, 0x10000a14, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a14, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 248 | 0x4767c8 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 249 | 0x4767c8 | (unique, 0x24100, 8) = ptradd((unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ec, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 250 | 0x4767d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 251 | 0x4767d0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xd6, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xd6, 4) | inferred |
| 252 | 0x4767d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd6, 4) | inferred |
| 253 | 0x4767d0 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 254 | 0x4767d0 | (unique, 0x10000614, 8) = ptradd((unique, 0x100002fc, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000614, 8) | (unique, 0x100002fc, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 255 | 0x4767d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x10000614, 8), (const, 0x320, 8) | inferred |
| 256 | 0x4767d4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 257 | 0x4767d4 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xda, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xda, 4) | inferred |
| 258 | 0x4767d4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xda, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xda, 4) | inferred |
| 259 | 0x4767d4 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 260 | 0x4767d4 | (unique, 0x10000624, 8) = ptradd((unique, 0x1000030c, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000030c, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 261 | 0x4767d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000624, 8), (const, 0x324, 8) | inferred |
| 262 | 0x4767d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 263 | 0x4767d8 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xdd, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xdd, 4) | inferred |
| 264 | 0x4767d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xdd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xdd, 4) | inferred |
| 265 | 0x4767d8 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 266 | 0x4767d8 | (unique, 0x10000634, 8) = ptradd((unique, 0x1000031c, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000031c, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 267 | 0x4767d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000634, 8), (const, 0x328, 8) | inferred |
| 268 | 0x4767dc | *((unique, 0x100008d4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d4, 8), (const, 0x0, 4) | exact |
| 269 | 0x4767dc | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xe0, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xe0, 4) | inferred |
| 270 | 0x4767dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe0, 4) | inferred |
| 271 | 0x4767dc | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 272 | 0x4767dc | (unique, 0x100008cc, 8) = ptradd((unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 273 | 0x4767dc | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100008cc, 8), (const, 0x32c, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100008cc, 8), (const, 0x32c, 8) | inferred |
| 274 | 0x4767dc | (unique, 0x100008dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 275 | 0x4767dc | (unique, 0x100008e4, 8) = ptradd((unique, 0x100008dc, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100008dc, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 276 | 0x4767dc | (unique, 0x100008ec, 8) = ptrsub((unique, 0x100008e4, 8), (const, 0x330, 8)) | (unique, 0x100008ec, 8) | (unique, 0x100008e4, 8), (const, 0x330, 8) | inferred |
| 277 | 0x4767dc | *((unique, 0x100008ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ec, 8), (const, 0x0, 4) | exact |
| 278 | 0x4767e0 | (ram, 0x325eb0, 8)((unique, 0x10000a1c, 8), (unique, 0x10000a24, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000a1c, 8), (unique, 0x10000a24, 8) | inferred |
| 279 | 0x4767e0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xe2, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xe2, 4) | inferred |
| 280 | 0x4767e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xe2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xe2, 4) | inferred |
| 281 | 0x4767e0 | (unique, 0x100000bc, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000bc, 8) | (const, 0x856ffd, 8) | inferred |
| 282 | 0x4767e0 | (unique, 0x10000a1c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x100000bc, 8) | inferred |
| 283 | 0x4767e0 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a24, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 284 | 0x4767e8 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 285 | 0x4767e8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000033c, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000033c, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 286 | 0x4767f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 287 | 0x4767f0 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xee, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xee, 4) | inferred |
| 288 | 0x4767f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xee, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xee, 4) | inferred |
| 289 | 0x4767f0 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 290 | 0x4767f0 | (unique, 0x1000065c, 8) = ptradd((unique, 0x1000034c, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x1000065c, 8) | (unique, 0x1000034c, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 291 | 0x4767f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065c, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065c, 8), (const, 0x320, 8) | inferred |
| 292 | 0x4767f4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 293 | 0x4767f4 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xf2, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xf2, 4) | inferred |
| 294 | 0x4767f4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf2, 4) | inferred |
| 295 | 0x4767f4 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 296 | 0x4767f4 | (unique, 0x1000066c, 8) = ptradd((unique, 0x1000035c, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x1000066c, 8) | (unique, 0x1000035c, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 297 | 0x4767f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000066c, 8), (const, 0x324, 8) | inferred |
| 298 | 0x4767f8 | *((unique, 0x10000904, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000904, 8), (const, 0x0, 4) | exact |
| 299 | 0x4767f8 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xf5, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xf5, 4) | inferred |
| 300 | 0x4767f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf5, 4) | inferred |
| 301 | 0x4767f8 | (unique, 0x100008f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100008f4, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 302 | 0x4767f8 | (unique, 0x100008fc, 8) = ptradd((unique, 0x100008f4, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100008f4, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 303 | 0x4767f8 | (unique, 0x10000904, 8) = ptrsub((unique, 0x100008fc, 8), (const, 0x328, 8)) | (unique, 0x10000904, 8) | (unique, 0x100008fc, 8), (const, 0x328, 8) | inferred |
| 304 | 0x4767f8 | (unique, 0x1000090c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000090c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 305 | 0x4767f8 | (unique, 0x10000914, 8) = ptradd((unique, 0x1000090c, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000090c, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 306 | 0x4767f8 | (unique, 0x1000091c, 8) = ptrsub((unique, 0x10000914, 8), (const, 0x32c, 8)) | (unique, 0x1000091c, 8) | (unique, 0x10000914, 8), (const, 0x32c, 8) | inferred |
| 307 | 0x4767f8 | *((unique, 0x1000091c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 4) | exact |
| 308 | 0x4767fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 309 | 0x4767fc | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xf8, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xf8, 4) | inferred |
| 310 | 0x4767fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xf8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xf8, 4) | inferred |
| 311 | 0x4767fc | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 312 | 0x4767fc | (unique, 0x1000068c, 8) = ptradd((unique, 0x1000037c, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x1000068c, 8) | (unique, 0x1000037c, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 313 | 0x4767fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068c, 8), (const, 0x330, 8) | inferred |
| 314 | 0x476800 | (ram, 0x325eb0, 8)((unique, 0x10000a2c, 8), (unique, 0x10000a34, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000a2c, 8), (unique, 0x10000a34, 8) | inferred |
| 315 | 0x476800 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0xfa, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0xfa, 4) | inferred |
| 316 | 0x476800 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfa, 4) | inferred |
| 317 | 0x476800 | (unique, 0x100000c4, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000c4, 8) | (const, 0x856ffd, 8) | inferred |
| 318 | 0x476800 | (unique, 0x10000a2c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x100000c4, 8) | inferred |
| 319 | 0x476800 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a34, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 320 | 0x476808 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 321 | 0x476808 | (unique, 0x24100, 8) = ptradd((unique, 0x1000038c, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000038c, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 322 | 0x476810 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 323 | 0x476810 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x106, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x106, 4) | inferred |
| 324 | 0x476810 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 325 | 0x476810 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 326 | 0x476810 | (unique, 0x100006a4, 8) = ptradd((unique, 0x1000039c, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 327 | 0x476810 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a4, 8), (const, 0x320, 8) | inferred |
| 328 | 0x476814 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 329 | 0x476814 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x10a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x10a, 4) | inferred |
| 330 | 0x476814 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10a, 4) | inferred |
| 331 | 0x476814 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 332 | 0x476814 | (unique, 0x100006b4, 8) = ptradd((unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 333 | 0x476814 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x324, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b4, 8), (const, 0x324, 8) | inferred |
| 334 | 0x476818 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 335 | 0x476818 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x10d, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x10d, 4) | inferred |
| 336 | 0x476818 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x10d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x10d, 4) | inferred |
| 337 | 0x476818 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 338 | 0x476818 | (unique, 0x100006c4, 8) = ptradd((unique, 0x100003bc, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100003bc, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 339 | 0x476818 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x328, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c4, 8), (const, 0x328, 8) | inferred |
| 340 | 0x47681c | *((unique, 0x10000934, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000934, 8), (const, 0x0, 4) | exact |
| 341 | 0x47681c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x110, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x110, 4) | inferred |
| 342 | 0x47681c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x110, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x110, 4) | inferred |
| 343 | 0x47681c | (unique, 0x10000924, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000924, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 344 | 0x47681c | (unique, 0x1000092c, 8) = ptradd((unique, 0x10000924, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x1000092c, 8) | (unique, 0x10000924, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 345 | 0x47681c | (unique, 0x10000934, 8) = ptrsub((unique, 0x1000092c, 8), (const, 0x32c, 8)) | (unique, 0x10000934, 8) | (unique, 0x1000092c, 8), (const, 0x32c, 8) | inferred |
| 346 | 0x47681c | (unique, 0x1000093c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000093c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 347 | 0x47681c | (unique, 0x10000944, 8) = ptradd((unique, 0x1000093c, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000093c, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 348 | 0x47681c | (unique, 0x1000094c, 8) = ptrsub((unique, 0x10000944, 8), (const, 0x330, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000944, 8), (const, 0x330, 8) | inferred |
| 349 | 0x47681c | *((unique, 0x1000094c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0x0, 4) | exact |
| 350 | 0x476820 | (ram, 0x325eb0, 8)((unique, 0x10000a3c, 8), (unique, 0x10000a44, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000a3c, 8), (unique, 0x10000a44, 8) | inferred |
| 351 | 0x476820 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x112, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x112, 4) | inferred |
| 352 | 0x476820 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x112, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x112, 4) | inferred |
| 353 | 0x476820 | (unique, 0x100000cc, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000cc, 8) | (const, 0x856ffd, 8) | inferred |
| 354 | 0x476820 | (unique, 0x10000a3c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x100000cc, 8) | inferred |
| 355 | 0x476820 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000a44, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 356 | 0x476824 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 357 | 0x476824 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x115, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x115, 4) | inferred |
| 358 | 0x476824 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 359 | 0x476824 | (unique, 0x100006e4, 8) = ptradd((unique, 0x100003dc, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100003dc, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 360 | 0x476824 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e4, 8), (const, 0x320, 8) | inferred |
| 361 | 0x476838 | (unique, 0x100006f4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x100006f4, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 362 | 0x476838 | (unique, 0x100003ec, 8) = ptradd((unique, 0x100006f4, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100006f4, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 363 | 0x47683c | (unique, 0x10000704, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000704, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 364 | 0x47683c | (unique, 0x23700, 8) = ptradd((unique, 0x10000704, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000704, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 365 | 0x476840 | (unique, 0x10000404, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x10000404, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 366 | 0x476840 | (unique, 0x23700, 8) = ptradd((unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000404, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 367 | 0x476848 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 368 | 0x476848 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x137, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x137, 4) | inferred |
| 369 | 0x476848 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 370 | 0x476848 | (unique, 0x1000071c, 8) = ptradd((unique, 0x10000414, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000414, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 371 | 0x476848 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000071c, 8), (const, 0x324, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071c, 8), (const, 0x324, 8) | inferred |
| 372 | 0x47684c | *((unique, 0x10000964, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000964, 8), (const, 0x0, 4) | exact |
| 373 | 0x47684c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13a, 4) | inferred |
| 374 | 0x47684c | (unique, 0x10000954, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000954, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 375 | 0x47684c | (unique, 0x1000095c, 8) = ptradd((unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 376 | 0x47684c | (unique, 0x10000964, 8) = ptrsub((unique, 0x1000095c, 8), (const, 0x328, 8)) | (unique, 0x10000964, 8) | (unique, 0x1000095c, 8), (const, 0x328, 8) | inferred |
| 377 | 0x47684c | (unique, 0x1000096c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000096c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 378 | 0x47684c | (unique, 0x10000974, 8) = ptradd((unique, 0x1000096c, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000974, 8) | (unique, 0x1000096c, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 379 | 0x47684c | (unique, 0x1000097c, 8) = ptrsub((unique, 0x10000974, 8), (const, 0x32c, 8)) | (unique, 0x1000097c, 8) | (unique, 0x10000974, 8), (const, 0x32c, 8) | inferred |
| 380 | 0x47684c | *((unique, 0x1000097c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 4) | exact |
| 381 | 0x476850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 382 | 0x476850 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13d, 4) | inferred |
| 383 | 0x476850 | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 384 | 0x476850 | (unique, 0x1000073c, 8) = ptradd((unique, 0x10000434, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000434, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 385 | 0x476850 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8), (const, 0x330, 8) | inferred |
| 386 | 0x476858 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 387 | 0x476858 | (ram, 0x9d8ec0, 8) = indirect((unique, 0x10000994, 8), (const, 0x142, 4)) | (ram, 0x9d8ec0, 8) | (unique, 0x10000994, 8), (const, 0x142, 4) | inferred |
| 388 | 0x476858 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x142, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x142, 4) | inferred |
| 389 | 0x476858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 390 | 0x476858 | (unique, 0x10000994, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000994, 8) | (register, 0x4000, 8) | inferred |
| 391 | 0x47685c | *((unique, 0x10000984, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000984, 8), (const, 0x0, 4) | exact |
| 392 | 0x47685c | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x146, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x146, 4) | inferred |
| 393 | 0x47685c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x146, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x146, 4) | inferred |
| 394 | 0x47685c | (unique, 0x10000984, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000984, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 395 | 0x47685c | (unique, 0x1000098c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x1000098c, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 396 | 0x47685c | *((unique, 0x1000098c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 4) | exact |
| 397 | 0x476860 | *((unique, 0x10000a4c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 8) | exact |
| 398 | 0x476860 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x14a, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x14a, 4) | inferred |
| 399 | 0x476860 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x14a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x14a, 4) | inferred |
| 400 | 0x476860 | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x476860 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000454, 8), (const, 0xa4, 8) | inferred |
| 402 | 0x476860 | (unique, 0x10000a4c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a4c, 8) | (unique, 0xcb00, 8) | inferred |
| 403 | 0x476864 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 404 | 0x476864 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 405 | 0x476864 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x0, 4) | inferred |
| 406 | 0x476864 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 407 | 0x476864 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 408 | 0x476864 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 409 | 0x476868 | (ram, 0x31a250, 8)((const, 0x72, 4), (unique, 0x100003ec, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31a250, 8), (const, 0x72, 4), (unique, 0x100003ec, 8), (uni... | inferred |
| 410 | 0x476868 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x154, 4) | inferred |
| 411 | 0x476868 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x154, 4) | inferred |
| 412 | 0x476868 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x154, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x154, 4) | inferred |
| 413 | 0x476868 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x154, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x154, 4) | inferred |
| 414 | 0x476874 | (stack, 0xffffffffffffffd0, 4) = subpiece((stack, 0xffffffffffffffd0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 8), (const, 0x0, 8) | inferred |
| 415 | 0x476884 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 416 | 0x476888 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 417 | 0x47688c | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5000, 4) | inferred |
| 418 | 0x476890 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 419 | 0x476890 | (ram, 0x9d8ec0, 8) = indirect((ram, 0x9d8ec0, 8), (const, 0x17b, 4)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8), (const, 0x17b, 4) | inferred |
| 420 | 0x476890 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17b, 4) | inferred |
| 421 | 0x476890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 422 | 0x4768a0 | return  |  | (const, 0x0, 8) | inferred |
| 423 | 0x4768a0 | (ram, 0x9d8ec0, 8) = copy((ram, 0x9d8ec0, 8)) | (ram, 0x9d8ec0, 8) | (ram, 0x9d8ec0, 8) | inferred |
| 424 | 0x4768a0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4766c4\n0x4768a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4766c4 | 0x4768a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4766c4\n0x4768a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4766c4 | 0x4768a3 | 120 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x1000046c, 8) |
| global_write | addr: (unique, 0x1000076c, 8) |
| global_write | addr: (unique, 0x1000078c, 8) |
| global_write | addr: (unique, 0x1000077c, 8) |
| global_write | addr: (unique, 0x1000079c, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b4, 8) |
| global_write | addr: (unique, 0x100007cc, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100007e4, 8) |
| global_write | addr: (unique, 0x100007fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000814, 8) |
| global_write | addr: (unique, 0x1000082c, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000844, 8) |
| global_write | addr: (unique, 0x1000085c, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CWidgetHelpText["CWidgetHelpText"]
    CWidgetHelpText_caller["CWidgetHelpText"]
    CWidgetHelpText_caller --> CWidgetHelpText
    CWidget_callee["CWidget"]
    CWidgetHelpText -->|"call"| CWidget_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    CWidgetHelpText -->|"call"| AsciiToGxtChar_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    CWidgetHelpText -->|"call"| GetWidgetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetHelpText` | `CWidgetHelpText` | `0x32dd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x4766e0` | No | Yes | CWidget |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476710` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47672c` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476748` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476764` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476780` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4767a0` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4767c0` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x4767e0` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476800` | No | Yes | AsciiToGxtChar |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476820` | No | Yes | AsciiToGxtChar |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x476868` | No | Yes | GetWidgetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f58` | — | — | DATA | No | Yes |
| `0x32dd5c` | CWidgetHelpText::CWidgetHelpText | CWidgetHelpText | COMPUTED_CALL | Yes | Yes |
| `0x86f870` | — | — | INDIRECTION | No | Yes |
| `0x8ab630` | — | — | DATA | No | Yes |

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
