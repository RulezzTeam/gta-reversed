# Function: `ReloadConfig`

> **Qualified Name:** `CPlantMgr::ReloadConfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490dd8` |
| **Signature** | `bool8 ReloadConfig(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x490dd8` .. `0x490f1b` |

## Function Metadata

**Comment:**

PC_PlantsMgr_overlay.cpp:499
DWARF DIE: 46fc8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490dd8
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 ReloadConfig(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x490f1c | CPlantSurfPropMgr
 * TYPE: long | long
 */

/* PC_PlantsMgr_overlay.cpp:499
   DWARF DIE: 46fc8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::ReloadConfig(void)

{
  long lVar1;
  long lVar2;
  
  CPlantSurfPropMgr::Initialise();
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  m_CloseLocTriListHead[2] = (CPlantLocTri *)0x0;
  m_CloseLocTriListHead[3] = (CPlantLocTri *)0x0;
  m_CloseLocTriListHead[0] = (CPlantLocTri *)0x0;
  m_CloseLocTriListHead[1] = (CPlantLocTri *)0x0;
  m_UnusedLocTriListHead = m_LocTrisTab;
  lVar2 = 0;
  while( true ) {
    while( true ) {
      m_LocTrisTab[lVar2].m_V3.super_RwV3d.x = 0.0;
      m_LocTrisTab[lVar2].m_V3.super_RwV3d.y = 0.0;
      m_LocTrisTab[lVar2].m_V2.super_RwV3d.y = 0.0;
      m_LocTrisTab[lVar2].m_V2.super_RwV3d.z = 0.0;
      m_LocTrisTab[lVar2].m_Center.super_RwV3d.y = 0.0;
      m_LocTrisTab[lVar2].m_Center.super_RwV3d.z = 0.0;
      *(undefined8 *)&m_LocTrisTab[lVar2].m_V3.super_RwV3d.z = 0;
      *(undefined8 *)&m_LocTrisTab[lVar2].m_V1.super_RwV3d.z = 0;
      m_LocTrisTab[lVar2].m_V1.super_RwV3d.x = 0.0;
      m_LocTrisTab[lVar2].m_V1.super_RwV3d.y = 0.0;
      m_LocTrisTab[lVar2].m_nSurfaceType = '\0';
      m_LocTrisTab[lVar2].m_nMaxNumPlants[2] = 0;
      m_LocTrisTab[lVar2].m_nMaxNumPlants[0] = 0;
      m_LocTrisTab[lVar2].m_nMaxNumPlants[1] = 0;
      if (lVar2 != 0) break;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CPlantLocTri * pLocTri@[???] */
      m_LocTrisTab[0].m_pPrevTri = (CPlantLocTri *)0x0;
      m_LocTrisTab[0].m_pNextTri = m_LocTrisTab + 1;
      lVar2 = 1;
    }
    m_LocTrisTab[lVar2].m_pPrevTri = (CPlantLocTri *)(lVar2 * 0x60 + 0x9eb958);
    if (lVar2 == 0xff) break;
    lVar1 = lVar2 + 1;
    m_LocTrisTab[lVar2].m_pNextTri = (CPlantLocTri *)(lVar2 * 0x60 + 0x9eba18);
    lVar2 = lVar1;
    if (lVar1 == 0x100) {
LAB_00490e84:
      m_CloseColEntListHead = (CPlantColEntEntry *)0x0;
      m_UnusedColEntListHead = m_ColEntCacheTab;
      lVar2 = 0;
      while( true ) {
        while( true ) {
          m_ColEntCacheTab[lVar2].m_nNumTris = 0;
          m_ColEntCacheTab[lVar2].m_pEntity = (CEntity *)0x0;
          m_ColEntCacheTab[lVar2].m_LocTriArray = (CPlantLocTri **)0x0;
          if (lVar2 != 0) break;
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
          m_ColEntCacheTab[0].m_pPrevEntry = (CPlantColEntEntry *)0x0;
          m_ColEntCacheTab[0].m_pNextEntry = m_ColEntCacheTab + 1;
          lVar2 = 1;
        }
        m_ColEntCacheTab[lVar2].m_pPrevEntry = (CPlantColEntEntry *)(lVar2 * 0x28 + 0x9f19a0);
        if (lVar2 == 0x27) break;
        lVar1 = lVar2 + 1;
        m_ColEntCacheTab[lVar2].m_pNextEntry = (CPlantColEntEntry *)(lVar2 * 0x28 + 0x9f19f0);
        lVar2 = lVar1;
        if (lVar1 == 0x28) {
          return '\x01';
        }
      }
      m_ColEntCacheTab[0x27].m_pNextEntry = (CPlantColEntEntry *)0x0;
      return '\x01';
    }
  }
  m_LocTrisTab[0xff].m_pNextTri = (CPlantLocTri *)0x0;
  goto LAB_00490e84;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490de0` | **CALL** | `` | `(ram, 0x490f1c, 8)` | Direct function call |
| 1 | `0x490de0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x490de0` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x490de0` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x490de0` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x490de0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x490de0` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x490de0` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x490de0` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x490de0` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x490de0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x490de0` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x490de0` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x490de0` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x490dfc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x490e08` | **COPY** | `(ram, 0x9eb9a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x490e08` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x490e0c` | **COPY** | `(ram, 0x9eb998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x490e0c` | **COPY** | `(ram, 0x9eb9a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x490e10` | **PTRSUB** | `(ram, 0x9eb990, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x490e14` | **BRANCH** | `` | `(ram, 0x490e2c, 1)` | Unconditional jump to target address |
| 21 | `0x490e14` | **COPY** | `(unique, 0x10000465, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x490e20` | **COPY** | `(ram, 0x9eba10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x490e24` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x490e24` | **PTRADD** | `(ram, 0x9eba08, 8)` | `(unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x490e28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 26 | `0x490e2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000465, 8), (unique, 0x1000046d, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x490e2c` | **MULTIEQUAL** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x490e2c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x490e2c` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x490e30` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x490e30` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x490e30` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x490e30` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x490e30` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x490e30` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x490e30` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x490e30` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x490e30` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x490e30` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x490e30` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x490e30` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x490e30` | **PTRADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x490e30` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100001fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x490e30` | **PTRADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x490e30` | **PTRADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x490e30` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x490e30` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x490e30` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000214, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x490e30` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x490e30` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x490e30` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000214, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x490e30` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x490e30` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x490e30` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x100001e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x490e30` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x490e30` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x490e30` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x100001e4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x490e30` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x490e30` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x490e30` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000224, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x490e30` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x490e30` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x490e30` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000224, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x490e30` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x490e30` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x490e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x490e30` | **CAST** | `(unique, 0x10000475, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 121 | `0x490e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x490e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x490e34` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x490e34` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x490e34` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x490e34` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x490e34` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x490e34` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x490e34` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x490e34` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x490e34` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x490e34` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x490e34` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x490e34` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x490e34` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x1000032c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x490e34` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x490e34` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x490e34` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x490e34` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x490e34` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x490e34` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x490e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x490e34` | **CAST** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 158 | `0x490e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x490e38` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x490e38` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x490e38` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x490e38` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x490e38` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x490e38` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x490e38` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x490e38` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x490e38` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x490e38` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x490e38` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x490e38` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x490e38` | **PTRADD** | `(unique, 0x10000254, 8)` | `(unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x490e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000254, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x490e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 174 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x490e3c` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x490e3c` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x490e3c` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x490e3c` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x490e3c` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x490e3c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x490e3c` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x490e3c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x490e3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x490e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 2)` | Store value to memory address |
| 190 | `0x490e40` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x490e40` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x490e40` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x490e40` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x490e40` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x490e40` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x490e40` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x490e40` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x490e40` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x490e40` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x490e40` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x490e40` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x490e40` | **PTRADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x490e40` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000027c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x490e40` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x490e40` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000027c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x490e40` | **PTRADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x490e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 2)` | Store value to memory address |
| 208 | `0x490e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x490e44` | **CBRANCH** | `` | `(ram, 0x490e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x490e48` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer multiplication |
| 211 | `0x490e4c` | **INT_ADD** | `(unique, 0x10000485, 8)` | `(unique, 0x51700, 8), (const, 0x9eb958, 8)` | Integer addition |
| 212 | `0x490e4c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 213 | `0x490e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Integer equality comparison (==) |
| 214 | `0x490e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 215 | `0x490e54` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x490e54` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x490e54` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x490e54` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x490e54` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x490e54` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x490e54` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x490e54` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x490e54` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x490e54` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x490e54` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x490e54` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x490e54` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x490e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x490e58` | **CBRANCH** | `` | `(ram, 0x490e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x490e5c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x60, 8)` | Integer multiplication |
| 231 | `0x490e60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 232 | `0x490e64` | **INT_ADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x51700, 8), (const, 0x9eba18, 8)` | Integer addition |
| 233 | `0x490e64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 234 | `0x490e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer equality comparison (==) |
| 235 | `0x490e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 236 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x490e6c` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x490e6c` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x490e6c` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x490e6c` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x490e6c` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x490e6c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x9eb9b8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x490e6c` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x490e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x490e70` | **CBRANCH** | `` | `(ram, 0x490e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x490e70` | **COPY** | `(unique, 0x1000046d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 252 | `0x490e80` | **COPY** | `(ram, 0x9f19a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (ram, 0x9eb998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (ram, 0x9eba08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (ram, 0x9eba10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x490e84` | **MULTIEQUAL** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x490e9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x490ea0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 266 | `0x490ea8` | **PTRSUB** | `(ram, 0x9f19b8, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x490eac` | **BRANCH** | `` | `(ram, 0x490ec4, 1)` | Unconditional jump to target address |
| 268 | `0x490eac` | **COPY** | `(unique, 0x10000455, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 269 | `0x490eb8` | **COPY** | `(ram, 0x9f19e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 270 | `0x490ebc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x490ebc` | **PTRADD** | `(ram, 0x9f19e0, 8)` | `(unique, 0x1000014c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x490ec0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 273 | `0x490ec4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000455, 8), (unique, 0x1000045d, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x490ec4` | **MULTIEQUAL** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x490ec4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x490ec4` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x490ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 290 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x490ec8` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x490ec8` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x490ec8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x490ec8` | **PTRADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x490ec8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x490ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 8)` | Store value to memory address |
| 307 | `0x490ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 308 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x490ecc` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x490ecc` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x490ecc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x490ecc` | **PTRADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x490ecc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x490ecc` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x490ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x490ed0` | **CBRANCH** | `` | `(ram, 0x490eb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x490ed4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 341 | `0x490ed8` | **INT_ADD** | `(unique, 0x10000495, 8)` | `(unique, 0x51700, 8), (const, 0x9f19a0, 8)` | Integer addition |
| 342 | `0x490ed8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 343 | `0x490edc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x27, 8)` | Integer equality comparison (==) |
| 344 | `0x490ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8)` | Store value to memory address |
| 345 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x490ee0` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x490ee0` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x490ee0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x490ee0` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x490ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x490ee4` | **CBRANCH** | `` | `(ram, 0x490f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 362 | `0x490ee8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 363 | `0x490eec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 364 | `0x490ef0` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x51700, 8), (const, 0x9f19f0, 8)` | Integer addition |
| 365 | `0x490ef0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 366 | `0x490ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer equality comparison (==) |
| 367 | `0x490ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 368 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x490ef8` | **INDIRECT** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x490ef8` | **INDIRECT** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x490ef8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x9f19c8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x490ef8` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x490ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x490efc` | **CBRANCH** | `` | `(ram, 0x490ec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x490efc` | **COPY** | `(unique, 0x1000045d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 386 | `0x490f10` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 387 | `0x490f10` | **COPY** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8)` | Direct copy/assignment of a value |
| 388 | `0x490f10` | **COPY** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8)` | Direct copy/assignment of a value |
| 389 | `0x490f10` | **COPY** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8)` | Direct copy/assignment of a value |
| 390 | `0x490f10` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 391 | `0x490f10` | **COPY** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8)` | Direct copy/assignment of a value |
| 392 | `0x490f10` | **COPY** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8)` | Direct copy/assignment of a value |
| 393 | `0x490f10` | **COPY** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8)` | Direct copy/assignment of a value |
| 394 | `0x490f10` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 395 | `0x490f10` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 396 | `0x490f10` | **COPY** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8)` | Direct copy/assignment of a value |
| 397 | `0x490f10` | **COPY** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8)` | Direct copy/assignment of a value |
| 398 | `0x490f10` | **COPY** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8)` | Direct copy/assignment of a value |
| 399 | `0x490f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 400 | `0x490f18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 401 | `0x490f18` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 402 | `0x490f18` | **COPY** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8)` | Direct copy/assignment of a value |
| 403 | `0x490f18` | **COPY** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8)` | Direct copy/assignment of a value |
| 404 | `0x490f18` | **COPY** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8)` | Direct copy/assignment of a value |
| 405 | `0x490f18` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 406 | `0x490f18` | **COPY** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8)` | Direct copy/assignment of a value |
| 407 | `0x490f18` | **COPY** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8)` | Direct copy/assignment of a value |
| 408 | `0x490f18` | **COPY** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8)` | Direct copy/assignment of a value |
| 409 | `0x490f18` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 410 | `0x490f18` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 411 | `0x490f18` | **COPY** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8)` | Direct copy/assignment of a value |
| 412 | `0x490f18` | **COPY** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8)` | Direct copy/assignment of a value |
| 413 | `0x490f18` | **COPY** | `(ram, 0x9f1ff8, 8)` | `(ram, 0x9f1ff8, 8)` | Direct copy/assignment of a value |
| 414 | `0x490f18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 415 | `0x490f18` | **COPY** | `(ram, 0x9eb990, 8)` | `(ram, 0x9eb990, 8)` | Direct copy/assignment of a value |
| 416 | `0x490f18` | **COPY** | `(ram, 0x9eb998, 8)` | `(ram, 0x9eb998, 8)` | Direct copy/assignment of a value |
| 417 | `0x490f18` | **COPY** | `(ram, 0x9eb9a0, 8)` | `(ram, 0x9eb9a0, 8)` | Direct copy/assignment of a value |
| 418 | `0x490f18` | **COPY** | `(ram, 0x9eb9a8, 8)` | `(ram, 0x9eb9a8, 8)` | Direct copy/assignment of a value |
| 419 | `0x490f18` | **COPY** | `(ram, 0x9eb9b0, 8)` | `(ram, 0x9eb9b0, 8)` | Direct copy/assignment of a value |
| 420 | `0x490f18` | **COPY** | `(ram, 0x9eba08, 8)` | `(ram, 0x9eba08, 8)` | Direct copy/assignment of a value |
| 421 | `0x490f18` | **COPY** | `(ram, 0x9eba10, 8)` | `(ram, 0x9eba10, 8)` | Direct copy/assignment of a value |
| 422 | `0x490f18` | **COPY** | `(ram, 0x9f19a8, 8)` | `(ram, 0x9f19a8, 8)` | Direct copy/assignment of a value |
| 423 | `0x490f18` | **COPY** | `(ram, 0x9f19b8, 8)` | `(ram, 0x9f19b8, 8)` | Direct copy/assignment of a value |
| 424 | `0x490f18` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 425 | `0x490f18` | **COPY** | `(ram, 0x9f19e0, 8)` | `(ram, 0x9f19e0, 8)` | Direct copy/assignment of a value |
| 426 | `0x490f18` | **COPY** | `(ram, 0x9f19e8, 8)` | `(ram, 0x9f19e8, 8)` | Direct copy/assignment of a value |
| 427 | `0x490f18` | **COPY** | `(ram, 0x9f1ff8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 428 | `0x490f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 88 | 849 | 761 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 168 | 847 | 679 |
| lVar2 | (unique, 0x10000455, 8) | ? | — | 366 | 846 | 480 |
| lVar2 | (unique, 0x1000045d, 8) | ? | — | 366 | 847 | 481 |
| lVar2 | (unique, 0x10000465, 8) | ? | — | 368 | 848 | 480 |
| lVar2 | (unique, 0x1000046d, 8) | ? | — | 368 | 849 | 481 |
| lVar2 | (register, 0x4048, 8) | ? | — | 65 | 757 | 692 |
| lVar2 | (register, 0x4048, 8) | ? | — | 247 | 368 | 121 |
| lVar2 | (register, 0x4048, 8) | ? | — | 145 | 765 | 620 |
| lVar2 | (register, 0x4048, 8) | ? | — | 224 | 366 | 142 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x490e2c | PTRADD@0x490e2c, PTRADD@0x490e30, PTRADD@0x490e30, PTRADD@0x490e30, PTRADD@0x490e30, PT... |
| lVar2 | (register, 0x4048, 8) | 0x490ec4 | PTRADD@0x490ec4, PTRADD@0x490ec8, PTRADD@0x490ecc, INT_NOTEQUAL@0x490ed0, INT_MULT@0x49... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 46

