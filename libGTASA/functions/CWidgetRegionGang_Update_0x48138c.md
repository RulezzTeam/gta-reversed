# Function: `Update`

> **Qualified Name:** `CWidgetRegionGang::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48138c` |
| **Signature** | `void Update(CWidgetRegionGang * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionGang` |
| **Class** | `CWidgetRegionGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x48138c` .. `0x481443` |

## Function Metadata

**Comment:**

WidgetRegionGang.cpp:76
DWARF DIE: 3d2eb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetRegionGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48138c
 * Qualified namespace: CWidgetRegionGang
 * Class / struct (namespace): CWidgetRegionGang
 * Signature: void Update(CWidgetRegionGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: Update @ 0x3235c0 | CWidgetRegion
 * CALLEE: ManageAlpha @ 0x327060 | CWidget
 * CALLEE: BuildRects @ 0x4811dc | CWidgetRegionGang
 * TYPE: CWidgetRegionGang * | CWidgetRegionGang
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetRegionGang": ignoring overlapping field "mTitle" */
/* WidgetRegionGang.cpp:76
   DWARF DIE: 3d2eb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetRegionGang * this) */

void __thiscall CWidgetRegionGang::Update(CWidgetRegionGang *this)

{
  bool bVar1;
  
                    /* Unresolved local var: CWidgetReplay * pWidget@[???]
                       Unresolved local var: WidgetIDs[6] IDs@[???] */
  CWidget::SetEnabled((CWidget *)this,false);
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((CTouchInterface::m_pWidgets[0x6a] != (CWidget *)0x0) &&
       (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6a]), bVar1)) ||
      ((CTouchInterface::m_pWidgets[0x6b] != (CWidget *)0x0 &&
       (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6b]), bVar1)))) ||
     ((((CTouchInterface::m_pWidgets[0x6c] != (CWidget *)0x0 &&
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6c]), bVar1)) ||
       ((CTouchInterface::m_pWidgets[0x6d] != (CWidget *)0x0 &&
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6d]), bVar1)))) ||
      (((CTouchInterface::m_pWidgets[0x6e] != (CWidget *)0x0 &&
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6e]), bVar1)) ||
       ((CTouchInterface::m_pWidgets[0x6f] != (CWidget *)0x0 &&
        (bVar1 = CWidget::GetEnabled(CTouchInterface::m_pWidgets[0x6f]), bVar1)))))))) {
    CWidget::SetEnabled((CWidget *)this,true);
  }
  CWidgetRegion::Update(&this->super_CWidgetRegion);
  CWidget::ManageAlpha((CWidget *)this);
  *(bool *)((long)&CTouchInterface::m_pWidgets[0x9f][1].m_HIDMapping + 1) =
       (this->super_CWidgetRegion).super_CWidget.m_bEnabled;
  BuildRects(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4813a0` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x100000aa, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4813a0` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4813a0` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x4813b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2360, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x4813b0` | **CBRANCH** | `` | `(ram, 0x4813bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4813b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2360, 8)` | Direct function call |
| 12 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4813b4` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4813b8` | **CBRANCH** | `` | `(ram, 0x48140c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4813bc` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4813c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2368, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4813c0` | **CBRANCH** | `` | `(ram, 0x4813cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4813c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2368, 8)` | Direct function call |
| 30 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4813c4` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4813c8` | **CBRANCH** | `` | `(ram, 0x48140c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4813cc` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4813d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2370, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4813d0` | **CBRANCH** | `` | `(ram, 0x4813dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4813d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2370, 8)` | Direct function call |
| 48 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4813d4` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4813d8` | **CBRANCH** | `` | `(ram, 0x48140c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4813dc` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4813e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2378, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x4813e0` | **CBRANCH** | `` | `(ram, 0x4813ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4813e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2378, 8)` | Direct function call |
| 66 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4813e4` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4813e8` | **CBRANCH** | `` | `(ram, 0x48140c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4813ec` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4813f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2380, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x4813f0` | **CBRANCH** | `` | `(ram, 0x4813fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4813f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2380, 8)` | Direct function call |
| 84 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4813f4` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4813f8` | **CBRANCH** | `` | `(ram, 0x48140c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4813fc` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x481400` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2388, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x481400` | **CBRANCH** | `` | `(ram, 0x481418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x481404` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (ram, 0x9d2388, 8)` | Direct function call |
| 102 | `0x481404` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x481404` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x481404` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x481404` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x481404` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x481404` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x481404` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x481408` | **CBRANCH** | `` | `(ram, 0x481418, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x48140c` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x481414` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x100000b2, 8), (const, 0x1, 1)` | Direct function call |
| 118 | `0x481414` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x481414` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x481414` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x481414` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x481414` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x481414` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x481414` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x481414` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x481418` | **MULTIEQUAL** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x48141c` | **CALL** | `` | `(ram, 0x3235c0, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 134 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x48141c` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x48141c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x481424` | **CALL** | `` | `(ram, 0x327060, 8), (unique, 0x100000c2, 8)` | Direct function call |
| 143 | `0x481424` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x481424` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x481424` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x481424` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x481424` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x481424` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x481424` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x481424` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x48142c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x48142c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x48142c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x48142c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x481434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 156 | `0x481434` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x481434` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x481434` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x481434` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x481434` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x481434` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x481434` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x481434` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x481434` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x481434` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x481434` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 167 | `0x481434` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 168 | `0x481440` | **CALL** | `` | `(ram, 0x4811dc, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x481440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x481440` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x481440` | **COPY** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8)` | Direct copy/assignment of a value |
| 172 | `0x481440` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x481440` | **COPY** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8)` | Direct copy/assignment of a value |
| 174 | `0x481440` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x481440` | **COPY** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8)` | Direct copy/assignment of a value |
| 176 | `0x481440` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x481440` | **COPY** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8)` | Direct copy/assignment of a value |
| 178 | `0x481440` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x481440` | **COPY** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8)` | Direct copy/assignment of a value |
| 180 | `0x481440` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x481440` | **COPY** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8)` | Direct copy/assignment of a value |
| 182 | `0x481440` | **INDIRECT** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x481440` | **COPY** | `(ram, 0x9d2508, 8)` | `(ram, 0x9d2508, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 125 | 600 | 475 |
| bVar1 | (register, 0x4000, 1) | ? | — | 32 | 37 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 48 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 76 | 81 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 87 | 92 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionGang * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 383 | Edges: 382

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48138c | — |
| block_1 | BlockNode | B1 | 0x4813b4 | — |
| block_2 | BlockNode | B2 | 0x4813bc | — |
| block_3 | BlockNode | B3 | 0x4813c4 | — |
| block_4 | BlockNode | B4 | 0x4813cc | — |
| block_5 | BlockNode | B5 | 0x4813d4 | — |
| block_6 | BlockNode | B6 | 0x4813dc | — |
| block_7 | BlockNode | B7 | 0x4813e4 | — |
| block_8 | BlockNode | B8 | 0x4813ec | — |
| block_9 | BlockNode | B9 | 0x4813f4 | — |
| block_10 | BlockNode | B10 | 0x4813fc | — |
| block_11 | BlockNode | B11 | 0x481404 | — |
| block_12 | BlockNode | B12 | 0x48140c | — |
| block_13 | BlockNode | B13 | 0x481418 | — |
| stmt_0 | StmtNode | call | 0x4813a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x100000aa, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4813a0 | 1 |
| expr_3 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4813a0 | 2 |
| expr_5 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4813a0 | 3 |
| expr_7 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4813a0 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x17, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4813a0 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4813a0 | 6 |
| expr_13 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4813a0 | 7 |
| expr_15 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4813a0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4813b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2360, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4813b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4813bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4813b4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4813b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4813b4 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x20, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4813b4 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x20, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4813b4 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4813b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x20, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4813b4 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4813b4 | 18 |
| expr_37 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4813b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x48140c, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4813bc | 20 |
| expr_41 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4813bc | 21 |
| expr_43 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4813bc | 22 |
| expr_45 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4813bc | 23 |
| expr_47 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4813bc | 24 |
| expr_49 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4813bc | 25 |
| expr_51 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4813bc | 26 |
| expr_53 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4813c0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2368, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4813c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x4813cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4813c4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4813c4 | 30 |
| expr_61 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x2b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4813c4 | 31 |
| expr_63 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x2b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4813c4 | 32 |
| expr_65 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x2b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4813c4 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x2b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4813c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x2b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4813c4 | 35 |
| expr_71 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x2b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4813c4 | 36 |
| expr_73 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x2b, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4813c8 | 37 |
| expr_75 | ExprNode | None (ram, 0x48140c, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4813cc | 38 |
| expr_77 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4813cc | 39 |
| expr_79 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4813cc | 40 |
| expr_81 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4813cc | 41 |
| expr_83 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4813cc | 42 |
| expr_85 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4813cc | 43 |
| expr_87 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4813cc | 44 |
| expr_89 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4813d0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2370, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4813d0 | 46 |
| expr_93 | ExprNode | None (ram, 0x4813dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4813d4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4813d4 | 48 |
| expr_97 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x36, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4813d4 | 49 |
| expr_99 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x36, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4813d4 | 50 |
| expr_101 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x36, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4813d4 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x36, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4813d4 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x36, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4813d4 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x36, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4813d4 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x36, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4813d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x48140c, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4813dc | 56 |
| expr_113 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4813dc | 57 |
| expr_115 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4813dc | 58 |
| expr_117 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4813dc | 59 |
| expr_119 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4813dc | 60 |
| expr_121 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4813dc | 61 |
| expr_123 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4813dc | 62 |
| expr_125 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4813e0 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2378, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4813e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x4813ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4813e4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4813e4 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x41, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4813e4 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x41, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4813e4 | 68 |
| expr_137 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x41, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4813e4 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x41, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4813e4 | 70 |
| expr_141 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x41, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4813e4 | 71 |
| expr_143 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x41, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4813e4 | 72 |
| expr_145 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x41, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4813e8 | 73 |
| expr_147 | ExprNode | None (ram, 0x48140c, 1), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4813ec | 74 |
| expr_149 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4813ec | 75 |
| expr_151 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4813ec | 76 |
| expr_153 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4813ec | 77 |
| expr_155 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4813ec | 78 |
| expr_157 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4813ec | 79 |
| expr_159 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4813ec | 80 |
| expr_161 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4813f0 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2380, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x4813f0 | 82 |
| expr_165 | ExprNode | None (ram, 0x4813fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x4813f4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4813f4 | 84 |
| expr_169 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x4c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4813f4 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x4c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4813f4 | 86 |
| expr_173 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x4c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4813f4 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x4c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4813f4 | 88 |
| expr_177 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x4c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4813f4 | 89 |
| expr_179 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x4c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4813f4 | 90 |
| expr_181 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x4c, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4813f8 | 91 |
| expr_183 | ExprNode | None (ram, 0x48140c, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4813fc | 92 |
| expr_185 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4813fc | 93 |
| expr_187 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4813fc | 94 |
| expr_189 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4813fc | 95 |
| expr_191 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4813fc | 96 |
| expr_193 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4813fc | 97 |
| expr_195 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4813fc | 98 |
| expr_197 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x481400 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2388, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x481400 | 100 |
| expr_201 | ExprNode | None (ram, 0x481418, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x481404 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x481404 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x481404 | 103 |
| expr_207 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x481404 | 104 |
| expr_209 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x57, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x481404 | 105 |
| expr_211 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x57, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x481404 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x57, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x481404 | 107 |
| expr_215 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x481404 | 108 |
| expr_217 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x481408 | 109 |
| expr_219 | ExprNode | None (ram, 0x481418, 1), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x48140c | 110 |
| expr_221 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8)... | — | — |
| stmt_222 | StmtNode | assignment | 0x48140c | 111 |
| expr_223 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x48140c | 112 |
| expr_225 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8)... | — | — |
| stmt_226 | StmtNode | assignment | 0x48140c | 113 |
| expr_227 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8)... | — | — |
| stmt_228 | StmtNode | assignment | 0x48140c | 114 |
| expr_229 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8)... | — | — |
| stmt_230 | StmtNode | assignment | 0x48140c | 115 |
| expr_231 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x48140c | 116 |
| expr_233 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)... | — | — |
| stmt_234 | StmtNode | call | 0x481414 | 117 |
| expr_235 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x100000b2, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x481414 | 118 |
| expr_237 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x481414 | 119 |
| expr_239 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x481414 | 120 |
| expr_241 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x481414 | 121 |
| expr_243 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x60, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x481414 | 122 |
| expr_245 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x60, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x481414 | 123 |
| expr_247 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x481414 | 124 |
| expr_249 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x60, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x481414 | 125 |
| expr_251 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x481418 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x481418 | 127 |
| expr_255 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x481418 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x481418 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x481418 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x481418 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x481418 | 132 |
| expr_265 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | — | — |
| stmt_266 | StmtNode | call | 0x48141c | 133 |
| expr_267 | ExprNode | None (ram, 0x3235c0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x48141c | 134 |
| expr_269 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x63, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x48141c | 135 |
| expr_271 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x63, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x48141c | 136 |
| expr_273 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x63, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x48141c | 137 |
| expr_275 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x63, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x48141c | 138 |
| expr_277 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x63, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x48141c | 139 |
| expr_279 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x63, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x48141c | 140 |
| expr_281 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x63, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x48141c | 141 |
| expr_283 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x481424 | 142 |
| expr_285 | ExprNode | None (ram, 0x327060, 8), (unique, 0x100000c2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x481424 | 143 |
| expr_287 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x66, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x481424 | 144 |
| expr_289 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x66, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x481424 | 145 |
| expr_291 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x66, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x481424 | 146 |
| expr_293 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x66, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x481424 | 147 |
| expr_295 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x66, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x481424 | 148 |
| expr_297 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x66, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x481424 | 149 |
| expr_299 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x66, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x481424 | 150 |
| expr_301 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | load | 0x48142c | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x48142c | 152 |
| expr_305 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x48142c | 153 |
| expr_307 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x48142c | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (const, 0x59, 8) | — | — |
| stmt_310 | StmtNode | store | 0x481434 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x481434 | 156 |
| expr_313 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x6f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x481434 | 157 |
| expr_315 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x6f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x481434 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x6f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x481434 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x6f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x481434 | 160 |
| expr_321 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x6f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x481434 | 161 |
| expr_323 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x6f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x481434 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x6f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x481434 | 163 |
| expr_327 | ExprNode | (unique, 0x1000007a, 8) (ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x481434 | 164 |
| expr_329 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x481434 | 165 |
| expr_331 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x481434 | 166 |
| expr_333 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000082, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x481434 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_336 | StmtNode | call | 0x481440 | 168 |
| expr_337 | ExprNode | None (ram, 0x4811dc, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | return | 0x481440 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x481440 | 170 |
| expr_341 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0x7d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x481440 | 171 |
| expr_343 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x481440 | 172 |
| expr_345 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0x7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x481440 | 173 |
| expr_347 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x481440 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x481440 | 175 |
| expr_351 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x481440 | 176 |
| expr_353 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0x7d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x481440 | 177 |
| expr_355 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x481440 | 178 |
| expr_357 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0x7d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x481440 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x481440 | 180 |
| expr_361 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0x7d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x481440 | 181 |
| expr_363 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x481440 | 182 |
| expr_365 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8), (const, 0x7d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x481440 | 183 |
| expr_367 | ExprNode | (ram, 0x9d2508, 8) (ram, 0x9d2508, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4813a0 | (ram, 0x326f40, 8)((unique, 0x100000aa, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x100000aa, 8), (const, 0x0, 1) | inferred |
| 1 | 0x4813a0 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x17, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x17, 4) | inferred |
| 2 | 0x4813a0 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x17, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x17, 4) | inferred |
| 3 | 0x4813a0 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x17, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x17, 4) | inferred |
| 4 | 0x4813a0 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x17, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x17, 4) | inferred |
| 5 | 0x4813a0 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x17, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x17, 4) | inferred |
| 6 | 0x4813a0 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x17, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x17, 4) | inferred |
| 7 | 0x4813a0 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x17, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x17, 4) | inferred |
| 8 | 0x4813a0 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x4813b0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2360, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2360, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4813b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4813bc, 1) |  | (ram, 0x4813bc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x4813b4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2360, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2360, 8) | inferred |
| 12 | 0x4813b4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x20, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x20, 4) | inferred |
| 13 | 0x4813b4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x20, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x20, 4) | inferred |
| 14 | 0x4813b4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x20, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x20, 4) | inferred |
| 15 | 0x4813b4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x20, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x20, 4) | inferred |
| 16 | 0x4813b4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x20, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x20, 4) | inferred |
| 17 | 0x4813b4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x20, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x20, 4) | inferred |
| 18 | 0x4813b4 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x20, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x20, 4) | inferred |
| 19 | 0x4813b8 | if ((register, 0x4000, 1)) goto (ram, 0x48140c, 1) |  | (ram, 0x48140c, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x4813bc | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 21 | 0x4813bc | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 22 | 0x4813bc | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 23 | 0x4813bc | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 24 | 0x4813bc | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 25 | 0x4813bc | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 26 | 0x4813bc | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 27 | 0x4813c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2368, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4813c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4813cc, 1) |  | (ram, 0x4813cc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4813c4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2368, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2368, 8) | inferred |
| 30 | 0x4813c4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x2b, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x2b, 4) | inferred |
| 31 | 0x4813c4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x2b, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x2b, 4) | inferred |
| 32 | 0x4813c4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x2b, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x2b, 4) | inferred |
| 33 | 0x4813c4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x2b, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x2b, 4) | inferred |
| 34 | 0x4813c4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x2b, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x2b, 4) | inferred |
| 35 | 0x4813c4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x2b, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x2b, 4) | inferred |
| 36 | 0x4813c4 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x2b, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x2b, 4) | inferred |
| 37 | 0x4813c8 | if ((register, 0x4000, 1)) goto (ram, 0x48140c, 1) |  | (ram, 0x48140c, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x4813cc | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 39 | 0x4813cc | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 40 | 0x4813cc | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 41 | 0x4813cc | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 42 | 0x4813cc | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 43 | 0x4813cc | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 44 | 0x4813cc | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 45 | 0x4813d0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2370, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2370, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4813d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4813dc, 1) |  | (ram, 0x4813dc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4813d4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2370, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2370, 8) | inferred |
| 48 | 0x4813d4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x36, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x36, 4) | inferred |
| 49 | 0x4813d4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x36, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x36, 4) | inferred |
| 50 | 0x4813d4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x36, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x36, 4) | inferred |
| 51 | 0x4813d4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x36, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x36, 4) | inferred |
| 52 | 0x4813d4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x36, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x36, 4) | inferred |
| 53 | 0x4813d4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x36, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x36, 4) | inferred |
| 54 | 0x4813d4 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x36, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x36, 4) | inferred |
| 55 | 0x4813d8 | if ((register, 0x4000, 1)) goto (ram, 0x48140c, 1) |  | (ram, 0x48140c, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x4813dc | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 57 | 0x4813dc | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 58 | 0x4813dc | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 59 | 0x4813dc | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 60 | 0x4813dc | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 61 | 0x4813dc | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 62 | 0x4813dc | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 63 | 0x4813e0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2378, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2378, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4813e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4813ec, 1) |  | (ram, 0x4813ec, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x4813e4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2378, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2378, 8) | inferred |
| 66 | 0x4813e4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x41, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x41, 4) | inferred |
| 67 | 0x4813e4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x41, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x41, 4) | inferred |
| 68 | 0x4813e4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x41, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x41, 4) | inferred |
| 69 | 0x4813e4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x41, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x41, 4) | inferred |
| 70 | 0x4813e4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x41, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x41, 4) | inferred |
| 71 | 0x4813e4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x41, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x41, 4) | inferred |
| 72 | 0x4813e4 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x41, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x41, 4) | inferred |
| 73 | 0x4813e8 | if ((register, 0x4000, 1)) goto (ram, 0x48140c, 1) |  | (ram, 0x48140c, 1), (register, 0x4000, 1) | inferred |
| 74 | 0x4813ec | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 75 | 0x4813ec | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 76 | 0x4813ec | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 77 | 0x4813ec | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 78 | 0x4813ec | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 79 | 0x4813ec | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 80 | 0x4813ec | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 81 | 0x4813f0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2380, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2380, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4813f0 | if ((unique, 0x31600, 1)) goto (ram, 0x4813fc, 1) |  | (ram, 0x4813fc, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x4813f4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2380, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2380, 8) | inferred |
| 84 | 0x4813f4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x4c, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x4c, 4) | inferred |
| 85 | 0x4813f4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x4c, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x4c, 4) | inferred |
| 86 | 0x4813f4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x4c, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x4c, 4) | inferred |
| 87 | 0x4813f4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x4c, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x4c, 4) | inferred |
| 88 | 0x4813f4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x4c, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x4c, 4) | inferred |
| 89 | 0x4813f4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x4c, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x4c, 4) | inferred |
| 90 | 0x4813f4 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x4c, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x4c, 4) | inferred |
| 91 | 0x4813f8 | if ((register, 0x4000, 1)) goto (ram, 0x48140c, 1) |  | (ram, 0x48140c, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x4813fc | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 93 | 0x4813fc | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 94 | 0x4813fc | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 95 | 0x4813fc | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 96 | 0x4813fc | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 97 | 0x4813fc | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 98 | 0x4813fc | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 99 | 0x481400 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2388, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2388, 8), (const, 0x0, 8) | inferred |
| 100 | 0x481400 | if ((unique, 0x31600, 1)) goto (ram, 0x481418, 1) |  | (ram, 0x481418, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x481404 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((ram, 0x9d2388, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (ram, 0x9d2388, 8) | inferred |
| 102 | 0x481404 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x57, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x57, 4) | inferred |
| 103 | 0x481404 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x57, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x57, 4) | inferred |
| 104 | 0x481404 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x57, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x57, 4) | inferred |
| 105 | 0x481404 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x57, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x57, 4) | inferred |
| 106 | 0x481404 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x57, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x57, 4) | inferred |
| 107 | 0x481404 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x57, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x57, 4) | inferred |
| 108 | 0x481404 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x57, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x57, 4) | inferred |
| 109 | 0x481408 | if ((register, 0x4000, 1)) goto (ram, 0x481418, 1) |  | (ram, 0x481418, 1), (register, 0x4000, 1) | inferred |
| 110 | 0x48140c | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0... | inferred |
| 111 | 0x48140c | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0... | inferred |
| 112 | 0x48140c | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0... | inferred |
| 113 | 0x48140c | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0... | inferred |
| 114 | 0x48140c | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0... | inferred |
| 115 | 0x48140c | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0... | inferred |
| 116 | 0x48140c | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0... | inferred |
| 117 | 0x481414 | (ram, 0x326f40, 8)((unique, 0x100000b2, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (unique, 0x100000b2, 8), (const, 0x1, 1) | inferred |
| 118 | 0x481414 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x60, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x60, 4) | inferred |
| 119 | 0x481414 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x60, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x60, 4) | inferred |
| 120 | 0x481414 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x60, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x60, 4) | inferred |
| 121 | 0x481414 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x60, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x60, 4) | inferred |
| 122 | 0x481414 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x60, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x60, 4) | inferred |
| 123 | 0x481414 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x60, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x60, 4) | inferred |
| 124 | 0x481414 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x60, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x60, 4) | inferred |
| 125 | 0x481414 | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x481418 | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 127 | 0x481418 | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 128 | 0x481418 | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 129 | 0x481418 | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 130 | 0x481418 | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 131 | 0x481418 | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 132 | 0x481418 | (ram, 0x9d2508, 8) = phi((ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (ram, 0x9d2508, 8), (ram, 0x9d2508, 8) | inferred |
| 133 | 0x48141c | (ram, 0x3235c0, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x3235c0, 8), (unique, 0x100000ba, 8) | inferred |
| 134 | 0x48141c | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x63, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x63, 4) | inferred |
| 135 | 0x48141c | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x63, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x63, 4) | inferred |
| 136 | 0x48141c | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x63, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x63, 4) | inferred |
| 137 | 0x48141c | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x63, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x63, 4) | inferred |
| 138 | 0x48141c | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x63, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x63, 4) | inferred |
| 139 | 0x48141c | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x63, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x63, 4) | inferred |
| 140 | 0x48141c | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x63, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x63, 4) | inferred |
| 141 | 0x48141c | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x481424 | (ram, 0x327060, 8)((unique, 0x100000c2, 8)) |  | (ram, 0x327060, 8), (unique, 0x100000c2, 8) | inferred |
| 143 | 0x481424 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x66, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x66, 4) | inferred |
| 144 | 0x481424 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x66, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x66, 4) | inferred |
| 145 | 0x481424 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x66, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x66, 4) | inferred |
| 146 | 0x481424 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x66, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x66, 4) | inferred |
| 147 | 0x481424 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x66, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x66, 4) | inferred |
| 148 | 0x481424 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x66, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x66, 4) | inferred |
| 149 | 0x481424 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x66, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x66, 4) | inferred |
| 150 | 0x481424 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x48142c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x48142c | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x48142c | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 154 | 0x48142c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (const, 0x59, 8) | inferred |
| 155 | 0x481434 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 156 | 0x481434 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x6f, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x6f, 4) | inferred |
| 157 | 0x481434 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x6f, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x6f, 4) | inferred |
| 158 | 0x481434 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x6f, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x6f, 4) | inferred |
| 159 | 0x481434 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x6f, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x6f, 4) | inferred |
| 160 | 0x481434 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x6f, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x6f, 4) | inferred |
| 161 | 0x481434 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x6f, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x6f, 4) | inferred |
| 162 | 0x481434 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x6f, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x6f, 4) | inferred |
| 163 | 0x481434 | (unique, 0x1000007a, 8) = ptradd((ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8)) | (unique, 0x1000007a, 8) | (ram, 0x9d2508, 8), (const, 0x1, 8), (const, 0xa8, 8) | inferred |
| 164 | 0x481434 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 165 | 0x481434 | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x1, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x1, 8) | exact |
| 166 | 0x481434 | (unique, 0x100000ca, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000082, 8) | inferred |
| 167 | 0x481434 | (unique, 0xbc00, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d2, 8) | inferred |
| 168 | 0x481440 | (ram, 0x4811dc, 8)((register, 0x4000, 8)) |  | (ram, 0x4811dc, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x481440 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x481440 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x7d, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x7d, 4) | inferred |
| 171 | 0x481440 | (ram, 0x9d2360, 8) = copy((ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8) | inferred |
| 172 | 0x481440 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x7d, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x7d, 4) | inferred |
| 173 | 0x481440 | (ram, 0x9d2368, 8) = copy((ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8) | inferred |
| 174 | 0x481440 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x7d, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x7d, 4) | inferred |
| 175 | 0x481440 | (ram, 0x9d2370, 8) = copy((ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8) | inferred |
| 176 | 0x481440 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x7d, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x7d, 4) | inferred |
| 177 | 0x481440 | (ram, 0x9d2378, 8) = copy((ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8) | inferred |
| 178 | 0x481440 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x7d, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x7d, 4) | inferred |
| 179 | 0x481440 | (ram, 0x9d2380, 8) = copy((ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8) | inferred |
| 180 | 0x481440 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x7d, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x7d, 4) | inferred |
| 181 | 0x481440 | (ram, 0x9d2388, 8) = copy((ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8) | inferred |
| 182 | 0x481440 | (ram, 0x9d2508, 8) = indirect((ram, 0x9d2508, 8), (const, 0x7d, 4)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8), (const, 0x7d, 4) | inferred |
| 183 | 0x481440 | (ram, 0x9d2508, 8) = copy((ram, 0x9d2508, 8)) | (ram, 0x9d2508, 8) | (ram, 0x9d2508, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x48138c\n0x4813b0"]
    BB1["Block 1\n0x4813b4\n0x4813b8"]
    BB2["Block 2\n0x4813bc\n0x4813c0"]
    BB3["Block 3\n0x4813c4\n0x4813c8"]
    BB4["Block 4\n0x4813cc\n0x4813d0"]
    BB5["Block 5\n0x4813d4\n0x4813d8"]
    BB6["Block 6\n0x4813dc\n0x4813e0"]
    BB7["Block 7\n0x4813e4\n0x4813e8"]
    BB8["Block 8\n0x4813ec\n0x4813f0"]
    BB9["Block 9\n0x4813f4\n0x4813f8"]
    BB10["Block 10\n0x4813fc\n0x481400"]
    BB11["Block 11\n0x481404\n0x481408"]
    BB12["Block 12\n0x48140c\n0x481414"]
    BB13["Block 13\n0x481418\n0x481440"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48138c | 0x4813b0 | 0 | 2 |
| 1 | 0x4813b4 | 0x4813b8 | 1 | 2 |
| 2 | 0x4813bc | 0x4813c0 | 2 | 2 |
| 3 | 0x4813c4 | 0x4813c8 | 1 | 2 |
| 4 | 0x4813cc | 0x4813d0 | 2 | 2 |
| 5 | 0x4813d4 | 0x4813d8 | 1 | 2 |
| 6 | 0x4813dc | 0x4813e0 | 2 | 2 |
| 7 | 0x4813e4 | 0x4813e8 | 1 | 2 |
| 8 | 0x4813ec | 0x4813f0 | 2 | 2 |
| 9 | 0x4813f4 | 0x4813f8 | 1 | 2 |
| 10 | 0x4813fc | 0x481400 | 2 | 2 |
| 11 | 0x481404 | 0x481408 | 1 | 2 |
| 12 | 0x48140c | 0x481414 | 6 | 1 |
| 13 | 0x481418 | 0x481440 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x48138c\n0x4813b3"]
    BB1["Block 1\n0x4813b4\n0x4813bb"]
    BB2["Block 2\n0x4813bc\n0x4813c3"]
    BB3["Block 3\n0x4813c4\n0x4813cb"]
    BB4["Block 4\n0x4813cc\n0x4813d3"]
    BB5["Block 5\n0x4813d4\n0x4813db"]
    BB6["Block 6\n0x4813dc\n0x4813e3"]
    BB7["Block 7\n0x4813e4\n0x4813eb"]
    BB8["Block 8\n0x4813ec\n0x4813f3"]
    BB9["Block 9\n0x4813f4\n0x4813fb"]
    BB10["Block 10\n0x4813fc\n0x481403"]
    BB11["Block 11\n0x481404\n0x48140b"]
    BB12["Block 12\n0x48140c\n0x481417"]
    BB13["Block 13\n0x481418\n0x481443"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48138c | 0x4813b3 | 10 |
| 1 | 0x4813b4 | 0x4813bb | 2 |
| 2 | 0x4813bc | 0x4813c3 | 2 |
| 3 | 0x4813c4 | 0x4813cb | 2 |
| 4 | 0x4813cc | 0x4813d3 | 2 |
| 5 | 0x4813d4 | 0x4813db | 2 |
| 6 | 0x4813dc | 0x4813e3 | 2 |
| 7 | 0x4813e4 | 0x4813eb | 2 |
| 8 | 0x4813ec | 0x4813f3 | 2 |
| 9 | 0x4813f4 | 0x4813fb | 2 |
| 10 | 0x4813fc | 0x481403 | 2 |
| 11 | 0x481404 | 0x48140b | 2 |
| 12 | 0x48140c | 0x481417 | 3 |
| 13 | 0x481418 | 0x481443 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 0 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x3235c0, 8) |
| call_arg | callee: (ram, 0x327060, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4811dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    Update -->|"call"| GetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    ManageAlpha_callee["ManageAlpha"]
    Update -->|"call"| ManageAlpha_callee
    BuildRects_callee["BuildRects"]
    Update -->|"call"| BuildRects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4813a0` | No | Yes | SetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4813b4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4813c4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4813d4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4813e4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4813f4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x481404` | No | Yes | GetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x481414` | No | Yes | SetEnabled |
| `Update` | `CWidgetRegion` | `0x3235c0` | `0x48141c` | No | Yes | Update |
| `ManageAlpha` | `CWidget` | `0x327060` | `0x481424` | No | Yes | ManageAlpha |
| `BuildRects` | `CWidgetRegionGang` | `0x4811dc` | `0x481440` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd90` | — | — | INDIRECTION | No | Yes |
| `0x8acd00` | — | — | DATA | No | Yes |
| `0x92a028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionGang::Update | CWidgetRegionGang | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionGang`

```mermaid
classDiagram
    class CWidgetRegionGang {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionGang()
        CWidgetRegionGang()
        BuildRects()
        virtual Update()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929f10`
