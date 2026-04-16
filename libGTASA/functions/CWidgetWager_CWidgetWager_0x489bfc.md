# Function: `CWidgetWager`

> **Qualified Name:** `CWidgetWager::CWidgetWager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489bfc` |
| **Signature** | `void CWidgetWager(CWidgetWager * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetWager` |
| **Class** | `CWidgetWager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x489bfc` .. `0x489d1b` |

## Function Metadata

**Comment:**

WidgetWager.cpp:18
DWARF DIE: 4413df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetWager(CWidgetWager * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x489bfc
 * Qualified namespace: CWidgetWager
 * Class / struct (namespace): CWidgetWager
 * Signature: void CWidgetWager(CWidgetWager * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetWager * | CWidgetWager
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[128] | undefined1[128
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Struct "CWidgetWager": ignoring overlapping field "m_szTitle" */
/* WidgetWager.cpp:18
   DWARF DIE: 4413df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetWager(CWidgetWager * this, char * pszSprite, WidgetPosition
   * WidgetPos) */

void __thiscall
CWidgetWager::CWidgetWager(CWidgetWager *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  long lVar1;
  undefined1[128] local_158 [128];
  byte local_d8;
  ulonglong local_58;
  uint local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
                    /* Begin: inline void SDataCell(SDataCell * this) */
  *(undefined4 *)&(this->super_CWidget).field_0xa4 = 0x45474157;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndx@[???] */
  *(undefined2 *)&this->field_0xa8 = 0x3152;
  this->m_DataCell[3].m_szLabel[0] = '\0';
  this->m_DataCell[3].m_szText[0] = '\0';
  this->m_DataCell[3].m_nIntegerValue0 = 0;
  this->field_0xaa = 0;
  this->m_bExtraCell = false;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_0092b640;
                    /* Begin: inline void SDataCell(SDataCell * this, char * pszLabel, char *
                       pszText, int nIntegerValue0, int nIntegerValue1, int nColor) */
  local_158[0] = 0;
  local_d8 = 0;
  local_58 = 0;
  local_50 = 0;
  memcpy(this->m_DataCell,local_158,0x10c);
  local_158[0] = 0;
  local_d8 = 0;
  local_58 = 0;
  local_50 = 0;
  memcpy(this->m_DataCell + 1,local_158,0x10c);
  local_158[0] = 0;
  local_d8 = 0;
  local_58 = 0;
  local_50 = 0;
  memcpy(this->m_DataCell + 2,local_158,0x10c);
  local_158[0] = 0;
  local_d8 = 0;
  local_58 = 0;
  local_50 = 0;
  memcpy(this->m_DataCell + 3,local_158,0x10c);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x489c14` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x489c18` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x489c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x489c18` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 4 | `0x489c2c` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x489c2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x489c2c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x489c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x489c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x45474157, 4)` | Store value to memory address |
| 9 | `0x489c44` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x489c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x489c44` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x489c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x489c58` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x489c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x489c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3152, 2)` | Store value to memory address |
| 16 | `0x489c5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x489c5c` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x489c60` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x489c60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000008f, 8), (const, 0x3, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x489c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x489c64` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x489c64` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x489c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x3, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x489c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x489c68` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x489c68` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x100000b7, 8), (const, 0x3, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x489c68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x489c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x489c6c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x489c6c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x489c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x489c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x489c70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xaa, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x489c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x489c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x554, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x489c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x10000187, 8)` | Store value to memory address |
| 37 | `0x489c78` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x92b640, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x489c78` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x489c78` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x489c78` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 41 | `0x489c7c` | **COPY** | `(stack, 0xfffffffffffffea8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x489c80` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x489c84` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x489c88` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x489c8c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 46 | `0x489c8c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x489c8c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x489c8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x489c8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x489c8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x489c90` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x489c90` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x10c, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x489c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x489c9c` | **COPY** | `(stack, 0xfffffffffffffea8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x489ca0` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x489ca4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x489ca8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x489cac` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 59 | `0x489cac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x489cac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x489cac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x489cac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x489cac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x489cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x489cbc` | **COPY** | `(stack, 0xfffffffffffffea8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x489cc0` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x489cc4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x489cc8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x489ccc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 70 | `0x489ccc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x489ccc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x489ccc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x489ccc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x489ccc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x489cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x489cdc` | **COPY** | `(stack, 0xfffffffffffffea8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x489ce0` | **COPY** | `(stack, 0xffffffffffffff28, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x489ce4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x489ce8` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x489cec` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 81 | `0x489cec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x489cec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x489cec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x489cec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x489cec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x489cf0` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 87 | `0x489cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x489cf0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 89 | `0x489cf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 90 | `0x489cfc` | **CBRANCH** | `` | `(ram, 0x489d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x489d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x489d18` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 93 | `0x489d18` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 94 | `0x489d18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 1)` | `(stack, 0xfffffffffffffea8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x489d18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 1)` | `(stack, 0xffffffffffffff28, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x489d18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x489d18` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x489d18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 409 | 379 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 409 | 410 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 410 | 411 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 411 | 412 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 412 | 413 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 215 | 414 | 199 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 414 | 414 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 39 | 39 | 0 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 29 | 267 | 238 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 459 | 494 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 120 | 398 | 278 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 398 | 398 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 151 | 399 | 248 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 399 | 399 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 176 | 400 | 224 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 400 | 400 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 201 | 401 | 200 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 401 | 402 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 402 | 402 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 123 | 404 | 281 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 404 | 404 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 154 | 405 | 251 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 405 | 405 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 179 | 406 | 227 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 406 | 406 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 204 | 407 | 203 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 407 | 408 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 408 | 408 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 113 | 386 | 273 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 386 | 386 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 144 | 387 | 243 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 387 | 387 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 169 | 388 | 219 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 388 | 388 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 194 | 389 | 195 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 389 | 390 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 1) | ? | — | 390 | 390 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 117 | 392 | 275 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 392 | 392 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 148 | 393 | 245 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 393 | 393 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 173 | 394 | 221 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 394 | 394 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 198 | 395 | 197 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 395 | 396 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 1) | ? | — | 396 | 396 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetWager * | 1 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 88

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x489bfc | — |
| block_1 | BlockNode | B1 | 0x489d18 | — |
| block_2 | BlockNode | B2 | 0x489d00 | — |
| stmt_0 | StmtNode | call | 0x489c14 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x489c18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x489c18 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x489c18 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000167, 8) | — | — |
| stmt_8 | StmtNode | call | 0x489c2c | 4 |
| expr_9 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x489c2c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x489c2c | 6 |
| expr_13 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x489c40 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_16 | StmtNode | store | 0x489c44 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x45474157, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x489c44 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x489c44 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0xa4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x489c44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x489c50 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x489c58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x489c58 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x10c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x489c5c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3152, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x489c5c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x489c5c | 17 |
| expr_35 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x489c60 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x489c60 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008f, 8), (const, 0x3, 8), (const, 0x10c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x489c64 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x489c64 | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x489c64 | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x489c64 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009f, 8), (const, 0x3, 8), (const, 0x10c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x489c68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x489c68 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x489c68 | 26 |
| expr_53 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000b7, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x489c68 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x80, 8) | — | — |
| stmt_56 | StmtNode | store | 0x489c6c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x489c6c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x489c6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x489c6c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x100, 8) | — | — |
| stmt_64 | StmtNode | store | 0x489c70 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x489c70 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xaa, 8) | — | — |
| stmt_68 | StmtNode | store | 0x489c74 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x489c74 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x554, 8) | — | — |
| stmt_72 | StmtNode | store | 0x489c78 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x10000187, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x489c78 | 37 |
| expr_75 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x92b640, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x489c78 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x489c78 | 39 |
| expr_79 | ExprNode | (unique, 0x10000157, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x489c78 | 40 |
| expr_81 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x489c7c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffea8, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x489c80 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff28, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x489c84 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x489c88 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x489c8c | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_92 | StmtNode | assignment | 0x489c8c | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x7d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x489c8c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0x7d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x489c8c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x489c8c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x489c8c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x489c90 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x489c90 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x10c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x489c94 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x489c9c | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffea8, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x489ca0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff28, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x489ca4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x489ca8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x489cac | 58 |
| expr_117 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_118 | StmtNode | assignment | 0x489cac | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x489cac | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0x9c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x489cac | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x489cac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x489cac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x489cb0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x489cbc | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffea8, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x489cc0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff28, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x489cc4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x489cc8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x489ccc | 69 |
| expr_139 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x489ccc | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0xb5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x489ccc | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0xb5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x489ccc | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x489ccc | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x489ccc | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x489cd0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x489cdc | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffea8, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x489ce0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff28, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x489ce4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x489ce8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x489cec | 80 |
| expr_161 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x489cec | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0xce, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x489cec | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0xce, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x489cec | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xce, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x489cec | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x489cec | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x489cf0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x489cf0 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x489cf0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x489cf8 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x489cfc | 90 |
| expr_181 | ExprNode | None (ram, 0x489d18, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | return | 0x489d14 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | call | 0x489d18 | 92 |
| expr_185 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_186 | StmtNode | return | 0x489d18 | 93 |
| expr_187 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x489d18 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffea8, 1) (stack, 0xfffffffffffffea8, 1), (const, 0xfc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x489d18 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff28, 1) (stack, 0xffffffffffffff28, 1), (const, 0xfc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x489d18 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x489d18 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x489d18 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x489c14 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x489c18 | (unique, 0x10000167, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000167, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x489c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x489c18 | (unique, 0xc200, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xc200, 8) | (unique, 0x10000167, 8) | inferred |
| 4 | 0x489c2c | (ram, 0x31a2f0, 8)((unique, 0x1000016f, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x1000016f, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x489c2c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 6 | 0x489c2c | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x489c40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 8 | 0x489c44 | *((unique, 0x10000177, 8)) = (const, 0x45474157, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x45474157, 4) | exact |
| 9 | 0x489c44 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x489c44 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0xa4, 8) | inferred |
| 11 | 0x489c44 | (unique, 0x10000177, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x489c50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 13 | 0x489c58 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 14 | 0x489c58 | (unique, 0x23700, 8) = ptradd((unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x2, 8), (const, 0x10c, 8) | inferred |
| 15 | 0x489c5c | *((unique, 0x1000017f, 8)) = (const, 0x3152, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3152, 2) | exact |
| 16 | 0x489c5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 17 | 0x489c5c | (unique, 0x1000017f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x489c60 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 19 | 0x489c60 | (unique, 0x23700, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x3, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008f, 8), (const, 0x3, 8), (const, 0x10c, 8) | inferred |
| 20 | 0x489c64 | *((unique, 0x100000af, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000af, 8), (const, 0x0, 1) | exact |
| 21 | 0x489c64 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 22 | 0x489c64 | (unique, 0x100000af, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x489c64 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x3, 8), (const, 0x10c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009f, 8), (const, 0x3, 8), (const, 0x10c, 8) | inferred |
| 24 | 0x489c68 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x489c68 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 26 | 0x489c68 | (unique, 0x10000137, 8) = ptradd((unique, 0x100000b7, 8), (const, 0x3, 8), (const, 0x10c, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000b7, 8), (const, 0x3, 8), (const, 0x10c, 8) | inferred |
| 27 | 0x489c68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x80, 8) | inferred |
| 28 | 0x489c6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 29 | 0x489c6c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 30 | 0x489c6c | (unique, 0x10000147, 8) = ptradd((unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x10c, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000c7, 8), (const, 0x3, 8), (const, 0x10c, 8) | inferred |
| 31 | 0x489c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x100, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x100, 8) | inferred |
| 32 | 0x489c70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x489c70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xaa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xaa, 8) | inferred |
| 34 | 0x489c74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x489c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x554, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x554, 8) | inferred |
| 36 | 0x489c78 | *((unique, 0x10000157, 8)) = (unique, 0x10000187, 8) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x10000187, 8) | exact |
| 37 | 0x489c78 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x92b640, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x92b640, 8) | inferred |
| 38 | 0x489c78 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x489c78 | (unique, 0x10000157, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 40 | 0x489c78 | (unique, 0x10000187, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000004f, 8) | inferred |
| 41 | 0x489c7c | (stack, 0xfffffffffffffea8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffea8, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x489c80 | (stack, 0xffffffffffffff28, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x489c84 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x489c88 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x489c8c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 46 | 0x489c8c | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x7d, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x7d, 4) | inferred |
| 47 | 0x489c8c | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x7d, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x7d, 4) | inferred |
| 48 | 0x489c8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | inferred |
| 49 | 0x489c8c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | inferred |
| 50 | 0x489c8c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7d, 4) | inferred |
| 51 | 0x489c90 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 52 | 0x489c90 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x10c, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x1, 8), (const, 0x10c, 8) | inferred |
| 53 | 0x489c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 54 | 0x489c9c | (stack, 0xfffffffffffffea8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffea8, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x489ca0 | (stack, 0xffffffffffffff28, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x489ca4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x489ca8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x489cac | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 59 | 0x489cac | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0x9c, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0x9c, 4) | inferred |
| 60 | 0x489cac | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0x9c, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0x9c, 4) | inferred |
| 61 | 0x489cac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x9c, 4) | inferred |
| 62 | 0x489cac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4) | inferred |
| 63 | 0x489cac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9c, 4) | inferred |
| 64 | 0x489cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 65 | 0x489cbc | (stack, 0xfffffffffffffea8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffea8, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x489cc0 | (stack, 0xffffffffffffff28, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x489cc4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x489cc8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x489ccc | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 70 | 0x489ccc | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0xb5, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0xb5, 4) | inferred |
| 71 | 0x489ccc | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0xb5, 4) | inferred |
| 72 | 0x489ccc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4) | inferred |
| 73 | 0x489ccc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb5, 4) | inferred |
| 74 | 0x489ccc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | inferred |
| 75 | 0x489cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 76 | 0x489cdc | (stack, 0xfffffffffffffea8, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffea8, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x489ce0 | (stack, 0xffffffffffffff28, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff28, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x489ce4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x489ce8 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x489cec | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x10c, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 81 | 0x489cec | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0xce, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0xce, 4) | inferred |
| 82 | 0x489cec | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0xce, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0xce, 4) | inferred |
| 83 | 0x489cec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xce, 4) | inferred |
| 84 | 0x489cec | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xce, 4) | inferred |
| 85 | 0x489cec | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xce, 4) | inferred |
| 86 | 0x489cf0 | (unique, 0x1000018f, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 87 | 0x489cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x489cf0 | (unique, 0xc200, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8) | inferred |
| 89 | 0x489cf8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 90 | 0x489cfc | if ((register, 0x108, 1)) goto (ram, 0x489d18, 1) |  | (ram, 0x489d18, 1), (register, 0x108, 1) | inferred |
| 91 | 0x489d14 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x489d18 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 93 | 0x489d18 | return  |  | (const, 0x1, 4) | inferred |
| 94 | 0x489d18 | (stack, 0xfffffffffffffea8, 1) = indirect((stack, 0xfffffffffffffea8, 1), (const, 0xfc, 4)) | (stack, 0xfffffffffffffea8, 1) | (stack, 0xfffffffffffffea8, 1), (const, 0xfc, 4) | inferred |
| 95 | 0x489d18 | (stack, 0xffffffffffffff28, 1) = indirect((stack, 0xffffffffffffff28, 1), (const, 0xfc, 4)) | (stack, 0xffffffffffffff28, 1) | (stack, 0xffffffffffffff28, 1), (const, 0xfc, 4) | inferred |
| 96 | 0x489d18 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | inferred |
| 97 | 0x489d18 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfc, 4) | inferred |
| 98 | 0x489d18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xfc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x489bfc\n0x489cfc"]
    BB1["Block 1\n0x489d18\n0x489d18"]
    BB2["Block 2\n0x489d00\n0x489d14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489bfc | 0x489cfc | 0 | 2 |
| 1 | 0x489d18 | 0x489d18 | 1 | 0 |
| 2 | 0x489d00 | 0x489d14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x489bfc\n0x489cff"]
    BB1["Block 1\n0x489d00\n0x489d17"]
    BB2["Block 2\n0x489d18\n0x489d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x489bfc | 0x489cff | 65 |
| 1 | 0x489d00 | 0x489d17 | 6 |
| 2 | 0x489d18 | 0x489d1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetWager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x100000af, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000157, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetWager["CWidgetWager"]
    CWidgetWager_caller["CWidgetWager"]
    CWidgetWager_caller --> CWidgetWager
    None_callee[""]
    CWidgetWager -->|"call"| None_callee
    CWidget_callee["CWidget"]
    CWidgetWager -->|"call"| CWidget_callee
    memcpy_callee["memcpy"]
    CWidgetWager -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CWidgetWager -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CWidgetWager -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    CWidgetWager -->|"call"| memcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CWidgetWager -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetWager` | `CWidgetWager` | `0x32ff60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x489c14` | No | No |  |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x489c2c` | No | Yes | CWidget |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x489c8c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x489cac` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x489ccc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x489cec` | No | Yes | memcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x489d18` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949060` | — | — | DATA | No | Yes |
| `0x32ff6c` | CWidgetWager::CWidgetWager | CWidgetWager | COMPUTED_CALL | Yes | Yes |
| `0x870288` | — | — | INDIRECTION | No | Yes |
| `0x8ae148` | — | — | DATA | No | Yes |

## Class Context: `CWidgetWager`

```mermaid
classDiagram
    class CWidgetWager {
        CWidget super_CWidget
        char[128] m_szTitle
        SDataCell[4] m_DataCell
        bool m_bExtraCell
        undefined ?
        CWidgetWager()
        CWidgetWager()
        virtual Update()
        virtual Draw()
        RenderRowText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b630`
