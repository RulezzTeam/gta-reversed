# Function: `ProcessTopStyle`

> **Qualified Name:** `CWidgetHelpText::ProcessTopStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476ce4` |
| **Signature** | `void ProcessTopStyle(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x476ce4` .. `0x477173` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:334
DWARF DIE: 36f410
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessTopStyle(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476ce4
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void ProcessTopStyle(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFontProps @ 0x477af4 | CWidgetHelpText
 * CALLEE: GetGxtStringLength @ 0x3211a0 | CMessages
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: RenderTopStyle @ 0x477c24 | CWidgetHelpText
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 * TYPE: QueuedMessage * | QueuedMessage
 * TYPE: bool | bool
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WidgetHelpText.cpp:334
   DWARF DIE: 36f410
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessTopStyle(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::ProcessTopStyle(CWidgetHelpText *this)

{
  QueuedMessage *pOutput;
  bool bVar1;
  UInt16 UVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: int nLines@[???]
                       Unresolved local var: float fTargetYOffset@[???] */
  pOutput = this->m_messages;
  iVar3 = SetFontProps(this,pOutput[this->m_nState == 3].m_GxtString);
  fVar5 = 0.0;
  fVar6 = 0.0;
  switch(this->m_nState) {
  case 0:
    *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0;
    UVar2 = CMessages::GetGxtStringLength(pOutput->m_GxtString);
    fVar6 = fVar5;
    if (UVar2 != 0) {
      this->m_fStateTime = 0.0;
      this->m_nState = 1;
      fVar6 = 0.0;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x20,0.0,1.0);
    }
    break;
  case 1:
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar5 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar5;
    fVar6 = this->m_fTextHeight;
    fVar5 = (float)NEON_fminnm(fVar5 / 0.325,0x3f800000);
    *(float *)&(this->super_CWidget).field_0xa4 = fVar5;
    this->m_fBackdropAlpha = fVar5;
    goto LAB_00476fe4;
  case 2:
    fVar6 = this->m_fTextHeight;
    fVar5 = (float)NEON_fminnm(this->m_messages[0].m_fDisplayPeriod,
                               (float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime));
    *(undefined8 *)&(this->super_CWidget).field_0xa4 = 0x3f8000003f800000;
    this->m_fStateTime = fVar5;
    bVar1 = CTouchInterface::IsReleased(WIDGET_HELP_TEXT,(CVector2D *)0x0,1);
    if (bVar1) {
      fVar5 = this->m_messages[0].m_fDisplayPeriod;
      this->m_fStateTime = fVar5;
      fVar4 = fVar5;
    }
    else {
      fVar4 = this->m_fStateTime;
      fVar5 = this->m_messages[0].m_fDisplayPeriod;
    }
    fVar6 = fVar6 * (float)iVar3;
    if (fVar4 == fVar5) {
      UVar2 = CMessages::GetGxtStringLength(this->m_messages[1].m_GxtString);
      iVar3 = 3;
      if (UVar2 == 0) {
        iVar3 = 5;
      }
      this->m_fStateTime = 0.0;
      this->m_nState = iVar3;
    }
    break;
  case 3:
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
    fVar5 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    this->m_fBackdropAlpha = 1.0;
    fVar6 = this->m_fTextHeight * (float)iVar3;
    *(float *)&(this->super_CWidget).field_0xa4 = 1.0 - fVar5;
    if ((1.0 - fVar5 == 0.0) && (this->m_fYOffset == fVar6)) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int ndx@[???] */
      this->m_fStateTime = 0.0;
      this->m_nState = 4;
      memcpy(this->m_messages,this->m_messages + 1,0x334);
      memcpy(this->m_messages + 1,this->m_messages + 2,0x334);
      memcpy(this->m_messages + 2,this->m_messages + 3,0x334);
      memcpy(this->m_messages + 3,this->m_messages + 4,0x334);
      memcpy(this->m_messages + 4,this->m_messages + 5,0x334);
      memcpy(this->m_messages + 5,this->m_messages + 6,0x334);
      memcpy(this->m_messages + 6,this->m_messages + 7,0x334);
      memcpy(this->m_messages + 7,this->m_messages + 8,0x334);
      memcpy(this->m_messages + 8,this->m_messages + 9,0x334);
                    /* Begin: inline void Clear(QueuedMessage * this) */
      AsciiToGxtChar((Char *)"",this->m_messages[9].m_GxtString);
      this->m_messages[9].m_fDisplayPeriod = 0.0;
      this->m_messages[9].m_nStatID = 0;
      this->m_messages[9].m_fStatRate = 0.0;
      this->m_messages[9].m_fStatMaxValue = 0.0;
      this->m_messages[9].m_nConditionFlag = 0;
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x20,0.0,1.0);
    }
    break;
  case 4:
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar5 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar5;
    fVar6 = this->m_fTextHeight;
    fVar5 = (float)NEON_fminnm(fVar5 / 0.325,0x3f800000);
    this->m_fBackdropAlpha = 1.0;
    *(float *)&(this->super_CWidget).field_0xa4 = fVar5;
LAB_00476fe4:
    fVar6 = fVar6 * (float)iVar3;
    if ((fVar5 == 1.0) && (this->m_fYOffset == fVar6)) {
      this->m_fStateTime = 0.0;
      this->m_nState = 2;
    }
    break;
  case 5:
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm((float)(CWidget::m_fElapsedTime + (double)this->m_fStateTime),
                               0x3ea66666);
    this->m_fStateTime = fVar6;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar4 = (float)NEON_fminnm(fVar6 / 0.325,0x3f800000);
    fVar4 = 1.0 - fVar4;
    *(float *)&(this->super_CWidget).field_0xa4 = fVar4;
    this->m_fBackdropAlpha = fVar4;
    fVar6 = fVar5;
    if ((fVar4 == 0.0) && (this->m_fYOffset == 0.0)) {
      this->m_fStateTime = 0.0;
      this->m_nState = 0;
      AsciiToGxtChar((Char *)"",pOutput->m_GxtString);
    }
  }
  fVar5 = this->m_fYOffset;
  if (fVar6 <= fVar5) {
    if (fVar5 <= fVar6) goto LAB_00477134;
  }
  else {
                    /* Begin: inline double GetElapsedTime(void) */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar6 = (float)NEON_fminnm(fVar6,(float)((double)fVar5 +
                                            (double)(long)RsGlobal.screenHeight *
                                            CWidget::m_fElapsedTime * 0.22499999403953552));
  }
  fVar5 = fVar6;
  this->m_fYOffset = fVar5;
LAB_00477134:
  iVar3 = this->m_nState;
  (this->super_CWidget).m_RectScreen.top = (this->super_CWidget).m_RectScreen.bottom + fVar5;
  if (iVar3 == 0) {
    return;
  }
  RenderTopStyle(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x476cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x476d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x476d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x476d0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x476d10` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x476d14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x100005d6, 8)` | Direct function call |
| 7 | `0x476d14` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x476d14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x476d14` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x476d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x476d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x476d1c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x476d1c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x476d38` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x476d38` | **COPY** | `(unique, 0x1000058e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 16 | `0x476d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x476d40` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x476d40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x476d40` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x476d40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x476d40` | **CAST** | `(unique, 0x10000652, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x476d44` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000065a, 8)` | Direct function call |
| 23 | `0x476d44` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x476d44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x476d44` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x476d4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 27 | `0x476d4c` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x476d4c` | **COPY** | `(unique, 0x100005be, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 29 | `0x476d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x476d54` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x476d54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x476d54` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x476d54` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x476d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 4)` | Store value to memory address |
| 35 | `0x476d6c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x476d70` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000014c, 8), (const, 0x20, 4), (const...` | Direct function call |
| 37 | `0x476d70` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x476d70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x476d70` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x476d74` | **BRANCH** | `` | `(ram, 0x4770a4, 1)` | Unconditional jump to target address |
| 41 | `0x476d7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x476d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x476d88` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 44 | `0x476d98` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 45 | `0x476d9c` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 46 | `0x476da0` | **CALLOTHER** | `(unique, 0x10000642, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x476da0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000642, 4)` | Type cast without changing bit representation |
| 48 | `0x476da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x476da4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x476da4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x476da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x476da8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 53 | `0x476dac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x476dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x476db4` | **CALLOTHER** | `(unique, 0x10000646, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x476db4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| 57 | `0x476db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 58 | `0x476db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x476db8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x476db8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x476db8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x476db8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x476db8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x476db8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x476db8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ac, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x476db8` | **CAST** | `(unique, 0x1000064a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x476dbc` | **BRANCH** | `` | `(ram, 0x476fe4, 1)` | Unconditional jump to target address |
| 68 | `0x476dc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x476dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x476dcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x476dcc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x476dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x476dd0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x476dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x476dd4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x476de0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 77 | `0x476de8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 78 | `0x476dec` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 79 | `0x476df0` | **CALLOTHER** | `(unique, 0x1000062e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x476df0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| 81 | `0x476dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 82 | `0x476dfc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x476dfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x476dfc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x476dfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001e4, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x476dfc` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 87 | `0x476e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x476e00` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x476e00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x476e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x476e04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 92 | `0x476e04` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x476e04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x476e08` | **CBRANCH** | `` | `(ram, 0x477074, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 95 | `0x476e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x476e0c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x476e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x476e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x476e18` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x476e18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x476e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x476e1c` | **BRANCH** | `` | `(ram, 0x47707c, 1)` | Unconditional jump to target address |
| 103 | `0x476e1c` | **COPY** | `(unique, 0x100005c2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x476e24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x476e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x476e2c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 107 | `0x476e40` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 108 | `0x476e44` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 109 | `0x476e48` | **CALLOTHER** | `(unique, 0x1000060e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x476e48` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| 111 | `0x476e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x476e50` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x476e50` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x476e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x476e54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 116 | `0x476e58` | **CALLOTHER** | `(unique, 0x10000612, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x476e58` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| 118 | `0x476e5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 119 | `0x476e60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x476e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x476e64` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 122 | `0x476e68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 123 | `0x476e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 124 | `0x476e6c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x476e6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x476e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x476e70` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x476e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x476e74` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x476e74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x476e74` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x476e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000234, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x476e74` | **CAST** | `(unique, 0x10000616, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 134 | `0x476e78` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 135 | `0x476e78` | **COPY** | `(unique, 0x100005aa, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 136 | `0x476e7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x476e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x476e80` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point equality comparison |
| 139 | `0x476e84` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 140 | `0x476e84` | **COPY** | `(unique, 0x100005ae, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 141 | `0x476e88` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x476e88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x476e90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x476e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x476e9c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x476e9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x476e9c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x476e9c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x476e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x4, 4)` | Store value to memory address |
| 150 | `0x476ea0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 151 | `0x476ea0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x476ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x476ea4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x476ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x476eb4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 156 | `0x476eb4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x476eb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x476eb8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x476eb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x476ec8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 161 | `0x476ec8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x476ec8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x476ecc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x476ecc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x476edc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 166 | `0x476edc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x476edc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x476ee4` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x476ee4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000029c, 8), (const, 0x5, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x476ef4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 171 | `0x476ef4` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x476ef4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x476efc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x476efc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002ac, 8), (const, 0x6, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x476f0c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 176 | `0x476f0c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x476f0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x476f14` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x476f14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002bc, 8), (const, 0x7, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x476f24` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 181 | `0x476f24` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x476f24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x476f2c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x476f2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x476f3c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 186 | `0x476f3c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x476f3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x476f44` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x476f44` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002dc, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x476f54` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 191 | `0x476f54` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x476f54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x476f64` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x1000061e, 8), (unique, 0x10000626, 8)` | Direct function call |
| 194 | `0x476f64` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x476f64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x476f64` | **COPY** | `(unique, 0x1000013c, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 197 | `0x476f64` | **CAST** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 198 | `0x476f64` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x476f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 200 | `0x476f6c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x476f6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x476f6c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x476f6c` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x100002ec, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x476f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048d, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x476f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 206 | `0x476f70` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x476f70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x476f70` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x476f70` | **PTRADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x100002fc, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x476f70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000049d, 8), (const, 0x324, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x476f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x0, 4)` | Store value to memory address |
| 212 | `0x476f74` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x476f74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x476f74` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x476f74` | **PTRADD** | `(unique, 0x10000546, 8)` | `(unique, 0x1000053e, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x476f74` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x476f74` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x476f74` | **PTRADD** | `(unique, 0x1000055e, 8)` | `(unique, 0x10000556, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x476f74` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x32c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x476f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x476f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x476f78` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x476f78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x476f78` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x476f78` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x1000031c, 8), (const, 0x9, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x476f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bd, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x476f90` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000154, 8), (const, 0x20, 4), (const...` | Direct function call |
| 228 | `0x476f90` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x476f90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x476f90` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x476f94` | **BRANCH** | `` | `(ram, 0x4770a4, 1)` | Unconditional jump to target address |
| 232 | `0x476f94` | **COPY** | `(unique, 0x100005b2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 233 | `0x476f9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x476f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x476fa8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 236 | `0x476fbc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 237 | `0x476fc0` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 238 | `0x476fc4` | **CALLOTHER** | `(unique, 0x100005fe, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x476fc4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| 240 | `0x476fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 241 | `0x476fc8` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x476fc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x476fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x476fcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 245 | `0x476fd0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x476fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x476fd4` | **CALLOTHER** | `(unique, 0x10000602, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x476fd4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| 249 | `0x476fd8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 250 | `0x476fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 251 | `0x476fdc` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x476fdc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x476fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x476fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (register, 0x5000, 4)` | Store value to memory address |
| 255 | `0x476fe0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x476fe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x476fe0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x476fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x476fe0` | **CAST** | `(unique, 0x10000606, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 260 | `0x476fe4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x476fe4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x476fe4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 263 | `0x476fe4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x476fe4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x476fe8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 266 | `0x476fec` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 267 | `0x476fec` | **COPY** | `(unique, 0x1000059e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 268 | `0x476ff0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x476ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x476ff4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point equality comparison |
| 271 | `0x476ff8` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 272 | `0x476ff8` | **COPY** | `(unique, 0x100005a2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 273 | `0x477000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8), (const, 0x0, 4)` | Store value to memory address |
| 274 | `0x477000` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x477000` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x477000` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x477000` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x477000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (const, 0x2, 4)` | Store value to memory address |
| 279 | `0x477004` | **BRANCH** | `` | `(ram, 0x4770a4, 1)` | Unconditional jump to target address |
| 280 | `0x477004` | **COPY** | `(unique, 0x100005a6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 281 | `0x47700c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x47700c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x477014` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 284 | `0x477024` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(ram, 0x9d8df0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 285 | `0x477028` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 286 | `0x47702c` | **CALLOTHER** | `(unique, 0x100005de, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 287 | `0x47702c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| 288 | `0x477030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 289 | `0x477030` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x477030` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x477030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x477034` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea66666, 4)` | Floating-point division |
| 293 | `0x47703c` | **CALLOTHER** | `(unique, 0x100005e2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 294 | `0x47703c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| 295 | `0x477040` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 296 | `0x477044` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 297 | `0x477048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 298 | `0x477048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 299 | `0x477048` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x477048` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x477048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x477048` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x477048` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x477048` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x477048` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000037c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x477048` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 307 | `0x47704c` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 308 | `0x47704c` | **COPY** | `(unique, 0x10000592, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 309 | `0x477050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x477050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x477054` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 312 | `0x477058` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 313 | `0x477058` | **COPY** | `(unique, 0x10000596, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 314 | `0x477068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8), (const, 0x0, 4)` | Store value to memory address |
| 315 | `0x477068` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x477068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x477068` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x477068` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x477068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000586, 8), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x47706c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100005ee, 8), (unique, 0x100005f6, 8)` | Direct function call |
| 321 | `0x47706c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x47706c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x47706c` | **COPY** | `(unique, 0x10000144, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 324 | `0x47706c` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 325 | `0x47706c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x477070` | **BRANCH** | `` | `(ram, 0x4770a4, 1)` | Unconditional jump to target address |
| 327 | `0x477070` | **COPY** | `(unique, 0x1000059a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 328 | `0x477074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x477074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x477078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x477078` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x477078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ac, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x47707c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x48f00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x47707c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005c2, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x47707c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 336 | `0x47707c` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x47707c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x477080` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 339 | `0x477084` | **CBRANCH** | `` | `(ram, 0x4770a4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 340 | `0x477084` | **COPY** | `(unique, 0x100005b6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 341 | `0x477088` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x477088` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003bc, 8), (const, 0x1, 8), (const, 0x334, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x47708c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3211a0, 8), (unique, 0x1000063a, 8)` | Direct function call |
| 344 | `0x47708c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x47708c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x47708c` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 347 | `0x477090` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 348 | `0x477098` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 349 | `0x47709c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x47709c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x47709c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 352 | `0x4770a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x4770a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 354 | `0x4770a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4770a0` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4770a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4770a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4770a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4770a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4770a0` | **COPY** | `(unique, 0x100005ba, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 361 | `0x4770a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 362 | `0x4770a4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000058e, 4), (unique, 0x10000592, 4), (unique, 0x10000596...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4770a4` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4770a4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4770a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4770a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 367 | `0x4770ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 368 | `0x4770ac` | **CBRANCH** | `` | `(ram, 0x4770f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 369 | `0x4770d0` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 370 | `0x4770d4` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(ram, 0x9d8df0, 8), (const, 0x3fccccccc0000000, 8)` | Floating-point multiplication |
| 371 | `0x4770d8` | **INT_SEXT** | `(register, 0x5040, 8)` | `(ram, 0xd9b32c, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x4770dc` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x5040, 8)` | P-code operation |
| 373 | `0x4770e0` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 374 | `0x4770e0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 375 | `0x4770e4` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 376 | `0x4770e8` | **CALLOTHER** | `(unique, 0x10000662, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 377 | `0x4770e8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000662, 4)` | Type cast without changing bit representation |
| 378 | `0x4770ec` | **BRANCH** | `` | `(ram, 0x477130, 1)` | Unconditional jump to target address |
| 379 | `0x4770ec` | **COPY** | `(unique, 0x100005c6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 380 | `0x4770f0` | **CBRANCH** | `` | `(ram, 0x477134, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 381 | `0x4770f0` | **COPY** | `(unique, 0x100005ca, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 382 | `0x477130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 383 | `0x477130` | **MULTIEQUAL** | `(unique, 0x100005ce, 4)` | `(unique, 0x100005c6, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x477130` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x477130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x477130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x477130` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100005ce, 4)` | Direct copy/assignment of a value |
| 388 | `0x477134` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x477134` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x477134` | **MULTIEQUAL** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x477134` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x477134` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x477134` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100003ec, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x477134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x477138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x477138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x47713c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 398 | `0x477140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 399 | `0x477140` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x477140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x477140` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x477140` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000404, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x477140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x477144` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x477144` | **CBRANCH** | `` | `(ram, 0x477160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 406 | `0x47715c` | **CALL** | `` | `(ram, 0x477c24, 8), (register, 0x4000, 8)` | Direct function call |
| 407 | `0x47715c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 408 | `0x47715c` | **INDIRECT** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x47715c` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 410 | `0x47715c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x47715c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 412 | `0x477170` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 413 | `0x477170` | **COPY** | `(ram, 0x9d8df0, 8)` | `(ram, 0x9d8df0, 8)` | Direct copy/assignment of a value |
| 414 | `0x477170` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (unique, 0x1000058e, 4) | ? | — | 2383 | 2981 | 598 |
| fVar6 | (unique, 0x10000592, 4) | ? | — | 2383 | 2982 | 599 |
| fVar6 | (unique, 0x10000596, 4) | ? | — | 2383 | 2983 | 600 |
| fVar6 | (unique, 0x1000059a, 4) | ? | — | 2383 | 2984 | 601 |
| fVar6 | (unique, 0x1000059e, 4) | ? | — | 2383 | 2985 | 602 |
| fVar6 | (unique, 0x100005a2, 4) | ? | — | 2383 | 2986 | 603 |
| fVar6 | (unique, 0x100005a6, 4) | ? | — | 2383 | 2987 | 604 |
| fVar6 | (unique, 0x100005aa, 4) | ? | — | 2383 | 2988 | 605 |
| fVar6 | (unique, 0x100005ae, 4) | ? | — | 2383 | 2989 | 606 |
| fVar6 | (unique, 0x100005b2, 4) | ? | — | 2383 | 2990 | 607 |
| fVar6 | (unique, 0x100005b6, 4) | ? | — | 2383 | 2991 | 608 |
| fVar6 | (unique, 0x100005ba, 4) | ? | — | 2383 | 2992 | 609 |
| fVar6 | (unique, 0x100005be, 4) | ? | — | 2383 | 2993 | 610 |
| fVar6 | (unique, 0x100005c6, 4) | ? | — | 2539 | 2995 | 456 |
| fVar6 | (unique, 0x100005ca, 4) | ? | — | 2539 | 2996 | 457 |
| fVar6 | (unique, 0x100005ce, 4) | ? | — | 2539 | 2997 | 458 |
| fVar6 | (register, 0x5000, 4) | ? | — | 2995 | 3021 | 26 |
| fVar6 | (register, 0x5000, 4) | ? | — | 341 | 3000 | 2659 |
| fVar6 | (register, 0x5000, 4) | ? | — | 569 | 3008 | 2439 |
| fVar6 | (register, 0x5060, 4) | ? | — | 492 | 2126 | 1634 |
| fVar6 | (register, 0x5060, 4) | ? | — | 465 | 2126 | 1661 |
| fVar6 | (register, 0x5060, 4) | ? | — | 993 | 2126 | 1133 |
| fVar6 | (register, 0x5100, 4) | ? | — | 118 | 2996 | 2878 |
| fVar6 | (register, 0x5100, 4) | ? | — | 2383 | 2384 | 1 |
| fVar6 | (register, 0x5100, 4) | ? | — | 607 | 2990 | 2383 |
| fVar6 | (register, 0x5100, 4) | ? | — | 894 | 2992 | 2098 |
| fVar6 | (register, 0x5100, 4) | ? | — | 492 | 2987 | 2495 |
| fVar6 | (register, 0x5100, 4) | ? | — | 822 | 894 | 72 |
| fVar4 | (unique, 0x100005c2, 4) | ? | — | 2429 | 2994 | 565 |
| fVar4 | (register, 0x5000, 4) | ? | — | 353 | 2509 | 2156 |
| fVar4 | (register, 0x5000, 4) | ? | — | 353 | 3001 | 2648 |
| fVar4 | (register, 0x5020, 4) | ? | — | 2429 | 2526 | 97 |
| fVar4 | (register, 0x5020, 4) | ? | — | 934 | 2429 | 1495 |
| fVar5 | (unique, 0x48f00, 4) | ? | — | 869 | 2994 | 2125 |
| fVar5 | (register, 0x5000, 4) | ? | — | 458 | 3005 | 2547 |
| fVar5 | (register, 0x5000, 4) | ? | — | 2410 | 2480 | 70 |
| fVar5 | (register, 0x5000, 4) | ? | — | 479 | 3006 | 2527 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1005 | 3017 | 2012 |
| fVar5 | (register, 0x5000, 4) | ? | — | 576 | 3009 | 2433 |
| fVar5 | (register, 0x5000, 4) | ? | — | 860 | 3013 | 2153 |
| fVar5 | (register, 0x5000, 4) | ? | — | 2427 | 2526 | 99 |
| fVar5 | (register, 0x5000, 4) | ? | — | 940 | 2427 | 1487 |
| fVar5 | (register, 0x5000, 4) | ? | — | 986 | 3016 | 2030 |
| fVar5 | (register, 0x5000, 4) | ? | — | 180 | 2538 | 2358 |
| fVar5 | (register, 0x5000, 4) | ? | — | 170 | 2997 | 2827 |
| fVar5 | (register, 0x5000, 4) | ? | — | 100 | 2545 | 2445 |
| fVar5 | (register, 0x5100, 4) | ? | — | 2382 | 2993 | 611 |
| UVar2 | (register, 0x4000, 2) | ? | — | 909 | 912 | 3 |
| UVar2 | (register, 0x4000, 2) | ? | — | 1015 | 1018 | 3 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 932 | 1132 | 200 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 178 | 187 | 9 |
| iVar3 | (register, 0x4000, 4) | ? | — | 53 | 838 | 785 |
| iVar3 | (register, 0x4040, 4) | ? | — | 1132 | 1439 | 307 |
| iVar3 | (register, 0x4048, 4) | ? | — | 1132 | 2534 | 1402 |
| pOutput | (unique, 0x23700, 8) | ? | — | 2841 | 3020 | 179 |
| bVar1 | (register, 0x4000, 1) | ? | — | 862 | 867 | 5 |
| this | (register, 0x4000, 8) | ? | — | 53 | 2979 | 2926 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (unique, 0x100005ce, 4) | 0x477130 | COPY@0x477130 |
| fVar6 | (register, 0x5060, 4) | 0x476fe4 | FLOAT_MULT@0x476fe8 |
| fVar6 | (register, 0x5100, 4) | 0x4770a4 | FLOAT_LESSEQUAL@0x4770a8, FLOAT_LESSEQUAL@0x4770ac, COPY@0x4770f0, CALLOTHER@0x4770e8 |
| fVar4 | (register, 0x5020, 4) | 0x47707c | FLOAT_EQUAL@0x47707c |
| fVar5 | (register, 0x5000, 4) | 0x476fe4 | FLOAT_EQUAL@0x476fe4 |
| fVar5 | (register, 0x5000, 4) | 0x47707c | FLOAT_EQUAL@0x47707c |
| fVar5 | (register, 0x5000, 4) | 0x477134 | FLOAT_ADD@0x47713c |
| iVar3 | (unique, 0x3b200, 4) | 0x47709c | STORE@0x4770a0 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 212

## Decompiler AST

Nodes: 859 | Edges: 858

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476ce4 | — |
| block_1 | BlockNode | B1 | 0x477008 | — |
| block_2 | BlockNode | B2 | 0x477050 | — |
| block_3 | BlockNode | B3 | 0x47705c | — |
| block_4 | BlockNode | B4 | 0x476f98 | — |
| block_5 | BlockNode | B5 | 0x476e20 | — |
| block_6 | BlockNode | B6 | 0x476e7c | — |
| block_7 | BlockNode | B7 | 0x476e88 | — |
| block_8 | BlockNode | B8 | 0x476dc0 | — |
| block_9 | BlockNode | B9 | 0x477074 | — |
| block_10 | BlockNode | B10 | 0x476e0c | — |
| block_11 | BlockNode | B11 | 0x47707c | — |
| block_12 | BlockNode | B12 | 0x477088 | — |
| block_13 | BlockNode | B13 | 0x47709c | — |
| block_14 | BlockNode | B14 | 0x47709c | — |
| block_15 | BlockNode | B15 | 0x476d78 | — |
| block_16 | BlockNode | B16 | 0x476fe4 | — |
| block_17 | BlockNode | B17 | 0x476ff0 | — |
| block_18 | BlockNode | B18 | 0x476ffc | — |
| block_19 | BlockNode | B19 | 0x476d3c | — |
| block_20 | BlockNode | B20 | 0x476d50 | — |
| block_21 | BlockNode | B21 | 0x4770a4 | — |
| block_22 | BlockNode | B22 | 0x4770f0 | — |
| block_23 | BlockNode | B23 | 0x4770b0 | — |
| block_24 | BlockNode | B24 | 0x477130 | — |
| block_25 | BlockNode | B25 | 0x477134 | — |
| block_26 | BlockNode | B26 | 0x477148 | — |
| block_27 | BlockNode | B27 | 0x477160 | — |
| stmt_0 | StmtNode | load | 0x476cfc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476cfc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x476d00 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x476d08 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x476d0c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x476d10 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | call | 0x476d14 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x476d14 | 7 |
| expr_15 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x476d14 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x476d14 | 9 |
| expr_19 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x476d18 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x476d18 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476d1c | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x476d1c | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x476d38 | 14 |
| expr_29 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x476d38 | 15 |
| expr_31 | ExprNode | (unique, 0x1000058e, 4) (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | store | 0x476d40 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x476d40 | 17 |
| expr_35 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3f5, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x476d40 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x476d40 | 19 |
| expr_39 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x476d40 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017c, 8), (const, 0xa4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x476d40 | 21 |
| expr_43 | ExprNode | (unique, 0x10000652, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | call | 0x476d44 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (ram, 0x3211a0, 8), (unique, 0x1000065a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x476d44 | 23 |
| expr_47 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3f7, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x476d44 | 24 |
| expr_49 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3f7, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x476d44 | 25 |
| expr_51 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x476d4c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x476d4c | 27 |
| expr_55 | ExprNode | None (ram, 0x4770a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x476d4c | 28 |
| expr_57 | ExprNode | (unique, 0x100005be, 4) (register, 0x5100, 4) | — | — |
| stmt_58 | StmtNode | store | 0x476d54 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x476d54 | 30 |
| expr_61 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x476d54 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x476d54 | 32 |
| expr_65 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x476d54 | 33 |
| expr_67 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x476d54 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x476d6c | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x476d70 | 36 |
| expr_73 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000014c, 8), (const, 0x20, 4), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x476d70 | 37 |
| expr_75 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x417, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x476d70 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x417, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x476d70 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x476d74 | 40 |
| expr_81 | ExprNode | None (ram, 0x4770a4, 1) | — | — |
| stmt_82 | StmtNode | load | 0x476d7c | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x476d7c | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x476d88 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x476d98 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x476d9c | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x476da0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000642, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_94 | StmtNode | assignment | 0x476da0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x10000642, 4) | — | — |
| stmt_96 | StmtNode | store | 0x476da4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x476da4 | 49 |
| expr_99 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3da, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x476da4 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3da, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x476da4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x476da8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_106 | StmtNode | load | 0x476dac | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x476dac | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x476db4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000646, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_112 | StmtNode | assignment | 0x476db4 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x10000646, 4) | — | — |
| stmt_114 | StmtNode | store | 0x476db8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064a, 8), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | store | 0x476db8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x476db8 | 59 |
| expr_119 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3ed, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x476db8 | 60 |
| expr_121 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x3ef, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x476db8 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3ed, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x476db8 | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3ef, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x476db8 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x476db8 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x476db8 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ac, 8), (const, 0xa4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x476db8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000064a, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x476dbc | 67 |
| expr_135 | ExprNode | None (ram, 0x476fe4, 1) | — | — |
| stmt_136 | StmtNode | load | 0x476dc4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x476dc4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_140 | StmtNode | load | 0x476dcc | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x476dcc | 71 |
| expr_143 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x476dcc | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x320, 8) | — | — |
| stmt_146 | StmtNode | load | 0x476dd0 | 73 |
| expr_147 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x476dd0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x476dd4 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x476de0 | 76 |
| expr_153 | ExprNode | (register, 0x5120, 4) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x476de8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x476dec | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | call | 0x476df0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000062e, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x476df0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x1000062e, 4) | — | — |
| stmt_162 | StmtNode | store | 0x476dfc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x476dfc | 82 |
| expr_165 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x476dfc | 83 |
| expr_167 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x476dfc | 84 |
| expr_169 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x476dfc | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001e4, 8), (const, 0xa4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x476dfc | 86 |
| expr_173 | ExprNode | (unique, 0x10000632, 8) (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | store | 0x476e00 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x476e00 | 88 |
| expr_177 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x476e00 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x476e00 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_182 | StmtNode | call | 0x476e04 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), ... | — | — |
| stmt_184 | StmtNode | assignment | 0x476e04 | 92 |
| expr_185 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x35e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x476e04 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35e, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x476e08 | 94 |
| expr_189 | ExprNode | None (ram, 0x477074, 1), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | load | 0x476e0c | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x476e0c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x476e0c | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x320, 8) | — | — |
| stmt_196 | StmtNode | store | 0x476e18 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x476e18 | 99 |
| expr_199 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x370, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x476e18 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x370, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x476e18 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x476e1c | 102 |
| expr_205 | ExprNode | None (ram, 0x47707c, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x476e1c | 103 |
| expr_207 | ExprNode | (unique, 0x100005c2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | load | 0x476e24 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x476e24 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x476e2c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x476e40 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 8) (ram, 0x9d8df0, 8), (register, 0x5000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x476e44 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8) | — | — |
| stmt_218 | StmtNode | call | 0x476e48 | 109 |
| expr_219 | ExprNode | (unique, 0x1000060e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3e... | — | — |
| stmt_220 | StmtNode | assignment | 0x476e48 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (unique, 0x1000060e, 4) | — | — |
| stmt_222 | StmtNode | store | 0x476e50 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x476e50 | 112 |
| expr_225 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x239, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x476e50 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x239, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x476e50 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x476e54 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea66666, 4) | — | — |
| stmt_232 | StmtNode | call | 0x476e58 | 116 |
| expr_233 | ExprNode | (unique, 0x10000612, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_234 | StmtNode | assignment | 0x476e58 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (unique, 0x10000612, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x476e5c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x476e60 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x476e60 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x476e64 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x476e68 | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x476e6c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x476e6c | 124 |
| expr_249 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x25e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x476e6c | 125 |
| expr_251 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x25e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x476e6c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x476e70 | 127 |
| expr_255 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | store | 0x476e74 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x476e74 | 129 |
| expr_259 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x265, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x476e74 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x265, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x476e74 | 131 |
| expr_263 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x476e74 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000234, 8), (const, 0xa4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x476e74 | 133 |
| expr_267 | ExprNode | (unique, 0x10000616, 8) (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x476e78 | 134 |
| expr_269 | ExprNode | None (ram, 0x4770a4, 1), (register, 0x101, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x476e78 | 135 |
| expr_271 | ExprNode | (unique, 0x100005aa, 4) (register, 0x5100, 4) | — | — |
| stmt_272 | StmtNode | load | 0x476e7c | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x476e7c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x476e80 | 138 |
| expr_277 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x476e84 | 139 |
| expr_279 | ExprNode | None (ram, 0x4770a4, 1), (register, 0x101, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x476e84 | 140 |
| expr_281 | ExprNode | (unique, 0x100005ae, 4) (register, 0x5100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x476e88 | 141 |
| expr_283 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x476e88 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x334, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x476e90 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_288 | StmtNode | store | 0x476e9c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x476e9c | 145 |
| expr_291 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x290, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x476e9c | 146 |
| expr_293 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x290, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x476e9c | 147 |
| expr_295 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x476e9c | 148 |
| expr_297 | ExprNode | (unique, 0x10000536, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x476e9c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | call | 0x476ea0 | 150 |
| expr_301 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_302 | StmtNode | assignment | 0x476ea0 | 151 |
| expr_303 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x292, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x476ea0 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x292, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x476ea4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x476ea4 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x334, 8) | — | — |
| stmt_310 | StmtNode | call | 0x476eb4 | 155 |
| expr_311 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_312 | StmtNode | assignment | 0x476eb4 | 156 |
| expr_313 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x29e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x476eb4 | 157 |
| expr_315 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x476eb8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x476eb8 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x334, 8) | — | — |
| stmt_320 | StmtNode | call | 0x476ec8 | 160 |
| expr_321 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_322 | StmtNode | assignment | 0x476ec8 | 161 |
| expr_323 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2aa, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x476ec8 | 162 |
| expr_325 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2aa, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x476ecc | 163 |
| expr_327 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x476ecc | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028c, 8), (const, 0x4, 8), (const, 0x334, 8) | — | — |
| stmt_330 | StmtNode | call | 0x476edc | 165 |
| expr_331 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x476edc | 166 |
| expr_333 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2b6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x476edc | 167 |
| expr_335 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2b6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x476ee4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x476ee4 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029c, 8), (const, 0x5, 8), (const, 0x334, 8) | — | — |
| stmt_340 | StmtNode | call | 0x476ef4 | 170 |
| expr_341 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_342 | StmtNode | assignment | 0x476ef4 | 171 |
| expr_343 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2c3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x476ef4 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2c3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x476efc | 173 |
| expr_347 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x476efc | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ac, 8), (const, 0x6, 8), (const, 0x334, 8) | — | — |
| stmt_350 | StmtNode | call | 0x476f0c | 175 |
| expr_351 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_352 | StmtNode | assignment | 0x476f0c | 176 |
| expr_353 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2d0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x476f0c | 177 |
| expr_355 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2d0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x476f14 | 178 |
| expr_357 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x476f14 | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002bc, 8), (const, 0x7, 8), (const, 0x334, 8) | — | — |
| stmt_360 | StmtNode | call | 0x476f24 | 180 |
| expr_361 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_362 | StmtNode | assignment | 0x476f24 | 181 |
| expr_363 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2dd, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x476f24 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2dd, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x476f2c | 183 |
| expr_367 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x476f2c | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002cc, 8), (const, 0x8, 8), (const, 0x334, 8) | — | — |
| stmt_370 | StmtNode | call | 0x476f3c | 185 |
| expr_371 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_372 | StmtNode | assignment | 0x476f3c | 186 |
| expr_373 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2ea, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x476f3c | 187 |
| expr_375 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2ea, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x476f44 | 188 |
| expr_377 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x476f44 | 189 |
| expr_379 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002dc, 8), (const, 0x9, 8), (const, 0x334, 8) | — | — |
| stmt_380 | StmtNode | call | 0x476f54 | 190 |
| expr_381 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (const, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x476f54 | 191 |
| expr_383 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x2f7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x476f54 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2f7, 4) | — | — |
| stmt_386 | StmtNode | call | 0x476f64 | 193 |
| expr_387 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x1000061e, 8), (unique, 0x10000626, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x476f64 | 194 |
| expr_389 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x302, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x476f64 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x302, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x476f64 | 196 |
| expr_393 | ExprNode | (unique, 0x1000013c, 8) (const, 0x856ffd, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x476f64 | 197 |
| expr_395 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x476f64 | 198 |
| expr_397 | ExprNode | (unique, 0x10000626, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | store | 0x476f6c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x476f6c | 200 |
| expr_401 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x306, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x476f6c | 201 |
| expr_403 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x306, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x476f6c | 202 |
| expr_405 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x476f6c | 203 |
| expr_407 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100002ec, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_408 | StmtNode | assignment | 0x476f6c | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048d, 8), (const, 0x320, 8) | — | — |
| stmt_410 | StmtNode | store | 0x476f70 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x476f70 | 206 |
| expr_413 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x30d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x476f70 | 207 |
| expr_415 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x30d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x476f70 | 208 |
| expr_417 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x476f70 | 209 |
| expr_419 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100002fc, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_420 | StmtNode | assignment | 0x476f70 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049d, 8), (const, 0x324, 8) | — | — |
| stmt_422 | StmtNode | store | 0x476f74 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x476f74 | 212 |
| expr_425 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x310, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x476f74 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x310, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x476f74 | 214 |
| expr_429 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x476f74 | 215 |
| expr_431 | ExprNode | (unique, 0x10000546, 8) (unique, 0x1000053e, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_432 | StmtNode | assignment | 0x476f74 | 216 |
| expr_433 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x10000546, 8), (const, 0x328, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x476f74 | 217 |
| expr_435 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x476f74 | 218 |
| expr_437 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x10000556, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_438 | StmtNode | assignment | 0x476f74 | 219 |
| expr_439 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x32c, 8) | — | — |
| stmt_440 | StmtNode | store | 0x476f74 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000566, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | store | 0x476f78 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x476f78 | 222 |
| expr_445 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x313, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x476f78 | 223 |
| expr_447 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x313, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x476f78 | 224 |
| expr_449 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x476f78 | 225 |
| expr_451 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x1000031c, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_452 | StmtNode | assignment | 0x476f78 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004bd, 8), (const, 0x330, 8) | — | — |
| stmt_454 | StmtNode | call | 0x476f90 | 227 |
| expr_455 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000154, 8), (const, 0x20, 4), (const, 0... | — | — |
| stmt_456 | StmtNode | assignment | 0x476f90 | 228 |
| expr_457 | ExprNode | (ram, 0x9d8df0, 8) (ram, 0x9d8df0, 8), (const, 0x324, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x476f90 | 229 |
| expr_459 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x324, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x476f90 | 230 |
| expr_461 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_462 | StmtNode | branch | 0x476f94 | 231 |
| expr_463 | ExprNode | None (ram, 0x4770a4, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x476f94 | 232 |
| expr_465 | ExprNode | (unique, 0x100005b2, 4) (register, 0x5100, 4) | — | — |
| stmt_466 | StmtNode | load | 0x476f9c | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x476f9c | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x476fa8 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476cfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x476cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 2 | 0x476d00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 3 | 0x476d08 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x476d0c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 5 | 0x476d10 | (register, 0x4008, 8) = ptradd((unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x334, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4040, 8), (const, 0x334, 8) | inferred |
| 6 | 0x476d14 | (register, 0x4000, 4) = (ram, 0x477af4, 8)((register, 0x4000, 8), (unique, 0x100005d6, 8)) | (register, 0x4000, 4) | (ram, 0x477af4, 8), (register, 0x4000, 8), (unique, 0x100005d6, 8) | inferred |
| 7 | 0x476d14 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35, 4) | inferred |
| 8 | 0x476d14 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 9 | 0x476d14 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100005d6, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x476d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x476d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 12 | 0x476d1c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x476d1c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x476d38 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 15 | 0x476d38 | (unique, 0x1000058e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000058e, 4) | (register, 0x5100, 4) | inferred |
| 16 | 0x476d40 | *((unique, 0x10000652, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 8) | exact |
| 17 | 0x476d40 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3f5, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3f5, 4) | inferred |
| 18 | 0x476d40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f5, 4) | inferred |
| 19 | 0x476d40 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x476d40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017c, 8), (const, 0xa4, 8) | inferred |
| 21 | 0x476d40 | (unique, 0x10000652, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000652, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x476d44 | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000065a, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000065a, 8) | inferred |
| 23 | 0x476d44 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3f7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3f7, 4) | inferred |
| 24 | 0x476d44 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f7, 4) | inferred |
| 25 | 0x476d44 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000065a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x476d4c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 27 | 0x476d4c | if ((unique, 0x31500, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x476d4c | (unique, 0x100005be, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005be, 4) | (register, 0x5100, 4) | inferred |
| 29 | 0x476d54 | *((unique, 0x1000051e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | exact |
| 30 | 0x476d54 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x400, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x400, 4) | inferred |
| 31 | 0x476d54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x400, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x400, 4) | inferred |
| 32 | 0x476d54 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 33 | 0x476d54 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 34 | 0x476d54 | *((unique, 0x10000526, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (const, 0x1, 4) | exact |
| 35 | 0x476d6c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x476d70 | (ram, 0x31f390, 8)((unique, 0x1000014c, 8), (const, 0x20, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000014c, 8), (const, 0x20, 4), (con... | inferred |
| 37 | 0x476d70 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x417, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x417, 4) | inferred |
| 38 | 0x476d70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x417, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x417, 4) | inferred |
| 39 | 0x476d70 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 40 | 0x476d74 | branch((ram, 0x4770a4, 1)) |  | (ram, 0x4770a4, 1) | inferred |
| 41 | 0x476d7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x476d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 43 | 0x476d88 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 44 | 0x476d98 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 45 | 0x476d9c | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 46 | 0x476da0 | (unique, 0x10000642, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x10000642, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 47 | 0x476da0 | (register, 0x5000, 4) = cast((unique, 0x10000642, 4)) | (register, 0x5000, 4) | (unique, 0x10000642, 4) | inferred |
| 48 | 0x476da4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x476da4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3da, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3da, 4) | inferred |
| 50 | 0x476da4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3da, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3da, 4) | inferred |
| 51 | 0x476da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 52 | 0x476da8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 53 | 0x476dac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x476dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 55 | 0x476db4 | (unique, 0x10000646, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000646, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 56 | 0x476db4 | (register, 0x5000, 4) = cast((unique, 0x10000646, 4)) | (register, 0x5000, 4) | (unique, 0x10000646, 4) | inferred |
| 57 | 0x476db8 | *((unique, 0x1000064a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064a, 8), (register, 0x5000, 4) | exact |
| 58 | 0x476db8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 59 | 0x476db8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3ed, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3ed, 4) | inferred |
| 60 | 0x476db8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3ef, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3ef, 4) | inferred |
| 61 | 0x476db8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ed, 4) | inferred |
| 62 | 0x476db8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ef, 4) | inferred |
| 63 | 0x476db8 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x476db8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 65 | 0x476db8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ac, 8), (const, 0xa4, 8) | inferred |
| 66 | 0x476db8 | (unique, 0x1000064a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000064a, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x476dbc | branch((ram, 0x476fe4, 1)) |  | (ram, 0x476fe4, 1) | inferred |
| 68 | 0x476dc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x476dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 70 | 0x476dcc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x476dcc | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 72 | 0x476dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x320, 8) | inferred |
| 73 | 0x476dd0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x476dd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 75 | 0x476dd4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 76 | 0x476de0 | (register, 0x5120, 4) = int2float((register, 0x4000, 4)) | (register, 0x5120, 4) | (register, 0x4000, 4) | inferred |
| 77 | 0x476de8 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 78 | 0x476dec | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 79 | 0x476df0 | (unique, 0x1000062e, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x1000062e, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x476df0 | (register, 0x5000, 4) = cast((unique, 0x1000062e, 4)) | (register, 0x5000, 4) | (unique, 0x1000062e, 4) | inferred |
| 81 | 0x476dfc | *((unique, 0x10000632, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x3f8000003f800... | exact |
| 82 | 0x476dfc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35a, 4) | inferred |
| 83 | 0x476dfc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35a, 4) | inferred |
| 84 | 0x476dfc | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x476dfc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001e4, 8), (const, 0xa4, 8) | inferred |
| 86 | 0x476dfc | (unique, 0x10000632, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000632, 8) | (unique, 0xcb00, 8) | inferred |
| 87 | 0x476e00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 88 | 0x476e00 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35c, 4) | inferred |
| 89 | 0x476e00 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35c, 4) | inferred |
| 90 | 0x476e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 91 | 0x476e04 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xa2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 92 | 0x476e04 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x35e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x35e, 4) | inferred |
| 93 | 0x476e04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35e, 4) | inferred |
| 94 | 0x476e08 | if ((register, 0x4000, 1)) goto (ram, 0x477074, 1) |  | (ram, 0x477074, 1), (register, 0x4000, 1) | inferred |
| 95 | 0x476e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x476e0c | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 97 | 0x476e0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x320, 8) | inferred |
| 98 | 0x476e18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x476e18 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x370, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x370, 4) | inferred |
| 100 | 0x476e18 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x370, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x370, 4) | inferred |
| 101 | 0x476e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 102 | 0x476e1c | branch((ram, 0x47707c, 1)) |  | (ram, 0x47707c, 1) | inferred |
| 103 | 0x476e1c | (unique, 0x100005c2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100005c2, 4) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x476e24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x476e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 106 | 0x476e2c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 107 | 0x476e40 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 108 | 0x476e44 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 109 | 0x476e48 | (unique, 0x1000060e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x1000060e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 110 | 0x476e48 | (register, 0x5000, 4) = cast((unique, 0x1000060e, 4)) | (register, 0x5000, 4) | (unique, 0x1000060e, 4) | inferred |
| 111 | 0x476e50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 112 | 0x476e50 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x239, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x239, 4) | inferred |
| 113 | 0x476e50 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x239, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x239, 4) | inferred |
| 114 | 0x476e50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 115 | 0x476e54 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 116 | 0x476e58 | (unique, 0x10000612, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000612, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 117 | 0x476e58 | (register, 0x5000, 4) = cast((unique, 0x10000612, 4)) | (register, 0x5000, 4) | (unique, 0x10000612, 4) | inferred |
| 118 | 0x476e5c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x476e60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x476e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 121 | 0x476e64 | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 122 | 0x476e68 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 123 | 0x476e6c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 124 | 0x476e6c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x25e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x25e, 4) | inferred |
| 125 | 0x476e6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25e, 4) | inferred |
| 126 | 0x476e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 127 | 0x476e70 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x476e74 | *((unique, 0x10000616, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (register, 0x5000, 4) | exact |
| 129 | 0x476e74 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x265, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x265, 4) | inferred |
| 130 | 0x476e74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x265, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x265, 4) | inferred |
| 131 | 0x476e74 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x476e74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000234, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000234, 8), (const, 0xa4, 8) | inferred |
| 133 | 0x476e74 | (unique, 0x10000616, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000616, 8) | (unique, 0xc000, 8) | inferred |
| 134 | 0x476e78 | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 135 | 0x476e78 | (unique, 0x100005aa, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005aa, 4) | (register, 0x5100, 4) | inferred |
| 136 | 0x476e7c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x476e7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 138 | 0x476e80 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 139 | 0x476e84 | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 140 | 0x476e84 | (unique, 0x100005ae, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005ae, 4) | (register, 0x5100, 4) | inferred |
| 141 | 0x476e88 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 142 | 0x476e88 | (unique, 0x23700, 8) = ptradd((unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024c, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 143 | 0x476e90 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 144 | 0x476e9c | *((unique, 0x1000052e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | exact |
| 145 | 0x476e9c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x290, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x290, 4) | inferred |
| 146 | 0x476e9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x290, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x290, 4) | inferred |
| 147 | 0x476e9c | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 148 | 0x476e9c | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 149 | 0x476e9c | *((unique, 0x10000536, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000536, 8), (const, 0x4, 4) | exact |
| 150 | 0x476ea0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 151 | 0x476ea0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x292, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x292, 4) | inferred |
| 152 | 0x476ea0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x292, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x292, 4) | inferred |
| 153 | 0x476ea4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 154 | 0x476ea4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x334, 8) | inferred |
| 155 | 0x476eb4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 156 | 0x476eb4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x29e, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x29e, 4) | inferred |
| 157 | 0x476eb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29e, 4) | inferred |
| 158 | 0x476eb8 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 159 | 0x476eb8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027c, 8), (const, 0x3, 8), (const, 0x334, 8) | inferred |
| 160 | 0x476ec8 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 161 | 0x476ec8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2aa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2aa, 4) | inferred |
| 162 | 0x476ec8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2aa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2aa, 4) | inferred |
| 163 | 0x476ecc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 164 | 0x476ecc | (unique, 0x23700, 8) = ptradd((unique, 0x1000028c, 8), (const, 0x4, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8), (const, 0x334, 8) | inferred |
| 165 | 0x476edc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 166 | 0x476edc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2b6, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2b6, 4) | inferred |
| 167 | 0x476edc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2b6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2b6, 4) | inferred |
| 168 | 0x476ee4 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 169 | 0x476ee4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000029c, 8), (const, 0x5, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029c, 8), (const, 0x5, 8), (const, 0x334, 8) | inferred |
| 170 | 0x476ef4 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x24100, 8), (co... | inferred |
| 171 | 0x476ef4 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2c3, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2c3, 4) | inferred |
| 172 | 0x476ef4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c3, 4) | inferred |
| 173 | 0x476efc | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 174 | 0x476efc | (unique, 0x24100, 8) = ptradd((unique, 0x100002ac, 8), (const, 0x6, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ac, 8), (const, 0x6, 8), (const, 0x334, 8) | inferred |
| 175 | 0x476f0c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 176 | 0x476f0c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2d0, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2d0, 4) | inferred |
| 177 | 0x476f0c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d0, 4) | inferred |
| 178 | 0x476f14 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 179 | 0x476f14 | (unique, 0x24100, 8) = ptradd((unique, 0x100002bc, 8), (const, 0x7, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002bc, 8), (const, 0x7, 8), (const, 0x334, 8) | inferred |
| 180 | 0x476f24 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 181 | 0x476f24 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2dd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2dd, 4) | inferred |
| 182 | 0x476f24 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2dd, 4) | inferred |
| 183 | 0x476f2c | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 184 | 0x476f2c | (unique, 0x24100, 8) = ptradd((unique, 0x100002cc, 8), (const, 0x8, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8), (const, 0x334, 8) | inferred |
| 185 | 0x476f3c | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 186 | 0x476f3c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2ea, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2ea, 4) | inferred |
| 187 | 0x476f3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ea, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ea, 4) | inferred |
| 188 | 0x476f44 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 189 | 0x476f44 | (unique, 0x24100, 8) = ptradd((unique, 0x100002dc, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x24100, 8) | (unique, 0x100002dc, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 190 | 0x476f54 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x334, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 191 | 0x476f54 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x2f7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x2f7, 4) | inferred |
| 192 | 0x476f54 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f7, 4) | inferred |
| 193 | 0x476f64 | (ram, 0x325eb0, 8)((unique, 0x1000061e, 8), (unique, 0x10000626, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x1000061e, 8), (unique, 0x10000626, 8) | inferred |
| 194 | 0x476f64 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x302, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x302, 4) | inferred |
| 195 | 0x476f64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x302, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x302, 4) | inferred |
| 196 | 0x476f64 | (unique, 0x1000013c, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000013c, 8) | (const, 0x856ffd, 8) | inferred |
| 197 | 0x476f64 | (unique, 0x1000061e, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000013c, 8) | inferred |
| 198 | 0x476f64 | (unique, 0x10000626, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000626, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 199 | 0x476f6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 200 | 0x476f6c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x306, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x306, 4) | inferred |
| 201 | 0x476f6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x306, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x306, 4) | inferred |
| 202 | 0x476f6c | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 203 | 0x476f6c | (unique, 0x1000048d, 8) = ptradd((unique, 0x100002ec, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100002ec, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 204 | 0x476f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048d, 8), (const, 0x320, 8) | inferred |
| 205 | 0x476f70 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 206 | 0x476f70 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x30d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x30d, 4) | inferred |
| 207 | 0x476f70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30d, 4) | inferred |
| 208 | 0x476f70 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 209 | 0x476f70 | (unique, 0x1000049d, 8) = ptradd((unique, 0x100002fc, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000049d, 8) | (unique, 0x100002fc, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 210 | 0x476f70 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x324, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049d, 8), (const, 0x324, 8) | inferred |
| 211 | 0x476f74 | *((unique, 0x1000054e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054e, 8), (const, 0x0, 4) | exact |
| 212 | 0x476f74 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x310, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x310, 4) | inferred |
| 213 | 0x476f74 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x310, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x310, 4) | inferred |
| 214 | 0x476f74 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 215 | 0x476f74 | (unique, 0x10000546, 8) = ptradd((unique, 0x1000053e, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x10000546, 8) | (unique, 0x1000053e, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 216 | 0x476f74 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x328, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x328, 8) | inferred |
| 217 | 0x476f74 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 218 | 0x476f74 | (unique, 0x1000055e, 8) = ptradd((unique, 0x10000556, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x1000055e, 8) | (unique, 0x10000556, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 219 | 0x476f74 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x32c, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x32c, 8) | inferred |
| 220 | 0x476f74 | *((unique, 0x10000566, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000566, 8), (const, 0x0, 4) | exact |
| 221 | 0x476f78 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 222 | 0x476f78 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x313, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x313, 4) | inferred |
| 223 | 0x476f78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x313, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x313, 4) | inferred |
| 224 | 0x476f78 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 225 | 0x476f78 | (unique, 0x100004bd, 8) = ptradd((unique, 0x1000031c, 8), (const, 0x9, 8), (const, 0x334, 8)) | (unique, 0x100004bd, 8) | (unique, 0x1000031c, 8), (const, 0x9, 8), (const, 0x334, 8) | inferred |
| 226 | 0x476f78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x330, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bd, 8), (const, 0x330, 8) | inferred |
| 227 | 0x476f90 | (ram, 0x31f390, 8)((unique, 0x10000154, 8), (const, 0x20, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000154, 8), (const, 0x20, 4), (con... | inferred |
| 228 | 0x476f90 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x324, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x324, 4) | inferred |
| 229 | 0x476f90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x324, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x324, 4) | inferred |
| 230 | 0x476f90 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 231 | 0x476f94 | branch((ram, 0x4770a4, 1)) |  | (ram, 0x4770a4, 1) | inferred |
| 232 | 0x476f94 | (unique, 0x100005b2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005b2, 4) | (register, 0x5100, 4) | inferred |
| 233 | 0x476f9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x476f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 235 | 0x476fa8 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 236 | 0x476fbc | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 237 | 0x476fc0 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 238 | 0x476fc4 | (unique, 0x100005fe, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x100005fe, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 239 | 0x476fc4 | (register, 0x5000, 4) = cast((unique, 0x100005fe, 4)) | (register, 0x5000, 4) | (unique, 0x100005fe, 4) | inferred |
| 240 | 0x476fc8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 241 | 0x476fc8 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1ca, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1ca, 4) | inferred |
| 242 | 0x476fc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ca, 4) | inferred |
| 243 | 0x476fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 244 | 0x476fcc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 245 | 0x476fd0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x476fd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 247 | 0x476fd4 | (unique, 0x10000602, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000602, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 248 | 0x476fd4 | (register, 0x5000, 4) = cast((unique, 0x10000602, 4)) | (register, 0x5000, 4) | (unique, 0x10000602, 4) | inferred |
| 249 | 0x476fd8 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 250 | 0x476fdc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 251 | 0x476fdc | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1dd, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1dd, 4) | inferred |
| 252 | 0x476fdc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dd, 4) | inferred |
| 253 | 0x476fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 254 | 0x476fe0 | *((unique, 0x10000606, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (register, 0x5000, 4) | exact |
| 255 | 0x476fe0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x1df, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x1df, 4) | inferred |
| 256 | 0x476fe0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1df, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1df, 4) | inferred |
| 257 | 0x476fe0 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x476fe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034c, 8), (const, 0xa4, 8) | inferred |
| 259 | 0x476fe0 | (unique, 0x10000606, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000606, 8) | (unique, 0xc000, 8) | inferred |
| 260 | 0x476fe4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 261 | 0x476fe4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 262 | 0x476fe4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 263 | 0x476fe4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 264 | 0x476fe4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 265 | 0x476fe8 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x476fec | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 267 | 0x476fec | (unique, 0x1000059e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000059e, 4) | (register, 0x5100, 4) | inferred |
| 268 | 0x476ff0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x476ff0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 270 | 0x476ff4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 271 | 0x476ff8 | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 272 | 0x476ff8 | (unique, 0x100005a2, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005a2, 4) | (register, 0x5100, 4) | inferred |
| 273 | 0x477000 | *((unique, 0x1000056e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056e, 8), (const, 0x0, 4) | exact |
| 274 | 0x477000 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x20b, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x20b, 4) | inferred |
| 275 | 0x477000 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x20b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x20b, 4) | inferred |
| 276 | 0x477000 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 277 | 0x477000 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 278 | 0x477000 | *((unique, 0x10000576, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (const, 0x2, 4) | exact |
| 279 | 0x477004 | branch((ram, 0x4770a4, 1)) |  | (ram, 0x4770a4, 1) | inferred |
| 280 | 0x477004 | (unique, 0x100005a6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005a6, 4) | (register, 0x5100, 4) | inferred |
| 281 | 0x47700c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x47700c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 283 | 0x477014 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 284 | 0x477024 | (register, 0x5000, 8) = float_add((ram, 0x9d8df0, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x9d8df0, 8), (register, 0x5000, 8) | inferred |
| 285 | 0x477028 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 286 | 0x47702c | (unique, 0x100005de, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (unique, 0x100005de, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 287 | 0x47702c | (register, 0x5000, 4) = cast((unique, 0x100005de, 4)) | (register, 0x5000, 4) | (unique, 0x100005de, 4) | inferred |
| 288 | 0x477030 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 289 | 0x477030 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x155, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x155, 4) | inferred |
| 290 | 0x477030 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 291 | 0x477030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 292 | 0x477034 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3ea66666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea66666, 4) | inferred |
| 293 | 0x47703c | (unique, 0x100005e2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100005e2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 294 | 0x47703c | (register, 0x5000, 4) = cast((unique, 0x100005e2, 4)) | (register, 0x5000, 4) | (unique, 0x100005e2, 4) | inferred |
| 295 | 0x477040 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x477044 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 297 | 0x477048 | *((unique, 0x100005e6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (register, 0x5000, 4) | exact |
| 298 | 0x477048 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 299 | 0x477048 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x174, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x174, 4) | inferred |
| 300 | 0x477048 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x176, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x176, 4) | inferred |
| 301 | 0x477048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x174, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x174, 4) | inferred |
| 302 | 0x477048 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x176, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x176, 4) | inferred |
| 303 | 0x477048 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x477048 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 305 | 0x477048 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000037c, 8), (const, 0xa4, 8) | inferred |
| 306 | 0x477048 | (unique, 0x100005e6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005e6, 8) | (unique, 0xef00, 8) | inferred |
| 307 | 0x47704c | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 308 | 0x47704c | (unique, 0x10000592, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000592, 4) | (register, 0x5100, 4) | inferred |
| 309 | 0x477050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x477050 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 311 | 0x477054 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 312 | 0x477058 | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 313 | 0x477058 | (unique, 0x10000596, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000596, 4) | (register, 0x5100, 4) | inferred |
| 314 | 0x477068 | *((unique, 0x1000057e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057e, 8), (const, 0x0, 4) | exact |
| 315 | 0x477068 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x19a, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x19a, 4) | inferred |
| 316 | 0x477068 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19a, 4) | inferred |
| 317 | 0x477068 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 318 | 0x477068 | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 319 | 0x477068 | *((unique, 0x10000586, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000586, 8), (const, 0x0, 4) | exact |
| 320 | 0x47706c | (ram, 0x325eb0, 8)((unique, 0x100005ee, 8), (unique, 0x100005f6, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100005ee, 8), (unique, 0x100005f6, 8) | inferred |
| 321 | 0x47706c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x19c, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x19c, 4) | inferred |
| 322 | 0x47706c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19c, 4) | inferred |
| 323 | 0x47706c | (unique, 0x10000144, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000144, 8) | (const, 0x856ffd, 8) | inferred |
| 324 | 0x47706c | (unique, 0x100005ee, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000144, 8) | inferred |
| 325 | 0x47706c | (unique, 0x100005f6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100005f6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 326 | 0x477070 | branch((ram, 0x4770a4, 1)) |  | (ram, 0x4770a4, 1) | inferred |
| 327 | 0x477070 | (unique, 0x1000059a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000059a, 4) | (register, 0x5100, 4) | inferred |
| 328 | 0x477074 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x477074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 330 | 0x477078 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x477078 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 332 | 0x477078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x320, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ac, 8), (const, 0x320, 8) | inferred |
| 333 | 0x47707c | (register, 0x5000, 4) = phi((unique, 0x48f00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x48f00, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x47707c | (register, 0x5020, 4) = phi((unique, 0x100005c2, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100005c2, 4), (register, 0x5020, 4) | inferred |
| 335 | 0x47707c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x47707c | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 337 | 0x47707c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 338 | 0x477080 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5120, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5120, 4) | inferred |
| 339 | 0x477084 | if ((register, 0x101, 1)) goto (ram, 0x4770a4, 1) |  | (ram, 0x4770a4, 1), (register, 0x101, 1) | inferred |
| 340 | 0x477084 | (unique, 0x100005b6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005b6, 4) | (register, 0x5100, 4) | inferred |
| 341 | 0x477088 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 342 | 0x477088 | (unique, 0x23700, 8) = ptradd((unique, 0x100003bc, 8), (const, 0x1, 8), (const, 0x334, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bc, 8), (const, 0x1, 8), (const, 0x334, 8) | inferred |
| 343 | 0x47708c | (register, 0x4000, 2) = (ram, 0x3211a0, 8)((unique, 0x1000063a, 8)) | (register, 0x4000, 2) | (ram, 0x3211a0, 8), (unique, 0x1000063a, 8) | inferred |
| 344 | 0x47708c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x38d, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x38d, 4) | inferred |
| 345 | 0x47708c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38d, 4) | inferred |
| 346 | 0x47708c | (unique, 0x1000063a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000063a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 347 | 0x477090 | (register, 0x108, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 348 | 0x477098 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 349 | 0x47709c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 350 | 0x47709c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 351 | 0x47709c | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 352 | 0x4770a0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 353 | 0x4770a0 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 354 | 0x4770a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3a2, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3a2, 4) | inferred |
| 355 | 0x4770a0 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0x3a4, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0x3a4, 4) | inferred |
| 356 | 0x4770a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a2, 4) | inferred |
| 357 | 0x4770a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a4, 4) | inferred |
| 358 | 0x4770a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 359 | 0x4770a0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 360 | 0x4770a0 | (unique, 0x100005ba, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005ba, 4) | (register, 0x5100, 4) | inferred |
| 361 | 0x4770a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 362 | 0x4770a4 | (register, 0x5100, 4) = phi((unique, 0x1000058e, 4), (unique, 0x10000592, 4), (unique, 0x10000596, 4), (unique, 0x1000059a, 4), (unique, 0x1000059e, 4), (unique, 0x100005a2, 4), (unique, 0x100005a6, 4), (unique, 0x100005aa, 4), (unique, 0x100005ae, 4), (unique, 0x100005b2, 4), (unique, 0x100005b6, 4), (unique, 0x100005ba, 4), (unique, 0x100005be, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x1000058e, 4), (unique, 0x10000592, 4), (unique, 0x100005... | inferred |
| 363 | 0x4770a4 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8), (ram, 0... | inferred |
| 364 | 0x4770a4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 365 | 0x4770a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 366 | 0x4770a8 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 367 | 0x4770ac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x4770ac | if ((unique, 0x2b00, 1)) goto (ram, 0x4770f0, 1) |  | (ram, 0x4770f0, 1), (unique, 0x2b00, 1) | inferred |
| 369 | 0x4770d0 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 370 | 0x4770d4 | (register, 0x5020, 8) = float_mult((ram, 0x9d8df0, 8), (const, 0x3fccccccc0000000, 8)) | (register, 0x5020, 8) | (ram, 0x9d8df0, 8), (const, 0x3fccccccc0000000, 8) | inferred |
| 371 | 0x4770d8 | (register, 0x5040, 8) = int_sext((ram, 0xd9b32c, 4)) | (register, 0x5040, 8) | (ram, 0xd9b32c, 4) | inferred |
| 372 | 0x4770dc | (register, 0x5040, 8) = int2float((register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8) | inferred |
| 373 | 0x4770e0 | (unique, 0x176200, 8) = float_mult((register, 0x5040, 8), (register, 0x5020, 8)) | (unique, 0x176200, 8) | (register, 0x5040, 8), (register, 0x5020, 8) | inferred |
| 374 | 0x4770e0 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x176200, 8) | inferred |
| 375 | 0x4770e4 | (register, 0x5000, 4) = float2float((register, 0x5000, 8)) | (register, 0x5000, 4) | (register, 0x5000, 8) | inferred |
| 376 | 0x4770e8 | (unique, 0x10000662, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x10000662, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x4770e8 | (register, 0x5000, 4) = cast((unique, 0x10000662, 4)) | (register, 0x5000, 4) | (unique, 0x10000662, 4) | inferred |
| 378 | 0x4770ec | branch((ram, 0x477130, 1)) |  | (ram, 0x477130, 1) | inferred |
| 379 | 0x4770ec | (unique, 0x100005c6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005c6, 4) | (register, 0x5000, 4) | inferred |
| 380 | 0x4770f0 | if ((register, 0x100, 1)) goto (ram, 0x477134, 1) |  | (ram, 0x477134, 1), (register, 0x100, 1) | inferred |
| 381 | 0x4770f0 | (unique, 0x100005ca, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005ca, 4) | (register, 0x5100, 4) | inferred |
| 382 | 0x477130 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 383 | 0x477130 | (unique, 0x100005ce, 4) = phi((unique, 0x100005c6, 4), (unique, 0x100005ca, 4)) | (unique, 0x100005ce, 4) | (unique, 0x100005c6, 4), (unique, 0x100005ca, 4) | inferred |
| 384 | 0x477130 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xaa, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xaa, 4) | inferred |
| 385 | 0x477130 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xaa, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xaa, 4) | inferred |
| 386 | 0x477130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 387 | 0x477130 | (register, 0x5000, 4) = copy((unique, 0x100005ce, 4)) | (register, 0x5000, 4) | (unique, 0x100005ce, 4) | inferred |
| 388 | 0x477134 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x477134 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x477134 | (ram, 0x9d8df0, 8) = phi((ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (ram, 0x9d8df0, 8) | inferred |
| 391 | 0x477134 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 392 | 0x477134 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x477134 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x2c, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100003ec, 8), (const, 0x2c, 8) | inferred |
| 394 | 0x477134 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ed, 8), (const, 0xc, 8) | inferred |
| 395 | 0x477138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x477138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 397 | 0x47713c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 398 | 0x477140 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 399 | 0x477140 | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xba, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xba, 4) | inferred |
| 400 | 0x477140 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xba, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xba, 4) | inferred |
| 401 | 0x477140 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x477140 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x2c, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000404, 8), (const, 0x2c, 8) | inferred |
| 403 | 0x477140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x4, 8) | inferred |
| 404 | 0x477144 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x477144 | if ((unique, 0x31500, 1)) goto (ram, 0x477160, 1) |  | (ram, 0x477160, 1), (unique, 0x31500, 1) | inferred |
| 406 | 0x47715c | (ram, 0x477c24, 8)((register, 0x4000, 8)) |  | (ram, 0x477c24, 8), (register, 0x4000, 8) | inferred |
| 407 | 0x47715c | return  |  | (const, 0x0, 8) | inferred |
| 408 | 0x47715c | (ram, 0x9d8df0, 8) = indirect((ram, 0x9d8df0, 8), (const, 0xd7, 4)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8), (const, 0xd7, 4) | inferred |
| 409 | 0x47715c | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 410 | 0x47715c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd7, 4) | inferred |
| 411 | 0x47715c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 412 | 0x477170 | return  |  | (const, 0x0, 8) | inferred |
| 413 | 0x477170 | (ram, 0x9d8df0, 8) = copy((ram, 0x9d8df0, 8)) | (ram, 0x9d8df0, 8) | (ram, 0x9d8df0, 8) | inferred |
| 414 | 0x477170 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x476ce4\n0x476d38"]
    BB1["Block 1\n0x477008\n0x47704c"]
    BB2["Block 2\n0x477050\n0x477058"]
    BB3["Block 3\n0x47705c\n0x477070"]
    BB4["Block 4\n0x476f98\n0x476fe0"]
    BB5["Block 5\n0x476e20\n0x476e78"]
    BB6["Block 6\n0x476e7c\n0x476e84"]
    BB7["Block 7\n0x476e88\n0x476f94"]
    BB8["Block 8\n0x476dc0\n0x476e08"]
    BB9["Block 9\n0x477074\n0x477078"]
    BB10["Block 10\n0x476e0c\n0x476e1c"]
    BB11["Block 11\n0x47707c\n0x477084"]
    BB12["Block 12\n0x477088\n0x47709c"]
    BB13["Block 13\n0x47709c\n0x47709c"]
    BB14["Block 14\n0x47709c\n0x4770a0"]
    BB15["Block 15\n0x476d78\n0x476dbc"]
    BB16["Block 16\n0x476fe4\n0x476fec"]
    BB17["Block 17\n0x476ff0\n0x476ff8"]
    BB18["Block 18\n0x476ffc\n0x477004"]
    BB19["Block 19\n0x476d3c\n0x476d4c"]
    BB20["Block 20\n0x476d50\n0x476d74"]
    BB21["Block 21\n0x4770a4\n0x4770ac"]
    BB22["Block 22\n0x4770f0\n0x4770f0"]
    BB23["Block 23\n0x4770b0\n0x4770ec"]
    BB24["Block 24\n0x477130\n0x477130"]
    BB25["Block 25\n0x477134\n0x477144"]
    BB26["Block 26\n0x477148\n0x47715c"]
    BB27["Block 27\n0x477160\n0x477170"]
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB21
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476ce4 | 0x476d38 | 0 | 7 |
| 1 | 0x477008 | 0x47704c | 1 | 2 |
| 2 | 0x477050 | 0x477058 | 1 | 2 |
| 3 | 0x47705c | 0x477070 | 1 | 1 |
| 4 | 0x476f98 | 0x476fe0 | 1 | 1 |
| 5 | 0x476e20 | 0x476e78 | 1 | 2 |
| 6 | 0x476e7c | 0x476e84 | 1 | 2 |
| 7 | 0x476e88 | 0x476f94 | 1 | 1 |
| 8 | 0x476dc0 | 0x476e08 | 1 | 2 |
| 9 | 0x477074 | 0x477078 | 1 | 1 |
| 10 | 0x476e0c | 0x476e1c | 1 | 1 |
| 11 | 0x47707c | 0x477084 | 2 | 2 |
| 12 | 0x477088 | 0x47709c | 1 | 2 |
| 13 | 0x47709c | 0x47709c | 1 | 1 |
| 14 | 0x47709c | 0x4770a0 | 2 | 1 |
| 15 | 0x476d78 | 0x476dbc | 1 | 1 |
| 16 | 0x476fe4 | 0x476fec | 2 | 2 |
| 17 | 0x476ff0 | 0x476ff8 | 1 | 2 |
| 18 | 0x476ffc | 0x477004 | 1 | 1 |
| 19 | 0x476d3c | 0x476d4c | 1 | 2 |
| 20 | 0x476d50 | 0x476d74 | 1 | 1 |
| 21 | 0x4770a4 | 0x4770ac | 14 | 2 |
| 22 | 0x4770f0 | 0x4770f0 | 1 | 2 |
| 23 | 0x4770b0 | 0x4770ec | 1 | 1 |
| 24 | 0x477130 | 0x477130 | 2 | 1 |
| 25 | 0x477134 | 0x477144 | 2 | 2 |
| 26 | 0x477148 | 0x47715c | 1 | 0 |
| 27 | 0x477160 | 0x477170 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x476ce4\n0x476d27"]
    BB1["Block 1\n0x476d28\n0x476d37"]
    BB2["Block 2\n0x476d38\n0x476d3b"]
    BB3["Block 3\n0x476d3c\n0x476d4f"]
    BB4["Block 4\n0x476d50\n0x476d77"]
    BB5["Block 5\n0x476d78\n0x476dbf"]
    BB6["Block 6\n0x476dc0\n0x476e0b"]
    BB7["Block 7\n0x476e0c\n0x476e1f"]
    BB8["Block 8\n0x476e20\n0x476e7b"]
    BB9["Block 9\n0x476e7c\n0x476e87"]
    BB10["Block 10\n0x476e88\n0x476f97"]
    BB11["Block 11\n0x476f98\n0x476fe3"]
    BB12["Block 12\n0x476fe4\n0x476fef"]
    BB13["Block 13\n0x476ff0\n0x476ffb"]
    BB14["Block 14\n0x476ffc\n0x477007"]
    BB15["Block 15\n0x477008\n0x47704f"]
    BB16["Block 16\n0x477050\n0x47705b"]
    BB17["Block 17\n0x47705c\n0x477073"]
    BB18["Block 18\n0x477074\n0x47707b"]
    BB19["Block 19\n0x47707c\n0x477087"]
    BB20["Block 20\n0x477088\n0x4770a3"]
    BB21["Block 21\n0x4770a4\n0x4770af"]
    BB22["Block 22\n0x4770b0\n0x4770ef"]
    BB23["Block 23\n0x4770f0\n0x4770f3"]
    BB24["Block 24\n0x4770f4\n0x47712f"]
    BB25["Block 25\n0x477130\n0x477133"]
    BB26["Block 26\n0x477134\n0x477147"]
    BB27["Block 27\n0x477148\n0x47715f"]
    BB28["Block 28\n0x477160\n0x477173"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476ce4 | 0x476d27 | 17 |
| 1 | 0x476d28 | 0x476d37 | 4 |
| 2 | 0x476d38 | 0x476d3b | 1 |
| 3 | 0x476d3c | 0x476d4f | 5 |
| 4 | 0x476d50 | 0x476d77 | 10 |
| 5 | 0x476d78 | 0x476dbf | 18 |
| 6 | 0x476dc0 | 0x476e0b | 19 |
| 7 | 0x476e0c | 0x476e1f | 5 |
| 8 | 0x476e20 | 0x476e7b | 23 |
| 9 | 0x476e7c | 0x476e87 | 3 |
| 10 | 0x476e88 | 0x476f97 | 68 |
| 11 | 0x476f98 | 0x476fe3 | 19 |
| 12 | 0x476fe4 | 0x476fef | 3 |
| 13 | 0x476ff0 | 0x476ffb | 3 |
| 14 | 0x476ffc | 0x477007 | 3 |
| 15 | 0x477008 | 0x47704f | 18 |
| 16 | 0x477050 | 0x47705b | 3 |
| 17 | 0x47705c | 0x477073 | 6 |
| 18 | 0x477074 | 0x47707b | 2 |
| 19 | 0x47707c | 0x477087 | 3 |
| 20 | 0x477088 | 0x4770a3 | 7 |
| 21 | 0x4770a4 | 0x4770af | 3 |
| 22 | 0x4770b0 | 0x4770ef | 16 |
| 23 | 0x4770f0 | 0x4770f3 | 1 |
| 24 | 0x4770f4 | 0x47712f | 15 |
| 25 | 0x477130 | 0x477133 | 1 |
| 26 | 0x477134 | 0x477147 | 5 |
| 27 | 0x477148 | 0x47715f | 6 |
| 28 | 0x477160 | 0x477173 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 0 | 15 |
| 0 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 19 | 20 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 19, 15, 8, 5, 4, 1, 21 | out_edges=7 |
| jump_table_candidate | 0 | 0x476d38 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x477af4, 8) |
| global_write | addr: (unique, 0x10000652, 8) |
| call_arg | callee: (ram, 0x3211a0, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x10000526, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000064a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000632, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000616, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0x10000536, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessTopStyle["ProcessTopStyle"]
    Process_caller["Process"]
    Process_caller --> ProcessTopStyle
    SetFontProps_callee["SetFontProps"]
    ProcessTopStyle -->|"call"| SetFontProps_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    ProcessTopStyle -->|"call"| GetGxtStringLength_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ProcessTopStyle -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessTopStyle -->|"call"| IsReleased_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    ProcessTopStyle -->|"call"| memcpy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ProcessTopStyle -->|"call"| AsciiToGxtChar_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    ProcessTopStyle -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    ProcessTopStyle -->|"call"| AsciiToGxtChar_callee
    GetGxtStringLength_callee["GetGxtStringLength"]
    ProcessTopStyle -->|"call"| GetGxtStringLength_callee
    None_callee[""]
    ProcessTopStyle -->|"call"| None_callee
    RenderTopStyle_callee["RenderTopStyle"]
    ProcessTopStyle -->|"call"| RenderTopStyle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWidgetHelpText` | `0x476bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` | `0x476d14` | No | No |  |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x476d44` | No | Yes | GetGxtStringLength |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x476d70` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476da0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476db4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476df0` | No | No |  |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x476e04` | No | Yes | IsReleased |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476e48` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476e58` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476ea0` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476eb4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476ec8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476edc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476ef4` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476f0c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476f24` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476f3c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x476f54` | No | Yes | memcpy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x476f64` | No | Yes | AsciiToGxtChar |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x476f90` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476fc4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x476fd4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47702c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x47703c` | No | No |  |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x47706c` | No | Yes | AsciiToGxtChar |
| `GetGxtStringLength` | `CMessages` | `0x3211a0` | `0x47708c` | No | Yes | GetGxtStringLength |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4770e8` | No | No |  |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` | `0x47715c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8a8` | — | — | INDIRECTION | No | Yes |
| `0x8ab718` | — | — | DATA | No | Yes |
| `0x476c14` | CWidgetHelpText::Process | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetHelpText::ProcessTopStyle | CWidgetHelpText | WRITE | Yes | Yes |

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
