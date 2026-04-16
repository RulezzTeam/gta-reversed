# Function: `DoPCScreenChange`

> **Qualified Name:** `CLoadingScreen::DoPCScreenChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620734` |
| **Signature** | `void DoPCScreenChange(Bool bLastOne, Bool change)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x620734` .. `0x62086f` |

## Function Metadata

**Comment:**

loadingscreen.cpp:562
DWARF DIE: b14bb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620734
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DoPCScreenChange(Bool bLastOne, Bool change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayPCScreen @ 0x620370 | CLoadingScreen
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* loadingscreen.cpp:562
   DWARF DIE: b14bb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLoadingScreen::DoPCScreenChange(Bool bLastOne,Bool change)

{
  int32 index;
  
                    /* Unresolved local var: UInt32 i@[???] */
  m_bFading = true;
  m_bActive = true;
  m_PercentLoaded = 0.0;
  if (bLastOne == 0) {
    m_numChunksLoaded = -1;
    if (change != 0) {
      if (m_currDisplayedSplash < 1) {
        m_currDisplayedSplash = m_currDisplayedSplash + 1;
      }
    }
  }
  else {
    m_bFadeOutCurrSplashToBlack = true;
  }
  m_nChunksToLoad = 0x8c;
  m_FadeAlpha = 0xff;
  DisplayPCScreen();
  m_bFading = false;
  m_bFadeInNextSplashFromBlack = false;
  if (bLastOne != 0) {
                    /* Begin: inline void Shutdown(bool bForce)
                       Unresolved local var: Int32 txdId@[???] */
    m_bActive = false;
    if (m_aSplashes[0].mpTexture != (RwTexture *)0x0) {
      CSprite2d::Delete(m_aSplashes);
    }
    if (m_aSplashes[1].mpTexture != (RwTexture *)0x0) {
      CSprite2d::Delete(m_aSplashes + 1);
    }
    index = CTxdStore::FindTxdSlot("loadscs");
    if (index != -1) {
      CTxdStore::RemoveTxd(index);
      CTxdStore::RemoveTxdSlot(index);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620764` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x620768` | **COPY** | `(ram, 0xd20ed8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x62076c` | **COPY** | `(ram, 0xd20f04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x620770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x620770` | **CBRANCH** | `` | `(ram, 0x62082c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62078c` | **COPY** | `(ram, 0xd20ef3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x620790` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x620790` | **MULTIEQUAL** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x620790` | **COPY** | `(ram, 0x986b50, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| 9 | `0x620790` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x62079c` | **COPY** | `(ram, 0xd20ef4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 11 | `0x6207a0` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 12 | `0x6207a0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6207a0` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6207a0` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6207a0` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6207ac` | **COPY** | `(ram, 0xd20ef0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x6207b0` | **COPY** | `(ram, 0xd20ef2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6207b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x6207b4` | **CBRANCH** | `` | `(ram, 0x62081c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6207b8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6207c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd20ee0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x6207c8` | **CBRANCH** | `` | `(ram, 0x6207d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6207d4` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000048, 8)` | Direct function call |
| 31 | `0x6207d4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6207d4` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6207d4` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6207d4` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6207d4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (ram, 0x986b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (ram, 0x986b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6207d8` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6207dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd20ee8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6207dc` | **CBRANCH** | `` | `(ram, 0x6207e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6207e4` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x10000058, 8)` | Direct function call |
| 57 | `0x6207e4` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6207e4` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6207e4` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6207e4` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6207e4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd20ee0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6207e4` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (ram, 0x986b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (ram, 0x986b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6207e8` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6207f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000040, 8)` | Direct function call |
| 82 | `0x6207f0` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6207f0` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6207f0` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6207f0` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6207f0` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x8544f8, 8)` | Direct copy/assignment of a value |
| 94 | `0x6207f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 95 | `0x6207fc` | **CBRANCH** | `` | `(ram, 0x62081c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x620804` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 97 | `0x620804` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x620804` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x620804` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x620804` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x620804` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x620804` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x620804` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x620804` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x620804` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x620804` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x620804` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x620818` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 109 | `0x620818` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x620818` | **INDIRECT** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x620818` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 112 | `0x620818` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x620818` | **COPY** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4)` | Direct copy/assignment of a value |
| 114 | `0x620818` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x620818` | **COPY** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4)` | Direct copy/assignment of a value |
| 116 | `0x620818` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x620818` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 118 | `0x620818` | **INDIRECT** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x620818` | **COPY** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8)` | Direct copy/assignment of a value |
| 120 | `0x620818` | **INDIRECT** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x620818` | **COPY** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8)` | Direct copy/assignment of a value |
| 122 | `0x620818` | **INDIRECT** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x620818` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 124 | `0x620818` | **INDIRECT** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x620818` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 126 | `0x620818` | **INDIRECT** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x620818` | **COPY** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1)` | Direct copy/assignment of a value |
| 128 | `0x620818` | **INDIRECT** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x620818` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 130 | `0x620818` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x620818` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 132 | `0x62081c` | **MULTIEQUAL** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4), (ram, 0x986b48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x62081c` | **MULTIEQUAL** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4), (ram, 0x986b4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x62081c` | **MULTIEQUAL** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (ram, 0x986b50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x62081c` | **MULTIEQUAL** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4), (ram, 0xd20f04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x620828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x620828` | **COPY** | `(ram, 0x986b48, 4)` | `(ram, 0x986b48, 4)` | Direct copy/assignment of a value |
| 145 | `0x620828` | **COPY** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4)` | Direct copy/assignment of a value |
| 146 | `0x620828` | **COPY** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4)` | Direct copy/assignment of a value |
| 147 | `0x620828` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 148 | `0x620828` | **COPY** | `(ram, 0xd20ee0, 8)` | `(ram, 0xd20ee0, 8)` | Direct copy/assignment of a value |
| 149 | `0x620828` | **COPY** | `(ram, 0xd20ee8, 8)` | `(ram, 0xd20ee8, 8)` | Direct copy/assignment of a value |
| 150 | `0x620828` | **COPY** | `(ram, 0xd20ef0, 1)` | `(ram, 0xd20ef0, 1)` | Direct copy/assignment of a value |
| 151 | `0x620828` | **COPY** | `(ram, 0xd20ef2, 1)` | `(ram, 0xd20ef2, 1)` | Direct copy/assignment of a value |
| 152 | `0x620828` | **COPY** | `(ram, 0xd20ef3, 1)` | `(ram, 0xd20ef3, 1)` | Direct copy/assignment of a value |
| 153 | `0x620828` | **COPY** | `(ram, 0xd20ef4, 1)` | `(ram, 0xd20ef4, 1)` | Direct copy/assignment of a value |
| 154 | `0x620828` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 155 | `0x620844` | **COPY** | `(ram, 0x986b4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 156 | `0x62084c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x62084c` | **CBRANCH** | `` | `(ram, 0x620790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x620860` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x986b48, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 159 | `0x620860` | **CBRANCH** | `` | `(ram, 0x620790, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 160 | `0x620864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x986b48, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x62086c` | **BRANCH** | `` | `(ram, 0x620790, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLastOne | (register, 0x4000, 4) | ? | — | 42 | 78 | 36 |
| change | (register, 0x4008, 4) | ? | — | 181 | 181 | 0 |
| index | (register, 0x4000, 4) | ? | — | 118 | 150 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLastOne | typedef Bool uint32 | 1 |
| change | typedef Bool uint32 | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620734 | — |
| block_1 | BlockNode | B1 | 0x62082c | — |
| block_2 | BlockNode | B2 | 0x620850 | — |
| block_3 | BlockNode | B3 | 0x620864 | — |
| block_4 | BlockNode | B4 | 0x620774 | — |
| block_5 | BlockNode | B5 | 0x620790 | — |
| block_6 | BlockNode | B6 | 0x6207b8 | — |
| block_7 | BlockNode | B7 | 0x6207cc | — |
| block_8 | BlockNode | B8 | 0x6207d8 | — |
| block_9 | BlockNode | B9 | 0x6207e0 | — |
| block_10 | BlockNode | B10 | 0x6207e8 | — |
| block_11 | BlockNode | B11 | 0x62081c | — |
| block_12 | BlockNode | B12 | 0x620800 | — |
| stmt_0 | StmtNode | assignment | 0x620764 | 0 |
| expr_1 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x620768 | 1 |
| expr_3 | ExprNode | (ram, 0xd20ed8, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x62076c | 2 |
| expr_5 | ExprNode | (ram, 0xd20f04, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x620770 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x620770 | 4 |
| expr_9 | ExprNode | None (ram, 0x62082c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62078c | 5 |
| expr_11 | ExprNode | (ram, 0xd20ef3, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x620790 | 6 |
| expr_13 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4)... | — | — |
| stmt_14 | StmtNode | assignment | 0x620790 | 7 |
| expr_15 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x986b4c, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x620790 | 8 |
| expr_17 | ExprNode | (ram, 0x986b50, 4) (const, 0x8c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x620790 | 9 |
| expr_19 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)... | — | — |
| stmt_20 | StmtNode | assignment | 0x62079c | 10 |
| expr_21 | ExprNode | (ram, 0xd20ef4, 1) (const, 0xff, 1) | — | — |
| stmt_22 | StmtNode | call | 0x6207a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6207a0 | 12 |
| expr_25 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x42, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6207a0 | 13 |
| expr_27 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x42, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6207a0 | 14 |
| expr_29 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6207a0 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6207a0 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6207a0 | 17 |
| expr_35 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6207a0 | 18 |
| expr_37 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6207a0 | 19 |
| expr_39 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6207a0 | 20 |
| expr_41 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6207a0 | 21 |
| expr_43 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6207a0 | 22 |
| expr_45 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6207ac | 23 |
| expr_47 | ExprNode | (ram, 0xd20ef0, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6207b0 | 24 |
| expr_49 | ExprNode | (ram, 0xd20ef2, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6207b4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6207b4 | 26 |
| expr_53 | ExprNode | None (ram, 0x62081c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6207b8 | 27 |
| expr_55 | ExprNode | (ram, 0xd20ed8, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6207c8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0xd20ee0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6207c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6207d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x6207d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6207d4 | 31 |
| expr_63 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6207d4 | 32 |
| expr_65 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x5f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6207d4 | 33 |
| expr_67 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6207d4 | 34 |
| expr_69 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6207d4 | 35 |
| expr_71 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6207d4 | 36 |
| expr_73 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6207d4 | 37 |
| expr_75 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6207d4 | 38 |
| expr_77 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6207d4 | 39 |
| expr_79 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6207d4 | 40 |
| expr_81 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6207d4 | 41 |
| expr_83 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6207d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6207d8 | 43 |
| expr_87 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6207d8 | 44 |
| expr_89 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6207d8 | 45 |
| expr_91 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (ram, 0x986b50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6207d8 | 46 |
| expr_93 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6207d8 | 47 |
| expr_95 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6207d8 | 48 |
| expr_97 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6207d8 | 49 |
| expr_99 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6207d8 | 50 |
| expr_101 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6207d8 | 51 |
| expr_103 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6207d8 | 52 |
| expr_105 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6207d8 | 53 |
| expr_107 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6207dc | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (ram, 0xd20ee8, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6207dc | 55 |
| expr_111 | ExprNode | None (ram, 0x6207e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6207e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x10000058, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6207e4 | 57 |
| expr_115 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x6c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6207e4 | 58 |
| expr_117 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x6c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6207e4 | 59 |
| expr_119 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6207e4 | 60 |
| expr_121 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x6c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6207e4 | 61 |
| expr_123 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x6c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6207e4 | 62 |
| expr_125 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x6c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6207e4 | 63 |
| expr_127 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x6c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6207e4 | 64 |
| expr_129 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x6c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6207e4 | 65 |
| expr_131 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x6c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6207e4 | 66 |
| expr_133 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x6c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6207e4 | 67 |
| expr_135 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x6c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6207e4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd20ee0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6207e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | assignment | 0x6207e8 | 70 |
| expr_141 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6207e8 | 71 |
| expr_143 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6207e8 | 72 |
| expr_145 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (ram, 0x986b50, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6207e8 | 73 |
| expr_147 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6207e8 | 74 |
| expr_149 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6207e8 | 75 |
| expr_151 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6207e8 | 76 |
| expr_153 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6207e8 | 77 |
| expr_155 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6207e8 | 78 |
| expr_157 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6207e8 | 79 |
| expr_159 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6207e8 | 80 |
| expr_161 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_162 | StmtNode | call | 0x6207f0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6207f0 | 82 |
| expr_165 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x76, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6207f0 | 83 |
| expr_167 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x76, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6207f0 | 84 |
| expr_169 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x76, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6207f0 | 85 |
| expr_171 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x76, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6207f0 | 86 |
| expr_173 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x76, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6207f0 | 87 |
| expr_175 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x76, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6207f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x76, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6207f0 | 89 |
| expr_179 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x76, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6207f0 | 90 |
| expr_181 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x76, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6207f0 | 91 |
| expr_183 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x76, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6207f0 | 92 |
| expr_185 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x76, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6207f0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000040, 8) (const, 0x8544f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6207f8 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6207fc | 95 |
| expr_191 | ExprNode | None (ram, 0x62081c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x620804 | 96 |
| expr_193 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x620804 | 97 |
| expr_195 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x85, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x620804 | 98 |
| expr_197 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x85, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x620804 | 99 |
| expr_199 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x85, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x620804 | 100 |
| expr_201 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x85, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x620804 | 101 |
| expr_203 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x620804 | 102 |
| expr_205 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x620804 | 103 |
| expr_207 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x620804 | 104 |
| expr_209 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x620804 | 105 |
| expr_211 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x620804 | 106 |
| expr_213 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x85, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x620804 | 107 |
| expr_215 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | call | 0x620818 | 108 |
| expr_217 | ExprNode | None (ram, 0x326f90, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | return | 0x620818 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x620818 | 110 |
| expr_221 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x620818 | 111 |
| expr_223 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x620818 | 112 |
| expr_225 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (const, 0x96, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x620818 | 113 |
| expr_227 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x620818 | 114 |
| expr_229 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x96, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x620818 | 115 |
| expr_231 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x620818 | 116 |
| expr_233 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x96, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x620818 | 117 |
| expr_235 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x620818 | 118 |
| expr_237 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (const, 0x96, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x620818 | 119 |
| expr_239 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x620818 | 120 |
| expr_241 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (const, 0x96, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x620818 | 121 |
| expr_243 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x620818 | 122 |
| expr_245 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (const, 0x96, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x620818 | 123 |
| expr_247 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x620818 | 124 |
| expr_249 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x620818 | 125 |
| expr_251 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x620818 | 126 |
| expr_253 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (const, 0x96, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x620818 | 127 |
| expr_255 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x620818 | 128 |
| expr_257 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (const, 0x96, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x620818 | 129 |
| expr_259 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x620818 | 130 |
| expr_261 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (const, 0x96, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x620818 | 131 |
| expr_263 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x62081c | 132 |
| expr_265 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4), (ram, 0x986b48, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x62081c | 133 |
| expr_267 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62081c | 134 |
| expr_269 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (ram, 0x986b50, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x62081c | 135 |
| expr_271 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x62081c | 136 |
| expr_273 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x62081c | 137 |
| expr_275 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62081c | 138 |
| expr_277 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x62081c | 139 |
| expr_279 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x62081c | 140 |
| expr_281 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x62081c | 141 |
| expr_283 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x62081c | 142 |
| expr_285 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | — | — |
| stmt_286 | StmtNode | return | 0x620828 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x620828 | 144 |
| expr_289 | ExprNode | (ram, 0x986b48, 4) (ram, 0x986b48, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x620828 | 145 |
| expr_291 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x620828 | 146 |
| expr_293 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x620828 | 147 |
| expr_295 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x620828 | 148 |
| expr_297 | ExprNode | (ram, 0xd20ee0, 8) (ram, 0xd20ee0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x620828 | 149 |
| expr_299 | ExprNode | (ram, 0xd20ee8, 8) (ram, 0xd20ee8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x620828 | 150 |
| expr_301 | ExprNode | (ram, 0xd20ef0, 1) (ram, 0xd20ef0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x620828 | 151 |
| expr_303 | ExprNode | (ram, 0xd20ef2, 1) (ram, 0xd20ef2, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x620828 | 152 |
| expr_305 | ExprNode | (ram, 0xd20ef3, 1) (ram, 0xd20ef3, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x620828 | 153 |
| expr_307 | ExprNode | (ram, 0xd20ef4, 1) (ram, 0xd20ef4, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x620828 | 154 |
| expr_309 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x620844 | 155 |
| expr_311 | ExprNode | (ram, 0x986b4c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x62084c | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x62084c | 157 |
| expr_315 | ExprNode | None (ram, 0x620790, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x620860 | 158 |
| expr_317 | ExprNode | (unique, 0x2800, 1) (ram, 0x986b48, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x620860 | 159 |
| expr_319 | ExprNode | None (ram, 0x620790, 1), (unique, 0x2800, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x620864 | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (ram, 0x986b48, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x62086c | 161 |
| expr_323 | ExprNode | None (ram, 0x620790, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620764 | (ram, 0xd20ef0, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef0, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x620768 | (ram, 0xd20ed8, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ed8, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x62076c | (ram, 0xd20f04, 4) = copy((const, 0x0, 4)) | (ram, 0xd20f04, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x620770 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x620770 | if ((unique, 0x31500, 1)) goto (ram, 0x62082c, 1) |  | (ram, 0x62082c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x62078c | (ram, 0xd20ef3, 1) = copy((const, 0x1, 1)) | (ram, 0xd20ef3, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x620790 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique, 0x22f00, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4), (ram, 0x986b48, 4), (unique... | inferred |
| 7 | 0x620790 | (ram, 0x986b4c, 4) = phi((ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0x986b4c, 4), (ram, 0... | inferred |
| 8 | 0x620790 | (ram, 0x986b50, 4) = copy((const, 0x8c, 4)) | (ram, 0x986b50, 4) | (const, 0x8c, 4) | inferred |
| 9 | 0x620790 | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1), (ram, 0... | inferred |
| 10 | 0x62079c | (ram, 0xd20ef4, 1) = copy((const, 0xff, 1)) | (ram, 0xd20ef4, 1) | (const, 0xff, 1) | inferred |
| 11 | 0x6207a0 | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 12 | 0x6207a0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x42, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x42, 4) | inferred |
| 13 | 0x6207a0 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x42, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x42, 4) | inferred |
| 14 | 0x6207a0 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x42, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x42, 4) | inferred |
| 15 | 0x6207a0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x42, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x42, 4) | inferred |
| 16 | 0x6207a0 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x42, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x42, 4) | inferred |
| 17 | 0x6207a0 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x42, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x42, 4) | inferred |
| 18 | 0x6207a0 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x42, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x42, 4) | inferred |
| 19 | 0x6207a0 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x42, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x42, 4) | inferred |
| 20 | 0x6207a0 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x42, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x42, 4) | inferred |
| 21 | 0x6207a0 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x42, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x42, 4) | inferred |
| 22 | 0x6207a0 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x42, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x42, 4) | inferred |
| 23 | 0x6207ac | (ram, 0xd20ef0, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef0, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x6207b0 | (ram, 0xd20ef2, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ef2, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6207b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6207b4 | if ((unique, 0x31500, 1)) goto (ram, 0x62081c, 1) |  | (ram, 0x62081c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x6207b8 | (ram, 0xd20ed8, 1) = copy((const, 0x0, 1)) | (ram, 0xd20ed8, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6207c8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd20ee0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd20ee0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6207c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6207d8, 1) |  | (ram, 0x6207d8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x6207d4 | (ram, 0x32cd50, 8)((unique, 0x10000048, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000048, 8) | inferred |
| 31 | 0x6207d4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x5f, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x6207d4 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x5f, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x5f, 4) | inferred |
| 33 | 0x6207d4 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x5f, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x6207d4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x5f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x5f, 4) | inferred |
| 35 | 0x6207d4 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x5f, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x5f, 4) | inferred |
| 36 | 0x6207d4 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x5f, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x6207d4 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x5f, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x5f, 4) | inferred |
| 38 | 0x6207d4 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x5f, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x5f, 4) | inferred |
| 39 | 0x6207d4 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x5f, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x5f, 4) | inferred |
| 40 | 0x6207d4 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x5f, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x5f, 4) | inferred |
| 41 | 0x6207d4 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x5f, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x6207d4 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 43 | 0x6207d8 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 44 | 0x6207d8 | (ram, 0x986b4c, 4) = phi((ram, 0x986b4c, 4), (ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | inferred |
| 45 | 0x6207d8 | (ram, 0x986b50, 4) = phi((ram, 0x986b50, 4), (ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (ram, 0x986b50, 4) | inferred |
| 46 | 0x6207d8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 47 | 0x6207d8 | (ram, 0xd20ee0, 8) = phi((ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | inferred |
| 48 | 0x6207d8 | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 49 | 0x6207d8 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 50 | 0x6207d8 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 51 | 0x6207d8 | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | inferred |
| 52 | 0x6207d8 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 53 | 0x6207d8 | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | inferred |
| 54 | 0x6207dc | (unique, 0x31600, 1) = int_notequal((ram, 0xd20ee8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd20ee8, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6207dc | if ((unique, 0x31600, 1)) goto (ram, 0x6207e8, 1) |  | (ram, 0x6207e8, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x6207e4 | (ram, 0x32cd50, 8)((unique, 0x10000058, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x10000058, 8) | inferred |
| 57 | 0x6207e4 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x6c, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x6c, 4) | inferred |
| 58 | 0x6207e4 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x6c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x6c, 4) | inferred |
| 59 | 0x6207e4 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x6c, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x6c, 4) | inferred |
| 60 | 0x6207e4 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x6c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x6c, 4) | inferred |
| 61 | 0x6207e4 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x6c, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x6c, 4) | inferred |
| 62 | 0x6207e4 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x6c, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x6c, 4) | inferred |
| 63 | 0x6207e4 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x6c, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x6c, 4) | inferred |
| 64 | 0x6207e4 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x6c, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x6c, 4) | inferred |
| 65 | 0x6207e4 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x6c, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x6c, 4) | inferred |
| 66 | 0x6207e4 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x6c, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x6c, 4) | inferred |
| 67 | 0x6207e4 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x6c, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x6c, 4) | inferred |
| 68 | 0x6207e4 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd20ee0, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd20ee0, 8) | inferred |
| 69 | 0x6207e4 | (unique, 0x10000058, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6207e8 | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 71 | 0x6207e8 | (ram, 0x986b4c, 4) = phi((ram, 0x986b4c, 4), (ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | inferred |
| 72 | 0x6207e8 | (ram, 0x986b50, 4) = phi((ram, 0x986b50, 4), (ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (ram, 0x986b50, 4) | inferred |
| 73 | 0x6207e8 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 74 | 0x6207e8 | (ram, 0xd20ee0, 8) = phi((ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | inferred |
| 75 | 0x6207e8 | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 76 | 0x6207e8 | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 77 | 0x6207e8 | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 78 | 0x6207e8 | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | inferred |
| 79 | 0x6207e8 | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 80 | 0x6207e8 | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | inferred |
| 81 | 0x6207f0 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000040, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000040, 8) | inferred |
| 82 | 0x6207f0 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x76, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x76, 4) | inferred |
| 83 | 0x6207f0 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x76, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x76, 4) | inferred |
| 84 | 0x6207f0 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x76, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x76, 4) | inferred |
| 85 | 0x6207f0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x76, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x76, 4) | inferred |
| 86 | 0x6207f0 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x76, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x76, 4) | inferred |
| 87 | 0x6207f0 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x76, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x76, 4) | inferred |
| 88 | 0x6207f0 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x76, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x76, 4) | inferred |
| 89 | 0x6207f0 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x76, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x76, 4) | inferred |
| 90 | 0x6207f0 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x76, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x76, 4) | inferred |
| 91 | 0x6207f0 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x76, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x76, 4) | inferred |
| 92 | 0x6207f0 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x76, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x76, 4) | inferred |
| 93 | 0x6207f0 | (unique, 0x10000040, 8) = copy((const, 0x8544f8, 8)) | (unique, 0x10000040, 8) | (const, 0x8544f8, 8) | inferred |
| 94 | 0x6207f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 95 | 0x6207fc | if ((register, 0x108, 1)) goto (ram, 0x62081c, 1) |  | (ram, 0x62081c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x620804 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x620804 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x85, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x85, 4) | inferred |
| 98 | 0x620804 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x85, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x85, 4) | inferred |
| 99 | 0x620804 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x85, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x85, 4) | inferred |
| 100 | 0x620804 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x85, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x85, 4) | inferred |
| 101 | 0x620804 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x85, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x85, 4) | inferred |
| 102 | 0x620804 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x85, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x85, 4) | inferred |
| 103 | 0x620804 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x85, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x85, 4) | inferred |
| 104 | 0x620804 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x85, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x85, 4) | inferred |
| 105 | 0x620804 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x85, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x85, 4) | inferred |
| 106 | 0x620804 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x85, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x85, 4) | inferred |
| 107 | 0x620804 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x85, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x85, 4) | inferred |
| 108 | 0x620818 | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x620818 | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x620818 | (ram, 0x986b48, 4) = indirect((ram, 0x986b48, 4), (const, 0x96, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (const, 0x96, 4) | inferred |
| 111 | 0x620818 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 112 | 0x620818 | (ram, 0x986b4c, 4) = indirect((ram, 0x986b4c, 4), (const, 0x96, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (const, 0x96, 4) | inferred |
| 113 | 0x620818 | (ram, 0x986b4c, 4) = copy((ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4) | inferred |
| 114 | 0x620818 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x96, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x96, 4) | inferred |
| 115 | 0x620818 | (ram, 0x986b50, 4) = copy((ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4) | inferred |
| 116 | 0x620818 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x96, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x96, 4) | inferred |
| 117 | 0x620818 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 118 | 0x620818 | (ram, 0xd20ee0, 8) = indirect((ram, 0xd20ee0, 8), (const, 0x96, 4)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (const, 0x96, 4) | inferred |
| 119 | 0x620818 | (ram, 0xd20ee0, 8) = copy((ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8) | inferred |
| 120 | 0x620818 | (ram, 0xd20ee8, 8) = indirect((ram, 0xd20ee8, 8), (const, 0x96, 4)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (const, 0x96, 4) | inferred |
| 121 | 0x620818 | (ram, 0xd20ee8, 8) = copy((ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8) | inferred |
| 122 | 0x620818 | (ram, 0xd20ef0, 1) = indirect((ram, 0xd20ef0, 1), (const, 0x96, 4)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (const, 0x96, 4) | inferred |
| 123 | 0x620818 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 124 | 0x620818 | (ram, 0xd20ef2, 1) = indirect((ram, 0xd20ef2, 1), (const, 0x96, 4)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (const, 0x96, 4) | inferred |
| 125 | 0x620818 | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 126 | 0x620818 | (ram, 0xd20ef3, 1) = indirect((ram, 0xd20ef3, 1), (const, 0x96, 4)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (const, 0x96, 4) | inferred |
| 127 | 0x620818 | (ram, 0xd20ef3, 1) = copy((ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1) | inferred |
| 128 | 0x620818 | (ram, 0xd20ef4, 1) = indirect((ram, 0xd20ef4, 1), (const, 0x96, 4)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (const, 0x96, 4) | inferred |
| 129 | 0x620818 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 130 | 0x620818 | (ram, 0xd20f04, 4) = indirect((ram, 0xd20f04, 4), (const, 0x96, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (const, 0x96, 4) | inferred |
| 131 | 0x620818 | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 132 | 0x62081c | (ram, 0x986b48, 4) = phi((ram, 0x986b48, 4), (ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4), (ram, 0x986b48, 4) | inferred |
| 133 | 0x62081c | (ram, 0x986b4c, 4) = phi((ram, 0x986b4c, 4), (ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4), (ram, 0x986b4c, 4) | inferred |
| 134 | 0x62081c | (ram, 0x986b50, 4) = phi((ram, 0x986b50, 4), (ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (ram, 0x986b50, 4) | inferred |
| 135 | 0x62081c | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 136 | 0x62081c | (ram, 0xd20ee0, 8) = phi((ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8), (ram, 0xd20ee0, 8) | inferred |
| 137 | 0x62081c | (ram, 0xd20ee8, 8) = phi((ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8), (ram, 0xd20ee8, 8) | inferred |
| 138 | 0x62081c | (ram, 0xd20ef0, 1) = phi((ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1), (ram, 0xd20ef0, 1) | inferred |
| 139 | 0x62081c | (ram, 0xd20ef2, 1) = phi((ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1), (ram, 0xd20ef2, 1) | inferred |
| 140 | 0x62081c | (ram, 0xd20ef3, 1) = phi((ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1), (ram, 0xd20ef3, 1) | inferred |
| 141 | 0x62081c | (ram, 0xd20ef4, 1) = phi((ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1), (ram, 0xd20ef4, 1) | inferred |
| 142 | 0x62081c | (ram, 0xd20f04, 4) = phi((ram, 0xd20f04, 4), (ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4), (ram, 0xd20f04, 4) | inferred |
| 143 | 0x620828 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x620828 | (ram, 0x986b48, 4) = copy((ram, 0x986b48, 4)) | (ram, 0x986b48, 4) | (ram, 0x986b48, 4) | inferred |
| 145 | 0x620828 | (ram, 0x986b4c, 4) = copy((ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4) | inferred |
| 146 | 0x620828 | (ram, 0x986b50, 4) = copy((ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4) | inferred |
| 147 | 0x620828 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 148 | 0x620828 | (ram, 0xd20ee0, 8) = copy((ram, 0xd20ee0, 8)) | (ram, 0xd20ee0, 8) | (ram, 0xd20ee0, 8) | inferred |
| 149 | 0x620828 | (ram, 0xd20ee8, 8) = copy((ram, 0xd20ee8, 8)) | (ram, 0xd20ee8, 8) | (ram, 0xd20ee8, 8) | inferred |
| 150 | 0x620828 | (ram, 0xd20ef0, 1) = copy((ram, 0xd20ef0, 1)) | (ram, 0xd20ef0, 1) | (ram, 0xd20ef0, 1) | inferred |
| 151 | 0x620828 | (ram, 0xd20ef2, 1) = copy((ram, 0xd20ef2, 1)) | (ram, 0xd20ef2, 1) | (ram, 0xd20ef2, 1) | inferred |
| 152 | 0x620828 | (ram, 0xd20ef3, 1) = copy((ram, 0xd20ef3, 1)) | (ram, 0xd20ef3, 1) | (ram, 0xd20ef3, 1) | inferred |
| 153 | 0x620828 | (ram, 0xd20ef4, 1) = copy((ram, 0xd20ef4, 1)) | (ram, 0xd20ef4, 1) | (ram, 0xd20ef4, 1) | inferred |
| 154 | 0x620828 | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 155 | 0x620844 | (ram, 0x986b4c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x986b4c, 4) | (const, 0xffffffff, 4) | inferred |
| 156 | 0x62084c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 157 | 0x62084c | if ((unique, 0x31500, 1)) goto (ram, 0x620790, 1) |  | (ram, 0x620790, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x620860 | (unique, 0x2800, 1) = int_sless((ram, 0x986b48, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (ram, 0x986b48, 4), (const, 0x1, 4) | inferred |
| 159 | 0x620860 | if ((unique, 0x2800, 1)) goto (ram, 0x620790, 1) |  | (ram, 0x620790, 1), (unique, 0x2800, 1) | inferred |
| 160 | 0x620864 | (unique, 0x22f00, 4) = (ram, 0x986b48, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x986b48, 4), (const, 0x1, 4) | exact |
| 161 | 0x62086c | branch((ram, 0x620790, 1)) |  | (ram, 0x620790, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x620734\n0x620770"]
    BB1["Block 1\n0x62082c\n0x62084c"]
    BB2["Block 2\n0x620850\n0x620860"]
    BB3["Block 3\n0x620864\n0x62086c"]
    BB4["Block 4\n0x620774\n0x62078c"]
    BB5["Block 5\n0x620790\n0x6207b4"]
    BB6["Block 6\n0x6207b8\n0x6207c8"]
    BB7["Block 7\n0x6207cc\n0x6207d4"]
    BB8["Block 8\n0x6207d8\n0x6207dc"]
    BB9["Block 9\n0x6207e0\n0x6207e4"]
    BB10["Block 10\n0x6207e8\n0x6207fc"]
    BB11["Block 11\n0x62081c\n0x620828"]
    BB12["Block 12\n0x620800\n0x620818"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620734 | 0x620770 | 0 | 2 |
| 1 | 0x62082c | 0x62084c | 1 | 2 |
| 2 | 0x620850 | 0x620860 | 1 | 2 |
| 3 | 0x620864 | 0x62086c | 1 | 1 |
| 4 | 0x620774 | 0x62078c | 1 | 1 |
| 5 | 0x620790 | 0x6207b4 | 4 | 2 |
| 6 | 0x6207b8 | 0x6207c8 | 1 | 2 |
| 7 | 0x6207cc | 0x6207d4 | 1 | 1 |
| 8 | 0x6207d8 | 0x6207dc | 2 | 2 |
| 9 | 0x6207e0 | 0x6207e4 | 1 | 1 |
| 10 | 0x6207e8 | 0x6207fc | 2 | 2 |
| 11 | 0x62081c | 0x620828 | 2 | 0 |
| 12 | 0x620800 | 0x620818 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x620734\n0x620773"]
    BB1["Block 1\n0x620774\n0x62078f"]
    BB2["Block 2\n0x620790\n0x6207b7"]
    BB3["Block 3\n0x6207b8\n0x6207cb"]
    BB4["Block 4\n0x6207cc\n0x6207d7"]
    BB5["Block 5\n0x6207d8\n0x6207df"]
    BB6["Block 6\n0x6207e0\n0x6207e7"]
    BB7["Block 7\n0x6207e8\n0x6207ff"]
    BB8["Block 8\n0x620800\n0x62081b"]
    BB9["Block 9\n0x62081c\n0x62082b"]
    BB10["Block 10\n0x62082c\n0x62084f"]
    BB11["Block 11\n0x620850\n0x620863"]
    BB12["Block 12\n0x620864\n0x62086f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620734 | 0x620773 | 16 |
| 1 | 0x620774 | 0x62078f | 7 |
| 2 | 0x620790 | 0x6207b7 | 10 |
| 3 | 0x6207b8 | 0x6207cb | 5 |
| 4 | 0x6207cc | 0x6207d7 | 3 |
| 5 | 0x6207d8 | 0x6207df | 2 |
| 6 | 0x6207e0 | 0x6207e7 | 2 |
| 7 | 0x6207e8 | 0x6207ff | 6 |
| 8 | 0x620800 | 0x62081b | 7 |
| 9 | 0x62081c | 0x62082b | 4 |
| 10 | 0x62082c | 0x62084f | 9 |
| 11 | 0x620850 | 0x620863 | 5 |
| 12 | 0x620864 | 0x62086f | 3 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLastOne | typedef Bool uint32 |
| parameter | change | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620370, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPCScreenChange["DoPCScreenChange"]
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> DoPCScreenChange
    DisplayPCScreen_callee["DisplayPCScreen"]
    DoPCScreenChange -->|"call"| DisplayPCScreen_callee
    Delete_callee["Delete"]
    DoPCScreenChange -->|"call"| Delete_callee
    Delete_callee["Delete"]
    DoPCScreenChange -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    DoPCScreenChange -->|"call"| FindTxdSlot_callee
    RemoveTxd_callee["RemoveTxd"]
    DoPCScreenChange -->|"call"| RemoveTxd_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    DoPCScreenChange -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPCScreenChange` | `CLoadingScreen` | `0x330d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x6207a0` | No | No |  |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6207d4` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6207e4` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6207f0` | No | Yes | FindTxdSlot |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x620804` | No | Yes | RemoveTxd |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x620818` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949740` | — | — | DATA | No | Yes |
| `0x330d2c` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a250` | — | — | INDIRECTION | No | Yes |
| `0x8d7010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CLoadingScreen::DoPCScreenChange | CLoadingScreen | WRITE | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

