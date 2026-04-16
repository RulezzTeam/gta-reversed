# Function: `CWidgetButtonAnimated`

> **Qualified Name:** `CWidgetButtonAnimated::CWidgetButtonAnimated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473be4` |
| **Signature** | `void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAnimated` |
| **Class** | `CWidgetButtonAnimated` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x473be4` .. `0x473cfb` |

## Function Metadata

**Comment:**

WidgetButtonAnimated.cpp:21
DWARF DIE: 31131b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473be4
 * Qualified namespace: CWidgetButtonAnimated
 * Class / struct (namespace): CWidgetButtonAnimated
 * Signature: void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char * pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint nExtraFlags, char * pszString, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: CWidgetButtonAnimated * | CWidgetButtonAnimated
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAnimated.cpp:21
   DWARF DIE: 31131b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonAnimated(CWidgetButtonAnimated * this, char *
   pszSprite, char * pszDepressedSprite, WidgetPosition * WidgetPos, uint nButtonFlags, uint
   nExtraFlags, char * pszString, HIDMapping Mapping) */

void __thiscall
CWidgetButtonAnimated::CWidgetButtonAnimated
          (CWidgetButtonAnimated *this,char *pszSprite,char *pszDepressedSprite,
          WidgetPosition *WidgetPos,uint nButtonFlags,uint nExtraFlags,char *pszString,
          HIDMapping Mapping)

{
  CWidgetButtonAnimated **ppCVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_38 [2];
  
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,nButtonFlags,nExtraFlags | 3,Mapping);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButtonAnimated_00926e18;
  CSprite2d::CSprite2d(&this->m_SpriteDepressed);
  this->m_HIDMappingInitial = (this->super_CWidgetButton).super_CWidget.m_HIDMapping;
  this->m_pPrev = m_pChainTail;
  this->m_pNext = (CWidgetButtonAnimated *)0x0;
  ppCVar1 = &m_pChainHead;
  if (m_pChainTail != (CWidgetButtonAnimated *)0x0) {
    ppCVar1 = &m_pChainTail->m_pNext;
  }
  *ppCVar1 = this;
  m_pChainTail = this;
  (this->super_CWidgetButton).super_CWidget.m_nFlags =
       (this->super_CWidgetButton).super_CWidget.m_nFlags & 0xfffffffe;
  if (pszDepressedSprite != (char *)0x0) {
    CWidget::SetTexture((CWidget *)this,&this->m_SpriteDepressed,pszDepressedSprite,true);
  }
  if (pszString == (char *)0x0) {
    pszString = "";
  }
  strcpy(this->m_szText,pszString);
  CRGBA::CRGBA((CRGBA *)&local_38[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = local_38[0].field_0.red;
  (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green =
       local_38[0].field_0.green;
  (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = local_38[0].field_0.blue
  ;
  this->m_fTextPctY = 0.5;
  (this->m_TextColor).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       local_38[0].field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x473bf8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4028, 4), (const, 0x3, 4)` | Bitwise OR |
