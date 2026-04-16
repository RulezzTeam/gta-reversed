# Function: `Shutdown`

> **Qualified Name:** `CVisibilityPlugins::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f994c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x7f994c` .. `0x7f99f3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:519
DWARF DIE: 12ebfa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f994c
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* VisibilityPlugins.cpp:519
   DWARF DIE: 12ebfa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::Shutdown(void)

{
                    /* Begin: inline void Shutdown(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this) */
  if (m_alphaList.m_pStore != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    operator_delete__(m_alphaList.m_pStore);
  }
                    /* Begin: inline void Shutdown(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this) */
  m_alphaList.m_pStore = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  if (m_alphaBoatAtomicList.m_pStore != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    operator_delete__(m_alphaBoatAtomicList.m_pStore);
  }
                    /* Begin: inline void Shutdown(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this) */
  m_alphaBoatAtomicList.m_pStore = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  if (m_alphaEntityList.m_pStore != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    operator_delete__(m_alphaEntityList.m_pStore);
  }
                    /* Begin: inline void Shutdown(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this) */
  m_alphaEntityList.m_pStore = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  if (m_alphaUnderwaterEntityList.m_pStore != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    operator_delete__(m_alphaUnderwaterEntityList.m_pStore);
  }
                    /* Begin: inline void Shutdown(CLinkList<CVisibilityPlugins::AlphaObjectInfo> *
                       this) */
  m_alphaUnderwaterEntityList.m_pStore = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  if (m_alphaReallyDrawLastList.m_pStore != (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0) {
    operator_delete__(m_alphaReallyDrawLastList.m_pStore);
  }
                    /* Begin: inline void Shutdown(CLinkList<CPed_*> * this) */
  m_alphaReallyDrawLastList.m_pStore = (CLink<CVisibilityPlugins::AlphaObjectInfo> *)0x0;
  if (ms_weaponPedsForPC.m_pStore != (CLink<CPed_*> *)0x0) {
    operator_delete__(ms_weaponPedsForPC.m_pStore);
  }
  ms_weaponPedsForPC.m_pStore = (CLink<CPed_*> *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe286c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f9964` | **CBRANCH** | `` | `(ram, 0x7f996c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f9968` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe286c8, 8)` | Direct function call |
| 3 | `0x7f9968` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f9968` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f9968` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f9968` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f9968` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f9968` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f996c` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7f996c` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7f996c` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7f996c` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7f996c` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f9974` | **COPY** | `(ram, 0xe286c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7f997c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28770, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7f997c` | **CBRANCH** | `` | `(ram, 0x7f9984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f9980` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe28770, 8)` | Direct function call |
| 18 | `0x7f9980` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f9980` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f9980` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f9980` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f9980` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f9980` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7f9984` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7f9984` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7f9984` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f9984` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7f9984` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7f998c` | **COPY** | `(ram, 0xe28770, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7f9994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28818, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7f9994` | **CBRANCH** | `` | `(ram, 0x7f999c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f9998` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe28818, 8)` | Direct function call |
| 33 | `0x7f9998` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f9998` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f9998` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f9998` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f9998` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f9998` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f999c` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7f999c` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7f999c` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7f999c` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7f999c` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f99a4` | **COPY** | `(ram, 0xe28818, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x7f99ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe288c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x7f99ac` | **CBRANCH** | `` | `(ram, 0x7f99b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7f99b0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe288c0, 8)` | Direct function call |
| 48 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f99b0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7f99b4` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7f99b4` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7f99b4` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7f99b4` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7f99b4` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7f99bc` | **COPY** | `(ram, 0xe288c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x7f99c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28968, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7f99c4` | **CBRANCH** | `` | `(ram, 0x7f99cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f99c8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe28968, 8)` | Direct function call |
| 63 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7f99c8` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7f99cc` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7f99cc` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f99cc` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f99cc` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f99cc` | **MULTIEQUAL** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (ram, 0xe289f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7f99d4` | **COPY** | `(ram, 0xe28968, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x7f99dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe289f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7f99dc` | **CBRANCH** | `` | `(ram, 0x7f99e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7f99e0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xe289f0, 8)` | Direct function call |
| 78 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7f99e0` | **INDIRECT** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7f99e4` | **MULTIEQUAL** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8), (ram, 0xe286c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7f99e4` | **MULTIEQUAL** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8), (ram, 0xe28770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7f99e4` | **MULTIEQUAL** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8), (ram, 0xe28818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7f99e4` | **MULTIEQUAL** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8), (ram, 0xe288c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7f99e4` | **MULTIEQUAL** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8), (ram, 0xe28968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7f99e8` | **COPY** | `(ram, 0xe289f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x7f99f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x7f99f0` | **COPY** | `(ram, 0xe286c8, 8)` | `(ram, 0xe286c8, 8)` | Direct copy/assignment of a value |
| 92 | `0x7f99f0` | **COPY** | `(ram, 0xe28770, 8)` | `(ram, 0xe28770, 8)` | Direct copy/assignment of a value |
| 93 | `0x7f99f0` | **COPY** | `(ram, 0xe28818, 8)` | `(ram, 0xe28818, 8)` | Direct copy/assignment of a value |
| 94 | `0x7f99f0` | **COPY** | `(ram, 0xe288c0, 8)` | `(ram, 0xe288c0, 8)` | Direct copy/assignment of a value |
| 95 | `0x7f99f0` | **COPY** | `(ram, 0xe28968, 8)` | `(ram, 0xe28968, 8)` | Direct copy/assignment of a value |
| 96 | `0x7f99f0` | **COPY** | `(ram, 0xe289f0, 8)` | `(ram, 0xe289f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f994c | — |
| block_1 | BlockNode | B1 | 0x7f9968 | — |
| block_2 | BlockNode | B2 | 0x7f996c | — |
| block_3 | BlockNode | B3 | 0x7f9980 | — |
| block_4 | BlockNode | B4 | 0x7f9984 | — |
| block_5 | BlockNode | B5 | 0x7f9998 | — |
| block_6 | BlockNode | B6 | 0x7f999c | — |
| block_7 | BlockNode | B7 | 0x7f99b0 | — |
| block_8 | BlockNode | B8 | 0x7f99b4 | — |
| block_9 | BlockNode | B9 | 0x7f99c8 | — |
| block_10 | BlockNode | B10 | 0x7f99cc | — |
| block_11 | BlockNode | B11 | 0x7f99e0 | — |
| block_12 | BlockNode | B12 | 0x7f99e4 | — |
| stmt_0 | StmtNode | assignment | 0x7f9964 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe286c8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f9964 | 1 |
| expr_3 | ExprNode | None (ram, 0x7f996c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7f9968 | 2 |
| expr_5 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9968 | 3 |
| expr_7 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9968 | 4 |
| expr_9 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9968 | 5 |
| expr_11 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9968 | 6 |
| expr_13 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9968 | 7 |
| expr_15 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9968 | 8 |
| expr_17 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f996c | 9 |
| expr_19 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (ram, 0xe28770, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f996c | 10 |
| expr_21 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (ram, 0xe28818, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f996c | 11 |
| expr_23 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f996c | 12 |
| expr_25 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (ram, 0xe28968, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f996c | 13 |
| expr_27 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9974 | 14 |
| expr_29 | ExprNode | (ram, 0xe286c8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f997c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28770, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7f997c | 16 |
| expr_33 | ExprNode | None (ram, 0x7f9984, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7f9980 | 17 |
| expr_35 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe28770, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9980 | 18 |
| expr_37 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9980 | 19 |
| expr_39 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f9980 | 20 |
| expr_41 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9980 | 21 |
| expr_43 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9980 | 22 |
| expr_45 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9980 | 23 |
| expr_47 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9984 | 24 |
| expr_49 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9984 | 25 |
| expr_51 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (ram, 0xe28818, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9984 | 26 |
| expr_53 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9984 | 27 |
| expr_55 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (ram, 0xe28968, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f9984 | 28 |
| expr_57 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f998c | 29 |
| expr_59 | ExprNode | (ram, 0xe28770, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9994 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28818, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7f9994 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f999c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x7f9998 | 32 |
| expr_65 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe28818, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f9998 | 33 |
| expr_67 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x33, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f9998 | 34 |
| expr_69 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x33, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9998 | 35 |
| expr_71 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x33, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f9998 | 36 |
| expr_73 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x33, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f9998 | 37 |
| expr_75 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x33, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9998 | 38 |
| expr_77 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f999c | 39 |
| expr_79 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f999c | 40 |
| expr_81 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (ram, 0xe28770, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f999c | 41 |
| expr_83 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f999c | 42 |
| expr_85 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (ram, 0xe28968, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f999c | 43 |
| expr_87 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f99a4 | 44 |
| expr_89 | ExprNode | (ram, 0xe28818, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f99ac | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (ram, 0xe288c0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7f99ac | 46 |
| expr_93 | ExprNode | None (ram, 0x7f99b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x7f99b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f99b0 | 48 |
| expr_97 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x3f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f99b0 | 49 |
| expr_99 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x3f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f99b0 | 50 |
| expr_101 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x3f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f99b0 | 51 |
| expr_103 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x3f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f99b0 | 52 |
| expr_105 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f99b0 | 53 |
| expr_107 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x3f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f99b4 | 54 |
| expr_109 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f99b4 | 55 |
| expr_111 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (ram, 0xe28770, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f99b4 | 56 |
| expr_113 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (ram, 0xe28818, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f99b4 | 57 |
| expr_115 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (ram, 0xe28968, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f99b4 | 58 |
| expr_117 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f99bc | 59 |
| expr_119 | ExprNode | (ram, 0xe288c0, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f99c4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28968, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7f99c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x7f99cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x7f99c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe28968, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f99c8 | 63 |
| expr_127 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x4b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f99c8 | 64 |
| expr_129 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f99c8 | 65 |
| expr_131 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f99c8 | 66 |
| expr_133 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f99c8 | 67 |
| expr_135 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f99c8 | 68 |
| expr_137 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f99cc | 69 |
| expr_139 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f99cc | 70 |
| expr_141 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (ram, 0xe28770, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f99cc | 71 |
| expr_143 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (ram, 0xe28818, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f99cc | 72 |
| expr_145 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7f99cc | 73 |
| expr_147 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f99d4 | 74 |
| expr_149 | ExprNode | (ram, 0xe28968, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f99dc | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (ram, 0xe289f0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7f99dc | 76 |
| expr_153 | ExprNode | None (ram, 0x7f99e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x7f99e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xe289f0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f99e0 | 78 |
| expr_157 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (const, 0x57, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f99e0 | 79 |
| expr_159 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (const, 0x57, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f99e0 | 80 |
| expr_161 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (const, 0x57, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f99e0 | 81 |
| expr_163 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (const, 0x57, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f99e0 | 82 |
| expr_165 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (const, 0x57, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f99e0 | 83 |
| expr_167 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8), (const, 0x57, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f99e4 | 84 |
| expr_169 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f99e4 | 85 |
| expr_171 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8), (ram, 0xe28770, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f99e4 | 86 |
| expr_173 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8), (ram, 0xe28818, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f99e4 | 87 |
| expr_175 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f99e4 | 88 |
| expr_177 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8), (ram, 0xe28968, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f99e8 | 89 |
| expr_179 | ExprNode | (ram, 0xe289f0, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | return | 0x7f99f0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f99f0 | 91 |
| expr_183 | ExprNode | (ram, 0xe286c8, 8) (ram, 0xe286c8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f99f0 | 92 |
| expr_185 | ExprNode | (ram, 0xe28770, 8) (ram, 0xe28770, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f99f0 | 93 |
| expr_187 | ExprNode | (ram, 0xe28818, 8) (ram, 0xe28818, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f99f0 | 94 |
| expr_189 | ExprNode | (ram, 0xe288c0, 8) (ram, 0xe288c0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f99f0 | 95 |
| expr_191 | ExprNode | (ram, 0xe28968, 8) (ram, 0xe28968, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f99f0 | 96 |
| expr_193 | ExprNode | (ram, 0xe289f0, 8) (ram, 0xe289f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9964 | (unique, 0x31600, 1) = int_notequal((ram, 0xe286c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe286c8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7f9964 | if ((unique, 0x31600, 1)) goto (ram, 0x7f996c, 1) |  | (ram, 0x7f996c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7f9968 | (ram, 0x31de60, 8)((ram, 0xe286c8, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe286c8, 8) | inferred |
| 3 | 0x7f9968 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x1b, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x7f9968 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x1b, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x7f9968 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x1b, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x1b, 4) | inferred |
| 6 | 0x7f9968 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x1b, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x7f9968 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x1b, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x7f9968 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x1b, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x1b, 4) | inferred |
| 9 | 0x7f996c | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 10 | 0x7f996c | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 11 | 0x7f996c | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 12 | 0x7f996c | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 13 | 0x7f996c | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 14 | 0x7f9974 | (ram, 0xe286c8, 8) = copy((const, 0x0, 8)) | (ram, 0xe286c8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7f997c | (unique, 0x31600, 1) = int_notequal((ram, 0xe28770, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28770, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7f997c | if ((unique, 0x31600, 1)) goto (ram, 0x7f9984, 1) |  | (ram, 0x7f9984, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7f9980 | (ram, 0x31de60, 8)((ram, 0xe28770, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe28770, 8) | inferred |
| 18 | 0x7f9980 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x27, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x27, 4) | inferred |
| 19 | 0x7f9980 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x27, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x27, 4) | inferred |
| 20 | 0x7f9980 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x27, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x27, 4) | inferred |
| 21 | 0x7f9980 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x27, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x27, 4) | inferred |
| 22 | 0x7f9980 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x27, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x27, 4) | inferred |
| 23 | 0x7f9980 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x27, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x27, 4) | inferred |
| 24 | 0x7f9984 | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 25 | 0x7f9984 | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 26 | 0x7f9984 | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 27 | 0x7f9984 | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 28 | 0x7f9984 | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 29 | 0x7f998c | (ram, 0xe28770, 8) = copy((const, 0x0, 8)) | (ram, 0xe28770, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7f9994 | (unique, 0x31600, 1) = int_notequal((ram, 0xe28818, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28818, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7f9994 | if ((unique, 0x31600, 1)) goto (ram, 0x7f999c, 1) |  | (ram, 0x7f999c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7f9998 | (ram, 0x31de60, 8)((ram, 0xe28818, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe28818, 8) | inferred |
| 33 | 0x7f9998 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x33, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x33, 4) | inferred |
| 34 | 0x7f9998 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x33, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x33, 4) | inferred |
| 35 | 0x7f9998 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x33, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x33, 4) | inferred |
| 36 | 0x7f9998 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x33, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x33, 4) | inferred |
| 37 | 0x7f9998 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x33, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x33, 4) | inferred |
| 38 | 0x7f9998 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x33, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x33, 4) | inferred |
| 39 | 0x7f999c | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 40 | 0x7f999c | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 41 | 0x7f999c | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 42 | 0x7f999c | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 43 | 0x7f999c | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 44 | 0x7f99a4 | (ram, 0xe28818, 8) = copy((const, 0x0, 8)) | (ram, 0xe28818, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x7f99ac | (unique, 0x31600, 1) = int_notequal((ram, 0xe288c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe288c0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7f99ac | if ((unique, 0x31600, 1)) goto (ram, 0x7f99b4, 1) |  | (ram, 0x7f99b4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x7f99b0 | (ram, 0x31de60, 8)((ram, 0xe288c0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe288c0, 8) | inferred |
| 48 | 0x7f99b0 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x3f, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x3f, 4) | inferred |
| 49 | 0x7f99b0 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x3f, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x3f, 4) | inferred |
| 50 | 0x7f99b0 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x3f, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x3f, 4) | inferred |
| 51 | 0x7f99b0 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x3f, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x3f, 4) | inferred |
| 52 | 0x7f99b0 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x3f, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x3f, 4) | inferred |
| 53 | 0x7f99b0 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x3f, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x3f, 4) | inferred |
| 54 | 0x7f99b4 | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 55 | 0x7f99b4 | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 56 | 0x7f99b4 | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 57 | 0x7f99b4 | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 58 | 0x7f99b4 | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 59 | 0x7f99bc | (ram, 0xe288c0, 8) = copy((const, 0x0, 8)) | (ram, 0xe288c0, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x7f99c4 | (unique, 0x31600, 1) = int_notequal((ram, 0xe28968, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28968, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7f99c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f99cc, 1) |  | (ram, 0x7f99cc, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x7f99c8 | (ram, 0x31de60, 8)((ram, 0xe28968, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe28968, 8) | inferred |
| 63 | 0x7f99c8 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x4b, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x4b, 4) | inferred |
| 64 | 0x7f99c8 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x4b, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x4b, 4) | inferred |
| 65 | 0x7f99c8 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x4b, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x4b, 4) | inferred |
| 66 | 0x7f99c8 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x4b, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x4b, 4) | inferred |
| 67 | 0x7f99c8 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x4b, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x4b, 4) | inferred |
| 68 | 0x7f99c8 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x4b, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x4b, 4) | inferred |
| 69 | 0x7f99cc | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 70 | 0x7f99cc | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 71 | 0x7f99cc | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 72 | 0x7f99cc | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 73 | 0x7f99cc | (ram, 0xe289f0, 8) = phi((ram, 0xe289f0, 8), (ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (ram, 0xe289f0, 8) | inferred |
| 74 | 0x7f99d4 | (ram, 0xe28968, 8) = copy((const, 0x0, 8)) | (ram, 0xe28968, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x7f99dc | (unique, 0x31600, 1) = int_notequal((ram, 0xe289f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe289f0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7f99dc | if ((unique, 0x31600, 1)) goto (ram, 0x7f99e4, 1) |  | (ram, 0x7f99e4, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x7f99e0 | (ram, 0x31de60, 8)((ram, 0xe289f0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xe289f0, 8) | inferred |
| 78 | 0x7f99e0 | (ram, 0xe286c8, 8) = indirect((ram, 0xe286c8, 8), (const, 0x57, 4)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (const, 0x57, 4) | inferred |
| 79 | 0x7f99e0 | (ram, 0xe28770, 8) = indirect((ram, 0xe28770, 8), (const, 0x57, 4)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (const, 0x57, 4) | inferred |
| 80 | 0x7f99e0 | (ram, 0xe28818, 8) = indirect((ram, 0xe28818, 8), (const, 0x57, 4)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (const, 0x57, 4) | inferred |
| 81 | 0x7f99e0 | (ram, 0xe288c0, 8) = indirect((ram, 0xe288c0, 8), (const, 0x57, 4)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (const, 0x57, 4) | inferred |
| 82 | 0x7f99e0 | (ram, 0xe28968, 8) = indirect((ram, 0xe28968, 8), (const, 0x57, 4)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (const, 0x57, 4) | inferred |
| 83 | 0x7f99e0 | (ram, 0xe289f0, 8) = indirect((ram, 0xe289f0, 8), (const, 0x57, 4)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8), (const, 0x57, 4) | inferred |
| 84 | 0x7f99e4 | (ram, 0xe286c8, 8) = phi((ram, 0xe286c8, 8), (ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8), (ram, 0xe286c8, 8) | inferred |
| 85 | 0x7f99e4 | (ram, 0xe28770, 8) = phi((ram, 0xe28770, 8), (ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8), (ram, 0xe28770, 8) | inferred |
| 86 | 0x7f99e4 | (ram, 0xe28818, 8) = phi((ram, 0xe28818, 8), (ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8), (ram, 0xe28818, 8) | inferred |
| 87 | 0x7f99e4 | (ram, 0xe288c0, 8) = phi((ram, 0xe288c0, 8), (ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8), (ram, 0xe288c0, 8) | inferred |
| 88 | 0x7f99e4 | (ram, 0xe28968, 8) = phi((ram, 0xe28968, 8), (ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8), (ram, 0xe28968, 8) | inferred |
| 89 | 0x7f99e8 | (ram, 0xe289f0, 8) = copy((const, 0x0, 8)) | (ram, 0xe289f0, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x7f99f0 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x7f99f0 | (ram, 0xe286c8, 8) = copy((ram, 0xe286c8, 8)) | (ram, 0xe286c8, 8) | (ram, 0xe286c8, 8) | inferred |
| 92 | 0x7f99f0 | (ram, 0xe28770, 8) = copy((ram, 0xe28770, 8)) | (ram, 0xe28770, 8) | (ram, 0xe28770, 8) | inferred |
| 93 | 0x7f99f0 | (ram, 0xe28818, 8) = copy((ram, 0xe28818, 8)) | (ram, 0xe28818, 8) | (ram, 0xe28818, 8) | inferred |
| 94 | 0x7f99f0 | (ram, 0xe288c0, 8) = copy((ram, 0xe288c0, 8)) | (ram, 0xe288c0, 8) | (ram, 0xe288c0, 8) | inferred |
| 95 | 0x7f99f0 | (ram, 0xe28968, 8) = copy((ram, 0xe28968, 8)) | (ram, 0xe28968, 8) | (ram, 0xe28968, 8) | inferred |
| 96 | 0x7f99f0 | (ram, 0xe289f0, 8) = copy((ram, 0xe289f0, 8)) | (ram, 0xe289f0, 8) | (ram, 0xe289f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f994c\n0x7f9964"]
    BB1["Block 1\n0x7f9968\n0x7f9968"]
    BB2["Block 2\n0x7f996c\n0x7f997c"]
    BB3["Block 3\n0x7f9980\n0x7f9980"]
    BB4["Block 4\n0x7f9984\n0x7f9994"]
    BB5["Block 5\n0x7f9998\n0x7f9998"]
    BB6["Block 6\n0x7f999c\n0x7f99ac"]
    BB7["Block 7\n0x7f99b0\n0x7f99b0"]
    BB8["Block 8\n0x7f99b4\n0x7f99c4"]
    BB9["Block 9\n0x7f99c8\n0x7f99c8"]
    BB10["Block 10\n0x7f99cc\n0x7f99dc"]
    BB11["Block 11\n0x7f99e0\n0x7f99e0"]
    BB12["Block 12\n0x7f99e4\n0x7f99f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f994c | 0x7f9964 | 0 | 2 |
| 1 | 0x7f9968 | 0x7f9968 | 1 | 1 |
| 2 | 0x7f996c | 0x7f997c | 2 | 2 |
| 3 | 0x7f9980 | 0x7f9980 | 1 | 1 |
| 4 | 0x7f9984 | 0x7f9994 | 2 | 2 |
| 5 | 0x7f9998 | 0x7f9998 | 1 | 1 |
| 6 | 0x7f999c | 0x7f99ac | 2 | 2 |
| 7 | 0x7f99b0 | 0x7f99b0 | 1 | 1 |
| 8 | 0x7f99b4 | 0x7f99c4 | 2 | 2 |
| 9 | 0x7f99c8 | 0x7f99c8 | 1 | 1 |
| 10 | 0x7f99cc | 0x7f99dc | 2 | 2 |
| 11 | 0x7f99e0 | 0x7f99e0 | 1 | 1 |
| 12 | 0x7f99e4 | 0x7f99f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f994c\n0x7f9967"]
    BB1["Block 1\n0x7f9968\n0x7f996b"]
    BB2["Block 2\n0x7f996c\n0x7f997f"]
    BB3["Block 3\n0x7f9980\n0x7f9983"]
    BB4["Block 4\n0x7f9984\n0x7f9997"]
    BB5["Block 5\n0x7f9998\n0x7f999b"]
    BB6["Block 6\n0x7f999c\n0x7f99af"]
    BB7["Block 7\n0x7f99b0\n0x7f99b3"]
    BB8["Block 8\n0x7f99b4\n0x7f99c7"]
    BB9["Block 9\n0x7f99c8\n0x7f99cb"]
    BB10["Block 10\n0x7f99cc\n0x7f99df"]
    BB11["Block 11\n0x7f99e0\n0x7f99e3"]
    BB12["Block 12\n0x7f99e4\n0x7f99f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f994c | 0x7f9967 | 7 |
| 1 | 0x7f9968 | 0x7f996b | 1 |
| 2 | 0x7f996c | 0x7f997f | 5 |
| 3 | 0x7f9980 | 0x7f9983 | 1 |
| 4 | 0x7f9984 | 0x7f9997 | 5 |
| 5 | 0x7f9998 | 0x7f999b | 1 |
| 6 | 0x7f999c | 0x7f99af | 5 |
| 7 | 0x7f99b0 | 0x7f99b3 | 1 |
| 8 | 0x7f99b4 | 0x7f99c7 | 5 |
| 9 | 0x7f99c8 | 0x7f99cb | 1 |
| 10 | 0x7f99cc | 0x7f99df | 5 |
| 11 | 0x7f99e0 | 0x7f99e3 | 1 |
| 12 | 0x7f99e4 | 0x7f99f3 | 4 |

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
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CVisibilityPlugins` | `0x32bf50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f9968` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f9980` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f9998` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f99b0` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f99c8` | No | Yes | operator.delete[] |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7f99e0` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947058` | — | — | DATA | No | Yes |
| `0x32bf5c` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887728` | — | — | INDIRECTION | No | Yes |
| `0x90f0d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::Shutdown | CVisibilityPlugins | WRITE | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