## Decompiler AST

Nodes: 872 | Edges: 871

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490dd8 | — |
| block_1 | BlockNode | B1 | 0x490e2c | — |
| block_2 | BlockNode | B2 | 0x490e48 | — |
| block_3 | BlockNode | B3 | 0x490e78 | — |
| block_4 | BlockNode | B4 | 0x490e5c | — |
| block_5 | BlockNode | B5 | 0x490e84 | — |
| block_6 | BlockNode | B6 | 0x490ec4 | — |
| block_7 | BlockNode | B7 | 0x490ed4 | — |
| block_8 | BlockNode | B8 | 0x490f04 | — |
| block_9 | BlockNode | B9 | 0x490ee8 | — |
| block_10 | BlockNode | B10 | 0x490f10 | — |
| block_11 | BlockNode | B11 | 0x490eb0 | — |
| block_12 | BlockNode | B12 | 0x490e18 | — |
| stmt_0 | StmtNode | call | 0x490de0 | 0 |
| expr_1 | ExprNode | None (ram, 0x490f1c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x490de0 | 1 |
| expr_3 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x490de0 | 2 |
| expr_5 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x490de0 | 3 |
| expr_7 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x490de0 | 4 |
| expr_9 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x490de0 | 5 |
| expr_11 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x490de0 | 6 |
| expr_13 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x490de0 | 7 |
| expr_15 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x490de0 | 8 |
| expr_17 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x490de0 | 9 |
| expr_19 | ExprNode | (ram, 0x9f19b8, 8) (ram, 0x9f19b8, 8), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x490de0 | 10 |
| expr_21 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x490de0 | 11 |
| expr_23 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x490de0 | 12 |
| expr_25 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x490de0 | 13 |
| expr_27 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x490dfc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x490e08 | 15 |
| expr_31 | ExprNode | (ram, 0x9eb9a8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x490e08 | 16 |
| expr_33 | ExprNode | (ram, 0x9eb9b0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x490e0c | 17 |
| expr_35 | ExprNode | (ram, 0x9eb998, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x490e0c | 18 |
| expr_37 | ExprNode | (ram, 0x9eb9a0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x490e10 | 19 |
| expr_39 | ExprNode | (ram, 0x9eb990, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x490e14 | 20 |
| expr_41 | ExprNode | None (ram, 0x490e2c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x490e14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000465, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x490e20 | 22 |
| expr_45 | ExprNode | (ram, 0x9eba10, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x490e24 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x490e24 | 24 |
| expr_49 | ExprNode | (ram, 0x9eba08, 8) (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x490e28 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x490e2c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x10000465, 8), (unique, 0x1000046d, 8), (regi... | — | — |
| stmt_54 | StmtNode | assignment | 0x490e2c | 27 |
| expr_55 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x490e2c | 28 |
| expr_57 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x490e2c | 29 |
| expr_59 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x490e2c | 30 |
| expr_61 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x490e2c | 31 |
| expr_63 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x490e2c | 32 |
| expr_65 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x490e2c | 33 |
| expr_67 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x490e2c | 34 |
| expr_69 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x490e2c | 35 |
| expr_71 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x490e2c | 36 |
| expr_73 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x490e2c | 37 |
| expr_75 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x490e2c | 38 |
| expr_77 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x490e2c | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x10000054, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_80 | StmtNode | store | 0x490e30 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x490e30 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x490e30 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x490e30 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x490e30 | 44 |
| expr_89 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xfb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x490e30 | 45 |
| expr_91 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xfc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x490e30 | 46 |
| expr_93 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xfe, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x490e30 | 47 |
| expr_95 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0xff, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x490e30 | 48 |
| expr_97 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0xfb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x490e30 | 49 |
| expr_99 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0xfc, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x490e30 | 50 |
| expr_101 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0xfe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x490e30 | 51 |
| expr_103 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0xff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x490e30 | 52 |
| expr_105 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0xfb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x490e30 | 53 |
| expr_107 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0xfc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x490e30 | 54 |
| expr_109 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0xfe, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x490e30 | 55 |
| expr_111 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0xff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x490e30 | 56 |
| expr_113 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0xfb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x490e30 | 57 |
| expr_115 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0xfc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x490e30 | 58 |
| expr_117 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0xfe, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x490e30 | 59 |
| expr_119 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0xff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x490e30 | 60 |
| expr_121 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xfb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x490e30 | 61 |
| expr_123 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xfc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x490e30 | 62 |
| expr_125 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xfe, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x490e30 | 63 |
| expr_127 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0xff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x490e30 | 64 |
| expr_129 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0xfb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x490e30 | 65 |
| expr_131 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0xfc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x490e30 | 66 |
| expr_133 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0xfe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x490e30 | 67 |
| expr_135 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0xff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x490e30 | 68 |
| expr_137 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0xfb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x490e30 | 69 |
| expr_139 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0xfc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x490e30 | 70 |
| expr_141 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0xfe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x490e30 | 71 |
| expr_143 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0xff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x490e30 | 72 |
| expr_145 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0xfb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x490e30 | 73 |
| expr_147 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0xfc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x490e30 | 74 |
| expr_149 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0xfe, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x490e30 | 75 |
| expr_151 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0xff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x490e30 | 76 |
| expr_153 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0xfb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x490e30 | 77 |
| expr_155 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0xfc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x490e30 | 78 |
| expr_157 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0xfe, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x490e30 | 79 |
| expr_159 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0xff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x490e30 | 80 |
| expr_161 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0xfb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x490e30 | 81 |
| expr_163 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0xfc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x490e30 | 82 |
| expr_165 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0xfe, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x490e30 | 83 |
| expr_167 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0xff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x490e30 | 84 |
| expr_169 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0xfb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x490e30 | 85 |
| expr_171 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0xfc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x490e30 | 86 |
| expr_173 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0xfe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x490e30 | 87 |
| expr_175 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0xff, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x490e30 | 88 |
| expr_177 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x490e30 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x490e30 | 90 |
| expr_181 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x490e30 | 91 |
| expr_183 | ExprNode | (unique, 0x1000009c, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x490e30 | 92 |
| expr_185 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000006c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x490e30 | 93 |
| expr_187 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000008c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x490e30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100001fc, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x490e30 | 95 |
| expr_191 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000007c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x490e30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000009c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x490e30 | 97 |
| expr_195 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x490e30 | 98 |
| expr_197 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000304, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x490e30 | 99 |
| expr_199 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000214, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x490e30 | 100 |
| expr_201 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x490e30 | 101 |
| expr_203 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x490e30 | 102 |
| expr_205 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000214, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x490e30 | 103 |
| expr_207 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x490e30 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x490e30 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x490e30 | 106 |
| expr_213 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x100001e4, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x490e30 | 107 |
| expr_215 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x490e30 | 108 |
| expr_217 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x490e30 | 109 |
| expr_219 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x100001e4, 8), (const, 0xc, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x490e30 | 110 |
| expr_221 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x490e30 | 111 |
| expr_223 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x490e30 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x490e30 | 113 |
| expr_227 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000224, 8), (const, 0x24, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x490e30 | 114 |
| expr_229 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x490e30 | 115 |
| expr_231 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x490e30 | 116 |
| expr_233 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x10000224, 8), (const, 0x24, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x490e30 | 117 |
| expr_235 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x490e30 | 118 |
| expr_237 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x490e30 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x490e30 | 120 |
| expr_241 | ExprNode | (unique, 0x10000475, 8) (unique, 0x282300, 8) | — | — |
| stmt_242 | StmtNode | store | 0x490e34 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x490e34 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x490e34 | 123 |
| expr_247 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x101, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x490e34 | 124 |
| expr_249 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x102, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x490e34 | 125 |
| expr_251 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x101, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x490e34 | 126 |
| expr_253 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x102, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x490e34 | 127 |
| expr_255 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x101, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x490e34 | 128 |
| expr_257 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x102, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x490e34 | 129 |
| expr_259 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x101, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x490e34 | 130 |
| expr_261 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x102, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x490e34 | 131 |
| expr_263 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x101, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x490e34 | 132 |
| expr_265 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x102, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x490e34 | 133 |
| expr_267 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x101, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x490e34 | 134 |
| expr_269 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x102, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x490e34 | 135 |
| expr_271 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x101, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x490e34 | 136 |
| expr_273 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x102, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x490e34 | 137 |
| expr_275 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x101, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x490e34 | 138 |
| expr_277 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x102, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x490e34 | 139 |
| expr_279 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x101, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x490e34 | 140 |
| expr_281 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x102, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x490e34 | 141 |
| expr_283 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x101, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x490e34 | 142 |
| expr_285 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x102, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x490e34 | 143 |
| expr_287 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x101, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x490e34 | 144 |
| expr_289 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x102, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x490e34 | 145 |
| expr_291 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x490e34 | 146 |
| expr_293 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000005c, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x490e34 | 147 |
| expr_295 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x490e34 | 148 |
| expr_297 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x490e34 | 149 |
| expr_299 | ExprNode | (unique, 0x10000019, 8) (unique, 0x1000032c, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x490e34 | 150 |
| expr_301 | ExprNode | (unique, 0x10000405, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x490e34 | 151 |
| expr_303 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x490e34 | 152 |
| expr_305 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x490e34 | 153 |
| expr_307 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x490e34 | 154 |
| expr_309 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x490e34 | 155 |
| expr_311 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x10000425, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | store | 0x490e34 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x490e34 | 157 |
| expr_315 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000019, 8) | — | — |
| stmt_316 | StmtNode | store | 0x490e38 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x490e38 | 159 |
| expr_319 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x39, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x490e38 | 160 |
| expr_321 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x39, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x490e38 | 161 |
| expr_323 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x39, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x490e38 | 162 |
| expr_325 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x39, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x490e38 | 163 |
| expr_327 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x39, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x490e38 | 164 |
| expr_329 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x39, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x490e38 | 165 |
| expr_331 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x39, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x490e38 | 166 |
| expr_333 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x39, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x490e38 | 167 |
| expr_335 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x39, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x490e38 | 168 |
| expr_337 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x39, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x490e38 | 169 |
| expr_339 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x39, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x490e38 | 170 |
| expr_341 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x490e38 | 171 |
| expr_343 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000cc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x490e38 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000254, 8), (const, 0x46, 8) | — | — |
| stmt_346 | StmtNode | store | 0x490e3c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x490e3c | 174 |
| expr_349 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x3d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x490e3c | 175 |
| expr_351 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x3d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x490e3c | 176 |
| expr_353 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x3d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x490e3c | 177 |
| expr_355 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x3d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x490e3c | 178 |
| expr_357 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x3d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x490e3c | 179 |
| expr_359 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x3d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x490e3c | 180 |
| expr_361 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x3d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x490e3c | 181 |
| expr_363 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x3d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x490e3c | 182 |
| expr_365 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x3d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x490e3c | 183 |
| expr_367 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x3d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x490e3c | 184 |
| expr_369 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x3d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x490e3c | 185 |
| expr_371 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x490e3c | 186 |
| expr_373 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100000bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_374 | StmtNode | assignment | 0x490e3c | 187 |
| expr_375 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x40, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x490e3c | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | store | 0x490e40 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x490e40 | 190 |
| expr_381 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x40, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x490e40 | 191 |
| expr_383 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x40, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x490e40 | 192 |
| expr_385 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x40, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x490e40 | 193 |
| expr_387 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x40, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x490e40 | 194 |
| expr_389 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x40, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x490e40 | 195 |
| expr_391 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x40, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x490e40 | 196 |
| expr_393 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x40, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x490e40 | 197 |
| expr_395 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x40, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x490e40 | 198 |
| expr_397 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x40, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x490e40 | 199 |
| expr_399 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x40, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x490e40 | 200 |
| expr_401 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x40, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x490e40 | 201 |
| expr_403 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x490e40 | 202 |
| expr_405 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100000ac, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x490e40 | 203 |
| expr_407 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000027c, 8), (const, 0x40, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x490e40 | 204 |
| expr_409 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_410 | StmtNode | assignment | 0x490e40 | 205 |
| expr_411 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000027c, 8), (const, 0x40, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x490e40 | 206 |
| expr_413 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000445, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_414 | StmtNode | store | 0x490e40 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x490e44 | 208 |
| expr_417 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x490e44 | 209 |
| expr_419 | ExprNode | None (ram, 0x490e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x490e48 | 210 |
| expr_421 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x490e4c | 211 |
| expr_423 | ExprNode | (unique, 0x10000485, 8) (unique, 0x51700, 8), (const, 0x9eb958, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x490e4c | 212 |
| expr_425 | ExprNode | (register, 0x4060, 8) (unique, 0x10000485, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x490e50 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_428 | StmtNode | store | 0x490e54 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x490e54 | 215 |
| expr_431 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x51, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x490e54 | 216 |
| expr_433 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x51, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x490e54 | 217 |
| expr_435 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x51, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x490e54 | 218 |
| expr_437 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x51, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x490e54 | 219 |
| expr_439 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x51, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x490e54 | 220 |
| expr_441 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x51, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x490e54 | 221 |
| expr_443 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x51, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x490e54 | 222 |
| expr_445 | ExprNode | (ram, 0x9f19a8, 8) (ram, 0x9f19a8, 8), (const, 0x51, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x490e54 | 223 |
| expr_447 | ExprNode | (ram, 0x9f19e0, 8) (ram, 0x9f19e0, 8), (const, 0x51, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x490e54 | 224 |
| expr_449 | ExprNode | (ram, 0x9f19e8, 8) (ram, 0x9f19e8, 8), (const, 0x51, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x490e54 | 225 |
| expr_451 | ExprNode | (ram, 0x9f1ff8, 8) (ram, 0x9f1ff8, 8), (const, 0x51, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x490e54 | 226 |
| expr_453 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9eb9b8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x490e54 | 227 |
| expr_455 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100000ec, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_456 | StmtNode | assignment | 0x490e54 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028c, 8), (const, 0x58, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x490e58 | 229 |
| expr_459 | ExprNode | None (ram, 0x490e78, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x490e5c | 230 |
| expr_461 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x60, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x490e60 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x490e64 | 232 |
| expr_465 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x51700, 8), (const, 0x9eba18, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x490e64 | 233 |
| expr_467 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048d, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x490e68 | 234 |
| expr_469 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_470 | StmtNode | store | 0x490e6c | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x490e6c | 236 |
| expr_473 | ExprNode | (ram, 0x9eb990, 8) (ram, 0x9eb990, 8), (const, 0x6e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x490e6c | 237 |
| expr_475 | ExprNode | (ram, 0x9eb998, 8) (ram, 0x9eb998, 8), (const, 0x6e, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x490e6c | 238 |
| expr_477 | ExprNode | (ram, 0x9eb9a0, 8) (ram, 0x9eb9a0, 8), (const, 0x6e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x490e6c | 239 |
| expr_479 | ExprNode | (ram, 0x9eb9a8, 8) (ram, 0x9eb9a8, 8), (const, 0x6e, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x490e6c | 240 |
| expr_481 | ExprNode | (ram, 0x9eb9b0, 8) (ram, 0x9eb9b0, 8), (const, 0x6e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x490e6c | 241 |
| expr_483 | ExprNode | (ram, 0x9eba08, 8) (ram, 0x9eba08, 8), (const, 0x6e, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x490e6c | 242 |
| expr_485 | ExprNode | (ram, 0x9eba10, 8) (ram, 0x9eba10, 8), (const, 0x6e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490de0 | (ram, 0x490f1c, 8)() |  | (ram, 0x490f1c, 8) | inferred |
| 1 | 0x490de0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x8, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x8, 4) | inferred |
| 2 | 0x490de0 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x8, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x8, 4) | inferred |
| 3 | 0x490de0 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x8, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x8, 4) | inferred |
| 4 | 0x490de0 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x8, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x8, 4) | inferred |
| 5 | 0x490de0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x8, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x8, 4) | inferred |
| 6 | 0x490de0 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x8, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x8, 4) | inferred |
| 7 | 0x490de0 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x8, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x8, 4) | inferred |
| 8 | 0x490de0 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x8, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x8, 4) | inferred |
| 9 | 0x490de0 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x8, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x8, 4) | inferred |
| 10 | 0x490de0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x8, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x8, 4) | inferred |
| 11 | 0x490de0 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x8, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x8, 4) | inferred |
| 12 | 0x490de0 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x8, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x8, 4) | inferred |
| 13 | 0x490de0 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x8, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x8, 4) | inferred |
| 14 | 0x490dfc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x490e08 | (ram, 0x9eb9a8, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb9a8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x490e08 | (ram, 0x9eb9b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb9b0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x490e0c | (ram, 0x9eb998, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb998, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x490e0c | (ram, 0x9eb9a0, 8) = copy((const, 0x0, 8)) | (ram, 0x9eb9a0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x490e10 | (ram, 0x9eb990, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (ram, 0x9eb990, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 20 | 0x490e14 | branch((ram, 0x490e2c, 1)) |  | (ram, 0x490e2c, 1) | inferred |
| 21 | 0x490e14 | (unique, 0x10000465, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000465, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x490e20 | (ram, 0x9eba10, 8) = copy((const, 0x0, 8)) | (ram, 0x9eba10, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x490e24 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 24 | 0x490e24 | (ram, 0x9eba08, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x60, 8)) | (ram, 0x9eba08, 8) | (unique, 0x100000fc, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 25 | 0x490e28 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 26 | 0x490e2c | (register, 0x4048, 8) = phi((unique, 0x10000465, 8), (unique, 0x1000046d, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000465, 8), (unique, 0x1000046d, 8), (register, 0x4048... | inferred |
| 27 | 0x490e2c | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 28 | 0x490e2c | (ram, 0x9eb998, 8) = phi((ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8) | inferred |
| 29 | 0x490e2c | (ram, 0x9eb9a0, 8) = phi((ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8) | inferred |
| 30 | 0x490e2c | (ram, 0x9eb9a8, 8) = phi((ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8) | inferred |
| 31 | 0x490e2c | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 32 | 0x490e2c | (ram, 0x9eba08, 8) = phi((ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8) | inferred |
| 33 | 0x490e2c | (ram, 0x9eba10, 8) = phi((ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8) | inferred |
| 34 | 0x490e2c | (ram, 0x9f19a8, 8) = phi((ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8) | inferred |
| 35 | 0x490e2c | (ram, 0x9f19e0, 8) = phi((ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8) | inferred |
| 36 | 0x490e2c | (ram, 0x9f19e8, 8) = phi((ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8) | inferred |
| 37 | 0x490e2c | (ram, 0x9f1ff8, 8) = phi((ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8) | inferred |
| 38 | 0x490e2c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 39 | 0x490e2c | (register, 0x4058, 8) = ptradd((unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (register, 0x4058, 8) | (unique, 0x10000054, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 40 | 0x490e30 | *((unique, 0x10000385, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 4) | exact |
| 41 | 0x490e30 | *((unique, 0x100003b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 4) | exact |
| 42 | 0x490e30 | *((unique, 0x100003e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4) | exact |
| 43 | 0x490e30 | *((unique, 0x10000475, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000475, 8), (const, 0x0, 8) | exact |
| 44 | 0x490e30 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xfb, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xfb, 4) | inferred |
| 45 | 0x490e30 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xfc, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xfc, 4) | inferred |
| 46 | 0x490e30 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xfe, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xfe, 4) | inferred |
| 47 | 0x490e30 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xff, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xff, 4) | inferred |
| 48 | 0x490e30 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xfb, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xfb, 4) | inferred |
| 49 | 0x490e30 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xfc, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xfc, 4) | inferred |
| 50 | 0x490e30 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xfe, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xfe, 4) | inferred |
| 51 | 0x490e30 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xff, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xff, 4) | inferred |
| 52 | 0x490e30 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xfb, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xfb, 4) | inferred |
| 53 | 0x490e30 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xfc, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xfc, 4) | inferred |
| 54 | 0x490e30 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xfe, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xfe, 4) | inferred |
| 55 | 0x490e30 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xff, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xff, 4) | inferred |
| 56 | 0x490e30 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xfb, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xfb, 4) | inferred |
| 57 | 0x490e30 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xfc, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xfc, 4) | inferred |
| 58 | 0x490e30 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xfe, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xfe, 4) | inferred |
| 59 | 0x490e30 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xff, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xff, 4) | inferred |
| 60 | 0x490e30 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xfb, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xfb, 4) | inferred |
| 61 | 0x490e30 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xfc, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xfc, 4) | inferred |
| 62 | 0x490e30 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xfe, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xfe, 4) | inferred |
| 63 | 0x490e30 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xff, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xff, 4) | inferred |
| 64 | 0x490e30 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xfb, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xfb, 4) | inferred |
| 65 | 0x490e30 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xfc, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xfc, 4) | inferred |
| 66 | 0x490e30 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xfe, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xfe, 4) | inferred |
| 67 | 0x490e30 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xff, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xff, 4) | inferred |
| 68 | 0x490e30 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xfb, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xfb, 4) | inferred |
| 69 | 0x490e30 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xfc, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xfc, 4) | inferred |
| 70 | 0x490e30 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xfe, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xfe, 4) | inferred |
| 71 | 0x490e30 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xff, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xff, 4) | inferred |
| 72 | 0x490e30 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xfb, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xfb, 4) | inferred |
| 73 | 0x490e30 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xfc, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xfc, 4) | inferred |
| 74 | 0x490e30 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xfe, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xfe, 4) | inferred |
| 75 | 0x490e30 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xff, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xff, 4) | inferred |
| 76 | 0x490e30 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xfb, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xfb, 4) | inferred |
| 77 | 0x490e30 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xfc, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xfc, 4) | inferred |
| 78 | 0x490e30 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xfe, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xfe, 4) | inferred |
| 79 | 0x490e30 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xff, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xff, 4) | inferred |
| 80 | 0x490e30 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xfb, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xfb, 4) | inferred |
| 81 | 0x490e30 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xfc, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xfc, 4) | inferred |
| 82 | 0x490e30 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xfe, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xfe, 4) | inferred |
| 83 | 0x490e30 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xff, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xff, 4) | inferred |
| 84 | 0x490e30 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xfb, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xfb, 4) | inferred |
| 85 | 0x490e30 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xfc, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xfc, 4) | inferred |
| 86 | 0x490e30 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xfe, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xfe, 4) | inferred |
| 87 | 0x490e30 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xff, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xff, 4) | inferred |
| 88 | 0x490e30 | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 89 | 0x490e30 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 90 | 0x490e30 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 91 | 0x490e30 | (unique, 0x1000009c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x1000009c, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 92 | 0x490e30 | (unique, 0x100001e4, 8) = ptradd((unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000006c, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 93 | 0x490e30 | (unique, 0x100001fc, 8) = ptradd((unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000008c, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 94 | 0x490e30 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x18, 8)) | (unique, 0x10000204, 8) | (unique, 0x100001fc, 8), (const, 0x18, 8) | inferred |
| 95 | 0x490e30 | (unique, 0x10000214, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000007c, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 96 | 0x490e30 | (unique, 0x10000224, 8) = ptradd((unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000009c, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 97 | 0x490e30 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 98 | 0x490e30 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000304, 8), (const, 0x8, 8) | inferred |
| 99 | 0x490e30 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x18, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000214, 8), (const, 0x18, 8) | inferred |
| 100 | 0x490e30 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 101 | 0x490e30 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x490e30 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x18, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000214, 8), (const, 0x18, 8) | inferred |
| 103 | 0x490e30 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x490e30 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x4, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x4, 8) | inferred |
| 105 | 0x490e30 | *((unique, 0x1000039d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 4) | exact |
| 106 | 0x490e30 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0xc, 8)) | (unique, 0x100003a5, 8) | (unique, 0x100001e4, 8), (const, 0xc, 8) | inferred |
| 107 | 0x490e30 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 108 | 0x490e30 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x4, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8) | inferred |
| 109 | 0x490e30 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0xc, 8)) | (unique, 0x100003bd, 8) | (unique, 0x100001e4, 8), (const, 0xc, 8) | inferred |
| 110 | 0x490e30 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 111 | 0x490e30 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x8, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x8, 8) | inferred |
| 112 | 0x490e30 | *((unique, 0x100003cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x0, 4) | exact |
| 113 | 0x490e30 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x24, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000224, 8), (const, 0x24, 8) | inferred |
| 114 | 0x490e30 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003d5, 8), (const, 0x0, 8) | inferred |
| 115 | 0x490e30 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 116 | 0x490e30 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x24, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000224, 8), (const, 0x24, 8) | inferred |
| 117 | 0x490e30 | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x0, 8) | inferred |
| 118 | 0x490e30 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x8, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x8, 8) | inferred |
| 119 | 0x490e30 | *((unique, 0x100003fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fd, 8), (const, 0x0, 4) | exact |
| 120 | 0x490e30 | (unique, 0x10000475, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000475, 8) | (unique, 0x282300, 8) | inferred |
| 121 | 0x490e34 | *((unique, 0x1000047d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000047d, 8), (const, 0x0, 8) | exact |
| 122 | 0x490e34 | *((unique, 0x10000415, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000415, 8), (const, 0x0, 4) | exact |
| 123 | 0x490e34 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x101, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x101, 4) | inferred |
| 124 | 0x490e34 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x102, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x102, 4) | inferred |
| 125 | 0x490e34 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x101, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x101, 4) | inferred |
| 126 | 0x490e34 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x102, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x102, 4) | inferred |
| 127 | 0x490e34 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x101, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x101, 4) | inferred |
| 128 | 0x490e34 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x102, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x102, 4) | inferred |
| 129 | 0x490e34 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x101, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x101, 4) | inferred |
| 130 | 0x490e34 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x102, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x102, 4) | inferred |
| 131 | 0x490e34 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x101, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x101, 4) | inferred |
| 132 | 0x490e34 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x102, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x102, 4) | inferred |
| 133 | 0x490e34 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x101, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x101, 4) | inferred |
| 134 | 0x490e34 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x102, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x102, 4) | inferred |
| 135 | 0x490e34 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x101, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x101, 4) | inferred |
| 136 | 0x490e34 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x102, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x102, 4) | inferred |
| 137 | 0x490e34 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x101, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x101, 4) | inferred |
| 138 | 0x490e34 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x102, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x102, 4) | inferred |
| 139 | 0x490e34 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x101, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x101, 4) | inferred |
| 140 | 0x490e34 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x102, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x102, 4) | inferred |
| 141 | 0x490e34 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x101, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x101, 4) | inferred |
| 142 | 0x490e34 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x102, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x102, 4) | inferred |
| 143 | 0x490e34 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x101, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x101, 4) | inferred |
| 144 | 0x490e34 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x102, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x102, 4) | inferred |
| 145 | 0x490e34 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 146 | 0x490e34 | (unique, 0x1000023c, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000005c, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 147 | 0x490e34 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 148 | 0x490e34 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 149 | 0x490e34 | (unique, 0x10000019, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x1000032c, 8), (const, 0x8, 8) | inferred |
| 150 | 0x490e34 | (unique, 0x10000405, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 151 | 0x490e34 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 152 | 0x490e34 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 153 | 0x490e34 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 154 | 0x490e34 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x0, 8) | inferred |
| 155 | 0x490e34 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x4, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x4, 8) | inferred |
| 156 | 0x490e34 | *((unique, 0x1000042d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 4) | exact |
| 157 | 0x490e34 | (unique, 0x1000047d, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000019, 8) | inferred |
| 158 | 0x490e38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 159 | 0x490e38 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x39, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x39, 4) | inferred |
| 160 | 0x490e38 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x39, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x39, 4) | inferred |
| 161 | 0x490e38 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x39, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x39, 4) | inferred |
| 162 | 0x490e38 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x39, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x39, 4) | inferred |
| 163 | 0x490e38 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x39, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x39, 4) | inferred |
| 164 | 0x490e38 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x39, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x39, 4) | inferred |
| 165 | 0x490e38 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x39, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x39, 4) | inferred |
| 166 | 0x490e38 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x39, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x39, 4) | inferred |
| 167 | 0x490e38 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x39, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x39, 4) | inferred |
| 168 | 0x490e38 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x39, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x39, 4) | inferred |
| 169 | 0x490e38 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x39, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x39, 4) | inferred |
| 170 | 0x490e38 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 171 | 0x490e38 | (unique, 0x10000254, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000cc, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 172 | 0x490e38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000254, 8), (const, 0x46, 8) | inferred |
| 173 | 0x490e3c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 174 | 0x490e3c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x3d, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x3d, 4) | inferred |
| 175 | 0x490e3c | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x3d, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x3d, 4) | inferred |
| 176 | 0x490e3c | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x3d, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x3d, 4) | inferred |
| 177 | 0x490e3c | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x3d, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x3d, 4) | inferred |
| 178 | 0x490e3c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x3d, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x3d, 4) | inferred |
| 179 | 0x490e3c | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x3d, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x3d, 4) | inferred |
| 180 | 0x490e3c | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x3d, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x3d, 4) | inferred |
| 181 | 0x490e3c | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x3d, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x3d, 4) | inferred |
| 182 | 0x490e3c | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x3d, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x3d, 4) | inferred |
| 183 | 0x490e3c | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x3d, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x3d, 4) | inferred |
| 184 | 0x490e3c | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x3d, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x3d, 4) | inferred |
| 185 | 0x490e3c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 186 | 0x490e3c | (unique, 0x10000264, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x10000264, 8) | (unique, 0x100000bc, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 187 | 0x490e3c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x40, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x40, 8) | inferred |
| 188 | 0x490e3c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026c, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 189 | 0x490e40 | *((unique, 0x1000043d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000043d, 8), (const, 0x0, 2) | exact |
| 190 | 0x490e40 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x40, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x40, 4) | inferred |
| 191 | 0x490e40 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x40, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x40, 4) | inferred |
| 192 | 0x490e40 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x40, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x40, 4) | inferred |
| 193 | 0x490e40 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x40, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x40, 4) | inferred |
| 194 | 0x490e40 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x40, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x40, 4) | inferred |
| 195 | 0x490e40 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x40, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x40, 4) | inferred |
| 196 | 0x490e40 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x40, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x40, 4) | inferred |
| 197 | 0x490e40 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x40, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x40, 4) | inferred |
| 198 | 0x490e40 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x40, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x40, 4) | inferred |
| 199 | 0x490e40 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x40, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x40, 4) | inferred |
| 200 | 0x490e40 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x40, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x40, 4) | inferred |
| 201 | 0x490e40 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 202 | 0x490e40 | (unique, 0x1000027c, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100000ac, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 203 | 0x490e40 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x40, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000027c, 8), (const, 0x40, 8) | inferred |
| 204 | 0x490e40 | (unique, 0x1000043d, 8) = ptradd((unique, 0x10000435, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 205 | 0x490e40 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x40, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000027c, 8), (const, 0x40, 8) | inferred |
| 206 | 0x490e40 | (unique, 0x1000044d, 8) = ptradd((unique, 0x10000445, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 207 | 0x490e40 | *((unique, 0x1000044d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000044d, 8), (const, 0x0, 2) | exact |
| 208 | 0x490e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x490e44 | if ((unique, 0x31600, 1)) goto (ram, 0x490e18, 1) |  | (ram, 0x490e18, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x490e48 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 211 | 0x490e4c | (unique, 0x10000485, 8) = (unique, 0x51700, 8) + (const, 0x9eb958, 8) | (unique, 0x10000485, 8) | (unique, 0x51700, 8), (const, 0x9eb958, 8) | exact |
| 212 | 0x490e4c | (register, 0x4060, 8) = cast((unique, 0x10000485, 8)) | (register, 0x4060, 8) | (unique, 0x10000485, 8) | inferred |
| 213 | 0x490e50 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 214 | 0x490e54 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 215 | 0x490e54 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x51, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x51, 4) | inferred |
| 216 | 0x490e54 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x51, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x51, 4) | inferred |
| 217 | 0x490e54 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x51, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x51, 4) | inferred |
| 218 | 0x490e54 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x51, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x51, 4) | inferred |
| 219 | 0x490e54 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x51, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x51, 4) | inferred |
| 220 | 0x490e54 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x51, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x51, 4) | inferred |
| 221 | 0x490e54 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x51, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x51, 4) | inferred |
| 222 | 0x490e54 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x51, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x51, 4) | inferred |
| 223 | 0x490e54 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x51, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x51, 4) | inferred |
| 224 | 0x490e54 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x51, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x51, 4) | inferred |
| 225 | 0x490e54 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x51, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x51, 4) | inferred |
| 226 | 0x490e54 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 227 | 0x490e54 | (unique, 0x1000028c, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100000ec, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 228 | 0x490e54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028c, 8), (const, 0x58, 8) | inferred |
| 229 | 0x490e58 | if ((register, 0x108, 1)) goto (ram, 0x490e78, 1) |  | (ram, 0x490e78, 1), (register, 0x108, 1) | inferred |
| 230 | 0x490e5c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 231 | 0x490e60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 232 | 0x490e64 | (unique, 0x1000048d, 8) = (unique, 0x51700, 8) + (const, 0x9eba18, 8) | (unique, 0x1000048d, 8) | (unique, 0x51700, 8), (const, 0x9eba18, 8) | exact |
| 233 | 0x490e64 | (unique, 0x23700, 8) = cast((unique, 0x1000048d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048d, 8) | inferred |
| 234 | 0x490e68 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 235 | 0x490e6c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 236 | 0x490e6c | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x6e, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x6e, 4) | inferred |
| 237 | 0x490e6c | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x6e, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x6e, 4) | inferred |
| 238 | 0x490e6c | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x6e, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x6e, 4) | inferred |
| 239 | 0x490e6c | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x6e, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x6e, 4) | inferred |
| 240 | 0x490e6c | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x6e, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x6e, 4) | inferred |
| 241 | 0x490e6c | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x6e, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x6e, 4) | inferred |
| 242 | 0x490e6c | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x6e, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x6e, 4) | inferred |
| 243 | 0x490e6c | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x6e, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x6e, 4) | inferred |
| 244 | 0x490e6c | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x6e, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x6e, 4) | inferred |
| 245 | 0x490e6c | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x6e, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x6e, 4) | inferred |
| 246 | 0x490e6c | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x6e, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x6e, 4) | inferred |
| 247 | 0x490e6c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x9eb9b8, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x9eb9b8, 8) | inferred |
| 248 | 0x490e6c | (unique, 0x1000029c, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 249 | 0x490e6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029c, 8), (const, 0x50, 8) | inferred |
| 250 | 0x490e70 | if ((register, 0x108, 1)) goto (ram, 0x490e2c, 1) |  | (ram, 0x490e2c, 1), (register, 0x108, 1) | inferred |
| 251 | 0x490e70 | (unique, 0x1000046d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046d, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x490e80 | (ram, 0x9f19a8, 8) = copy((const, 0x0, 8)) | (ram, 0x9f19a8, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x490e84 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 254 | 0x490e84 | (ram, 0x9eb998, 8) = phi((ram, 0x9eb998, 8), (ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (ram, 0x9eb998, 8) | inferred |
| 255 | 0x490e84 | (ram, 0x9eb9a0, 8) = phi((ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8) | inferred |
| 256 | 0x490e84 | (ram, 0x9eb9a8, 8) = phi((ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8) | inferred |
| 257 | 0x490e84 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 258 | 0x490e84 | (ram, 0x9eba08, 8) = phi((ram, 0x9eba08, 8), (ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (ram, 0x9eba08, 8) | inferred |
| 259 | 0x490e84 | (ram, 0x9eba10, 8) = phi((ram, 0x9eba10, 8), (ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (ram, 0x9eba10, 8) | inferred |
| 260 | 0x490e84 | (ram, 0x9f19a8, 8) = phi((ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8) | inferred |
| 261 | 0x490e84 | (ram, 0x9f19e0, 8) = phi((ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8) | inferred |
| 262 | 0x490e84 | (ram, 0x9f19e8, 8) = phi((ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8) | inferred |
| 263 | 0x490e84 | (ram, 0x9f1ff8, 8) = phi((ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8) | inferred |
| 264 | 0x490e9c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x490ea0 | (ram, 0x9f19c0, 8) = copy((const, 0x0, 8)) | (ram, 0x9f19c0, 8) | (const, 0x0, 8) | inferred |
| 266 | 0x490ea8 | (ram, 0x9f19b8, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (ram, 0x9f19b8, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 267 | 0x490eac | branch((ram, 0x490ec4, 1)) |  | (ram, 0x490ec4, 1) | inferred |
| 268 | 0x490eac | (unique, 0x10000455, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000455, 8) | (register, 0x4048, 8) | inferred |
| 269 | 0x490eb8 | (ram, 0x9f19e8, 8) = copy((const, 0x0, 8)) | (ram, 0x9f19e8, 8) | (const, 0x0, 8) | inferred |
| 270 | 0x490ebc | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 271 | 0x490ebc | (ram, 0x9f19e0, 8) = ptradd((unique, 0x1000014c, 8), (const, 0x1, 8), (const, 0x28, 8)) | (ram, 0x9f19e0, 8) | (unique, 0x1000014c, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 272 | 0x490ec0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 273 | 0x490ec4 | (register, 0x4048, 8) = phi((unique, 0x10000455, 8), (unique, 0x1000045d, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000455, 8), (unique, 0x1000045d, 8), (register, 0x4048... | inferred |
| 274 | 0x490ec4 | (ram, 0x9eb990, 8) = phi((ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (ram, 0x9eb990, 8), (ram, 0x9eb990, 8) | inferred |
| 275 | 0x490ec4 | (ram, 0x9eb998, 8) = phi((ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (ram, 0x9eb998, 8), (ram, 0x9eb998, 8) | inferred |
| 276 | 0x490ec4 | (ram, 0x9eb9a0, 8) = phi((ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8), (ram, 0x9eb9a0, 8) | inferred |
| 277 | 0x490ec4 | (ram, 0x9eb9a8, 8) = phi((ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8), (ram, 0x9eb9a8, 8) | inferred |
| 278 | 0x490ec4 | (ram, 0x9eb9b0, 8) = phi((ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8), (ram, 0x9eb9b0, 8) | inferred |
| 279 | 0x490ec4 | (ram, 0x9eba08, 8) = phi((ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (ram, 0x9eba08, 8), (ram, 0x9eba08, 8) | inferred |
| 280 | 0x490ec4 | (ram, 0x9eba10, 8) = phi((ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (ram, 0x9eba10, 8), (ram, 0x9eba10, 8) | inferred |
| 281 | 0x490ec4 | (ram, 0x9f19a8, 8) = phi((ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8), (ram, 0x9f19a8, 8) | inferred |
| 282 | 0x490ec4 | (ram, 0x9f19b8, 8) = phi((ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8), (ram, 0x9f19b8, 8) | inferred |
| 283 | 0x490ec4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 284 | 0x490ec4 | (ram, 0x9f19e0, 8) = phi((ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8), (ram, 0x9f19e0, 8) | inferred |
| 285 | 0x490ec4 | (ram, 0x9f19e8, 8) = phi((ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8), (ram, 0x9f19e8, 8) | inferred |
| 286 | 0x490ec4 | (ram, 0x9f1ff8, 8) = phi((ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8), (ram, 0x9f1ff8, 8) | inferred |
| 287 | 0x490ec4 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 288 | 0x490ec4 | (register, 0x4058, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (register, 0x4058, 8) | (unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 289 | 0x490ec8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 290 | 0x490ec8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x88, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x88, 4) | inferred |
| 291 | 0x490ec8 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x88, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x88, 4) | inferred |
| 292 | 0x490ec8 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x88, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x88, 4) | inferred |
| 293 | 0x490ec8 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x88, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x88, 4) | inferred |
| 294 | 0x490ec8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x88, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x88, 4) | inferred |
| 295 | 0x490ec8 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x88, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x88, 4) | inferred |
| 296 | 0x490ec8 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x88, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x88, 4) | inferred |
| 297 | 0x490ec8 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x88, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x88, 4) | inferred |
| 298 | 0x490ec8 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x88, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x88, 4) | inferred |
| 299 | 0x490ec8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x88, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x88, 4) | inferred |
| 300 | 0x490ec8 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x88, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x88, 4) | inferred |
| 301 | 0x490ec8 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x88, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x88, 4) | inferred |
| 302 | 0x490ec8 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x88, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x88, 4) | inferred |
| 303 | 0x490ec8 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 304 | 0x490ec8 | (unique, 0x100002ac, 8) = ptradd((unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000011c, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 305 | 0x490ec8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ac, 8), (const, 0x10, 8) | inferred |
| 306 | 0x490ecc | *((unique, 0x10000344, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000344, 8), (const, 0x0, 8) | exact |
| 307 | 0x490ecc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 308 | 0x490ecc | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x8e, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x8e, 4) | inferred |
| 309 | 0x490ecc | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0x90, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0x90, 4) | inferred |
| 310 | 0x490ecc | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x8e, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x8e, 4) | inferred |
| 311 | 0x490ecc | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0x90, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0x90, 4) | inferred |
| 312 | 0x490ecc | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x8e, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x8e, 4) | inferred |
| 313 | 0x490ecc | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0x90, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0x90, 4) | inferred |
| 314 | 0x490ecc | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x8e, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x8e, 4) | inferred |
| 315 | 0x490ecc | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0x90, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0x90, 4) | inferred |
| 316 | 0x490ecc | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x8e, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x8e, 4) | inferred |
| 317 | 0x490ecc | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0x90, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0x90, 4) | inferred |
| 318 | 0x490ecc | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x8e, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x8e, 4) | inferred |
| 319 | 0x490ecc | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0x90, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0x90, 4) | inferred |
| 320 | 0x490ecc | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x8e, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x8e, 4) | inferred |
| 321 | 0x490ecc | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0x90, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0x90, 4) | inferred |
| 322 | 0x490ecc | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x8e, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x8e, 4) | inferred |
| 323 | 0x490ecc | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0x90, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0x90, 4) | inferred |
| 324 | 0x490ecc | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x8e, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x8e, 4) | inferred |
| 325 | 0x490ecc | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0x90, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0x90, 4) | inferred |
| 326 | 0x490ecc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x8e, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x8e, 4) | inferred |
| 327 | 0x490ecc | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x90, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x90, 4) | inferred |
| 328 | 0x490ecc | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x8e, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x8e, 4) | inferred |
| 329 | 0x490ecc | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0x90, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0x90, 4) | inferred |
| 330 | 0x490ecc | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x8e, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x8e, 4) | inferred |
| 331 | 0x490ecc | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0x90, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0x90, 4) | inferred |
| 332 | 0x490ecc | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x8e, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x8e, 4) | inferred |
| 333 | 0x490ecc | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0x90, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0x90, 4) | inferred |
| 334 | 0x490ecc | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 335 | 0x490ecc | (unique, 0x100002bc, 8) = ptradd((unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000010c, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 336 | 0x490ecc | (unique, 0x74100, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 337 | 0x490ecc | (unique, 0x10000344, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 338 | 0x490ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 339 | 0x490ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x490eb0, 1) |  | (ram, 0x490eb0, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x490ed4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 341 | 0x490ed8 | (unique, 0x10000495, 8) = (unique, 0x51700, 8) + (const, 0x9f19a0, 8) | (unique, 0x10000495, 8) | (unique, 0x51700, 8), (const, 0x9f19a0, 8) | exact |
| 342 | 0x490ed8 | (register, 0x4060, 8) = cast((unique, 0x10000495, 8)) | (register, 0x4060, 8) | (unique, 0x10000495, 8) | inferred |
| 343 | 0x490edc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x27, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x27, 8) | inferred |
| 344 | 0x490ee0 | *((unique, 0xc200, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4060, 8) | exact |
| 345 | 0x490ee0 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xa1, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xa1, 4) | inferred |
| 346 | 0x490ee0 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xa1, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xa1, 4) | inferred |
| 347 | 0x490ee0 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xa1, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xa1, 4) | inferred |
| 348 | 0x490ee0 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xa1, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xa1, 4) | inferred |
| 349 | 0x490ee0 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xa1, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xa1, 4) | inferred |
| 350 | 0x490ee0 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xa1, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xa1, 4) | inferred |
| 351 | 0x490ee0 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xa1, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xa1, 4) | inferred |
| 352 | 0x490ee0 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xa1, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xa1, 4) | inferred |
| 353 | 0x490ee0 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0xa1, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0xa1, 4) | inferred |
| 354 | 0x490ee0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xa1, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xa1, 4) | inferred |
| 355 | 0x490ee0 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xa1, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xa1, 4) | inferred |
| 356 | 0x490ee0 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xa1, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xa1, 4) | inferred |
| 357 | 0x490ee0 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xa1, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xa1, 4) | inferred |
| 358 | 0x490ee0 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 359 | 0x490ee0 | (unique, 0x100002cc, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000013c, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 360 | 0x490ee0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x20, 8) | inferred |
| 361 | 0x490ee4 | if ((register, 0x108, 1)) goto (ram, 0x490f04, 1) |  | (ram, 0x490f04, 1), (register, 0x108, 1) | inferred |
| 362 | 0x490ee8 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 363 | 0x490eec | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 364 | 0x490ef0 | (unique, 0x1000049d, 8) = (unique, 0x51700, 8) + (const, 0x9f19f0, 8) | (unique, 0x1000049d, 8) | (unique, 0x51700, 8), (const, 0x9f19f0, 8) | exact |
| 365 | 0x490ef0 | (unique, 0x23700, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049d, 8) | inferred |
| 366 | 0x490ef4 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 367 | 0x490ef8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 368 | 0x490ef8 | (ram, 0x9eb990, 8) = indirect((ram, 0x9eb990, 8), (const, 0xbe, 4)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8), (const, 0xbe, 4) | inferred |
| 369 | 0x490ef8 | (ram, 0x9eb998, 8) = indirect((ram, 0x9eb998, 8), (const, 0xbe, 4)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8), (const, 0xbe, 4) | inferred |
| 370 | 0x490ef8 | (ram, 0x9eb9a0, 8) = indirect((ram, 0x9eb9a0, 8), (const, 0xbe, 4)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8), (const, 0xbe, 4) | inferred |
| 371 | 0x490ef8 | (ram, 0x9eb9a8, 8) = indirect((ram, 0x9eb9a8, 8), (const, 0xbe, 4)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8), (const, 0xbe, 4) | inferred |
| 372 | 0x490ef8 | (ram, 0x9eb9b0, 8) = indirect((ram, 0x9eb9b0, 8), (const, 0xbe, 4)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8), (const, 0xbe, 4) | inferred |
| 373 | 0x490ef8 | (ram, 0x9eba08, 8) = indirect((ram, 0x9eba08, 8), (const, 0xbe, 4)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8), (const, 0xbe, 4) | inferred |
| 374 | 0x490ef8 | (ram, 0x9eba10, 8) = indirect((ram, 0x9eba10, 8), (const, 0xbe, 4)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8), (const, 0xbe, 4) | inferred |
| 375 | 0x490ef8 | (ram, 0x9f19a8, 8) = indirect((ram, 0x9f19a8, 8), (const, 0xbe, 4)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8), (const, 0xbe, 4) | inferred |
| 376 | 0x490ef8 | (ram, 0x9f19b8, 8) = indirect((ram, 0x9f19b8, 8), (const, 0xbe, 4)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8), (const, 0xbe, 4) | inferred |
| 377 | 0x490ef8 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0xbe, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0xbe, 4) | inferred |
| 378 | 0x490ef8 | (ram, 0x9f19e0, 8) = indirect((ram, 0x9f19e0, 8), (const, 0xbe, 4)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8), (const, 0xbe, 4) | inferred |
| 379 | 0x490ef8 | (ram, 0x9f19e8, 8) = indirect((ram, 0x9f19e8, 8), (const, 0xbe, 4)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8), (const, 0xbe, 4) | inferred |
| 380 | 0x490ef8 | (ram, 0x9f1ff8, 8) = indirect((ram, 0x9f1ff8, 8), (const, 0xbe, 4)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8), (const, 0xbe, 4) | inferred |
| 381 | 0x490ef8 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x9f19c8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x9f19c8, 8) | inferred |
| 382 | 0x490ef8 | (unique, 0x100002dc, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000012c, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 383 | 0x490ef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dc, 8), (const, 0x18, 8) | inferred |
| 384 | 0x490efc | if ((register, 0x108, 1)) goto (ram, 0x490ec4, 1) |  | (ram, 0x490ec4, 1), (register, 0x108, 1) | inferred |
| 385 | 0x490efc | (unique, 0x1000045d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045d, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x490f10 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |
| 387 | 0x490f10 | (ram, 0x9eb998, 8) = copy((ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8) | inferred |
| 388 | 0x490f10 | (ram, 0x9eb9a0, 8) = copy((ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8) | inferred |
| 389 | 0x490f10 | (ram, 0x9eb9a8, 8) = copy((ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8) | inferred |
| 390 | 0x490f10 | (ram, 0x9eb9b0, 8) = copy((ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 391 | 0x490f10 | (ram, 0x9eba08, 8) = copy((ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8) | inferred |
| 392 | 0x490f10 | (ram, 0x9eba10, 8) = copy((ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8) | inferred |
| 393 | 0x490f10 | (ram, 0x9f19a8, 8) = copy((ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8) | inferred |
| 394 | 0x490f10 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 395 | 0x490f10 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 396 | 0x490f10 | (ram, 0x9f19e0, 8) = copy((ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8) | inferred |
| 397 | 0x490f10 | (ram, 0x9f19e8, 8) = copy((ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8) | inferred |
| 398 | 0x490f10 | (ram, 0x9f1ff8, 8) = copy((ram, 0x9f1ff8, 8)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8) | inferred |
| 399 | 0x490f18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 400 | 0x490f18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 401 | 0x490f18 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |
| 402 | 0x490f18 | (ram, 0x9eb998, 8) = copy((ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8) | inferred |
| 403 | 0x490f18 | (ram, 0x9eb9a0, 8) = copy((ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8) | inferred |
| 404 | 0x490f18 | (ram, 0x9eb9a8, 8) = copy((ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8) | inferred |
| 405 | 0x490f18 | (ram, 0x9eb9b0, 8) = copy((ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 406 | 0x490f18 | (ram, 0x9eba08, 8) = copy((ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8) | inferred |
| 407 | 0x490f18 | (ram, 0x9eba10, 8) = copy((ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8) | inferred |
| 408 | 0x490f18 | (ram, 0x9f19a8, 8) = copy((ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8) | inferred |
| 409 | 0x490f18 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 410 | 0x490f18 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 411 | 0x490f18 | (ram, 0x9f19e0, 8) = copy((ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8) | inferred |
| 412 | 0x490f18 | (ram, 0x9f19e8, 8) = copy((ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8) | inferred |
| 413 | 0x490f18 | (ram, 0x9f1ff8, 8) = copy((ram, 0x9f1ff8, 8)) | (ram, 0x9f1ff8, 8) | (ram, 0x9f1ff8, 8) | inferred |
| 414 | 0x490f18 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 415 | 0x490f18 | (ram, 0x9eb990, 8) = copy((ram, 0x9eb990, 8)) | (ram, 0x9eb990, 8) | (ram, 0x9eb990, 8) | inferred |
| 416 | 0x490f18 | (ram, 0x9eb998, 8) = copy((ram, 0x9eb998, 8)) | (ram, 0x9eb998, 8) | (ram, 0x9eb998, 8) | inferred |
| 417 | 0x490f18 | (ram, 0x9eb9a0, 8) = copy((ram, 0x9eb9a0, 8)) | (ram, 0x9eb9a0, 8) | (ram, 0x9eb9a0, 8) | inferred |
| 418 | 0x490f18 | (ram, 0x9eb9a8, 8) = copy((ram, 0x9eb9a8, 8)) | (ram, 0x9eb9a8, 8) | (ram, 0x9eb9a8, 8) | inferred |
| 419 | 0x490f18 | (ram, 0x9eb9b0, 8) = copy((ram, 0x9eb9b0, 8)) | (ram, 0x9eb9b0, 8) | (ram, 0x9eb9b0, 8) | inferred |
| 420 | 0x490f18 | (ram, 0x9eba08, 8) = copy((ram, 0x9eba08, 8)) | (ram, 0x9eba08, 8) | (ram, 0x9eba08, 8) | inferred |
| 421 | 0x490f18 | (ram, 0x9eba10, 8) = copy((ram, 0x9eba10, 8)) | (ram, 0x9eba10, 8) | (ram, 0x9eba10, 8) | inferred |
| 422 | 0x490f18 | (ram, 0x9f19a8, 8) = copy((ram, 0x9f19a8, 8)) | (ram, 0x9f19a8, 8) | (ram, 0x9f19a8, 8) | inferred |
| 423 | 0x490f18 | (ram, 0x9f19b8, 8) = copy((ram, 0x9f19b8, 8)) | (ram, 0x9f19b8, 8) | (ram, 0x9f19b8, 8) | inferred |
| 424 | 0x490f18 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 425 | 0x490f18 | (ram, 0x9f19e0, 8) = copy((ram, 0x9f19e0, 8)) | (ram, 0x9f19e0, 8) | (ram, 0x9f19e0, 8) | inferred |
| 426 | 0x490f18 | (ram, 0x9f19e8, 8) = copy((ram, 0x9f19e8, 8)) | (ram, 0x9f19e8, 8) | (ram, 0x9f19e8, 8) | inferred |
| 427 | 0x490f18 | (ram, 0x9f1ff8, 8) = copy((const, 0x0, 8)) | (ram, 0x9f1ff8, 8) | (const, 0x0, 8) | inferred |
| 428 | 0x490f18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x490dd8\n0x490e14"]
    BB1["Block 1\n0x490e2c\n0x490e44"]
    BB2["Block 2\n0x490e48\n0x490e58"]
    BB3["Block 3\n0x490e78\n0x490e80"]
    BB4["Block 4\n0x490e5c\n0x490e70"]
    BB5["Block 5\n0x490e84\n0x490eac"]
    BB6["Block 6\n0x490ec4\n0x490ed0"]
    BB7["Block 7\n0x490ed4\n0x490ee4"]
    BB8["Block 8\n0x490f04\n0x490f18"]
    BB9["Block 9\n0x490ee8\n0x490efc"]
    BB10["Block 10\n0x490f10\n0x490f18"]
    BB11["Block 11\n0x490eb0\n0x490ec0"]
    BB12["Block 12\n0x490e18\n0x490e28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB6
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB6
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490dd8 | 0x490e14 | 0 | 1 |
| 1 | 0x490e2c | 0x490e44 | 3 | 2 |
| 2 | 0x490e48 | 0x490e58 | 1 | 2 |
| 3 | 0x490e78 | 0x490e80 | 1 | 1 |
| 4 | 0x490e5c | 0x490e70 | 1 | 2 |
| 5 | 0x490e84 | 0x490eac | 2 | 1 |
| 6 | 0x490ec4 | 0x490ed0 | 3 | 2 |
| 7 | 0x490ed4 | 0x490ee4 | 1 | 2 |
| 8 | 0x490f04 | 0x490f18 | 1 | 0 |
| 9 | 0x490ee8 | 0x490efc | 1 | 2 |
| 10 | 0x490f10 | 0x490f18 | 1 | 0 |
| 11 | 0x490eb0 | 0x490ec0 | 1 | 1 |
| 12 | 0x490e18 | 0x490e28 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x490dd8\n0x490e17"]
    BB1["Block 1\n0x490e18\n0x490e2b"]
    BB2["Block 2\n0x490e2c\n0x490e47"]
    BB3["Block 3\n0x490e48\n0x490e5b"]
    BB4["Block 4\n0x490e5c\n0x490e73"]
    BB5["Block 5\n0x490e74\n0x490e77"]
    BB6["Block 6\n0x490e78\n0x490e83"]
    BB7["Block 7\n0x490e84\n0x490eaf"]
    BB8["Block 8\n0x490eb0\n0x490ec3"]
    BB9["Block 9\n0x490ec4\n0x490ed3"]
    BB10["Block 10\n0x490ed4\n0x490ee7"]
    BB11["Block 11\n0x490ee8\n0x490eff"]
    BB12["Block 12\n0x490f00\n0x490f03"]
    BB13["Block 13\n0x490f04\n0x490f0f"]
    BB14["Block 14\n0x490f10\n0x490f1b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490dd8 | 0x490e17 | 16 |
| 1 | 0x490e18 | 0x490e2b | 5 |
| 2 | 0x490e2c | 0x490e47 | 7 |
| 3 | 0x490e48 | 0x490e5b | 5 |
| 4 | 0x490e5c | 0x490e73 | 6 |
| 5 | 0x490e74 | 0x490e77 | 1 |
| 6 | 0x490e78 | 0x490e83 | 3 |
| 7 | 0x490e84 | 0x490eaf | 11 |
| 8 | 0x490eb0 | 0x490ec3 | 5 |
| 9 | 0x490ec4 | 0x490ed3 | 4 |
| 10 | 0x490ed4 | 0x490ee7 | 5 |
| 11 | 0x490ee8 | 0x490eff | 6 |
| 12 | 0x490f00 | 0x490f03 | 1 |
| 13 | 0x490f04 | 0x490f0f | 3 |
| 14 | 0x490f10 | 0x490f1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 1 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x490f1c, 8) |
| global_write | addr: (unique, 0x10000385, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (unique, 0x10000475, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x100003fd, 8) |
| global_write | addr: (unique, 0x1000047d, 8) |
| global_write | addr: (unique, 0x10000415, 8) |
| global_write | addr: (unique, 0x1000042d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000043d, 8) |
| global_write | addr: (unique, 0x1000044d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000344, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReloadConfig["ReloadConfig"]
    Initialise_caller["Initialise"]
    Initialise_caller --> ReloadConfig
    Initialise_callee["Initialise"]
    ReloadConfig -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPlantMgr` | `0x490dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CPlantSurfPropMgr` | `0x490f1c` | `0x490de0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708a0` | — | — | INDIRECTION | No | Yes |
| `0x8af978` | — | — | DATA | No | Yes |
| `0x490dc8` | CPlantMgr::Initialise | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPlantMgr::ReloadConfig | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