| 1 | `0x473c18` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000248, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2 | `0x473c18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x473c18` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x473c18` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x473c18` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x473c18` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x473c18` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x473c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x473c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000250, 8)` | Store value to memory address |
| 10 | `0x473c30` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x473c30` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x926e18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x473c30` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x473c30` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x473c30` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x473c30` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 16 | `0x473c34` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x473c34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x473c34` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x473c34` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x473c34` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x473c34` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x473c38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x473c38` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x473c38` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x473c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x473c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 27 | `0x473c48` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x473c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x473c50` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x9d8e98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x473c54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x473c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9d8ea0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x473c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ea0, 8)` | Store value to memory address |
| 33 | `0x473c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x473c5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x473c5c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x473c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x473c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000230, 8), (unique, 0x10000238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x473c60` | **COPY** | `(unique, 0x10000230, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 39 | `0x473c60` | **COPY** | `(unique, 0x10000238, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x473c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x473c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x473c6c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x473c6c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x473c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x473c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 46 | `0x473c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 47 | `0x473c74` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(unique, 0x10000240, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x473c74` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x473c74` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x473c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x473c74` | **COPY** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x473c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x473c78` | **CBRANCH** | `` | `(ram, 0x473c90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x473c8c` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000258, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 55 | `0x473c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x473c8c` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x473c8c` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x473c8c` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x473c8c` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x473c8c` | **CAST** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x473c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x473c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x473c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x473c90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x473c90` | **MULTIEQUAL** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (ram, 0x9d8ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x473c94` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 67 | `0x473c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x473c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x473ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x473ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000220, 8), (unique, 0x10000228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x473ca0` | **COPY** | `(unique, 0x10000220, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 72 | `0x473ca0` | **COPY** | `(unique, 0x10000228, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x473ca4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 74 | `0x473ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x473ca4` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x473ca4` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x473ca4` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x473ca4` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x473ca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x473cbc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000268, 8), (const, 0xff, 1), (const...` | Direct function call |
| 81 | `0x473cbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x473cbc` | **INDIRECT** | `(stack, 0xffffffffffffffc9, 1)` | `(stack, 0xffffffffffffffc9, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x473cbc` | **INDIRECT** | `(stack, 0xffffffffffffffca, 1)` | `(stack, 0xffffffffffffffca, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x473cbc` | **INDIRECT** | `(stack, 0xffffffffffffffcb, 1)` | `(stack, 0xffffffffffffffcb, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x473cbc` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x473cbc` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x473cbc` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 88 | `0x473cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 89 | `0x473cc8` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x473cc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x473cc8` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x473cc8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x473cc8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x473cc8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x473cc8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x473cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1)` | Store value to memory address |
| 97 | `0x473cd0` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x473cd0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x473cd0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x473cd0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x473cd0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x473cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000278, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x473cd0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x473cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1)` | Store value to memory address |
| 105 | `0x473cd8` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x473cd8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x473cd8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x473cd8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x473cd8` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x473cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000280, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x473cd8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x473ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 113 | `0x473ce0` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x473ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x473ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1)` | Store value to memory address |
| 116 | `0x473ce4` | **INDIRECT** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x473ce4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x473ce4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x473ce4` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x473ce4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x473ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x473ce4` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x473cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x473cf8` | **COPY** | `(ram, 0x9d8ea0, 8)` | `(ram, 0x9d8ea0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 423 | 423 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 423 | 424 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 424 | 428 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 425 | 428 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 426 | 428 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 426 | 427 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 180 | 427 | 247 |
| this | (register, 0x4000, 8) | ? | — | 101 | 570 | 469 |
| pszSprite | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| WidgetPos | (register, 0x4018, 8) | ? | — | 36 | 36 | 0 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 101 | 242 | 141 |
| ppCVar1 | (unique, 0x10000230, 8) | ? | — | 242 | 565 | 323 |
| ppCVar1 | (unique, 0x10000238, 8) | ? | — | 242 | 566 | 324 |
| pszDepressedSprite | (register, 0x4010, 8) | ? | — | 111 | 118 | 7 |
| nExtraFlags | (register, 0x4028, 4) | ? | — | 26 | 26 | 0 |
| nButtonFlags | (register, 0x4020, 4) | ? | — | 36 | 36 | 0 |
| Mapping | (register, 0x4038, 4) | ? | — | 36 | 36 | 0 |
| pszString | (unique, 0x3b500, 8) | ? | — | 150 | 241 | 91 |
| pszString | (unique, 0x10000220, 8) | ? | — | 241 | 563 | 322 |
| pszString | (unique, 0x10000228, 8) | ? | — | 241 | 564 | 323 |
| pszString | (register, 0x4030, 8) | ? | — | 132 | 563 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonAnimated * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszDepressedSprite | char * | 1 |
| nExtraFlags | uint | 1 |
| nButtonFlags | uint | 1 |
| Mapping | HIDMapping | 1 |
| pszString | char * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x473c90 | INDIRECT@0x473ca4 |
| ppCVar1 | (unique, 0x3b500, 8) | 0x473c60 | STORE@0x473c64 |
| pszString | (unique, 0x3b500, 8) | 0x473ca0 | CALL@0x473ca4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 53

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473be4 | — |
| block_1 | BlockNode | B1 | 0x473c60 | — |
| block_2 | BlockNode | B2 | 0x473c60 | — |
| block_3 | BlockNode | B3 | 0x473c7c | — |
| block_4 | BlockNode | B4 | 0x473c90 | — |
| block_5 | BlockNode | B5 | 0x473ca0 | — |
| block_6 | BlockNode | B6 | 0x473ca0 | — |
| stmt_0 | StmtNode | assignment | 0x473bf8 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4028, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | call | 0x473c18 | 1 |
| expr_3 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000248, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_4 | StmtNode | assignment | 0x473c18 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x473c18 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x473c18 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x473c18 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x473c18 | 6 |
| expr_13 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x473c18 | 7 |
| expr_15 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x473c24 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x473c30 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000250, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x473c30 | 10 |
| expr_21 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x473c30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x926e18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x473c30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x473c30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x473c30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x473c30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000048, 8) | — | — |
| stmt_32 | StmtNode | call | 0x473c34 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x473c34 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x473c34 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x473c34 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x473c34 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x473c34 | 21 |
| expr_43 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | load | 0x473c38 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x473c38 | 23 |
| expr_47 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x473c38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x473c38 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x473c48 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x473c48 | 27 |
| expr_55 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x473c48 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x473c50 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x9d8e98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x473c54 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (ram, 0x9d8ea0, 8), (const, 0xd0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x473c58 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (ram, 0x9d8ea0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | store | 0x473c5c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ea0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x473c5c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x473c5c | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x473c5c | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x473c60 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x473c60 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000230, 8), (unique, 0x10000238, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x473c60 | 38 |
| expr_77 | ExprNode | (unique, 0x10000230, 8) (register, 0x4050, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x473c60 | 39 |
| expr_79 | ExprNode | (unique, 0x10000238, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | store | 0x473c64 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | load | 0x473c6c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x473c6c | 42 |
| expr_85 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x473c6c | 43 |
| expr_87 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x473c6c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x8c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x473c70 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_92 | StmtNode | store | 0x473c74 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x473c74 | 47 |
| expr_95 | ExprNode | (ram, 0x9d8ea0, 8) (unique, 0x10000240, 8), (const, 0x6e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x473c74 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x473c74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x473c74 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8), (const, 0x8c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x473c74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x473c78 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x473c78 | 53 |
| expr_107 | ExprNode | None (ram, 0x473c90, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | call | 0x473c8c | 54 |
| expr_109 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000258, 8), (unique, 0x23700, 8), (regi... | — | — |
| stmt_110 | StmtNode | assignment | 0x473c8c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x473c8c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x473c8c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x76, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x473c8c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x473c8c | 59 |
| expr_119 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x473c8c | 60 |
| expr_121 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x473c90 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x473c90 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x473c90 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x473c90 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x473c90 | 65 |
| expr_131 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (ram, 0x9d8ea0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x473c94 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x473c98 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x473c9c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x473ca0 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x473ca0 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000220, 8), (unique, 0x10000228, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x473ca0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000220, 8) (register, 0x4030, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x473ca0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000228, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | call | 0x473ca4 | 73 |
| expr_147 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x473ca4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x473ca4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x473ca4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x473ca4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x473ca4 | 78 |
| expr_157 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x473ca8 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x473cbc | 80 |
| expr_161 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000268, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x473cbc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xab, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x473cbc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc9, 1) (stack, 0xffffffffffffffc9, 1), (const, 0xab, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x473cbc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffca, 1) (stack, 0xffffffffffffffca, 1), (const, 0xab, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x473cbc | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcb, 1) (stack, 0xffffffffffffffcb, 1), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x473cbc | 85 |
| expr_171 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x473cbc | 86 |
| expr_173 | ExprNode | (unique, 0x10000260, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x473cbc | 87 |
| expr_175 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8) | — | — |
| stmt_176 | StmtNode | store | 0x473cc8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (stack, 0xffffffffffffffc8, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x473cc8 | 89 |
| expr_179 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xb4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x473cc8 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x473cc8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x473cc8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x473cc8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x473cc8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x473cc8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x473cd0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x473cd0 | 97 |
| expr_195 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xba, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x473cd0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x473cd0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x473cd0 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x473cd0 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x473cd0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000278, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x473cd0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | store | 0x473cd8 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x473cd8 | 105 |
| expr_211 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x473cd8 | 106 |
| expr_213 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x473cd8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x473cd8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x473cd8 | 109 |
| expr_219 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x473cd8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000280, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x473cd8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | store | 0x473ce0 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x473ce0 | 113 |
| expr_227 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xc5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x473ce0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1e4, 8) | — | — |
| stmt_230 | StmtNode | store | 0x473ce4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x473ce4 | 116 |
| expr_233 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8), (const, 0xc8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x473ce4 | 117 |
| expr_235 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x473ce4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x473ce4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x473ce4 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x473ce4 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000288, 8), (const, 0x3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x473ce4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | return | 0x473cf8 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x473cf8 | 124 |
| expr_249 | ExprNode | (ram, 0x9d8ea0, 8) (ram, 0x9d8ea0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473bf8 | (unique, 0x59b00, 4) = int_or((register, 0x4028, 4), (const, 0x3, 4)) | (unique, 0x59b00, 4) | (register, 0x4028, 4), (const, 0x3, 4) | inferred |
| 1 | 0x473c18 | (ram, 0x31eaa0, 8)((unique, 0x10000248, 8), (register, 0x4008, 8), (register, 0x4018, 8), (register, 0x4020, 4), (unique, 0x59b00, 4), (register, 0x4038, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000248, 8), (register, 0x4008, 8),... | inferred |
| 2 | 0x473c18 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x24, 4) | inferred |
| 3 | 0x473c18 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x24, 4) | inferred |
| 4 | 0x473c18 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x24, 4) | inferred |
| 5 | 0x473c18 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x24, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x24, 4) | inferred |
| 6 | 0x473c18 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x24, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x24, 4) | inferred |
| 7 | 0x473c18 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x473c24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 9 | 0x473c30 | *((unique, 0x10000178, 8)) = (unique, 0x10000250, 8) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x10000250, 8) | exact |
| 10 | 0x473c30 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x38, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x38, 4) | inferred |
| 11 | 0x473c30 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x926e18, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x926e18, 8) | inferred |
| 12 | 0x473c30 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x473c30 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x473c30 | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 15 | 0x473c30 | (unique, 0x10000250, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000048, 8) | inferred |
| 16 | 0x473c34 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x473c34 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x3a, 4) | inferred |
| 18 | 0x473c34 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x3a, 4) | inferred |
| 19 | 0x473c34 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x3a, 4) | inferred |
| 20 | 0x473c34 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x473c34 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x3a, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x473c38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x473c38 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x473c38 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 25 | 0x473c38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 26 | 0x473c48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 27 | 0x473c48 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x43, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x43, 4) | inferred |
| 28 | 0x473c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 29 | 0x473c50 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e98, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x9d8e98, 8) | inferred |
| 30 | 0x473c54 | (unique, 0x23700, 8) = ptrsub((ram, 0x9d8ea0, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (ram, 0x9d8ea0, 8), (const, 0xd0, 8) | inferred |
| 31 | 0x473c58 | (register, 0x108, 1) = int_notequal((ram, 0x9d8ea0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0x9d8ea0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x473c5c | *((unique, 0xef00, 8)) = (ram, 0x9d8ea0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0x9d8ea0, 8) | exact |
| 33 | 0x473c5c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 34 | 0x473c5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 35 | 0x473c5c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 36 | 0x473c60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x473c60 | (unique, 0x3b500, 8) = phi((unique, 0x10000230, 8), (unique, 0x10000238, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000230, 8), (unique, 0x10000238, 8) | inferred |
| 38 | 0x473c60 | (unique, 0x10000230, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000230, 8) | (register, 0x4050, 8) | inferred |
| 39 | 0x473c60 | (unique, 0x10000238, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000238, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x473c64 | *((unique, 0x3b500, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4000, 8) | exact |
| 41 | 0x473c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x473c6c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x473c6c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 44 | 0x473c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x8c, 8) | inferred |
| 45 | 0x473c70 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 46 | 0x473c74 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 47 | 0x473c74 | (ram, 0x9d8ea0, 8) = indirect((unique, 0x10000240, 8), (const, 0x6e, 4)) | (ram, 0x9d8ea0, 8) | (unique, 0x10000240, 8), (const, 0x6e, 4) | inferred |
| 48 | 0x473c74 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x473c74 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x473c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8), (const, 0x8c, 8) | inferred |
| 51 | 0x473c74 | (unique, 0x10000240, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x473c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 53 | 0x473c78 | if ((unique, 0x31600, 1)) goto (ram, 0x473c90, 1) |  | (ram, 0x473c90, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x473c8c | (ram, 0x31c210, 8)((unique, 0x10000258, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000258, 8), (unique, 0x23700, 8), ... | inferred |
| 55 | 0x473c8c | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x76, 4) | inferred |
| 56 | 0x473c8c | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x76, 4) | inferred |
| 57 | 0x473c8c | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x76, 4) | inferred |
| 58 | 0x473c8c | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x76, 4) | inferred |
| 59 | 0x473c8c | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x76, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x76, 4) | inferred |
| 60 | 0x473c8c | (unique, 0x10000258, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x473c90 | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 62 | 0x473c90 | (stack, 0xffffffffffffffc9, 1) = phi((stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (stack, 0xffffffffffffffc9, 1) | inferred |
| 63 | 0x473c90 | (stack, 0xffffffffffffffca, 1) = phi((stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (stack, 0xffffffffffffffca, 1) | inferred |
| 64 | 0x473c90 | (stack, 0xffffffffffffffcb, 1) = phi((stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (stack, 0xffffffffffffffcb, 1) | inferred |
| 65 | 0x473c90 | (ram, 0x9d8ea0, 8) = phi((ram, 0x9d8ea0, 8), (ram, 0x9d8ea0, 8)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (ram, 0x9d8ea0, 8) | inferred |
| 66 | 0x473c94 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 67 | 0x473c98 | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 68 | 0x473c9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 69 | 0x473ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x473ca0 | (unique, 0x3b500, 8) = phi((unique, 0x10000220, 8), (unique, 0x10000228, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000220, 8), (unique, 0x10000228, 8) | inferred |
| 71 | 0x473ca0 | (unique, 0x10000220, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000220, 8) | (register, 0x4030, 8) | inferred |
| 72 | 0x473ca0 | (unique, 0x10000228, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000228, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x473ca4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 74 | 0x473ca4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x96, 4) | inferred |
| 75 | 0x473ca4 | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0x96, 4) | inferred |
| 76 | 0x473ca4 | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0x96, 4) | inferred |
| 77 | 0x473ca4 | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0x96, 4) | inferred |
| 78 | 0x473ca4 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0x96, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0x96, 4) | inferred |
| 79 | 0x473ca8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 80 | 0x473cbc | (ram, 0x327980, 8)((unique, 0x10000268, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000268, 8), (const, 0xff, 1), (con... | inferred |
| 81 | 0x473cbc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xab, 4) | inferred |
| 82 | 0x473cbc | (stack, 0xffffffffffffffc9, 1) = indirect((stack, 0xffffffffffffffc9, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffc9, 1) | (stack, 0xffffffffffffffc9, 1), (const, 0xab, 4) | inferred |
| 83 | 0x473cbc | (stack, 0xffffffffffffffca, 1) = indirect((stack, 0xffffffffffffffca, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffca, 1) | (stack, 0xffffffffffffffca, 1), (const, 0xab, 4) | inferred |
| 84 | 0x473cbc | (stack, 0xffffffffffffffcb, 1) = indirect((stack, 0xffffffffffffffcb, 1), (const, 0xab, 4)) | (stack, 0xffffffffffffffcb, 1) | (stack, 0xffffffffffffffcb, 1), (const, 0xab, 4) | inferred |
| 85 | 0x473cbc | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xab, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xab, 4) | inferred |
| 86 | 0x473cbc | (unique, 0x10000260, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000260, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x473cbc | (unique, 0x10000268, 8) = cast((unique, 0x10000260, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8) | inferred |
| 88 | 0x473cc8 | *((unique, 0x100001d0, 8)) = (stack, 0xffffffffffffffc8, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (stack, 0xfffffffffffff... | exact |
| 89 | 0x473cc8 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xb4, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xb4, 4) | inferred |
| 90 | 0x473cc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 91 | 0x473cc8 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x473cc8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x473cc8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 94 | 0x473cc8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 95 | 0x473cc8 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x10000270, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 96 | 0x473cd0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffc9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffc9, 1) | exact |
| 97 | 0x473cd0 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xba, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xba, 4) | inferred |
| 98 | 0x473cd0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 99 | 0x473cd0 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x473cd0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 101 | 0x473cd0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x473cd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000278, 8), (const, 0x1, 8) | inferred |
| 103 | 0x473cd0 | (unique, 0x10000278, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 104 | 0x473cd8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffca, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffca, 1) | exact |
| 105 | 0x473cd8 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xc0, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xc0, 4) | inferred |
| 106 | 0x473cd8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 107 | 0x473cd8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 108 | 0x473cd8 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 109 | 0x473cd8 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 110 | 0x473cd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000280, 8), (const, 0x2, 8) | inferred |
| 111 | 0x473cd8 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 112 | 0x473ce0 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 113 | 0x473ce0 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xc5, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xc5, 4) | inferred |
| 114 | 0x473ce0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1e4, 8) | inferred |
| 115 | 0x473ce4 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffcb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffcb, 1) | exact |
| 116 | 0x473ce4 | (ram, 0x9d8ea0, 8) = indirect((ram, 0x9d8ea0, 8), (const, 0xc8, 4)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8), (const, 0xc8, 4) | inferred |
| 117 | 0x473ce4 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 118 | 0x473ce4 | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x473ce4 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 120 | 0x473ce4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 121 | 0x473ce4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0x3, 8) | inferred |
| 122 | 0x473ce4 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 4)) | (unique, 0x10000288, 8) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 123 | 0x473cf8 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x473cf8 | (ram, 0x9d8ea0, 8) = copy((ram, 0x9d8ea0, 8)) | (ram, 0x9d8ea0, 8) | (ram, 0x9d8ea0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -55 | local_37 | undefined1 | local | 0 | 0 | 0 |
| -54 | local_36 | undefined1 | local | 0 | 0 | 0 |
| -53 | local_35 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x473be4\n0x473c60"]
    BB1["Block 1\n0x473c60\n0x473c60"]
    BB2["Block 2\n0x473c60\n0x473c78"]
    BB3["Block 3\n0x473c7c\n0x473c8c"]
    BB4["Block 4\n0x473c90\n0x473ca0"]
    BB5["Block 5\n0x473ca0\n0x473ca0"]
    BB6["Block 6\n0x473ca0\n0x473cf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x473be4 | 0x473c60 | 0 | 2 |
| 1 | 0x473c60 | 0x473c60 | 1 | 1 |
| 2 | 0x473c60 | 0x473c78 | 2 | 2 |
| 3 | 0x473c7c | 0x473c8c | 1 | 1 |
| 4 | 0x473c90 | 0x473ca0 | 2 | 2 |
| 5 | 0x473ca0 | 0x473ca0 | 1 | 1 |
| 6 | 0x473ca0 | 0x473cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x473be4\n0x473c7b"]
    BB1["Block 1\n0x473c7c\n0x473c8f"]
    BB2["Block 2\n0x473c90\n0x473cfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x473be4 | 0x473c7b | 38 |
| 1 | 0x473c7c | 0x473c8f | 5 |
| 2 | 0x473c90 | 0x473cfb | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonAnimated * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszDepressedSprite | char * |
| parameter | nExtraFlags | uint |
| parameter | nButtonFlags | uint |
| parameter | Mapping | HIDMapping |
| parameter | pszString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c210, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAnimated["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> CWidgetButtonAnimated
    CWidgetButtonAnimated_caller["CWidgetButtonAnimated"]
    CWidgetButtonAnimated_caller --> CWidgetButtonAnimated
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonAnimated -->|"call"| CWidgetButton_callee
    CSprite2d_callee["CSprite2d"]
    CWidgetButtonAnimated -->|"call"| CSprite2d_callee
    SetTexture_callee["SetTexture"]
    CWidgetButtonAnimated -->|"call"| SetTexture_callee
    strcpy_callee["strcpy"]
    CWidgetButtonAnimated -->|"call"| strcpy_callee
    CRGBA_callee["CRGBA"]
    CWidgetButtonAnimated -->|"call"| CRGBA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x321620` |
| `CWidgetButtonAnimated` | `CWidgetButtonAnimated` | `0x32ac50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x473c18` | No | Yes | CWidgetButton |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x473c34` | No | Yes | CSprite2d |
| `SetTexture` | `CWidget` | `0x31c210` | `0x473c8c` | No | Yes | SetTexture |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x473ca4` | No | Yes | strcpy |
| `CRGBA` | `CRGBA` | `0x327980` | `0x473cbc` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941bc0` | — | — | DATA | No | Yes |
| `0x9466d8` | — | — | DATA | No | Yes |
| `0x32162c` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | COMPUTED_CALL | Yes | Yes |
| `0x32ac5c` | CWidgetButtonAnimated::CWidgetButtonAnimated | CWidgetButtonAnimated | COMPUTED_CALL | Yes | Yes |
| `0x86f530` | — | — | INDIRECTION | No | Yes |
| `0x8aa9b0` | — | — | DATA | No | Yes |

## Class Context: `CWidgetButtonAnimated`

```mermaid
classDiagram
    class CWidgetButtonAnimated {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAnimated()
        ~CWidgetButtonAnimated()
        AnyObjectEnabled()
        CWidgetButtonAnimated()
        CWidgetButtonAnimated()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926e08`
