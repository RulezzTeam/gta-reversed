# Function: `GotoEntryExit`

> **Qualified Name:** `CEntryExitManager::GotoEntryExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbd4c` |
| **Signature** | `void GotoEntryExit(CEntryExit * pEE)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4cbd4c` .. `0x4cbe53` |

## Function Metadata

**Comment:**

entryexits.cpp:737
DWARF DIE: 53ba22
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbd4c
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void GotoEntryExit(CEntryExit * pEE)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: int | int
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* entryexits.cpp:737
   DWARF DIE: 53ba22
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::GotoEntryExit(CEntryExit *pEE)

{
  int iVar1;
  CVector CVar2;
  
                    /* Unresolved local var: CVector posn@[???] */
  if (((GotoEntryExit(CEntryExit*)::gDummyEE & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GotoEntryExit(CEntryExit*)::gDummyEE), iVar1 != 0)) {
    GotoEntryExit::gDummyEE.rect.right = -1e+06;
    GotoEntryExit::gDummyEE.rect.bottom = 1e+06;
                    /* Begin: inline void CEntryExit(CEntryExit * this)
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
    GotoEntryExit::gDummyEE.rect.left = 1e+06;
    GotoEntryExit::gDummyEE.rect.top = -1e+06;
    __cxa_guard_release(&GotoEntryExit(CEntryExit*)::gDummyEE);
  }
  if (mp_Active == (CEntryExit *)0x0) {
    ms_entryExitStackPosn = 0;
    CVar2 = FindPlayerCoors(0);
    GotoEntryExit::gDummyEE.spawnz = CVar2.super_RwV3d.z;
    GotoEntryExit::gDummyEE.spawny = CVar2.super_RwV3d.y;
    GotoEntryExit::gDummyEE.spawnx = CVar2.super_RwV3d.x;
    CEntryExit::ms_bWarping = true;
    CEntryExit::ms_pDoor = (CEntity *)0x0;
    GotoEntryExit::gDummyEE.extracol = '\0';
    GotoEntryExit::gDummyEE.areacode = (uint8)CGame::currArea;
    CEntryExit::ms_spawnPoint = pEE;
    strncpy(GotoEntryExit::gDummyEE.cTitle,pEE->cTitle,7);
    GotoEntryExit::gDummyEE.flags = (pEE->flags >> 3 & 1) << 4 | 0x4002;
    pEE->pLink = &GotoEntryExit::gDummyEE;
    mp_Active = &GotoEntryExit::gDummyEE;
    GotoEntryExit::gDummyEE.pLink = pEE;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbd6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000058, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4cbd6c` | **CBRANCH** | `` | `(ram, 0x4cbda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4cbd6c` | **INT_AND** | `(unique, 0x10000058, 1)` | `(ram, 0xa82100, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x4cbd78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000092, 8)` | Direct function call |
| 4 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cbd78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cbd78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cbd78` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xa82100, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4cbd7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4cbd7c` | **CBRANCH** | `` | `(ram, 0x4cbda0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4cbd98` | **PIECE** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d4, 4), (ram, 0xa820d0, 4)` | Concatenate two values into a larger one |
| 24 | `0x4cbd98` | **COPY** | `(ram, 0xa820d0, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 25 | `0x4cbd98` | **COPY** | `(ram, 0xa820d4, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 26 | `0x4cbd98` | **PIECE** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820cc, 4), (ram, 0xa820c8, 4)` | Concatenate two values into a larger one |
| 27 | `0x4cbd98` | **COPY** | `(ram, 0xa820c8, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 28 | `0x4cbd98` | **COPY** | `(ram, 0xa820cc, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 29 | `0x4cbd9c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 30 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cbd9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cbd9c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xa82100, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (ram, 0xa820c8, 8), (ram, 0xa820c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (ram, 0xa820d0, 8), (ram, 0xa820d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (ram, 0xa820e0, 4), (ram, 0xa820e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (ram, 0xa820e4, 4), (ram, 0xa820e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (ram, 0xa820e8, 4), (ram, 0xa820e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (ram, 0xa820f0, 2), (ram, 0xa820f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (ram, 0xa820f2, 1), (ram, 0xa820f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (ram, 0xa820f3, 1), (ram, 0xa820f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (ram, 0xa820f8, 8), (ram, 0xa820f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (ram, 0xa82100, 1), (ram, 0xa82100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (ram, 0xa81f60, 8), (ram, 0xa81f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4cbda0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4cbdac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xa81f78, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x4cbdac` | **CBRANCH** | `` | `(ram, 0x4cbe44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4cbdbc` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x4cbdc0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0x0, 4)` | Direct function call |
| 67 | `0x4cbdc0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4cbdc0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4cbdc0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4cbdc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4cbdd8` | **COPY** | `(ram, 0xa81f68, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x4cbe04` | **COPY** | `(ram, 0xa81f60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x4cbe14` | **COPY** | `(ram, 0xa820f3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 89 | `0x4cbe18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x4cbe1c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100000c2, 8), (unique, 0x100000ca, 8),...` | Direct function call |
| 91 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820e0, 4)` | `(register, 0x5000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820e4, 4)` | `(register, 0x5020, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820e8, 4)` | `(register, 0x5040, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820f2, 1)` | `(unique, 0x74700, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(unique, 0x100000ba, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4cbe1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4cbe1c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xa820c0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4cbe1c` | **COPY** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x4cbe1c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cbe1c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x4cbe28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x4cbe28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4cbe2c` | **INT_RIGHT** | `(unique, 0x10000059, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x4cbe30` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x28200, 2), (const, 0x4002, 2)` | Bitwise OR |
| 115 | `0x4cbe30` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000067, 2), (const, 0x4, 2)` | Left bit shift |
| 116 | `0x4cbe30` | **INT_AND** | `(unique, 0x10000067, 2)` | `(unique, 0x10000059, 2), (const, 0x1, 2)` | Bitwise AND |
| 117 | `0x4cbe38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 118 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820f0, 2)` | `(unique, 0x74a00, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4cbe38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4cbe38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4cbe38` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xa820c0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4cbe38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4cbe40` | **PTRSUB** | `(ram, 0xa81f78, 8)` | `(const, 0x0, 8), (const, 0xa820c0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4cbe40` | **COPY** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8), (ram, 0xa820c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8), (ram, 0xa820d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4), (ram, 0xa820e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4), (ram, 0xa820e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4), (ram, 0xa820e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2), (ram, 0xa820f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1), (ram, 0xa820f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1), (ram, 0xa820f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8), (unique, 0x100000b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1), (ram, 0xa82100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8), (ram, 0xa81f60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8), (ram, 0xa81f78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4cbe44` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4cbe50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x4cbe50` | **COPY** | `(ram, 0xa820c8, 8)` | `(ram, 0xa820c8, 8)` | Direct copy/assignment of a value |
| 154 | `0x4cbe50` | **COPY** | `(ram, 0xa820d0, 8)` | `(ram, 0xa820d0, 8)` | Direct copy/assignment of a value |
| 155 | `0x4cbe50` | **COPY** | `(ram, 0xa820e0, 4)` | `(ram, 0xa820e0, 4)` | Direct copy/assignment of a value |
| 156 | `0x4cbe50` | **COPY** | `(ram, 0xa820e4, 4)` | `(ram, 0xa820e4, 4)` | Direct copy/assignment of a value |
| 157 | `0x4cbe50` | **COPY** | `(ram, 0xa820e8, 4)` | `(ram, 0xa820e8, 4)` | Direct copy/assignment of a value |
| 158 | `0x4cbe50` | **COPY** | `(ram, 0xa820f0, 2)` | `(ram, 0xa820f0, 2)` | Direct copy/assignment of a value |
| 159 | `0x4cbe50` | **COPY** | `(ram, 0xa820f2, 1)` | `(ram, 0xa820f2, 1)` | Direct copy/assignment of a value |
| 160 | `0x4cbe50` | **COPY** | `(ram, 0xa820f3, 1)` | `(ram, 0xa820f3, 1)` | Direct copy/assignment of a value |
| 161 | `0x4cbe50` | **COPY** | `(ram, 0xa820f8, 8)` | `(ram, 0xa820f8, 8)` | Direct copy/assignment of a value |
| 162 | `0x4cbe50` | **COPY** | `(ram, 0xa82100, 1)` | `(ram, 0xa82100, 1)` | Direct copy/assignment of a value |
| 163 | `0x4cbe50` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 164 | `0x4cbe50` | **COPY** | `(ram, 0xa81f60, 8)` | `(ram, 0xa81f60, 8)` | Direct copy/assignment of a value |
| 165 | `0x4cbe50` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 166 | `0x4cbe50` | **COPY** | `(ram, 0xa81f78, 8)` | `(ram, 0xa81f78, 8)` | Direct copy/assignment of a value |
| 167 | `0x4cbe50` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 168 | `0x4cbe50` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEE | (register, 0x4000, 8) | ? | — | 618 | 629 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 91 | 207 | 116 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEE | CEntryExit * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbd4c | — |
| block_1 | BlockNode | B1 | 0x4cbd70 | — |
| block_2 | BlockNode | B2 | 0x4cbd80 | — |
| block_3 | BlockNode | B3 | 0x4cbda0 | — |
| block_4 | BlockNode | B4 | 0x4cbdb0 | — |
| block_5 | BlockNode | B5 | 0x4cbe44 | — |
| stmt_0 | StmtNode | assignment | 0x4cbd6c | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000058, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4cbd6c | 1 |
| expr_3 | ExprNode | None (ram, 0x4cbda0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cbd6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 1) (ram, 0xa82100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4cbd78 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000092, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cbd78 | 4 |
| expr_9 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (const, 0x2f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cbd78 | 5 |
| expr_11 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (const, 0x2f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cbd78 | 6 |
| expr_13 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (const, 0x2f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cbd78 | 7 |
| expr_15 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cbd78 | 8 |
| expr_17 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cbd78 | 9 |
| expr_19 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cbd78 | 10 |
| expr_21 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cbd78 | 11 |
| expr_23 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cbd78 | 12 |
| expr_25 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cbd78 | 13 |
| expr_27 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cbd78 | 14 |
| expr_29 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cbd78 | 15 |
| expr_31 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbd78 | 16 |
| expr_33 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbd78 | 17 |
| expr_35 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x2f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbd78 | 18 |
| expr_37 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x2f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cbd78 | 19 |
| expr_39 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cbd78 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xa82100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cbd7c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4cbd7c | 22 |
| expr_45 | ExprNode | None (ram, 0x4cbda0, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cbd98 | 23 |
| expr_47 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d4, 4), (ram, 0xa820d0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbd98 | 24 |
| expr_49 | ExprNode | (ram, 0xa820d0, 4) (const, 0xc9742400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbd98 | 25 |
| expr_51 | ExprNode | (ram, 0xa820d4, 4) (const, 0x49742400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbd98 | 26 |
| expr_53 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820cc, 4), (ram, 0xa820c8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cbd98 | 27 |
| expr_55 | ExprNode | (ram, 0xa820c8, 4) (const, 0x49742400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cbd98 | 28 |
| expr_57 | ExprNode | (ram, 0xa820cc, 4) (const, 0xc9742400, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4cbd9c | 29 |
| expr_59 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cbd9c | 30 |
| expr_61 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbd9c | 31 |
| expr_63 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cbd9c | 32 |
| expr_65 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cbd9c | 33 |
| expr_67 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cbd9c | 34 |
| expr_69 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cbd9c | 35 |
| expr_71 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cbd9c | 36 |
| expr_73 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (const, 0x4a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cbd9c | 37 |
| expr_75 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (const, 0x4a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbd9c | 38 |
| expr_77 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (const, 0x4a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbd9c | 39 |
| expr_79 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (const, 0x4a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cbd9c | 40 |
| expr_81 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x4a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cbd9c | 41 |
| expr_83 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x4a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cbd9c | 42 |
| expr_85 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x4a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbd9c | 43 |
| expr_87 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x4a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cbd9c | 44 |
| expr_89 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x4a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cbd9c | 45 |
| expr_91 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cbd9c | 46 |
| expr_93 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xa82100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cbda0 | 47 |
| expr_95 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (ram, 0xa820c8, 8), (ram, 0xa820c8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbda0 | 48 |
| expr_97 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (ram, 0xa820d0, 8), (ram, 0xa820d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cbda0 | 49 |
| expr_99 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (ram, 0xa820e0, 4), (ram, 0xa820e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cbda0 | 50 |
| expr_101 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (ram, 0xa820e4, 4), (ram, 0xa820e4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cbda0 | 51 |
| expr_103 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (ram, 0xa820e8, 4), (ram, 0xa820e8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cbda0 | 52 |
| expr_105 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (ram, 0xa820f0, 2), (ram, 0xa820f0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbda0 | 53 |
| expr_107 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (ram, 0xa820f2, 1), (ram, 0xa820f2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cbda0 | 54 |
| expr_109 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (ram, 0xa820f3, 1), (ram, 0xa820f3, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cbda0 | 55 |
| expr_111 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (ram, 0xa820f8, 8), (ram, 0xa820f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cbda0 | 56 |
| expr_113 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (ram, 0xa82100, 1), (ram, 0xa82100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cbda0 | 57 |
| expr_115 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbda0 | 58 |
| expr_117 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (ram, 0xa81f60, 8), (ram, 0xa81f60, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cbda0 | 59 |
| expr_119 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cbda0 | 60 |
| expr_121 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cbda0 | 61 |
| expr_123 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cbda0 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cbdac | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (ram, 0xa81f78, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4cbdac | 64 |
| expr_129 | ExprNode | None (ram, 0x4cbe44, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cbdbc | 65 |
| expr_131 | ExprNode | (ram, 0xa820b8, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4cbdc0 | 66 |
| expr_133 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cbdc0 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cbdc0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cbdc0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cbdc0 | 70 |
| expr_141 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (const, 0x5b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cbdc0 | 71 |
| expr_143 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (const, 0x5b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4cbdc0 | 72 |
| expr_145 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cbdc0 | 73 |
| expr_147 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (const, 0x5b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cbdc0 | 74 |
| expr_149 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cbdc0 | 75 |
| expr_151 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (const, 0x5b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cbdc0 | 76 |
| expr_153 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (const, 0x5b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cbdc0 | 77 |
| expr_155 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (const, 0x5b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4cbdc0 | 78 |
| expr_157 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (const, 0x5b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cbdc0 | 79 |
| expr_159 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cbdc0 | 80 |
| expr_161 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x5b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cbdc0 | 81 |
| expr_163 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x5b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cbdc0 | 82 |
| expr_165 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x5b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cbdc0 | 83 |
| expr_167 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x5b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4cbdc0 | 84 |
| expr_169 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cbdc0 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cbdd8 | 86 |
| expr_173 | ExprNode | (ram, 0xa81f68, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cbe04 | 87 |
| expr_175 | ExprNode | (ram, 0xa81f60, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4cbe14 | 88 |
| expr_177 | ExprNode | (ram, 0xa820f3, 1) (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cbe18 | 89 |
| expr_179 | ExprNode | (unique, 0x74700, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4cbe1c | 90 |
| expr_181 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (c... | — | — |
| stmt_182 | StmtNode | assignment | 0x4cbe1c | 91 |
| expr_183 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cbe1c | 92 |
| expr_185 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cbe1c | 93 |
| expr_187 | ExprNode | (ram, 0xa820e0, 4) (register, 0x5000, 4), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cbe1c | 94 |
| expr_189 | ExprNode | (ram, 0xa820e4, 4) (register, 0x5020, 4), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cbe1c | 95 |
| expr_191 | ExprNode | (ram, 0xa820e8, 4) (register, 0x5040, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cbe1c | 96 |
| expr_193 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cbe1c | 97 |
| expr_195 | ExprNode | (ram, 0xa820f2, 1) (unique, 0x74700, 1), (const, 0x8f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cbe1c | 98 |
| expr_197 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (const, 0x8f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cbe1c | 99 |
| expr_199 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (const, 0x8f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cbe1c | 100 |
| expr_201 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (const, 0x8f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cbe1c | 101 |
| expr_203 | ExprNode | (ram, 0xa81f58, 8) (unique, 0x100000ba, 8), (const, 0x8f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cbe1c | 102 |
| expr_205 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0x8f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cbe1c | 103 |
| expr_207 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x8f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cbe1c | 104 |
| expr_209 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (const, 0x8f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cbe1c | 105 |
| expr_211 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x8f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cbe1c | 106 |
| expr_213 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x8f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4cbe1c | 107 |
| expr_215 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xa820c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cbe1c | 108 |
| expr_217 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cbe1c | 109 |
| expr_219 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x10000082, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cbe1c | 110 |
| expr_221 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4cbe28 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cbe28 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cbe2c | 113 |
| expr_227 | ExprNode | (unique, 0x10000059, 2) (unique, 0x4a500, 2), (const, 0x3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cbe30 | 114 |
| expr_229 | ExprNode | (unique, 0x74a00, 2) (unique, 0x28200, 2), (const, 0x4002, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x4cbe30 | 115 |
| expr_231 | ExprNode | (unique, 0x28200, 2) (unique, 0x10000067, 2), (const, 0x4, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cbe30 | 116 |
| expr_233 | ExprNode | (unique, 0x10000067, 2) (unique, 0x10000059, 2), (const, 0x1, 2) | — | — |
| stmt_234 | StmtNode | store | 0x4cbe38 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cbe38 | 118 |
| expr_237 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (const, 0xae, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cbe38 | 119 |
| expr_239 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (const, 0xae, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cbe38 | 120 |
| expr_241 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (const, 0xae, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cbe38 | 121 |
| expr_243 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (const, 0xae, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cbe38 | 122 |
| expr_245 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (const, 0xae, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4cbe38 | 123 |
| expr_247 | ExprNode | (ram, 0xa820f0, 2) (unique, 0x74a00, 2), (const, 0xae, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cbe38 | 124 |
| expr_249 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (const, 0xae, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cbe38 | 125 |
| expr_251 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (const, 0xae, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cbe38 | 126 |
| expr_253 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (const, 0xae, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4cbe38 | 127 |
| expr_255 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xae, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4cbe38 | 128 |
| expr_257 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (const, 0xae, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cbe38 | 129 |
| expr_259 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0xae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cbe38 | 130 |
| expr_261 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cbe38 | 131 |
| expr_263 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cbe38 | 132 |
| expr_265 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xa820c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cbe38 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cbe40 | 134 |
| expr_269 | ExprNode | (ram, 0xa81f78, 8) (const, 0x0, 8), (const, 0xa820c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cbe40 | 135 |
| expr_271 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cbe44 | 136 |
| expr_273 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8), (ram, 0xa820c8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cbe44 | 137 |
| expr_275 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8), (ram, 0xa820d0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cbe44 | 138 |
| expr_277 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4), (ram, 0xa820e0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cbe44 | 139 |
| expr_279 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4), (ram, 0xa820e4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cbe44 | 140 |
| expr_281 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4), (ram, 0xa820e8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cbe44 | 141 |
| expr_283 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2), (ram, 0xa820f0, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cbe44 | 142 |
| expr_285 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1), (ram, 0xa820f2, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cbe44 | 143 |
| expr_287 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1), (ram, 0xa820f3, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cbe44 | 144 |
| expr_289 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cbe44 | 145 |
| expr_291 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1), (ram, 0xa82100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cbe44 | 146 |
| expr_293 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cbe44 | 147 |
| expr_295 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8), (ram, 0xa81f60, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cbe44 | 148 |
| expr_297 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cbe44 | 149 |
| expr_299 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4cbe44 | 150 |
| expr_301 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cbe44 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_304 | StmtNode | return | 0x4cbe50 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cbe50 | 153 |
| expr_307 | ExprNode | (ram, 0xa820c8, 8) (ram, 0xa820c8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cbe50 | 154 |
| expr_309 | ExprNode | (ram, 0xa820d0, 8) (ram, 0xa820d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cbe50 | 155 |
| expr_311 | ExprNode | (ram, 0xa820e0, 4) (ram, 0xa820e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cbe50 | 156 |
| expr_313 | ExprNode | (ram, 0xa820e4, 4) (ram, 0xa820e4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cbe50 | 157 |
| expr_315 | ExprNode | (ram, 0xa820e8, 4) (ram, 0xa820e8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4cbe50 | 158 |
| expr_317 | ExprNode | (ram, 0xa820f0, 2) (ram, 0xa820f0, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cbe50 | 159 |
| expr_319 | ExprNode | (ram, 0xa820f2, 1) (ram, 0xa820f2, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cbe50 | 160 |
| expr_321 | ExprNode | (ram, 0xa820f3, 1) (ram, 0xa820f3, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cbe50 | 161 |
| expr_323 | ExprNode | (ram, 0xa820f8, 8) (ram, 0xa820f8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cbe50 | 162 |
| expr_325 | ExprNode | (ram, 0xa82100, 1) (ram, 0xa82100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cbe50 | 163 |
| expr_327 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cbe50 | 164 |
| expr_329 | ExprNode | (ram, 0xa81f60, 8) (ram, 0xa81f60, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cbe50 | 165 |
| expr_331 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4cbe50 | 166 |
| expr_333 | ExprNode | (ram, 0xa81f78, 8) (ram, 0xa81f78, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cbe50 | 167 |
| expr_335 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cbe50 | 168 |
| expr_337 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbd6c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000058, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000058, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4cbd6c | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbda0, 1) |  | (ram, 0x4cbda0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4cbd6c | (unique, 0x10000058, 1) = int_and((ram, 0xa82100, 1), (const, 0x1, 1)) | (unique, 0x10000058, 1) | (ram, 0xa82100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x4cbd78 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000092, 8) | inferred |
| 4 | 0x4cbd78 | (ram, 0xa820c8, 8) = indirect((ram, 0xa820c8, 8), (const, 0x2f, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (const, 0x2f, 4) | inferred |
| 5 | 0x4cbd78 | (ram, 0xa820d0, 8) = indirect((ram, 0xa820d0, 8), (const, 0x2f, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (const, 0x2f, 4) | inferred |
| 6 | 0x4cbd78 | (ram, 0xa820e0, 4) = indirect((ram, 0xa820e0, 4), (const, 0x2f, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (const, 0x2f, 4) | inferred |
| 7 | 0x4cbd78 | (ram, 0xa820e4, 4) = indirect((ram, 0xa820e4, 4), (const, 0x2f, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x4cbd78 | (ram, 0xa820e8, 4) = indirect((ram, 0xa820e8, 4), (const, 0x2f, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x4cbd78 | (ram, 0xa820f0, 2) = indirect((ram, 0xa820f0, 2), (const, 0x2f, 4)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (const, 0x2f, 4) | inferred |
| 10 | 0x4cbd78 | (ram, 0xa820f2, 1) = indirect((ram, 0xa820f2, 1), (const, 0x2f, 4)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (const, 0x2f, 4) | inferred |
| 11 | 0x4cbd78 | (ram, 0xa820f3, 1) = indirect((ram, 0xa820f3, 1), (const, 0x2f, 4)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (const, 0x2f, 4) | inferred |
| 12 | 0x4cbd78 | (ram, 0xa820f8, 8) = indirect((ram, 0xa820f8, 8), (const, 0x2f, 4)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x4cbd78 | (ram, 0xa82100, 1) = indirect((ram, 0xa82100, 1), (const, 0x2f, 4)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (const, 0x2f, 4) | inferred |
| 14 | 0x4cbd78 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x2f, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x4cbd78 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x2f, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x4cbd78 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x2f, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x2f, 4) | inferred |
| 17 | 0x4cbd78 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x2f, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x2f, 4) | inferred |
| 18 | 0x4cbd78 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x2f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x2f, 4) | inferred |
| 19 | 0x4cbd78 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x4cbd78 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xa82100, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xa82100, 8) | inferred |
| 21 | 0x4cbd7c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x4cbd7c | if ((unique, 0x31500, 1)) goto (ram, 0x4cbda0, 1) |  | (ram, 0x4cbda0, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4cbd98 | (ram, 0xa820d0, 8) = piece((ram, 0xa820d4, 4), (ram, 0xa820d0, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d4, 4), (ram, 0xa820d0, 4) | inferred |
| 24 | 0x4cbd98 | (ram, 0xa820d0, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xa820d0, 4) | (const, 0xc9742400, 4) | inferred |
| 25 | 0x4cbd98 | (ram, 0xa820d4, 4) = copy((const, 0x49742400, 4)) | (ram, 0xa820d4, 4) | (const, 0x49742400, 4) | inferred |
| 26 | 0x4cbd98 | (ram, 0xa820c8, 8) = piece((ram, 0xa820cc, 4), (ram, 0xa820c8, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820cc, 4), (ram, 0xa820c8, 4) | inferred |
| 27 | 0x4cbd98 | (ram, 0xa820c8, 4) = copy((const, 0x49742400, 4)) | (ram, 0xa820c8, 4) | (const, 0x49742400, 4) | inferred |
| 28 | 0x4cbd98 | (ram, 0xa820cc, 4) = copy((const, 0xc9742400, 4)) | (ram, 0xa820cc, 4) | (const, 0xc9742400, 4) | inferred |
| 29 | 0x4cbd9c | (ram, 0x32b5b0, 8)((unique, 0x1000009a, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000009a, 8) | inferred |
| 30 | 0x4cbd9c | (ram, 0xa820c8, 8) = indirect((ram, 0xa820c8, 8), (const, 0x4a, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (const, 0x4a, 4) | inferred |
| 31 | 0x4cbd9c | (ram, 0xa820d0, 8) = indirect((ram, 0xa820d0, 8), (const, 0x4a, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x4cbd9c | (ram, 0xa820e0, 4) = indirect((ram, 0xa820e0, 4), (const, 0x4a, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x4cbd9c | (ram, 0xa820e4, 4) = indirect((ram, 0xa820e4, 4), (const, 0x4a, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x4cbd9c | (ram, 0xa820e8, 4) = indirect((ram, 0xa820e8, 4), (const, 0x4a, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (const, 0x4a, 4) | inferred |
| 35 | 0x4cbd9c | (ram, 0xa820f0, 2) = indirect((ram, 0xa820f0, 2), (const, 0x4a, 4)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (const, 0x4a, 4) | inferred |
| 36 | 0x4cbd9c | (ram, 0xa820f2, 1) = indirect((ram, 0xa820f2, 1), (const, 0x4a, 4)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (const, 0x4a, 4) | inferred |
| 37 | 0x4cbd9c | (ram, 0xa820f3, 1) = indirect((ram, 0xa820f3, 1), (const, 0x4a, 4)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (const, 0x4a, 4) | inferred |
| 38 | 0x4cbd9c | (ram, 0xa820f8, 8) = indirect((ram, 0xa820f8, 8), (const, 0x4a, 4)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (const, 0x4a, 4) | inferred |
| 39 | 0x4cbd9c | (ram, 0xa82100, 1) = indirect((ram, 0xa82100, 1), (const, 0x4a, 4)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (const, 0x4a, 4) | inferred |
| 40 | 0x4cbd9c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x4a, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x4a, 4) | inferred |
| 41 | 0x4cbd9c | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x4a, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x4a, 4) | inferred |
| 42 | 0x4cbd9c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x4a, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x4a, 4) | inferred |
| 43 | 0x4cbd9c | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x4a, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x4a, 4) | inferred |
| 44 | 0x4cbd9c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x4a, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x4a, 4) | inferred |
| 45 | 0x4cbd9c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4a, 4) | inferred |
| 46 | 0x4cbd9c | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xa82100, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xa82100, 8) | inferred |
| 47 | 0x4cbda0 | (ram, 0xa820c8, 8) = phi((ram, 0xa820c8, 8), (ram, 0xa820c8, 8), (ram, 0xa820c8, 8)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (ram, 0xa820c8, 8), (ram, 0xa820c8, 8) | inferred |
| 48 | 0x4cbda0 | (ram, 0xa820d0, 8) = phi((ram, 0xa820d0, 8), (ram, 0xa820d0, 8), (ram, 0xa820d0, 8)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (ram, 0xa820d0, 8), (ram, 0xa820d0, 8) | inferred |
| 49 | 0x4cbda0 | (ram, 0xa820e0, 4) = phi((ram, 0xa820e0, 4), (ram, 0xa820e0, 4), (ram, 0xa820e0, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (ram, 0xa820e0, 4), (ram, 0xa820e0, 4) | inferred |
| 50 | 0x4cbda0 | (ram, 0xa820e4, 4) = phi((ram, 0xa820e4, 4), (ram, 0xa820e4, 4), (ram, 0xa820e4, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (ram, 0xa820e4, 4), (ram, 0xa820e4, 4) | inferred |
| 51 | 0x4cbda0 | (ram, 0xa820e8, 4) = phi((ram, 0xa820e8, 4), (ram, 0xa820e8, 4), (ram, 0xa820e8, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (ram, 0xa820e8, 4), (ram, 0xa820e8, 4) | inferred |
| 52 | 0x4cbda0 | (ram, 0xa820f0, 2) = phi((ram, 0xa820f0, 2), (ram, 0xa820f0, 2), (ram, 0xa820f0, 2)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (ram, 0xa820f0, 2), (ram, 0xa820f0, 2) | inferred |
| 53 | 0x4cbda0 | (ram, 0xa820f2, 1) = phi((ram, 0xa820f2, 1), (ram, 0xa820f2, 1), (ram, 0xa820f2, 1)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (ram, 0xa820f2, 1), (ram, 0xa820f2, 1) | inferred |
| 54 | 0x4cbda0 | (ram, 0xa820f3, 1) = phi((ram, 0xa820f3, 1), (ram, 0xa820f3, 1), (ram, 0xa820f3, 1)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (ram, 0xa820f3, 1), (ram, 0xa820f3, 1) | inferred |
| 55 | 0x4cbda0 | (ram, 0xa820f8, 8) = phi((ram, 0xa820f8, 8), (ram, 0xa820f8, 8), (ram, 0xa820f8, 8)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (ram, 0xa820f8, 8), (ram, 0xa820f8, 8) | inferred |
| 56 | 0x4cbda0 | (ram, 0xa82100, 1) = phi((ram, 0xa82100, 1), (ram, 0xa82100, 1), (ram, 0xa82100, 1)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (ram, 0xa82100, 1), (ram, 0xa82100, 1) | inferred |
| 57 | 0x4cbda0 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 58 | 0x4cbda0 | (ram, 0xa81f60, 8) = phi((ram, 0xa81f60, 8), (ram, 0xa81f60, 8), (ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (ram, 0xa81f60, 8), (ram, 0xa81f60, 8) | inferred |
| 59 | 0x4cbda0 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 60 | 0x4cbda0 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 61 | 0x4cbda0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 62 | 0x4cbda0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 63 | 0x4cbdac | (unique, 0x31400, 1) = int_equal((ram, 0xa81f78, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xa81f78, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4cbdac | if ((unique, 0x31400, 1)) goto (ram, 0x4cbe44, 1) |  | (ram, 0x4cbe44, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x4cbdbc | (ram, 0xa820b8, 4) = copy((const, 0x0, 4)) | (ram, 0xa820b8, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x4cbdc0 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0x0, 4) | inferred |
| 67 | 0x4cbdc0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 68 | 0x4cbdc0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 69 | 0x4cbdc0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 70 | 0x4cbdc0 | (ram, 0xa820c8, 8) = indirect((ram, 0xa820c8, 8), (const, 0x5b, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (const, 0x5b, 4) | inferred |
| 71 | 0x4cbdc0 | (ram, 0xa820d0, 8) = indirect((ram, 0xa820d0, 8), (const, 0x5b, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (const, 0x5b, 4) | inferred |
| 72 | 0x4cbdc0 | (ram, 0xa820e0, 4) = indirect((ram, 0xa820e0, 4), (const, 0x5b, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (const, 0x5b, 4) | inferred |
| 73 | 0x4cbdc0 | (ram, 0xa820e4, 4) = indirect((ram, 0xa820e4, 4), (const, 0x5b, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (const, 0x5b, 4) | inferred |
| 74 | 0x4cbdc0 | (ram, 0xa820e8, 4) = indirect((ram, 0xa820e8, 4), (const, 0x5b, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (const, 0x5b, 4) | inferred |
| 75 | 0x4cbdc0 | (ram, 0xa820f0, 2) = indirect((ram, 0xa820f0, 2), (const, 0x5b, 4)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (const, 0x5b, 4) | inferred |
| 76 | 0x4cbdc0 | (ram, 0xa820f2, 1) = indirect((ram, 0xa820f2, 1), (const, 0x5b, 4)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (const, 0x5b, 4) | inferred |
| 77 | 0x4cbdc0 | (ram, 0xa820f3, 1) = indirect((ram, 0xa820f3, 1), (const, 0x5b, 4)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (const, 0x5b, 4) | inferred |
| 78 | 0x4cbdc0 | (ram, 0xa820f8, 8) = indirect((ram, 0xa820f8, 8), (const, 0x5b, 4)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (const, 0x5b, 4) | inferred |
| 79 | 0x4cbdc0 | (ram, 0xa82100, 1) = indirect((ram, 0xa82100, 1), (const, 0x5b, 4)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (const, 0x5b, 4) | inferred |
| 80 | 0x4cbdc0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x5b, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x5b, 4) | inferred |
| 81 | 0x4cbdc0 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x5b, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x5b, 4) | inferred |
| 82 | 0x4cbdc0 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x5b, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x5b, 4) | inferred |
| 83 | 0x4cbdc0 | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x5b, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x5b, 4) | inferred |
| 84 | 0x4cbdc0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5b, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5b, 4) | inferred |
| 85 | 0x4cbdc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5b, 4) | inferred |
| 86 | 0x4cbdd8 | (ram, 0xa81f68, 1) = copy((const, 0x1, 1)) | (ram, 0xa81f68, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x4cbe04 | (ram, 0xa81f60, 8) = copy((const, 0x0, 8)) | (ram, 0xa81f60, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x4cbe14 | (ram, 0xa820f3, 1) = copy((const, 0x0, 1)) | (ram, 0xa820f3, 1) | (const, 0x0, 1) | inferred |
| 89 | 0x4cbe18 | (unique, 0x74700, 1) = subpiece((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 90 | 0x4cbe1c | (ram, 0x32f890, 8)((unique, 0x100000c2, 8), (unique, 0x100000ca, 8), (const, 0x7, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100000c2, 8), (unique, 0x100000ca, 8... | inferred |
| 91 | 0x4cbe1c | (ram, 0xa820c8, 8) = indirect((ram, 0xa820c8, 8), (const, 0x8f, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (const, 0x8f, 4) | inferred |
| 92 | 0x4cbe1c | (ram, 0xa820d0, 8) = indirect((ram, 0xa820d0, 8), (const, 0x8f, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (const, 0x8f, 4) | inferred |
| 93 | 0x4cbe1c | (ram, 0xa820e0, 4) = indirect((register, 0x5000, 4), (const, 0x8f, 4)) | (ram, 0xa820e0, 4) | (register, 0x5000, 4), (const, 0x8f, 4) | inferred |
| 94 | 0x4cbe1c | (ram, 0xa820e4, 4) = indirect((register, 0x5020, 4), (const, 0x8f, 4)) | (ram, 0xa820e4, 4) | (register, 0x5020, 4), (const, 0x8f, 4) | inferred |
| 95 | 0x4cbe1c | (ram, 0xa820e8, 4) = indirect((register, 0x5040, 4), (const, 0x8f, 4)) | (ram, 0xa820e8, 4) | (register, 0x5040, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x4cbe1c | (ram, 0xa820f0, 2) = indirect((ram, 0xa820f0, 2), (const, 0x8f, 4)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (const, 0x8f, 4) | inferred |
| 97 | 0x4cbe1c | (ram, 0xa820f2, 1) = indirect((unique, 0x74700, 1), (const, 0x8f, 4)) | (ram, 0xa820f2, 1) | (unique, 0x74700, 1), (const, 0x8f, 4) | inferred |
| 98 | 0x4cbe1c | (ram, 0xa820f3, 1) = indirect((ram, 0xa820f3, 1), (const, 0x8f, 4)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (const, 0x8f, 4) | inferred |
| 99 | 0x4cbe1c | (ram, 0xa820f8, 8) = indirect((ram, 0xa820f8, 8), (const, 0x8f, 4)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (const, 0x8f, 4) | inferred |
| 100 | 0x4cbe1c | (ram, 0xa82100, 1) = indirect((ram, 0xa82100, 1), (const, 0x8f, 4)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (const, 0x8f, 4) | inferred |
| 101 | 0x4cbe1c | (ram, 0xa81f58, 8) = indirect((unique, 0x100000ba, 8), (const, 0x8f, 4)) | (ram, 0xa81f58, 8) | (unique, 0x100000ba, 8), (const, 0x8f, 4) | inferred |
| 102 | 0x4cbe1c | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0x8f, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0x8f, 4) | inferred |
| 103 | 0x4cbe1c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x8f, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x8f, 4) | inferred |
| 104 | 0x4cbe1c | (ram, 0xa81f78, 8) = indirect((ram, 0xa81f78, 8), (const, 0x8f, 4)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (const, 0x8f, 4) | inferred |
| 105 | 0x4cbe1c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x8f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x8f, 4) | inferred |
| 106 | 0x4cbe1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x8f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x8f, 4) | inferred |
| 107 | 0x4cbe1c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xa820c0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xa820c0, 8) | inferred |
| 108 | 0x4cbe1c | (unique, 0x100000ba, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x4cbe1c | (unique, 0x100000c2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 4)) | (unique, 0x100000c2, 8) | (unique, 0x10000082, 8), (const, 0x0, 4) | inferred |
| 110 | 0x4cbe1c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 111 | 0x4cbe28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x4cbe28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 113 | 0x4cbe2c | (unique, 0x10000059, 2) = int_right((unique, 0x4a500, 2), (const, 0x3, 4)) | (unique, 0x10000059, 2) | (unique, 0x4a500, 2), (const, 0x3, 4) | inferred |
| 114 | 0x4cbe30 | (unique, 0x74a00, 2) = int_or((unique, 0x28200, 2), (const, 0x4002, 2)) | (unique, 0x74a00, 2) | (unique, 0x28200, 2), (const, 0x4002, 2) | inferred |
| 115 | 0x4cbe30 | (unique, 0x28200, 2) = int_left((unique, 0x10000067, 2), (const, 0x4, 2)) | (unique, 0x28200, 2) | (unique, 0x10000067, 2), (const, 0x4, 2) | inferred |
| 116 | 0x4cbe30 | (unique, 0x10000067, 2) = int_and((unique, 0x10000059, 2), (const, 0x1, 2)) | (unique, 0x10000067, 2) | (unique, 0x10000059, 2), (const, 0x1, 2) | inferred |
| 117 | 0x4cbe38 | *((unique, 0xc200, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | exact |
| 118 | 0x4cbe38 | (ram, 0xa820c8, 8) = indirect((ram, 0xa820c8, 8), (const, 0xae, 4)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (const, 0xae, 4) | inferred |
| 119 | 0x4cbe38 | (ram, 0xa820d0, 8) = indirect((ram, 0xa820d0, 8), (const, 0xae, 4)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (const, 0xae, 4) | inferred |
| 120 | 0x4cbe38 | (ram, 0xa820e0, 4) = indirect((ram, 0xa820e0, 4), (const, 0xae, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (const, 0xae, 4) | inferred |
| 121 | 0x4cbe38 | (ram, 0xa820e4, 4) = indirect((ram, 0xa820e4, 4), (const, 0xae, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (const, 0xae, 4) | inferred |
| 122 | 0x4cbe38 | (ram, 0xa820e8, 4) = indirect((ram, 0xa820e8, 4), (const, 0xae, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (const, 0xae, 4) | inferred |
| 123 | 0x4cbe38 | (ram, 0xa820f0, 2) = indirect((unique, 0x74a00, 2), (const, 0xae, 4)) | (ram, 0xa820f0, 2) | (unique, 0x74a00, 2), (const, 0xae, 4) | inferred |
| 124 | 0x4cbe38 | (ram, 0xa820f2, 1) = indirect((ram, 0xa820f2, 1), (const, 0xae, 4)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (const, 0xae, 4) | inferred |
| 125 | 0x4cbe38 | (ram, 0xa820f3, 1) = indirect((ram, 0xa820f3, 1), (const, 0xae, 4)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (const, 0xae, 4) | inferred |
| 126 | 0x4cbe38 | (ram, 0xa82100, 1) = indirect((ram, 0xa82100, 1), (const, 0xae, 4)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (const, 0xae, 4) | inferred |
| 127 | 0x4cbe38 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xae, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xae, 4) | inferred |
| 128 | 0x4cbe38 | (ram, 0xa81f60, 8) = indirect((ram, 0xa81f60, 8), (const, 0xae, 4)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (const, 0xae, 4) | inferred |
| 129 | 0x4cbe38 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xae, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xae, 4) | inferred |
| 130 | 0x4cbe38 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xae, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xae, 4) | inferred |
| 131 | 0x4cbe38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xae, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xae, 4) | inferred |
| 132 | 0x4cbe38 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xa820c0, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xa820c0, 8) | inferred |
| 133 | 0x4cbe38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 134 | 0x4cbe40 | (ram, 0xa81f78, 8) = ptrsub((const, 0x0, 8), (const, 0xa820c0, 8)) | (ram, 0xa81f78, 8) | (const, 0x0, 8), (const, 0xa820c0, 8) | inferred |
| 135 | 0x4cbe40 | (unique, 0x100000b2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x4cbe44 | (ram, 0xa820c8, 8) = phi((ram, 0xa820c8, 8), (ram, 0xa820c8, 8)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8), (ram, 0xa820c8, 8) | inferred |
| 137 | 0x4cbe44 | (ram, 0xa820d0, 8) = phi((ram, 0xa820d0, 8), (ram, 0xa820d0, 8)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8), (ram, 0xa820d0, 8) | inferred |
| 138 | 0x4cbe44 | (ram, 0xa820e0, 4) = phi((ram, 0xa820e0, 4), (ram, 0xa820e0, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4), (ram, 0xa820e0, 4) | inferred |
| 139 | 0x4cbe44 | (ram, 0xa820e4, 4) = phi((ram, 0xa820e4, 4), (ram, 0xa820e4, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4), (ram, 0xa820e4, 4) | inferred |
| 140 | 0x4cbe44 | (ram, 0xa820e8, 4) = phi((ram, 0xa820e8, 4), (ram, 0xa820e8, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4), (ram, 0xa820e8, 4) | inferred |
| 141 | 0x4cbe44 | (ram, 0xa820f0, 2) = phi((ram, 0xa820f0, 2), (ram, 0xa820f0, 2)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2), (ram, 0xa820f0, 2) | inferred |
| 142 | 0x4cbe44 | (ram, 0xa820f2, 1) = phi((ram, 0xa820f2, 1), (ram, 0xa820f2, 1)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1), (ram, 0xa820f2, 1) | inferred |
| 143 | 0x4cbe44 | (ram, 0xa820f3, 1) = phi((ram, 0xa820f3, 1), (ram, 0xa820f3, 1)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1), (ram, 0xa820f3, 1) | inferred |
| 144 | 0x4cbe44 | (ram, 0xa820f8, 8) = phi((ram, 0xa820f8, 8), (unique, 0x100000b2, 8)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8), (unique, 0x100000b2, 8) | inferred |
| 145 | 0x4cbe44 | (ram, 0xa82100, 1) = phi((ram, 0xa82100, 1), (ram, 0xa82100, 1)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1), (ram, 0xa82100, 1) | inferred |
| 146 | 0x4cbe44 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 147 | 0x4cbe44 | (ram, 0xa81f60, 8) = phi((ram, 0xa81f60, 8), (ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8), (ram, 0xa81f60, 8) | inferred |
| 148 | 0x4cbe44 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 149 | 0x4cbe44 | (ram, 0xa81f78, 8) = phi((ram, 0xa81f78, 8), (ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8), (ram, 0xa81f78, 8) | inferred |
| 150 | 0x4cbe44 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 151 | 0x4cbe44 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 152 | 0x4cbe50 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x4cbe50 | (ram, 0xa820c8, 8) = copy((ram, 0xa820c8, 8)) | (ram, 0xa820c8, 8) | (ram, 0xa820c8, 8) | inferred |
| 154 | 0x4cbe50 | (ram, 0xa820d0, 8) = copy((ram, 0xa820d0, 8)) | (ram, 0xa820d0, 8) | (ram, 0xa820d0, 8) | inferred |
| 155 | 0x4cbe50 | (ram, 0xa820e0, 4) = copy((ram, 0xa820e0, 4)) | (ram, 0xa820e0, 4) | (ram, 0xa820e0, 4) | inferred |
| 156 | 0x4cbe50 | (ram, 0xa820e4, 4) = copy((ram, 0xa820e4, 4)) | (ram, 0xa820e4, 4) | (ram, 0xa820e4, 4) | inferred |
| 157 | 0x4cbe50 | (ram, 0xa820e8, 4) = copy((ram, 0xa820e8, 4)) | (ram, 0xa820e8, 4) | (ram, 0xa820e8, 4) | inferred |
| 158 | 0x4cbe50 | (ram, 0xa820f0, 2) = copy((ram, 0xa820f0, 2)) | (ram, 0xa820f0, 2) | (ram, 0xa820f0, 2) | inferred |
| 159 | 0x4cbe50 | (ram, 0xa820f2, 1) = copy((ram, 0xa820f2, 1)) | (ram, 0xa820f2, 1) | (ram, 0xa820f2, 1) | inferred |
| 160 | 0x4cbe50 | (ram, 0xa820f3, 1) = copy((ram, 0xa820f3, 1)) | (ram, 0xa820f3, 1) | (ram, 0xa820f3, 1) | inferred |
| 161 | 0x4cbe50 | (ram, 0xa820f8, 8) = copy((ram, 0xa820f8, 8)) | (ram, 0xa820f8, 8) | (ram, 0xa820f8, 8) | inferred |
| 162 | 0x4cbe50 | (ram, 0xa82100, 1) = copy((ram, 0xa82100, 1)) | (ram, 0xa82100, 1) | (ram, 0xa82100, 1) | inferred |
| 163 | 0x4cbe50 | (ram, 0xa81f58, 8) = copy((ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8) | inferred |
| 164 | 0x4cbe50 | (ram, 0xa81f60, 8) = copy((ram, 0xa81f60, 8)) | (ram, 0xa81f60, 8) | (ram, 0xa81f60, 8) | inferred |
| 165 | 0x4cbe50 | (ram, 0xa81f68, 1) = copy((ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1) | inferred |
| 166 | 0x4cbe50 | (ram, 0xa81f78, 8) = copy((ram, 0xa81f78, 8)) | (ram, 0xa81f78, 8) | (ram, 0xa81f78, 8) | inferred |
| 167 | 0x4cbe50 | (ram, 0xa820b8, 4) = copy((ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4) | inferred |
| 168 | 0x4cbe50 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbd4c\n0x4cbd6c"]
    BB1["Block 1\n0x4cbd70\n0x4cbd7c"]
    BB2["Block 2\n0x4cbd80\n0x4cbd9c"]
    BB3["Block 3\n0x4cbda0\n0x4cbdac"]
    BB4["Block 4\n0x4cbdb0\n0x4cbe40"]
    BB5["Block 5\n0x4cbe44\n0x4cbe50"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbd4c | 0x4cbd6c | 0 | 2 |
| 1 | 0x4cbd70 | 0x4cbd7c | 1 | 2 |
| 2 | 0x4cbd80 | 0x4cbd9c | 1 | 1 |
| 3 | 0x4cbda0 | 0x4cbdac | 3 | 2 |
| 4 | 0x4cbdb0 | 0x4cbe40 | 1 | 1 |
| 5 | 0x4cbe44 | 0x4cbe50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbd4c\n0x4cbd6f"]
    BB1["Block 1\n0x4cbd70\n0x4cbd7f"]
    BB2["Block 2\n0x4cbd80\n0x4cbd9f"]
    BB3["Block 3\n0x4cbda0\n0x4cbdaf"]
    BB4["Block 4\n0x4cbdb0\n0x4cbe43"]
    BB5["Block 5\n0x4cbe44\n0x4cbe53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbd4c | 0x4cbd6f | 9 |
| 1 | 0x4cbd70 | 0x4cbd7f | 4 |
| 2 | 0x4cbd80 | 0x4cbd9f | 8 |
| 3 | 0x4cbda0 | 0x4cbdaf | 4 |
| 4 | 0x4cbdb0 | 0x4cbe43 | 37 |
| 5 | 0x4cbe44 | 0x4cbe53 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEE | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GotoEntryExit["GotoEntryExit"]
    GotoNextEntryExit_caller["GotoNextEntryExit"]
    GotoNextEntryExit_caller --> GotoEntryExit
    GotoPreviousEntryExit_caller["GotoPreviousEntryExit"]
    GotoPreviousEntryExit_caller --> GotoEntryExit
    GotoEntryExitVC_caller["GotoEntryExitVC"]
    GotoEntryExitVC_caller --> GotoEntryExit
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GotoEntryExit -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GotoEntryExit -->|"call"| __cxa_guard_release_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    GotoEntryExit -->|"call"| FindPlayerCoors_callee
    strncpy_callee["strncpy"]
    GotoEntryExit -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GotoNextEntryExit` | `CEntryExitManager` | `0x4cbf44` |
| `GotoPreviousEntryExit` | `CEntryExitManager` | `0x4cbfd8` |
| `GotoEntryExitVC` | `CEntryExitManager` | `0x4cbe54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4cbd78` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4cbd9c` | No | Yes | __cxa_guard_release |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4cbdc0` | No | Yes | FindPlayerCoors |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4cbe1c` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c20` | — | — | INDIRECTION | No | Yes |
| `0x8b4f60` | — | — | DATA | No | Yes |
| `0x4cbfc4` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc050` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbf40` | CEntryExitManager::GotoEntryExitVC | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

