# Function: `UseTopStyle`

> **Qualified Name:** `CWidgetHelpText::UseTopStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476c28` |
| **Signature** | `bool UseTopStyle(CWidgetHelpText * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x476c28` .. `0x476ce3` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:106
DWARF DIE: 36f101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool UseTopStyle(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476c28
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: bool UseTopStyle(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AnyObjectEnabled @ 0x32e560 | CWidgetInfoFrame
 * CALLEE: AnyObjectEnabled @ 0x329670 | CWidgetButtonAnimated
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:106
   DWARF DIE: 36f101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool UseTopStyle(CWidgetHelpText * this) */

bool __thiscall CWidgetHelpText::UseTopStyle(CWidgetHelpText *this)

{
  bool bVar1;
  
                    /* Unresolved local var: WidgetIDs[8] Widgets@[???] */
  bVar1 = CWidgetInfoFrame::AnyObjectEnabled();
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((((!bVar1) && (bVar1 = CWidgetButtonAnimated::AnyObjectEnabled(), !bVar1)) &&
        ((CTouchInterface::m_pWidgets[0x40] == (CWidget *)0x0 ||
         (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x40]), !bVar1)))) &&
       ((CTouchInterface::m_pWidgets[0x41] == (CWidget *)0x0 ||
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x41]), !bVar1)))) &&
      ((CTouchInterface::m_pWidgets[0xb4] == (CWidget *)0x0 ||
       (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb4]), !bVar1)))) &&
     (((((CTouchInterface::m_pWidgets[0xb1] == (CWidget *)0x0 ||
         (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb1]), !bVar1)) &&
        ((CTouchInterface::m_pWidgets[0xb5] == (CWidget *)0x0 ||
         (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb5]), !bVar1)))) &&
       ((CTouchInterface::m_pWidgets[0xb0] == (CWidget *)0x0 ||
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb0]), !bVar1)))) &&
      (((CTouchInterface::m_pWidgets[0xb7] == (CWidget *)0x0 ||
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0xb7]), !bVar1)) &&
       ((CTouchInterface::m_pWidgets[0x9c] == (CWidget *)0x0 ||
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x9c]), !bVar1)))))))) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476c34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e560, 8)` | Direct function call |
| 1 | `0x476c34` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x476c34` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x476c34` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x476c34` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x476c34` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x476c34` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x476c34` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x476c34` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x476c38` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 10 | `0x476c38` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x476c3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329670, 8)` | Direct function call |
| 12 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x476c3c` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x476c40` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 21 | `0x476c40` | **BOOL_NEGATE** | `(unique, 0x1000005b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x476c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2210, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x476c50` | **CBRANCH** | `` | `(ram, 0x476c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x476c54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2210, 8)` | Direct function call |
| 25 | `0x476c54` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x476c54` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x476c54` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x476c54` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x476c54` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x476c54` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x476c54` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x476c54` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x476c58` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 34 | `0x476c58` | **BOOL_NEGATE** | `(unique, 0x1000005c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x476c5c` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x476c60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2218, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x476c60` | **CBRANCH** | `` | `(ram, 0x476c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x476c64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2218, 8)` | Direct function call |
| 46 | `0x476c64` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x476c64` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x476c64` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x476c64` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x476c64` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x476c64` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x476c64` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x476c64` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x476c68` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 55 | `0x476c68` | **BOOL_NEGATE** | `(unique, 0x1000005d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 56 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x476c6c` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x476c70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x476c70` | **CBRANCH** | `` | `(ram, 0x476c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x476c74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8)` | Direct function call |
| 67 | `0x476c74` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x476c74` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x476c74` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x476c74` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x476c74` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x476c74` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x476c74` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x476c74` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x476c78` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005e, 1)` | Conditional branch based on boolean condition |
| 76 | `0x476c78` | **BOOL_NEGATE** | `(unique, 0x1000005e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 77 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x476c7c` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x476c80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2598, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 86 | `0x476c80` | **CBRANCH** | `` | `(ram, 0x476c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x476c84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2598, 8)` | Direct function call |
| 88 | `0x476c84` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x476c84` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x476c84` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x476c84` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x476c84` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x476c84` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x476c84` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x476c84` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x476c88` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 97 | `0x476c88` | **BOOL_NEGATE** | `(unique, 0x1000005f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 98 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x476c8c` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x476c90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x476c90` | **CBRANCH** | `` | `(ram, 0x476c9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x476c94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d25b8, 8)` | Direct function call |
| 109 | `0x476c94` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x476c94` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x476c94` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x476c94` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x476c94` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x476c94` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x476c94` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x476c94` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x476c98` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 118 | `0x476c98` | **BOOL_NEGATE** | `(unique, 0x10000060, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 119 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x476c9c` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x476ca0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2590, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x476ca0` | **CBRANCH** | `` | `(ram, 0x476cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x476ca4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2590, 8)` | Direct function call |
| 130 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x476ca4` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x476ca8` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 139 | `0x476ca8` | **BOOL_NEGATE** | `(unique, 0x10000061, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 140 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x476cac` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x476cb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d25c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x476cb0` | **CBRANCH** | `` | `(ram, 0x476cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x476cb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d25c8, 8)` | Direct function call |
| 151 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x476cb4` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x476cb8` | **CBRANCH** | `` | `(ram, 0x476ccc, 1), (unique, 0x10000062, 1)` | Conditional branch based on boolean condition |
| 160 | `0x476cb8` | **BOOL_NEGATE** | `(unique, 0x10000062, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 161 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x476cbc` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x476cc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24f0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x476cc0` | **CBRANCH** | `` | `(ram, 0x476cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x476cc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d24f0, 8)` | Direct function call |
| 172 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x476cc4` | **INDIRECT** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x476cc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 181 | `0x476cc8` | **CBRANCH** | `` | `(ram, 0x476cdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x476ccc` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x476cd0` | **COPY** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8)` | Direct copy/assignment of a value |
| 191 | `0x476cd0` | **COPY** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8)` | Direct copy/assignment of a value |
| 192 | `0x476cd0` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 193 | `0x476cd0` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 194 | `0x476cd0` | **COPY** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8)` | Direct copy/assignment of a value |
| 195 | `0x476cd0` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 196 | `0x476cd0` | **COPY** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8)` | Direct copy/assignment of a value |
| 197 | `0x476cd0` | **COPY** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8)` | Direct copy/assignment of a value |
| 198 | `0x476cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 199 | `0x476cd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x476cd8` | **COPY** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8)` | Direct copy/assignment of a value |
| 201 | `0x476cd8` | **COPY** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8)` | Direct copy/assignment of a value |
| 202 | `0x476cd8` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 203 | `0x476cd8` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 204 | `0x476cd8` | **COPY** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8)` | Direct copy/assignment of a value |
| 205 | `0x476cd8` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 206 | `0x476cd8` | **COPY** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8)` | Direct copy/assignment of a value |
| 207 | `0x476cd8` | **COPY** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8)` | Direct copy/assignment of a value |
| 208 | `0x476cd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x476cd8` | **COPY** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8)` | Direct copy/assignment of a value |
| 210 | `0x476cd8` | **COPY** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8)` | Direct copy/assignment of a value |
| 211 | `0x476cd8` | **COPY** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8)` | Direct copy/assignment of a value |
| 212 | `0x476cd8` | **COPY** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8)` | Direct copy/assignment of a value |
| 213 | `0x476cd8` | **COPY** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8)` | Direct copy/assignment of a value |
| 214 | `0x476cd8` | **COPY** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8)` | Direct copy/assignment of a value |
| 215 | `0x476cd8` | **COPY** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8)` | Direct copy/assignment of a value |
| 216 | `0x476cd8` | **COPY** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8)` | Direct copy/assignment of a value |
| 217 | `0x476cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 218 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d2210, 8)` | `(ram, 0x9d2210, 8), (ram, 0x9d2210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d2218, 8)` | `(ram, 0x9d2218, 8), (ram, 0x9d2218, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d24f0, 8)` | `(ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d2590, 8)` | `(ram, 0x9d2590, 8), (ram, 0x9d2590, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d2598, 8)` | `(ram, 0x9d2598, 8), (ram, 0x9d2598, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d25b0, 8)` | `(ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d25b8, 8)` | `(ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x476cdc` | **MULTIEQUAL** | `(ram, 0x9d25c8, 8)` | `(ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 17 | 450 | 433 |
| bVar1 | (register, 0x4000, 1) | ? | — | 24 | 451 | 427 |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 452 | 414 |
| bVar1 | (register, 0x4000, 1) | ? | — | 49 | 453 | 404 |
| bVar1 | (register, 0x4000, 1) | ? | — | 60 | 454 | 394 |
| bVar1 | (register, 0x4000, 1) | ? | — | 71 | 455 | 384 |
| bVar1 | (register, 0x4000, 1) | ? | — | 82 | 456 | 374 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 457 | 364 |
| bVar1 | (register, 0x4000, 1) | ? | — | 104 | 458 | 354 |
| bVar1 | (register, 0x4000, 1) | ? | — | 115 | 118 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 11 | Edges: 20

## Decompiler AST

Nodes: 473 | Edges: 472

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476c28 | — |
| block_1 | BlockNode | B1 | 0x476c3c | — |
| block_2 | BlockNode | B2 | 0x476c44 | — |
| block_3 | BlockNode | B3 | 0x476c54 | — |
| block_4 | BlockNode | B4 | 0x476c5c | — |
| block_5 | BlockNode | B5 | 0x476c64 | — |
| block_6 | BlockNode | B6 | 0x476c6c | — |
| block_7 | BlockNode | B7 | 0x476c74 | — |
| block_8 | BlockNode | B8 | 0x476c7c | — |
| block_9 | BlockNode | B9 | 0x476c84 | — |
| block_10 | BlockNode | B10 | 0x476c8c | — |
| block_11 | BlockNode | B11 | 0x476c94 | — |
| block_12 | BlockNode | B12 | 0x476c9c | — |
| block_13 | BlockNode | B13 | 0x476ca4 | — |
| block_14 | BlockNode | B14 | 0x476cac | — |
| block_15 | BlockNode | B15 | 0x476cb4 | — |
| block_16 | BlockNode | B16 | 0x476cbc | — |
| block_17 | BlockNode | B17 | 0x476cc4 | — |
| block_18 | BlockNode | B18 | 0x476cd0 | — |
| block_19 | BlockNode | B19 | 0x476ccc | — |
| stmt_0 | StmtNode | call | 0x476c34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x32e560, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476c34 | 1 |
| expr_3 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x476c34 | 2 |
| expr_5 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x476c34 | 3 |
| expr_7 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x476c34 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x476c34 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x476c34 | 6 |
| expr_13 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x476c34 | 7 |
| expr_15 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x476c34 | 8 |
| expr_17 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x476c38 | 9 |
| expr_19 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x476c38 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x476c3c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x329670, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x476c3c | 12 |
| expr_25 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x476c3c | 13 |
| expr_27 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x476c3c | 14 |
| expr_29 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x476c3c | 15 |
| expr_31 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x476c3c | 16 |
| expr_33 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x476c3c | 17 |
| expr_35 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x476c3c | 18 |
| expr_37 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x476c3c | 19 |
| expr_39 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x476c40 | 20 |
| expr_41 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x476c40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005b, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x476c50 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2210, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x476c50 | 23 |
| expr_47 | ExprNode | None (ram, 0x476c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x476c54 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x476c54 | 25 |
| expr_51 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x476c54 | 26 |
| expr_53 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x476c54 | 27 |
| expr_55 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x476c54 | 28 |
| expr_57 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x476c54 | 29 |
| expr_59 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x476c54 | 30 |
| expr_61 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x476c54 | 31 |
| expr_63 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x476c54 | 32 |
| expr_65 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x476c58 | 33 |
| expr_67 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x476c58 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x476c5c | 35 |
| expr_71 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x476c5c | 36 |
| expr_73 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x476c5c | 37 |
| expr_75 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x476c5c | 38 |
| expr_77 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x476c5c | 39 |
| expr_79 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x476c5c | 40 |
| expr_81 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x476c5c | 41 |
| expr_83 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x476c5c | 42 |
| expr_85 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x476c60 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2218, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x476c60 | 44 |
| expr_89 | ExprNode | None (ram, 0x476c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x476c64 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x476c64 | 46 |
| expr_93 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x31, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x476c64 | 47 |
| expr_95 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x31, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x476c64 | 48 |
| expr_97 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x31, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x476c64 | 49 |
| expr_99 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x31, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x476c64 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x31, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x476c64 | 51 |
| expr_103 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x31, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x476c64 | 52 |
| expr_105 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x31, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x476c64 | 53 |
| expr_107 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x31, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x476c68 | 54 |
| expr_109 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x476c68 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005d, 1) (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x476c6c | 56 |
| expr_113 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x476c6c | 57 |
| expr_115 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x476c6c | 58 |
| expr_117 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x476c6c | 59 |
| expr_119 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x476c6c | 60 |
| expr_121 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x476c6c | 61 |
| expr_123 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x476c6c | 62 |
| expr_125 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x476c6c | 63 |
| expr_127 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x476c70 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d25b0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x476c70 | 65 |
| expr_131 | ExprNode | None (ram, 0x476c7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x476c74 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x476c74 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x3c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x476c74 | 68 |
| expr_137 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x3c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x476c74 | 69 |
| expr_139 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x3c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x476c74 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x3c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x476c74 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x3c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x476c74 | 72 |
| expr_145 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x3c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x476c74 | 73 |
| expr_147 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x3c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x476c74 | 74 |
| expr_149 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x3c, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x476c78 | 75 |
| expr_151 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005e, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x476c78 | 76 |
| expr_153 | ExprNode | (unique, 0x1000005e, 1) (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x476c7c | 77 |
| expr_155 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x476c7c | 78 |
| expr_157 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x476c7c | 79 |
| expr_159 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x476c7c | 80 |
| expr_161 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x476c7c | 81 |
| expr_163 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x476c7c | 82 |
| expr_165 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x476c7c | 83 |
| expr_167 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x476c7c | 84 |
| expr_169 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x476c80 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2598, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x476c80 | 86 |
| expr_173 | ExprNode | None (ram, 0x476c8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | call | 0x476c84 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x476c84 | 88 |
| expr_177 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x47, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x476c84 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x47, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x476c84 | 90 |
| expr_181 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x47, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x476c84 | 91 |
| expr_183 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x476c84 | 92 |
| expr_185 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x47, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x476c84 | 93 |
| expr_187 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x476c84 | 94 |
| expr_189 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x47, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x476c84 | 95 |
| expr_191 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x47, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x476c88 | 96 |
| expr_193 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x476c88 | 97 |
| expr_195 | ExprNode | (unique, 0x1000005f, 1) (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x476c8c | 98 |
| expr_197 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x476c8c | 99 |
| expr_199 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x476c8c | 100 |
| expr_201 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x476c8c | 101 |
| expr_203 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x476c8c | 102 |
| expr_205 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x476c8c | 103 |
| expr_207 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x476c8c | 104 |
| expr_209 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x476c8c | 105 |
| expr_211 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x476c90 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d25b8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x476c90 | 107 |
| expr_215 | ExprNode | None (ram, 0x476c9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x476c94 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x476c94 | 109 |
| expr_219 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x52, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x476c94 | 110 |
| expr_221 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x52, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x476c94 | 111 |
| expr_223 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x52, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x476c94 | 112 |
| expr_225 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x52, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x476c94 | 113 |
| expr_227 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x52, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x476c94 | 114 |
| expr_229 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x52, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x476c94 | 115 |
| expr_231 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x52, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x476c94 | 116 |
| expr_233 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x52, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x476c98 | 117 |
| expr_235 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x10000060, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x476c98 | 118 |
| expr_237 | ExprNode | (unique, 0x10000060, 1) (register, 0x4000, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x476c9c | 119 |
| expr_239 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x476c9c | 120 |
| expr_241 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x476c9c | 121 |
| expr_243 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x476c9c | 122 |
| expr_245 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x476c9c | 123 |
| expr_247 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x476c9c | 124 |
| expr_249 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x476c9c | 125 |
| expr_251 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x476c9c | 126 |
| expr_253 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x476ca0 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2590, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x476ca0 | 128 |
| expr_257 | ExprNode | None (ram, 0x476cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | call | 0x476ca4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x476ca4 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x5d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x476ca4 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x5d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x476ca4 | 132 |
| expr_265 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x5d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x476ca4 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x5d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x476ca4 | 134 |
| expr_269 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x5d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x476ca4 | 135 |
| expr_271 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x5d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x476ca4 | 136 |
| expr_273 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x5d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x476ca4 | 137 |
| expr_275 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x5d, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x476ca8 | 138 |
| expr_277 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x10000061, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x476ca8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000061, 1) (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x476cac | 140 |
| expr_281 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x476cac | 141 |
| expr_283 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x476cac | 142 |
| expr_285 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x476cac | 143 |
| expr_287 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x476cac | 144 |
| expr_289 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x476cac | 145 |
| expr_291 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x476cac | 146 |
| expr_293 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x476cac | 147 |
| expr_295 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x476cb0 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d25c8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x476cb0 | 149 |
| expr_299 | ExprNode | None (ram, 0x476cbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x476cb4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x476cb4 | 151 |
| expr_303 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x68, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x476cb4 | 152 |
| expr_305 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x68, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x476cb4 | 153 |
| expr_307 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x68, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x476cb4 | 154 |
| expr_309 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x68, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x476cb4 | 155 |
| expr_311 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x68, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x476cb4 | 156 |
| expr_313 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x68, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x476cb4 | 157 |
| expr_315 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x68, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x476cb4 | 158 |
| expr_317 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x68, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x476cb8 | 159 |
| expr_319 | ExprNode | None (ram, 0x476ccc, 1), (unique, 0x10000062, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x476cb8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000062, 1) (register, 0x4000, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x476cbc | 161 |
| expr_323 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x476cbc | 162 |
| expr_325 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x476cbc | 163 |
| expr_327 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x476cbc | 164 |
| expr_329 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x476cbc | 165 |
| expr_331 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x476cbc | 166 |
| expr_333 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x476cbc | 167 |
| expr_335 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x476cbc | 168 |
| expr_337 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x476cc0 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24f0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x476cc0 | 170 |
| expr_341 | ExprNode | None (ram, 0x476cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | call | 0x476cc4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x476cc4 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (const, 0x73, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x476cc4 | 173 |
| expr_347 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (const, 0x73, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x476cc4 | 174 |
| expr_349 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (const, 0x73, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x476cc4 | 175 |
| expr_351 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (const, 0x73, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x476cc4 | 176 |
| expr_353 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (const, 0x73, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x476cc4 | 177 |
| expr_355 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (const, 0x73, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x476cc4 | 178 |
| expr_357 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (const, 0x73, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x476cc4 | 179 |
| expr_359 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (const, 0x73, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x476cc8 | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x476cc8 | 181 |
| expr_363 | ExprNode | None (ram, 0x476cdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x476ccc | 182 |
| expr_365 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x476ccc | 183 |
| expr_367 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x476ccc | 184 |
| expr_369 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x476ccc | 185 |
| expr_371 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8)... | — | — |
| stmt_372 | StmtNode | assignment | 0x476ccc | 186 |
| expr_373 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8)... | — | — |
| stmt_374 | StmtNode | assignment | 0x476ccc | 187 |
| expr_375 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)... | — | — |
| stmt_376 | StmtNode | assignment | 0x476ccc | 188 |
| expr_377 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)... | — | — |
| stmt_378 | StmtNode | assignment | 0x476ccc | 189 |
| expr_379 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)... | — | — |
| stmt_380 | StmtNode | assignment | 0x476cd0 | 190 |
| expr_381 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x476cd0 | 191 |
| expr_383 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x476cd0 | 192 |
| expr_385 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x476cd0 | 193 |
| expr_387 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x476cd0 | 194 |
| expr_389 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x476cd0 | 195 |
| expr_391 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x476cd0 | 196 |
| expr_393 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x476cd0 | 197 |
| expr_395 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8) | — | — |
| stmt_396 | StmtNode | return | 0x476cd8 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x476cd8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x476cd8 | 200 |
| expr_401 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x476cd8 | 201 |
| expr_403 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x476cd8 | 202 |
| expr_405 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x476cd8 | 203 |
| expr_407 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x476cd8 | 204 |
| expr_409 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x476cd8 | 205 |
| expr_411 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x476cd8 | 206 |
| expr_413 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x476cd8 | 207 |
| expr_415 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x476cd8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x476cd8 | 209 |
| expr_419 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x476cd8 | 210 |
| expr_421 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x476cd8 | 211 |
| expr_423 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x476cd8 | 212 |
| expr_425 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x476cd8 | 213 |
| expr_427 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x476cd8 | 214 |
| expr_429 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x476cd8 | 215 |
| expr_431 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x476cd8 | 216 |
| expr_433 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8) | — | — |
| stmt_434 | StmtNode | return | 0x476cd8 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x476cdc | 218 |
| expr_437 | ExprNode | (ram, 0x9d2210, 8) (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x476cdc | 219 |
| expr_439 | ExprNode | (ram, 0x9d2218, 8) (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x476cdc | 220 |
| expr_441 | ExprNode | (ram, 0x9d24f0, 8) (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x476cdc | 221 |
| expr_443 | ExprNode | (ram, 0x9d2590, 8) (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x476cdc | 222 |
| expr_445 | ExprNode | (ram, 0x9d2598, 8) (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x476cdc | 223 |
| expr_447 | ExprNode | (ram, 0x9d25b0, 8) (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x476cdc | 224 |
| expr_449 | ExprNode | (ram, 0x9d25b8, 8) (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x476cdc | 225 |
| expr_451 | ExprNode | (ram, 0x9d25c8, 8) (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476c34 | (register, 0x4000, 1) = (ram, 0x32e560, 8)() | (register, 0x4000, 1) | (ram, 0x32e560, 8) | inferred |
| 1 | 0x476c34 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x11, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x11, 4) | inferred |
| 2 | 0x476c34 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x11, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x11, 4) | inferred |
| 3 | 0x476c34 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x11, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x11, 4) | inferred |
| 4 | 0x476c34 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x11, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x11, 4) | inferred |
| 5 | 0x476c34 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x11, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x11, 4) | inferred |
| 6 | 0x476c34 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x11, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x11, 4) | inferred |
| 7 | 0x476c34 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x11, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x11, 4) | inferred |
| 8 | 0x476c34 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x11, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x11, 4) | inferred |
| 9 | 0x476c38 | if ((unique, 0x1000005a, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005a, 1) | inferred |
| 10 | 0x476c38 | (unique, 0x1000005a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005a, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x476c3c | (register, 0x4000, 1) = (ram, 0x329670, 8)() | (register, 0x4000, 1) | (ram, 0x329670, 8) | inferred |
| 12 | 0x476c3c | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x18, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x18, 4) | inferred |
| 13 | 0x476c3c | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x18, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x18, 4) | inferred |
| 14 | 0x476c3c | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x18, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x18, 4) | inferred |
| 15 | 0x476c3c | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x18, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x18, 4) | inferred |
| 16 | 0x476c3c | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x18, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x18, 4) | inferred |
| 17 | 0x476c3c | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x18, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x18, 4) | inferred |
| 18 | 0x476c3c | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x18, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x18, 4) | inferred |
| 19 | 0x476c3c | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x18, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x18, 4) | inferred |
| 20 | 0x476c40 | if ((unique, 0x1000005b, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005b, 1) | inferred |
| 21 | 0x476c40 | (unique, 0x1000005b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005b, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x476c50 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2210, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2210, 8), (const, 0x0, 8) | inferred |
| 23 | 0x476c50 | if ((unique, 0x31600, 1)) goto (ram, 0x476c5c, 1) |  | (ram, 0x476c5c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x476c54 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2210, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2210, 8) | inferred |
| 25 | 0x476c54 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x26, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x26, 4) | inferred |
| 26 | 0x476c54 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x26, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x26, 4) | inferred |
| 27 | 0x476c54 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x26, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x26, 4) | inferred |
| 28 | 0x476c54 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x26, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x26, 4) | inferred |
| 29 | 0x476c54 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x26, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x26, 4) | inferred |
| 30 | 0x476c54 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x26, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x26, 4) | inferred |
| 31 | 0x476c54 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x26, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x26, 4) | inferred |
| 32 | 0x476c54 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x26, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x26, 4) | inferred |
| 33 | 0x476c58 | if ((unique, 0x1000005c, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005c, 1) | inferred |
| 34 | 0x476c58 | (unique, 0x1000005c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005c, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x476c5c | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 36 | 0x476c5c | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 37 | 0x476c5c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 38 | 0x476c5c | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 39 | 0x476c5c | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 40 | 0x476c5c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 41 | 0x476c5c | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 42 | 0x476c5c | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 43 | 0x476c60 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2218, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2218, 8), (const, 0x0, 8) | inferred |
| 44 | 0x476c60 | if ((unique, 0x31600, 1)) goto (ram, 0x476c6c, 1) |  | (ram, 0x476c6c, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x476c64 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2218, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2218, 8) | inferred |
| 46 | 0x476c64 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x31, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x31, 4) | inferred |
| 47 | 0x476c64 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x31, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x31, 4) | inferred |
| 48 | 0x476c64 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x31, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x31, 4) | inferred |
| 49 | 0x476c64 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x31, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x31, 4) | inferred |
| 50 | 0x476c64 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x31, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x31, 4) | inferred |
| 51 | 0x476c64 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x31, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x31, 4) | inferred |
| 52 | 0x476c64 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x31, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x31, 4) | inferred |
| 53 | 0x476c64 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x31, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x31, 4) | inferred |
| 54 | 0x476c68 | if ((unique, 0x1000005d, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005d, 1) | inferred |
| 55 | 0x476c68 | (unique, 0x1000005d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005d, 1) | (register, 0x4000, 1) | inferred |
| 56 | 0x476c6c | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 57 | 0x476c6c | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 58 | 0x476c6c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 59 | 0x476c6c | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 60 | 0x476c6c | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 61 | 0x476c6c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 62 | 0x476c6c | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 63 | 0x476c6c | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 64 | 0x476c70 | (unique, 0x31600, 1) = int_equal((ram, 0x9d25b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d25b0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x476c70 | if ((unique, 0x31600, 1)) goto (ram, 0x476c7c, 1) |  | (ram, 0x476c7c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x476c74 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d25b0, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d25b0, 8) | inferred |
| 67 | 0x476c74 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x3c, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x3c, 4) | inferred |
| 68 | 0x476c74 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x3c, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x3c, 4) | inferred |
| 69 | 0x476c74 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x3c, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x3c, 4) | inferred |
| 70 | 0x476c74 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x3c, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x3c, 4) | inferred |
| 71 | 0x476c74 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x3c, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x3c, 4) | inferred |
| 72 | 0x476c74 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x3c, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x3c, 4) | inferred |
| 73 | 0x476c74 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x3c, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x3c, 4) | inferred |
| 74 | 0x476c74 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x3c, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x3c, 4) | inferred |
| 75 | 0x476c78 | if ((unique, 0x1000005e, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005e, 1) | inferred |
| 76 | 0x476c78 | (unique, 0x1000005e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005e, 1) | (register, 0x4000, 1) | inferred |
| 77 | 0x476c7c | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 78 | 0x476c7c | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 79 | 0x476c7c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 80 | 0x476c7c | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 81 | 0x476c7c | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 82 | 0x476c7c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 83 | 0x476c7c | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 84 | 0x476c7c | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 85 | 0x476c80 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2598, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2598, 8), (const, 0x0, 8) | inferred |
| 86 | 0x476c80 | if ((unique, 0x31600, 1)) goto (ram, 0x476c8c, 1) |  | (ram, 0x476c8c, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x476c84 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2598, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2598, 8) | inferred |
| 88 | 0x476c84 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x47, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x47, 4) | inferred |
| 89 | 0x476c84 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x47, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x47, 4) | inferred |
| 90 | 0x476c84 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x47, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x47, 4) | inferred |
| 91 | 0x476c84 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x47, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x47, 4) | inferred |
| 92 | 0x476c84 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x47, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x47, 4) | inferred |
| 93 | 0x476c84 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x47, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x47, 4) | inferred |
| 94 | 0x476c84 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x47, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x47, 4) | inferred |
| 95 | 0x476c84 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x47, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x47, 4) | inferred |
| 96 | 0x476c88 | if ((unique, 0x1000005f, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x1000005f, 1) | inferred |
| 97 | 0x476c88 | (unique, 0x1000005f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005f, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x476c8c | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 99 | 0x476c8c | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 100 | 0x476c8c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 101 | 0x476c8c | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 102 | 0x476c8c | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 103 | 0x476c8c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 104 | 0x476c8c | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 105 | 0x476c8c | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 106 | 0x476c90 | (unique, 0x31600, 1) = int_equal((ram, 0x9d25b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d25b8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x476c90 | if ((unique, 0x31600, 1)) goto (ram, 0x476c9c, 1) |  | (ram, 0x476c9c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x476c94 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d25b8, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d25b8, 8) | inferred |
| 109 | 0x476c94 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x52, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x52, 4) | inferred |
| 110 | 0x476c94 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x52, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x52, 4) | inferred |
| 111 | 0x476c94 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x52, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x52, 4) | inferred |
| 112 | 0x476c94 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x52, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x52, 4) | inferred |
| 113 | 0x476c94 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x52, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x52, 4) | inferred |
| 114 | 0x476c94 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x52, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x52, 4) | inferred |
| 115 | 0x476c94 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x52, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x52, 4) | inferred |
| 116 | 0x476c94 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x52, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x52, 4) | inferred |
| 117 | 0x476c98 | if ((unique, 0x10000060, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x10000060, 1) | inferred |
| 118 | 0x476c98 | (unique, 0x10000060, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000060, 1) | (register, 0x4000, 1) | inferred |
| 119 | 0x476c9c | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 120 | 0x476c9c | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 121 | 0x476c9c | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 122 | 0x476c9c | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 123 | 0x476c9c | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 124 | 0x476c9c | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 125 | 0x476c9c | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 126 | 0x476c9c | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 127 | 0x476ca0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d2590, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2590, 8), (const, 0x0, 8) | inferred |
| 128 | 0x476ca0 | if ((unique, 0x31600, 1)) goto (ram, 0x476cac, 1) |  | (ram, 0x476cac, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x476ca4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2590, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2590, 8) | inferred |
| 130 | 0x476ca4 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x5d, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x5d, 4) | inferred |
| 131 | 0x476ca4 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x5d, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x5d, 4) | inferred |
| 132 | 0x476ca4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x5d, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x5d, 4) | inferred |
| 133 | 0x476ca4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x5d, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x5d, 4) | inferred |
| 134 | 0x476ca4 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x5d, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x5d, 4) | inferred |
| 135 | 0x476ca4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x5d, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x5d, 4) | inferred |
| 136 | 0x476ca4 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x5d, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x5d, 4) | inferred |
| 137 | 0x476ca4 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x5d, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x5d, 4) | inferred |
| 138 | 0x476ca8 | if ((unique, 0x10000061, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x10000061, 1) | inferred |
| 139 | 0x476ca8 | (unique, 0x10000061, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000061, 1) | (register, 0x4000, 1) | inferred |
| 140 | 0x476cac | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 141 | 0x476cac | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 142 | 0x476cac | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 143 | 0x476cac | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 144 | 0x476cac | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 145 | 0x476cac | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 146 | 0x476cac | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 147 | 0x476cac | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 148 | 0x476cb0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d25c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d25c8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x476cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x476cbc, 1) |  | (ram, 0x476cbc, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x476cb4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d25c8, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d25c8, 8) | inferred |
| 151 | 0x476cb4 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x68, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x68, 4) | inferred |
| 152 | 0x476cb4 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x68, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x68, 4) | inferred |
| 153 | 0x476cb4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x68, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x68, 4) | inferred |
| 154 | 0x476cb4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x68, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x68, 4) | inferred |
| 155 | 0x476cb4 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x68, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x68, 4) | inferred |
| 156 | 0x476cb4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x68, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x68, 4) | inferred |
| 157 | 0x476cb4 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x68, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x68, 4) | inferred |
| 158 | 0x476cb4 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x68, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x68, 4) | inferred |
| 159 | 0x476cb8 | if ((unique, 0x10000062, 1)) goto (ram, 0x476ccc, 1) |  | (ram, 0x476ccc, 1), (unique, 0x10000062, 1) | inferred |
| 160 | 0x476cb8 | (unique, 0x10000062, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000062, 1) | (register, 0x4000, 1) | inferred |
| 161 | 0x476cbc | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 162 | 0x476cbc | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 163 | 0x476cbc | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 164 | 0x476cbc | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 165 | 0x476cbc | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 166 | 0x476cbc | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 167 | 0x476cbc | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 168 | 0x476cbc | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |
| 169 | 0x476cc0 | (unique, 0x31600, 1) = int_equal((ram, 0x9d24f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24f0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x476cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x476cdc, 1) |  | (ram, 0x476cdc, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x476cc4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d24f0, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d24f0, 8) | inferred |
| 172 | 0x476cc4 | (ram, 0x9d2210, 8) = indirect((ram, 0x9d2210, 8), (const, 0x73, 4)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (const, 0x73, 4) | inferred |
| 173 | 0x476cc4 | (ram, 0x9d2218, 8) = indirect((ram, 0x9d2218, 8), (const, 0x73, 4)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (const, 0x73, 4) | inferred |
| 174 | 0x476cc4 | (ram, 0x9d24f0, 8) = indirect((ram, 0x9d24f0, 8), (const, 0x73, 4)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (const, 0x73, 4) | inferred |
| 175 | 0x476cc4 | (ram, 0x9d2590, 8) = indirect((ram, 0x9d2590, 8), (const, 0x73, 4)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (const, 0x73, 4) | inferred |
| 176 | 0x476cc4 | (ram, 0x9d2598, 8) = indirect((ram, 0x9d2598, 8), (const, 0x73, 4)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (const, 0x73, 4) | inferred |
| 177 | 0x476cc4 | (ram, 0x9d25b0, 8) = indirect((ram, 0x9d25b0, 8), (const, 0x73, 4)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (const, 0x73, 4) | inferred |
| 178 | 0x476cc4 | (ram, 0x9d25b8, 8) = indirect((ram, 0x9d25b8, 8), (const, 0x73, 4)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (const, 0x73, 4) | inferred |
| 179 | 0x476cc4 | (ram, 0x9d25c8, 8) = indirect((ram, 0x9d25c8, 8), (const, 0x73, 4)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (const, 0x73, 4) | inferred |
| 180 | 0x476cc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 181 | 0x476cc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x476cdc, 1) |  | (ram, 0x476cdc, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x476ccc | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0x9d2210, 8), (ram, 0... | inferred |
| 183 | 0x476ccc | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0x9d2218, 8), (ram, 0... | inferred |
| 184 | 0x476ccc | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8), (ram, 0... | inferred |
| 185 | 0x476ccc | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0x9d2590, 8), (ram, 0... | inferred |
| 186 | 0x476ccc | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0x9d2598, 8), (ram, 0... | inferred |
| 187 | 0x476ccc | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8), (ram, 0... | inferred |
| 188 | 0x476ccc | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8), (ram, 0... | inferred |
| 189 | 0x476ccc | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8), (ram, 0... | inferred |
| 190 | 0x476cd0 | (ram, 0x9d2210, 8) = copy((ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8) | inferred |
| 191 | 0x476cd0 | (ram, 0x9d2218, 8) = copy((ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8) | inferred |
| 192 | 0x476cd0 | (ram, 0x9d24f0, 8) = copy((ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8) | inferred |
| 193 | 0x476cd0 | (ram, 0x9d2590, 8) = copy((ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8) | inferred |
| 194 | 0x476cd0 | (ram, 0x9d2598, 8) = copy((ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8) | inferred |
| 195 | 0x476cd0 | (ram, 0x9d25b0, 8) = copy((ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8) | inferred |
| 196 | 0x476cd0 | (ram, 0x9d25b8, 8) = copy((ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8) | inferred |
| 197 | 0x476cd0 | (ram, 0x9d25c8, 8) = copy((ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8) | inferred |
| 198 | 0x476cd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 199 | 0x476cd8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x476cd8 | (ram, 0x9d2210, 8) = copy((ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8) | inferred |
| 201 | 0x476cd8 | (ram, 0x9d2218, 8) = copy((ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8) | inferred |
| 202 | 0x476cd8 | (ram, 0x9d24f0, 8) = copy((ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8) | inferred |
| 203 | 0x476cd8 | (ram, 0x9d2590, 8) = copy((ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8) | inferred |
| 204 | 0x476cd8 | (ram, 0x9d2598, 8) = copy((ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8) | inferred |
| 205 | 0x476cd8 | (ram, 0x9d25b0, 8) = copy((ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8) | inferred |
| 206 | 0x476cd8 | (ram, 0x9d25b8, 8) = copy((ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8) | inferred |
| 207 | 0x476cd8 | (ram, 0x9d25c8, 8) = copy((ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8) | inferred |
| 208 | 0x476cd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x476cd8 | (ram, 0x9d2210, 8) = copy((ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8) | inferred |
| 210 | 0x476cd8 | (ram, 0x9d2218, 8) = copy((ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8) | inferred |
| 211 | 0x476cd8 | (ram, 0x9d24f0, 8) = copy((ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8) | inferred |
| 212 | 0x476cd8 | (ram, 0x9d2590, 8) = copy((ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8) | inferred |
| 213 | 0x476cd8 | (ram, 0x9d2598, 8) = copy((ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8) | inferred |
| 214 | 0x476cd8 | (ram, 0x9d25b0, 8) = copy((ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8) | inferred |
| 215 | 0x476cd8 | (ram, 0x9d25b8, 8) = copy((ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8) | inferred |
| 216 | 0x476cd8 | (ram, 0x9d25c8, 8) = copy((ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8) | inferred |
| 217 | 0x476cd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 218 | 0x476cdc | (ram, 0x9d2210, 8) = phi((ram, 0x9d2210, 8), (ram, 0x9d2210, 8)) | (ram, 0x9d2210, 8) | (ram, 0x9d2210, 8), (ram, 0x9d2210, 8) | inferred |
| 219 | 0x476cdc | (ram, 0x9d2218, 8) = phi((ram, 0x9d2218, 8), (ram, 0x9d2218, 8)) | (ram, 0x9d2218, 8) | (ram, 0x9d2218, 8), (ram, 0x9d2218, 8) | inferred |
| 220 | 0x476cdc | (ram, 0x9d24f0, 8) = phi((ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8)) | (ram, 0x9d24f0, 8) | (ram, 0x9d24f0, 8), (ram, 0x9d24f0, 8) | inferred |
| 221 | 0x476cdc | (ram, 0x9d2590, 8) = phi((ram, 0x9d2590, 8), (ram, 0x9d2590, 8)) | (ram, 0x9d2590, 8) | (ram, 0x9d2590, 8), (ram, 0x9d2590, 8) | inferred |
| 222 | 0x476cdc | (ram, 0x9d2598, 8) = phi((ram, 0x9d2598, 8), (ram, 0x9d2598, 8)) | (ram, 0x9d2598, 8) | (ram, 0x9d2598, 8), (ram, 0x9d2598, 8) | inferred |
| 223 | 0x476cdc | (ram, 0x9d25b0, 8) = phi((ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8)) | (ram, 0x9d25b0, 8) | (ram, 0x9d25b0, 8), (ram, 0x9d25b0, 8) | inferred |
| 224 | 0x476cdc | (ram, 0x9d25b8, 8) = phi((ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8)) | (ram, 0x9d25b8, 8) | (ram, 0x9d25b8, 8), (ram, 0x9d25b8, 8) | inferred |
| 225 | 0x476cdc | (ram, 0x9d25c8, 8) = phi((ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8)) | (ram, 0x9d25c8, 8) | (ram, 0x9d25c8, 8), (ram, 0x9d25c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x476c28\n0x476c38"]
    BB1["Block 1\n0x476c3c\n0x476c40"]
    BB2["Block 2\n0x476c44\n0x476c50"]
    BB3["Block 3\n0x476c54\n0x476c58"]
    BB4["Block 4\n0x476c5c\n0x476c60"]
    BB5["Block 5\n0x476c64\n0x476c68"]
    BB6["Block 6\n0x476c6c\n0x476c70"]
    BB7["Block 7\n0x476c74\n0x476c78"]
    BB8["Block 8\n0x476c7c\n0x476c80"]
    BB9["Block 9\n0x476c84\n0x476c88"]
    BB10["Block 10\n0x476c8c\n0x476c90"]
    BB11["Block 11\n0x476c94\n0x476c98"]
    BB12["Block 12\n0x476c9c\n0x476ca0"]
    BB13["Block 13\n0x476ca4\n0x476ca8"]
    BB14["Block 14\n0x476cac\n0x476cb0"]
    BB15["Block 15\n0x476cb4\n0x476cb8"]
    BB16["Block 16\n0x476cbc\n0x476cc0"]
    BB17["Block 17\n0x476cc4\n0x476cc8"]
    BB18["Block 18\n0x476cd0\n0x476ce0"]
    BB19["Block 19\n0x476ccc\n0x476cd8"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476c28 | 0x476c38 | 0 | 2 |
| 1 | 0x476c3c | 0x476c40 | 1 | 2 |
| 2 | 0x476c44 | 0x476c50 | 1 | 2 |
| 3 | 0x476c54 | 0x476c58 | 1 | 2 |
| 4 | 0x476c5c | 0x476c60 | 2 | 2 |
| 5 | 0x476c64 | 0x476c68 | 1 | 2 |
| 6 | 0x476c6c | 0x476c70 | 2 | 2 |
| 7 | 0x476c74 | 0x476c78 | 1 | 2 |
| 8 | 0x476c7c | 0x476c80 | 2 | 2 |
| 9 | 0x476c84 | 0x476c88 | 1 | 2 |
| 10 | 0x476c8c | 0x476c90 | 2 | 2 |
| 11 | 0x476c94 | 0x476c98 | 1 | 2 |
| 12 | 0x476c9c | 0x476ca0 | 2 | 2 |
| 13 | 0x476ca4 | 0x476ca8 | 1 | 2 |
| 14 | 0x476cac | 0x476cb0 | 2 | 2 |
| 15 | 0x476cb4 | 0x476cb8 | 1 | 2 |
| 16 | 0x476cbc | 0x476cc0 | 2 | 2 |
| 17 | 0x476cc4 | 0x476cc8 | 1 | 2 |
| 18 | 0x476cd0 | 0x476ce0 | 2 | 0 |
| 19 | 0x476ccc | 0x476cd8 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x476c28\n0x476c3b"]
    BB1["Block 1\n0x476c3c\n0x476c43"]
    BB2["Block 2\n0x476c44\n0x476c53"]
    BB3["Block 3\n0x476c54\n0x476c5b"]
    BB4["Block 4\n0x476c5c\n0x476c63"]
    BB5["Block 5\n0x476c64\n0x476c6b"]
    BB6["Block 6\n0x476c6c\n0x476c73"]
    BB7["Block 7\n0x476c74\n0x476c7b"]
    BB8["Block 8\n0x476c7c\n0x476c83"]
    BB9["Block 9\n0x476c84\n0x476c8b"]
    BB10["Block 10\n0x476c8c\n0x476c93"]
    BB11["Block 11\n0x476c94\n0x476c9b"]
    BB12["Block 12\n0x476c9c\n0x476ca3"]
    BB13["Block 13\n0x476ca4\n0x476cab"]
    BB14["Block 14\n0x476cac\n0x476cb3"]
    BB15["Block 15\n0x476cb4\n0x476cbb"]
    BB16["Block 16\n0x476cbc\n0x476cc3"]
    BB17["Block 17\n0x476cc4\n0x476ccb"]
    BB18["Block 18\n0x476ccc\n0x476ccf"]
    BB19["Block 19\n0x476cd0\n0x476cdb"]
    BB20["Block 20\n0x476cdc\n0x476ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476c28 | 0x476c3b | 5 |
| 1 | 0x476c3c | 0x476c43 | 2 |
| 2 | 0x476c44 | 0x476c53 | 4 |
| 3 | 0x476c54 | 0x476c5b | 2 |
| 4 | 0x476c5c | 0x476c63 | 2 |
| 5 | 0x476c64 | 0x476c6b | 2 |
| 6 | 0x476c6c | 0x476c73 | 2 |
| 7 | 0x476c74 | 0x476c7b | 2 |
| 8 | 0x476c7c | 0x476c83 | 2 |
| 9 | 0x476c84 | 0x476c8b | 2 |
| 10 | 0x476c8c | 0x476c93 | 2 |
| 11 | 0x476c94 | 0x476c9b | 2 |
| 12 | 0x476c9c | 0x476ca3 | 2 |
| 13 | 0x476ca4 | 0x476cab | 2 |
| 14 | 0x476cac | 0x476cb3 | 2 |
| 15 | 0x476cb4 | 0x476cbb | 2 |
| 16 | 0x476cbc | 0x476cc3 | 2 |
| 17 | 0x476cc4 | 0x476ccb | 2 |
| 18 | 0x476ccc | 0x476ccf | 1 |
| 19 | 0x476cd0 | 0x476cdb | 3 |
| 20 | 0x476cdc | 0x476ce3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e560, 8) |
| call_arg | callee: (ram, 0x329670, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UseTopStyle["UseTopStyle"]
    Process_caller["Process"]
    Process_caller --> UseTopStyle
    Update_caller["Update"]
    Update_caller --> UseTopStyle
    AnyObjectEnabled_callee["AnyObjectEnabled"]
    UseTopStyle -->|"call"| AnyObjectEnabled_callee
    AnyObjectEnabled_callee["AnyObjectEnabled"]
    UseTopStyle -->|"call"| AnyObjectEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    UseTopStyle -->|"call"| GetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWidgetHelpText` | `0x476bf0` |
| `Update` | `CWidgetHelpText` | `0x4781a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AnyObjectEnabled` | `CWidgetInfoFrame` | `0x32e560` | `0x476c34` | No | Yes | AnyObjectEnabled |
| `AnyObjectEnabled` | `CWidgetButtonAnimated` | `0x329670` | `0x476c3c` | No | Yes | AnyObjectEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476c54` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476c64` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476c74` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476c84` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476c94` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476ca4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476cb4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x476cc4` | No | Yes | GetEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8a0` | — | — | INDIRECTION | No | Yes |
| `0x8ab6f8` | — | — | DATA | No | Yes |
| `0x476c00` | CWidgetHelpText::Process | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4781b8` | CWidgetHelpText::Update | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetHelpText::UseTopStyle | CWidgetHelpText | WRITE | Yes | Yes |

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
