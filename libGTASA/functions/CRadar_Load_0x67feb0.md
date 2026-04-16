# Function: `Load`

> **Qualified Name:** `CRadar::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67feb0` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x67feb0` .. `0x680003` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3600
DWARF DIE: cf5f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67feb0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32b300 | CRadar
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: ushort | ushort
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: uint | uint
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: long | long
 */

/* savegame_overlay.cpp:3600
   DWARF DIE: cf5f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRadar::Load(void)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  CEntryExit *pCVar4;
  ushort uVar5;
  UInt32 local_78;
  int32 iStack_74;
  ulonglong local_70;
  RwReal local_68;
  UInt16 local_64;
  float local_60;
  int16 local_5c;
  uint local_58;
  Int8 local_54;
  ushort local_53;
  
                    /* Unresolved local var: int MaxRadarBlips@[???]
                       Unresolved local var: UInt16 loop@[???] */
  Initialise();
                    /* Begin: inline int GetCurrentSlotVersionNumber(void) */
  uVar5 = 0;
  uVar2 = 0xaf;
  if (3 < CGenericGameStorage::m_currentSlotVersionNumber) {
    uVar2 = 0xfa;
  }
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: sRadarTraceSerialize radarTrace@[???]
                       Begin: inline bool
                       LoadDataFromWorkBuffer<sRadarTraceSerialize>(sRadarTraceSerialize * pData,
                       int32 size) */
    CGenericGameStorage::_LoadDataFromWorkBuffer(&local_78,0x28);
                    /* Begin: inline void CopyFromRadarTraceSerialize(sRadarTrace * pRadarTrace,
                       sRadarTraceSerialize * radarTrace) */
    ms_RadarTrace[uVar5].ReferenceIndex = local_64;
    uVar1 = *(ushort *)&ms_RadarTrace[uVar5].field_0x29;
    ms_RadarTrace[uVar5].nColour = local_78;
    ms_RadarTrace[uVar5].PoolIndex = iStack_74;
    ms_RadarTrace[uVar5].position.super_RwV3d.x = (RwReal)(undefined4)local_70;
    ms_RadarTrace[uVar5].position.super_RwV3d.y = (RwReal)local_70._4_4_;
    ms_RadarTrace[uVar5].position.super_RwV3d.z = local_68;
    ms_RadarTrace[uVar5].nBlipScale = local_5c;
    ms_RadarTrace[uVar5].nBlipSprite = local_54;
    ms_RadarTrace[uVar5].fBlipMarkerScale = local_60;
    ms_RadarTrace[uVar5].pEntryExit = (CEntryExit *)(ulong)local_58;
    *(ushort *)&ms_RadarTrace[uVar5].field_0x29 =
         local_53 & 0x3f00 |
         local_53 & 0xe0 |
         local_53 & 0x18 | uVar1 & 0xc000 | local_53 & 1 | local_53 & 2 | local_53 & 4;
    if (local_58 != 0) {
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      lVar3 = ((long)(ulong)local_58 << 0x20) + -0x100000000 >> 0x20;
      if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[lVar3] < '\0') {
        pCVar4 = (CEntryExit *)0x0;
      }
      else {
        pCVar4 = (CEntryExit *)(CEntryExitManager::mp_poolEntryExits->m_aStorage + lVar3);
      }
      ms_RadarTrace[uVar5].pEntryExit = pCVar4;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar2);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67fecc` | **CALL** | `` | `(ram, 0x32b300, 8)` | Direct function call |
| 1 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67fecc` | **INDIRECT** | `(stack, 0xffffffffffffffad, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67fecc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67fecc` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67fefc` | **COPY** | `(register, 0x4098, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x67ff08` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 4), (ram, 0xd99278, 4)` | Signed integer less-than (<) |
| 15 | `0x67ff08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x67ff08` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xfa, 2)` | Direct copy/assignment of a value |
| 17 | `0x67ff08` | **COPY** | `(register, 0x4050, 2)` | `(const, 0xaf, 2)` | Direct copy/assignment of a value |
| 18 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x67ff10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 2)` | `(stack, 0xffffffffffffffad, 2), (stack, 0xffffffffffffffad, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x67ff10` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(unique, 0x22f00, 2), (register, 0x4098, 2), (register, 0x4098, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67ff10` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67ff10` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x67ff10` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 2), (register, 0x4050, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x67ff10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67ff18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4)` | Direct function call |
| 34 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 2)` | `(stack, 0xffffffffffffffa4, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67ff18` | **INDIRECT** | `(stack, 0xffffffffffffffad, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67ff18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67ff18` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67ff34` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x67ff34` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000066, 8), (unique, 0x1000027e, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x1000027e, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x10000286, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x1000028e, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x10000296, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x1000029e, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002a6, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002ae, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 55 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002b6, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 56 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002be, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002c6, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002ce, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x67ff34` | **INT_ZEXT** | `(unique, 0x100002d6, 8)` | `(register, 0x4098, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x67ff38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2)` | Store value to memory address |
| 61 | `0x67ff38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67ff38` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67ff38` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x67ff38` | **PTRADD** | `(unique, 0x10000196, 8)` | `(unique, 0x1000009e, 8), (unique, 0x10000286, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x67ff38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000196, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x67ff3c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 67 | `0x67ff3c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x67ff3c` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000fe, 8), (unique, 0x1000028e, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x67ff3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001a6, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x67ff3c` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 71 | `0x67ff40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 72 | `0x67ff40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 73 | `0x67ff40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67ff40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67ff40` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67ff40` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67ff40` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x67ff40` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x1000006e, 8), (unique, 0x10000296, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x67ff40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x67ff40` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x67ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000316, 4)` | Store value to memory address |
| 82 | `0x67ff48` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67ff48` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67ff48` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x67ff48` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x1000007e, 8), (unique, 0x1000029e, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x67ff48` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x67ff48` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x67ff48` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67ff48` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x67ff48` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x67ff48` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x67ff48` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x67ff48` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x67ff48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x1000031a, 4)` | Store value to memory address |
| 95 | `0x67ff48` | **CAST** | `(unique, 0x10000316, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 96 | `0x67ff48` | **CAST** | `(unique, 0x1000031a, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 97 | `0x67ff50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 98 | `0x67ff50` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67ff50` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67ff50` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x67ff50` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000008e, 8), (unique, 0x100002a6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x67ff50` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x67ff50` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x67ff50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x67ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffa4, 2)` | Store value to memory address |
| 106 | `0x67ff5c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67ff5c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67ff5c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x67ff5c` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000be, 8), (unique, 0x100002ae, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x67ff5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ee, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x67ff60` | **INT_AND** | `(unique, 0x10000048, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x2, 2)` | Bitwise AND |
| 112 | `0x67ff64` | **INT_AND** | `(unique, 0x10000050, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x1, 2)` | Bitwise AND |
| 113 | `0x67ff64` | **INT_AND** | `(unique, 0x1000004e, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 114 | `0x67ff64` | **INT_OR** | `(unique, 0x10000046, 2)` | `(unique, 0x1000004e, 2), (unique, 0x10000050, 2)` | Bitwise OR |
| 115 | `0x67ff68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1)` | Store value to memory address |
| 116 | `0x67ff68` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67ff68` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x67ff68` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x67ff68` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000ee, 8), (unique, 0x100002b6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x67ff68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fe, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x67ff6c` | **INT_AND** | `(unique, 0x10000044, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x4, 2)` | Bitwise AND |
| 122 | `0x67ff70` | **INT_OR** | `(unique, 0x10000042, 2)` | `(unique, 0x10000046, 2), (unique, 0x10000048, 2)` | Bitwise OR |
| 123 | `0x67ff78` | **INT_ZEXT** | `(unique, 0x1000031e, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x67ff78` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 125 | `0x67ff7c` | **INT_AND** | `(unique, 0x1000003a, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x18, 2)` | Bitwise AND |
| 126 | `0x67ff80` | **INT_OR** | `(unique, 0x1000003c, 2)` | `(unique, 0x10000042, 2), (unique, 0x10000044, 2)` | Bitwise OR |
| 127 | `0x67ff84` | **INT_AND** | `(unique, 0x10000032, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0xe0, 2)` | Bitwise AND |
| 128 | `0x67ff88` | **INT_OR** | `(unique, 0x10000034, 2)` | `(unique, 0x1000003a, 2), (unique, 0x1000003c, 2)` | Bitwise OR |
| 129 | `0x67ff8c` | **INT_OR** | `(unique, 0x1000002c, 2)` | `(unique, 0x10000032, 2), (unique, 0x10000034, 2)` | Bitwise OR |
| 130 | `0x67ff90` | **INT_AND** | `(unique, 0x1000002a, 2)` | `(stack, 0xffffffffffffffad, 2), (const, 0x3f00, 2)` | Bitwise AND |
| 131 | `0x67ff94` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x1000002a, 2), (unique, 0x1000002c, 2)` | Bitwise OR |
| 132 | `0x67ff98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4)` | Store value to memory address |
| 133 | `0x67ff98` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x67ff98` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x67ff98` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x67ff98` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100002be, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x67ff98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x67ff9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 139 | `0x67ff9c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67ff9c` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67ff9c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x67ff9c` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x100000ce, 8), (unique, 0x100002c6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x67ff9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x67ffa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 145 | `0x67ffa0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67ffa0` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67ffa0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x67ffa0` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000010e, 8), (unique, 0x100002ce, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x67ffa0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022e, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x67ffa0` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 151 | `0x67ffa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x67ffa4` | **CBRANCH** | `` | `(ram, 0x67ffd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x67ffac` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x1000032e, 8), (const, 0x20, 4)` | Left bit shift |
| 154 | `0x67ffac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 155 | `0x67ffac` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 156 | `0x67ffb0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 157 | `0x67ffb4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x67ffb4` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x100000de, 8), (unique, 0x100002d6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x67ffb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x67ffb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x67ffb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x67ffbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x67ffbc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x67ffc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000336, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 165 | `0x67ffc0` | **CBRANCH** | `` | `(ram, 0x67ffd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x67ffc0` | **CAST** | `(unique, 0x10000336, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 167 | `0x67ffc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 168 | `0x67ffc4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x67ffc8` | **PTRADD** | `(unique, 0x10000337, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x67ffc8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 171 | `0x67ffcc` | **BRANCH** | `` | `(ram, 0x67ffd4, 1)` | Unconditional jump to target address |
| 172 | `0x67ffd0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 173 | `0x67ffd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8)` | Store value to memory address |
| 174 | `0x67ffd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x67ffd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x67ffd4` | **INDIRECT** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x67ffd8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4098, 2), (const, 0x1, 2)` | Integer addition |
| 178 | `0x67ffd8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x67ffd8` | **MULTIEQUAL** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4), (ram, 0xd99278, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x67ffe0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 2), (unique, 0x3b200, 2)` | Unsigned integer less-than (<) |
| 181 | `0x67ffe0` | **CBRANCH** | `` | `(ram, 0x67ff10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x680000` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 183 | `0x680000` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 184 | `0x680000` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 185 | `0x680000` | **COPY** | `(ram, 0xd99278, 4)` | `(ram, 0xd99278, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 576 | 576 | 0 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 576 | 578 | 2 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 577 | 578 | 1 |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 129 | 578 | 449 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 573 | 573 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 573 | 575 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 574 | 575 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 127 | 575 | 448 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 585 | 585 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 585 | 587 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 586 | 587 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 120 | 587 | 467 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 588 | 588 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 588 | 590 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 589 | 590 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 186 | 590 | 404 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 579 | 579 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 579 | 581 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 580 | 581 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 580 | 752 | 172 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 582 | 582 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 582 | 584 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 583 | 584 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 139 | 584 | 445 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 597 | 597 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 597 | 599 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 598 | 599 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 1) | ? | — | 160 | 599 | 439 |
| local_53 | (stack, 0xffffffffffffffad, 2) | ? | — | 600 | 600 | 0 |
| local_53 | (stack, 0xffffffffffffffad, 2) | ? | — | 600 | 602 | 2 |
| local_53 | (stack, 0xffffffffffffffad, 2) | ? | — | 601 | 602 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 2) | ? | — | 148 | 602 | 454 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 591 | 591 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 591 | 593 | 2 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 592 | 593 | 1 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | ? | — | 147 | 593 | 446 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 259 | 671 | 412 |
| uVar2 | (register, 0x4048, 2) | ? | — | 635 | 671 | 36 |
| uVar2 | (register, 0x4050, 2) | ? | — | 636 | 671 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 594 | 594 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 594 | 596 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 595 | 596 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 170 | 596 | 426 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 122 | 155 | 33 |
| pCVar4 | (unique, 0x24100, 8) | ? | — | 444 | 767 | 323 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 237 | 444 | 207 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 297 | 444 | 147 |
| lVar3 | (register, 0x4048, 8) | ? | — | 204 | 737 | 533 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 259 | 637 | 378 |
| uVar5 | (register, 0x4098, 2) | ? | — | 632 | 750 | 118 |
| uVar5 | (register, 0x4098, 2) | ? | — | 637 | 638 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_74 | (stack, 0xffffffffffffff8c, 4) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_54 | (stack, 0xffffffffffffffac, 1) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_53 | (stack, 0xffffffffffffffad, 2) | 0x67ff10 | INDIRECT@0x67ff18 |
| local_5c | (stack, 0xffffffffffffffa4, 2) | 0x67ff10 | INDIRECT@0x67ff18 |
| uVar2 | (unique, 0x3b200, 2) | 0x67ff10 | MULTIEQUAL@0x67ff10, INT_LESS@0x67ffe0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x67ff10 | INDIRECT@0x67ff18 |
| pCVar4 | (register, 0x4048, 8) | 0x67ffd4 | STORE@0x67ffd4 |
| uVar5 | (register, 0x4098, 2) | 0x67ff10 | INT_ZEXT@0x67ff34, INT_ZEXT@0x67ff34, INT_ZEXT@0x67ff34, INT_ZEXT@0x67ff34, INT_ZEXT@0x... |

### SSA Def-Use Graph

Nodes: 51 | Edges: 135

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67feb0 | — |
| block_1 | BlockNode | B1 | 0x67ff08 | — |
| block_2 | BlockNode | B2 | 0x67ff10 | — |
| block_3 | BlockNode | B3 | 0x67ffa8 | — |
| block_4 | BlockNode | B4 | 0x67ffd0 | — |
| block_5 | BlockNode | B5 | 0x67ffc4 | — |
| block_6 | BlockNode | B6 | 0x67ffd4 | — |
| block_7 | BlockNode | B7 | 0x67ffd8 | — |
| block_8 | BlockNode | B8 | 0x67ffe4 | — |
| stmt_0 | StmtNode | call | 0x67fecc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67fecc | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67fecc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67fecc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67fecc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67fecc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67fecc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67fecc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67fecc | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67fecc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67fecc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffad, 2) (stack, 0xffffffffffffffad, 2), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67fecc | 11 |
| expr_23 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67fecc | 12 |
| expr_25 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67fefc | 13 |
| expr_27 | ExprNode | (register, 0x4098, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x67ff08 | 14 |
| expr_29 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 4), (ram, 0xd99278, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x67ff08 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x67ff08 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 2) (const, 0xfa, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x67ff08 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 2) (const, 0xaf, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x67ff10 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x67ff10 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x67ff10 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x67ff10 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x67ff10 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x67ff10 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x67ff10 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x67ff10 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x67ff10 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x67ff10 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffad, 2) (stack, 0xffffffffffffffad, 2), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x67ff10 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 2) (unique, 0x22f00, 2), (register, 0x4098, 2), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x67ff10 | 29 |
| expr_59 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x67ff10 | 30 |
| expr_61 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67ff10 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 2) (unique, 0x3b200, 2), (register, 0x4050, 2), (register, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x67ff10 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_66 | StmtNode | call | 0x67ff18 | 33 |
| expr_67 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67ff18 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67ff18 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67ff18 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67ff18 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67ff18 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67ff18 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67ff18 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffa4, 2) (stack, 0xffffffffffffffa4, 2), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67ff18 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67ff18 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 1) (stack, 0xffffffffffffffac, 1), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67ff18 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffad, 2) (stack, 0xffffffffffffffad, 2), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67ff18 | 44 |
| expr_89 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67ff18 | 45 |
| expr_91 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67ff34 | 46 |
| expr_93 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x67ff34 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000066, 8), (unique, 0x1000027e, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x67ff34 | 48 |
| expr_97 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4098, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x67ff34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000286, 8) (register, 0x4098, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x67ff34 | 50 |
| expr_101 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4098, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x67ff34 | 51 |
| expr_103 | ExprNode | (unique, 0x10000296, 8) (register, 0x4098, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x67ff34 | 52 |
| expr_105 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4098, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x67ff34 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4098, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x67ff34 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4098, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x67ff34 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4098, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x67ff34 | 56 |
| expr_113 | ExprNode | (unique, 0x100002be, 8) (register, 0x4098, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x67ff34 | 57 |
| expr_115 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4098, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x67ff34 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4098, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x67ff34 | 59 |
| expr_119 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4098, 2) | — | — |
| stmt_120 | StmtNode | store | 0x67ff38 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x67ff38 | 61 |
| expr_123 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67ff38 | 62 |
| expr_125 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67ff38 | 63 |
| expr_127 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x67ff38 | 64 |
| expr_129 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000009e, 8), (unique, 0x10000286, 8), (co... | — | — |
| stmt_130 | StmtNode | assignment | 0x67ff38 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000196, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | load | 0x67ff3c | 66 |
| expr_133 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67ff3c | 67 |
| expr_135 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67ff3c | 68 |
| expr_137 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000fe, 8), (unique, 0x1000028e, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x67ff3c | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001a6, 8), (const, 0x29, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x67ff3c | 70 |
| expr_141 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_142 | StmtNode | store | 0x67ff40 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_144 | StmtNode | store | 0x67ff40 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67ff40 | 73 |
| expr_147 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67ff40 | 74 |
| expr_149 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x81, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67ff40 | 75 |
| expr_151 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x7f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67ff40 | 76 |
| expr_153 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x81, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67ff40 | 77 |
| expr_155 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x67ff40 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x1000006e, 8), (unique, 0x10000296, 8), (co... | — | — |
| stmt_158 | StmtNode | assignment | 0x67ff40 | 79 |
| expr_159 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b6, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x67ff40 | 80 |
| expr_161 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | store | 0x67ff48 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000316, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67ff48 | 82 |
| expr_165 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x86, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67ff48 | 83 |
| expr_167 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x86, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67ff48 | 84 |
| expr_169 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x67ff48 | 85 |
| expr_171 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x1000007e, 8), (unique, 0x1000029e, 8), (co... | — | — |
| stmt_172 | StmtNode | assignment | 0x67ff48 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67ff48 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67ff48 | 88 |
| expr_177 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x67ff48 | 89 |
| expr_179 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x67ff48 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67ff48 | 91 |
| expr_183 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x67ff48 | 92 |
| expr_185 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x67ff48 | 93 |
| expr_187 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | store | 0x67ff48 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x1000031a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67ff48 | 95 |
| expr_191 | ExprNode | (unique, 0x10000316, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67ff48 | 96 |
| expr_193 | ExprNode | (unique, 0x1000031a, 4) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_194 | StmtNode | store | 0x67ff50 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67ff50 | 98 |
| expr_197 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x8b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67ff50 | 99 |
| expr_199 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x8b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67ff50 | 100 |
| expr_201 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x67ff50 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000008e, 8), (unique, 0x100002a6, 8), (co... | — | — |
| stmt_204 | StmtNode | assignment | 0x67ff50 | 102 |
| expr_205 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x67ff50 | 103 |
| expr_207 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x67ff50 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x67ff5c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffa4, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x67ff5c | 106 |
| expr_213 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x93, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67ff5c | 107 |
| expr_215 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0x93, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67ff5c | 108 |
| expr_217 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x67ff5c | 109 |
| expr_219 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000be, 8), (unique, 0x100002ae, 8), (co... | — | — |
| stmt_220 | StmtNode | assignment | 0x67ff5c | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ee, 8), (const, 0x1c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67ff60 | 111 |
| expr_223 | ExprNode | (unique, 0x10000048, 2) (stack, 0xffffffffffffffad, 2), (const, 0x2, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x67ff64 | 112 |
| expr_225 | ExprNode | (unique, 0x10000050, 2) (stack, 0xffffffffffffffad, 2), (const, 0x1, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x67ff64 | 113 |
| expr_227 | ExprNode | (unique, 0x1000004e, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x67ff64 | 114 |
| expr_229 | ExprNode | (unique, 0x10000046, 2) (unique, 0x1000004e, 2), (unique, 0x10000050, 2) | — | — |
| stmt_230 | StmtNode | store | 0x67ff68 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x67ff68 | 116 |
| expr_233 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xa0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x67ff68 | 117 |
| expr_235 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xa0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67ff68 | 118 |
| expr_237 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x67ff68 | 119 |
| expr_239 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000ee, 8), (unique, 0x100002b6, 8), (co... | — | — |
| stmt_240 | StmtNode | assignment | 0x67ff68 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fe, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67ff6c | 121 |
| expr_243 | ExprNode | (unique, 0x10000044, 2) (stack, 0xffffffffffffffad, 2), (const, 0x4, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x67ff70 | 122 |
| expr_245 | ExprNode | (unique, 0x10000042, 2) (unique, 0x10000046, 2), (unique, 0x10000048, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x67ff78 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031e, 8) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x67ff78 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x67ff7c | 125 |
| expr_251 | ExprNode | (unique, 0x1000003a, 2) (stack, 0xffffffffffffffad, 2), (const, 0x18, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x67ff80 | 126 |
| expr_253 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x10000042, 2), (unique, 0x10000044, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x67ff84 | 127 |
| expr_255 | ExprNode | (unique, 0x10000032, 2) (stack, 0xffffffffffffffad, 2), (const, 0xe0, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x67ff88 | 128 |
| expr_257 | ExprNode | (unique, 0x10000034, 2) (unique, 0x1000003a, 2), (unique, 0x1000003c, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x67ff8c | 129 |
| expr_259 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x10000032, 2), (unique, 0x10000034, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x67ff90 | 130 |
| expr_261 | ExprNode | (unique, 0x1000002a, 2) (stack, 0xffffffffffffffad, 2), (const, 0x3f00, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x67ff94 | 131 |
| expr_263 | ExprNode | (unique, 0x74f00, 2) (unique, 0x1000002a, 2), (unique, 0x1000002c, 2) | — | — |
| stmt_264 | StmtNode | store | 0x67ff98 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x67ff98 | 133 |
| expr_267 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xba, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x67ff98 | 134 |
| expr_269 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xba, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x67ff98 | 135 |
| expr_271 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x67ff98 | 136 |
| expr_273 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000ae, 8), (unique, 0x100002be, 8), (co... | — | — |
| stmt_274 | StmtNode | assignment | 0x67ff98 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | store | 0x67ff9c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x67ff9c | 139 |
| expr_279 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xbc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67ff9c | 140 |
| expr_281 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xbc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67ff9c | 141 |
| expr_283 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x67ff9c | 142 |
| expr_285 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100000ce, 8), (unique, 0x100002c6, 8), (co... | — | — |
| stmt_286 | StmtNode | assignment | 0x67ff9c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021e, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | store | 0x67ffa0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x74f00, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x67ffa0 | 145 |
| expr_291 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xbf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67ffa0 | 146 |
| expr_293 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xbf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67ffa0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x67ffa0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000010e, 8), (unique, 0x100002ce, 8), (co... | — | — |
| stmt_298 | StmtNode | assignment | 0x67ffa0 | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000022e, 8), (const, 0x29, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x67ffa0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000326, 8) (unique, 0xcb00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x67ffa4 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x67ffa4 | 152 |
| expr_305 | ExprNode | None (ram, 0x67ffd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x67ffac | 153 |
| expr_307 | ExprNode | (unique, 0x8800, 8) (unique, 0x1000032e, 8), (const, 0x20, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67ffac | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x67ffac | 155 |
| expr_311 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x67ffb0 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x67ffb4 | 157 |
| expr_315 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x67ffb4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100000de, 8), (unique, 0x100002d6, 8), (co... | — | — |
| stmt_318 | StmtNode | assignment | 0x67ffb4 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023e, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | load | 0x67ffb8 | 160 |
| expr_321 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x67ffb8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x67ffbc | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | load | 0x67ffbc | 163 |
| expr_327 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x67ffc0 | 164 |
| expr_329 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000336, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x67ffc0 | 165 |
| expr_331 | ExprNode | None (ram, 0x67ffd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x67ffc0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000336, 1) (unique, 0x4b700, 1) | — | — |
| stmt_334 | StmtNode | load | 0x67ffc4 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67ffc4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000018e, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x67ffc8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000337, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x67ffc8 | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000337, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x67ffcc | 171 |
| expr_343 | ExprNode | None (ram, 0x67ffd4, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x67ffd0 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x67ffd4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x67ffd4 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x67ffd4 | 175 |
| expr_351 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xed, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x67ffd4 | 176 |
| expr_353 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (const, 0xed, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67ffd8 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 2) (register, 0x4098, 2), (const, 0x1, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x67ffd8 | 178 |
| expr_357 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x67ffd8 | 179 |
| expr_359 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4), (ram, 0xd99278, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67ffe0 | 180 |
| expr_361 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 2), (unique, 0x3b200, 2) | — | — |
| stmt_362 | StmtNode | branch | 0x67ffe0 | 181 |
| expr_363 | ExprNode | None (ram, 0x67ff10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_364 | StmtNode | return | 0x680000 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x680000 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x680000 | 184 |
| expr_369 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x680000 | 185 |
| expr_371 | ExprNode | (ram, 0xd99278, 4) (ram, 0xd99278, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67fecc | (ram, 0x32b300, 8)() |  | (ram, 0x32b300, 8) | inferred |
| 1 | 0x67fecc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23, 4) | inferred |
| 2 | 0x67fecc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x23, 4) | inferred |
| 3 | 0x67fecc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x23, 4) | inferred |
| 4 | 0x67fecc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23, 4) | inferred |
| 5 | 0x67fecc | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x23, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x23, 4) | inferred |
| 6 | 0x67fecc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x67fecc | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x23, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x23, 4) | inferred |
| 8 | 0x67fecc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x23, 4) | inferred |
| 9 | 0x67fecc | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x23, 4) | inferred |
| 10 | 0x67fecc | (stack, 0xffffffffffffffad, 2) = indirect((stack, 0xffffffffffffffad, 2), (const, 0x23, 4)) | (stack, 0xffffffffffffffad, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x23, 4) | inferred |
| 11 | 0x67fecc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x23, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x23, 4) | inferred |
| 12 | 0x67fecc | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x23, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x23, 4) | inferred |
| 13 | 0x67fefc | (register, 0x4098, 2) = copy((const, 0x0, 2)) | (register, 0x4098, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x67ff08 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 4), (ram, 0xd99278, 4)) | (unique, 0x3d00, 1) | (const, 0x3, 4), (ram, 0xd99278, 4) | inferred |
| 15 | 0x67ff08 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 16 | 0x67ff08 | (register, 0x4048, 2) = copy((const, 0xfa, 2)) | (register, 0x4048, 2) | (const, 0xfa, 2) | inferred |
| 17 | 0x67ff08 | (register, 0x4050, 2) = copy((const, 0xaf, 2)) | (register, 0x4050, 2) | (const, 0xaf, 2) | inferred |
| 18 | 0x67ff10 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 19 | 0x67ff10 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 20 | 0x67ff10 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 21 | 0x67ff10 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 22 | 0x67ff10 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 23 | 0x67ff10 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 24 | 0x67ff10 | (stack, 0xffffffffffffffa4, 2) = phi((stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (stack, 0xffffffffffffffa4, 2), (st... | inferred |
| 25 | 0x67ff10 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 26 | 0x67ff10 | (stack, 0xffffffffffffffac, 1) = phi((stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffac, 1), (st... | inferred |
| 27 | 0x67ff10 | (stack, 0xffffffffffffffad, 2) = phi((stack, 0xffffffffffffffad, 2), (stack, 0xffffffffffffffad, 2), (stack, 0xffffffffffffffad, 2)) | (stack, 0xffffffffffffffad, 2) | (stack, 0xffffffffffffffad, 2), (stack, 0xffffffffffffffad, 2), (st... | inferred |
| 28 | 0x67ff10 | (register, 0x4098, 2) = phi((unique, 0x22f00, 2), (register, 0x4098, 2), (register, 0x4098, 2)) | (register, 0x4098, 2) | (unique, 0x22f00, 2), (register, 0x4098, 2), (register, 0x4098, 2) | inferred |
| 29 | 0x67ff10 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 30 | 0x67ff10 | (ram, 0xd99278, 4) = phi((ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (ram, 0xd99278, 4), (ram, 0xd99278, 4) | inferred |
| 31 | 0x67ff10 | (unique, 0x3b200, 2) = phi((unique, 0x3b200, 2), (register, 0x4050, 2), (register, 0x4048, 2)) | (unique, 0x3b200, 2) | (unique, 0x3b200, 2), (register, 0x4050, 2), (register, 0x4048, 2) | inferred |
| 32 | 0x67ff10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 33 | 0x67ff18 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x28, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x28, 4) | inferred |
| 34 | 0x67ff18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x67ff18 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x67ff18 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x67ff18 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x67ff18 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x5f, 4) | inferred |
| 39 | 0x67ff18 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x5f, 4) | inferred |
| 40 | 0x67ff18 | (stack, 0xffffffffffffffa4, 2) = indirect((stack, 0xffffffffffffffa4, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa4, 2) | (stack, 0xffffffffffffffa4, 2), (const, 0x5f, 4) | inferred |
| 41 | 0x67ff18 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x67ff18 | (stack, 0xffffffffffffffac, 1) = indirect((stack, 0xffffffffffffffac, 1), (const, 0x5f, 4)) | (stack, 0xffffffffffffffac, 1) | (stack, 0xffffffffffffffac, 1), (const, 0x5f, 4) | inferred |
| 43 | 0x67ff18 | (stack, 0xffffffffffffffad, 2) = indirect((stack, 0xffffffffffffffad, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffffad, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x5f, 4) | inferred |
| 44 | 0x67ff18 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x67ff18 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x5f, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x67ff34 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 47 | 0x67ff34 | (register, 0x4040, 8) = ptradd((unique, 0x10000066, 8), (unique, 0x1000027e, 8), (const, 0x30, 8)) | (register, 0x4040, 8) | (unique, 0x10000066, 8), (unique, 0x1000027e, 8), (const, 0x30, 8) | inferred |
| 48 | 0x67ff34 | (unique, 0x1000027e, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x1000027e, 8) | (register, 0x4098, 2) | inferred |
| 49 | 0x67ff34 | (unique, 0x10000286, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x10000286, 8) | (register, 0x4098, 2) | inferred |
| 50 | 0x67ff34 | (unique, 0x1000028e, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x1000028e, 8) | (register, 0x4098, 2) | inferred |
| 51 | 0x67ff34 | (unique, 0x10000296, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x10000296, 8) | (register, 0x4098, 2) | inferred |
| 52 | 0x67ff34 | (unique, 0x1000029e, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x1000029e, 8) | (register, 0x4098, 2) | inferred |
| 53 | 0x67ff34 | (unique, 0x100002a6, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002a6, 8) | (register, 0x4098, 2) | inferred |
| 54 | 0x67ff34 | (unique, 0x100002ae, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002ae, 8) | (register, 0x4098, 2) | inferred |
| 55 | 0x67ff34 | (unique, 0x100002b6, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002b6, 8) | (register, 0x4098, 2) | inferred |
| 56 | 0x67ff34 | (unique, 0x100002be, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002be, 8) | (register, 0x4098, 2) | inferred |
| 57 | 0x67ff34 | (unique, 0x100002c6, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002c6, 8) | (register, 0x4098, 2) | inferred |
| 58 | 0x67ff34 | (unique, 0x100002ce, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002ce, 8) | (register, 0x4098, 2) | inferred |
| 59 | 0x67ff34 | (unique, 0x100002d6, 8) = int_zext((register, 0x4098, 2)) | (unique, 0x100002d6, 8) | (register, 0x4098, 2) | inferred |
| 60 | 0x67ff38 | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffff9c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffff9c, 2) | exact |
| 61 | 0x67ff38 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x78, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x78, 4) | inferred |
| 62 | 0x67ff38 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x78, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x78, 4) | inferred |
| 63 | 0x67ff38 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 64 | 0x67ff38 | (unique, 0x10000196, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0x10000286, 8), (const, 0x30, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000009e, 8), (unique, 0x10000286, 8), (const, 0x30, 8) | inferred |
| 65 | 0x67ff38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000196, 8), (const, 0x14, 8) | inferred |
| 66 | 0x67ff3c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 67 | 0x67ff3c | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 68 | 0x67ff3c | (unique, 0x100001a6, 8) = ptradd((unique, 0x100000fe, 8), (unique, 0x1000028e, 8), (const, 0x30, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000fe, 8), (unique, 0x1000028e, 8), (const, 0x30, 8) | inferred |
| 69 | 0x67ff3c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001a6, 8), (const, 0x29, 8) | inferred |
| 70 | 0x67ff3c | (unique, 0x1000030e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000030e, 8) | (unique, 0xcb00, 8) | inferred |
| 71 | 0x67ff40 | *((unique, 0x1000024e, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (stack, 0xfffffffffffff... | exact |
| 72 | 0x67ff40 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff8c... | exact |
| 73 | 0x67ff40 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7f, 4) | inferred |
| 74 | 0x67ff40 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x81, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x81, 4) | inferred |
| 75 | 0x67ff40 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x7f, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x7f, 4) | inferred |
| 76 | 0x67ff40 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x81, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x81, 4) | inferred |
| 77 | 0x67ff40 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 78 | 0x67ff40 | (unique, 0x100001b6, 8) = ptradd((unique, 0x1000006e, 8), (unique, 0x10000296, 8), (const, 0x30, 8)) | (unique, 0x100001b6, 8) | (unique, 0x1000006e, 8), (unique, 0x10000296, 8), (const, 0x30, 8) | inferred |
| 79 | 0x67ff40 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b6, 8), (const, 0x4, 8) | inferred |
| 80 | 0x67ff40 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x67ff48 | *((unique, 0x100002ee, 8)) = (unique, 0x10000316, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x10000316, 4) | exact |
| 82 | 0x67ff48 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x86, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x86, 4) | inferred |
| 83 | 0x67ff48 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x86, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x86, 4) | inferred |
| 84 | 0x67ff48 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 85 | 0x67ff48 | (unique, 0x100001c6, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0x1000029e, 8), (const, 0x30, 8)) | (unique, 0x100001c6, 8) | (unique, 0x1000007e, 8), (unique, 0x1000029e, 8), (const, 0x30, 8) | inferred |
| 86 | 0x67ff48 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 4) | inferred |
| 87 | 0x67ff48 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 4) | inferred |
| 88 | 0x67ff48 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x100002de, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 89 | 0x67ff48 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 90 | 0x67ff48 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 91 | 0x67ff48 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 92 | 0x67ff48 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 93 | 0x67ff48 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x4, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x4, 8) | inferred |
| 94 | 0x67ff48 | *((unique, 0x10000306, 8)) = (unique, 0x1000031a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (unique, 0x1000031a, 4) | exact |
| 95 | 0x67ff48 | (unique, 0x10000316, 4) = cast((stack, 0xffffffffffffff90, 4)) | (unique, 0x10000316, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 96 | 0x67ff48 | (unique, 0x1000031a, 4) = cast((stack, 0xffffffffffffff94, 4)) | (unique, 0x1000031a, 4) | (stack, 0xffffffffffffff94, 4) | inferred |
| 97 | 0x67ff50 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff98, 4) | exact |
| 98 | 0x67ff50 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x8b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x8b, 4) | inferred |
| 99 | 0x67ff50 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x8b, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x8b, 4) | inferred |
| 100 | 0x67ff50 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 101 | 0x67ff50 | (unique, 0x100001d6, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0x100002a6, 8), (const, 0x30, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000008e, 8), (unique, 0x100002a6, 8), (const, 0x30, 8) | inferred |
| 102 | 0x67ff50 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 103 | 0x67ff50 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 104 | 0x67ff50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 105 | 0x67ff5c | *((unique, 0xbe00, 8)) = (stack, 0xffffffffffffffa4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xffffffffffffffa4, 2) | exact |
| 106 | 0x67ff5c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x93, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x93, 4) | inferred |
| 107 | 0x67ff5c | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0x93, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0x93, 4) | inferred |
| 108 | 0x67ff5c | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 109 | 0x67ff5c | (unique, 0x100001ee, 8) = ptradd((unique, 0x100000be, 8), (unique, 0x100002ae, 8), (const, 0x30, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000be, 8), (unique, 0x100002ae, 8), (const, 0x30, 8) | inferred |
| 110 | 0x67ff5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ee, 8), (const, 0x1c, 8) | inferred |
| 111 | 0x67ff60 | (unique, 0x10000048, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0x2, 2)) | (unique, 0x10000048, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x2, 2) | inferred |
| 112 | 0x67ff64 | (unique, 0x10000050, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0x1, 2)) | (unique, 0x10000050, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x1, 2) | inferred |
| 113 | 0x67ff64 | (unique, 0x1000004e, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x1000004e, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 114 | 0x67ff64 | (unique, 0x10000046, 2) = int_or((unique, 0x1000004e, 2), (unique, 0x10000050, 2)) | (unique, 0x10000046, 2) | (unique, 0x1000004e, 2), (unique, 0x10000050, 2) | inferred |
| 115 | 0x67ff68 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffffac, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffffac, 1) | exact |
| 116 | 0x67ff68 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xa0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xa0, 4) | inferred |
| 117 | 0x67ff68 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xa0, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xa0, 4) | inferred |
| 118 | 0x67ff68 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 119 | 0x67ff68 | (unique, 0x100001fe, 8) = ptradd((unique, 0x100000ee, 8), (unique, 0x100002b6, 8), (const, 0x30, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000ee, 8), (unique, 0x100002b6, 8), (const, 0x30, 8) | inferred |
| 120 | 0x67ff68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fe, 8), (const, 0x28, 8) | inferred |
| 121 | 0x67ff6c | (unique, 0x10000044, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0x4, 2)) | (unique, 0x10000044, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x4, 2) | inferred |
| 122 | 0x67ff70 | (unique, 0x10000042, 2) = int_or((unique, 0x10000046, 2), (unique, 0x10000048, 2)) | (unique, 0x10000042, 2) | (unique, 0x10000046, 2), (unique, 0x10000048, 2) | inferred |
| 123 | 0x67ff78 | (unique, 0x1000031e, 8) = int_zext((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000031e, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 124 | 0x67ff78 | (register, 0x4048, 8) = cast((unique, 0x1000031e, 8)) | (register, 0x4048, 8) | (unique, 0x1000031e, 8) | inferred |
| 125 | 0x67ff7c | (unique, 0x1000003a, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0x18, 2)) | (unique, 0x1000003a, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x18, 2) | inferred |
| 126 | 0x67ff80 | (unique, 0x1000003c, 2) = int_or((unique, 0x10000042, 2), (unique, 0x10000044, 2)) | (unique, 0x1000003c, 2) | (unique, 0x10000042, 2), (unique, 0x10000044, 2) | inferred |
| 127 | 0x67ff84 | (unique, 0x10000032, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0xe0, 2)) | (unique, 0x10000032, 2) | (stack, 0xffffffffffffffad, 2), (const, 0xe0, 2) | inferred |
| 128 | 0x67ff88 | (unique, 0x10000034, 2) = int_or((unique, 0x1000003a, 2), (unique, 0x1000003c, 2)) | (unique, 0x10000034, 2) | (unique, 0x1000003a, 2), (unique, 0x1000003c, 2) | inferred |
| 129 | 0x67ff8c | (unique, 0x1000002c, 2) = int_or((unique, 0x10000032, 2), (unique, 0x10000034, 2)) | (unique, 0x1000002c, 2) | (unique, 0x10000032, 2), (unique, 0x10000034, 2) | inferred |
| 130 | 0x67ff90 | (unique, 0x1000002a, 2) = int_and((stack, 0xffffffffffffffad, 2), (const, 0x3f00, 2)) | (unique, 0x1000002a, 2) | (stack, 0xffffffffffffffad, 2), (const, 0x3f00, 2) | inferred |
| 131 | 0x67ff94 | (unique, 0x74f00, 2) = int_or((unique, 0x1000002a, 2), (unique, 0x1000002c, 2)) | (unique, 0x74f00, 2) | (unique, 0x1000002a, 2), (unique, 0x1000002c, 2) | inferred |
| 132 | 0x67ff98 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa0, 4) | exact |
| 133 | 0x67ff98 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xba, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xba, 4) | inferred |
| 134 | 0x67ff98 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xba, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xba, 4) | inferred |
| 135 | 0x67ff98 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 136 | 0x67ff98 | (unique, 0x1000020e, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0x100002be, 8), (const, 0x30, 8)) | (unique, 0x1000020e, 8) | (unique, 0x100000ae, 8), (unique, 0x100002be, 8), (const, 0x30, 8) | inferred |
| 137 | 0x67ff98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x18, 8) | inferred |
| 138 | 0x67ff9c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 139 | 0x67ff9c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xbc, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xbc, 4) | inferred |
| 140 | 0x67ff9c | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xbc, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xbc, 4) | inferred |
| 141 | 0x67ff9c | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 142 | 0x67ff9c | (unique, 0x1000021e, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0x100002c6, 8), (const, 0x30, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100000ce, 8), (unique, 0x100002c6, 8), (const, 0x30, 8) | inferred |
| 143 | 0x67ff9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021e, 8), (const, 0x20, 8) | inferred |
| 144 | 0x67ffa0 | *((unique, 0x10000326, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (unique, 0x74f00, 2) | exact |
| 145 | 0x67ffa0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xbf, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xbf, 4) | inferred |
| 146 | 0x67ffa0 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xbf, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xbf, 4) | inferred |
| 147 | 0x67ffa0 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 148 | 0x67ffa0 | (unique, 0x1000022e, 8) = ptradd((unique, 0x1000010e, 8), (unique, 0x100002ce, 8), (const, 0x30, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000010e, 8), (unique, 0x100002ce, 8), (const, 0x30, 8) | inferred |
| 149 | 0x67ffa0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000022e, 8), (const, 0x29, 8) | inferred |
| 150 | 0x67ffa0 | (unique, 0x10000326, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000326, 8) | (unique, 0xcb00, 8) | inferred |
| 151 | 0x67ffa4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffa8, 4), (const, 0x0, 4) | inferred |
| 152 | 0x67ffa4 | if ((unique, 0x31500, 1)) goto (ram, 0x67ffd8, 1) |  | (ram, 0x67ffd8, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x67ffac | (unique, 0x8800, 8) = int_left((unique, 0x1000032e, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (unique, 0x1000032e, 8), (const, 0x20, 4) | inferred |
| 154 | 0x67ffac | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffffffff00000000, 8) | exact |
| 155 | 0x67ffac | (unique, 0x1000032e, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000031e, 8) | inferred |
| 156 | 0x67ffb0 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 157 | 0x67ffb4 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 158 | 0x67ffb4 | (unique, 0x1000023e, 8) = ptradd((unique, 0x100000de, 8), (unique, 0x100002d6, 8), (const, 0x30, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100000de, 8), (unique, 0x100002d6, 8), (const, 0x30, 8) | inferred |
| 159 | 0x67ffb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023e, 8), (const, 0x20, 8) | inferred |
| 160 | 0x67ffb8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x67ffb8 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 162 | 0x67ffbc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 163 | 0x67ffbc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x67ffc0 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000336, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000336, 1), (const, 0x0, 1) | inferred |
| 165 | 0x67ffc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x67ffd0, 1) |  | (ram, 0x67ffd0, 1), (unique, 0x30c00, 1) | inferred |
| 166 | 0x67ffc0 | (unique, 0x10000336, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000336, 1) | (unique, 0x4b700, 1) | inferred |
| 167 | 0x67ffc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 168 | 0x67ffc4 | (unique, 0x1000018e, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 169 | 0x67ffc8 | (unique, 0x10000337, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000337, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 170 | 0x67ffc8 | (unique, 0x24100, 8) = cast((unique, 0x10000337, 8)) | (unique, 0x24100, 8) | (unique, 0x10000337, 8) | inferred |
| 171 | 0x67ffcc | branch((ram, 0x67ffd4, 1)) |  | (ram, 0x67ffd4, 1) | inferred |
| 172 | 0x67ffd0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 173 | 0x67ffd4 | *((unique, 0x23700, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 8) | exact |
| 174 | 0x67ffd4 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 175 | 0x67ffd4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xed, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xed, 4) | inferred |
| 176 | 0x67ffd4 | (ram, 0xd99278, 4) = indirect((ram, 0xd99278, 4), (const, 0xed, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (const, 0xed, 4) | inferred |
| 177 | 0x67ffd8 | (unique, 0x22f00, 2) = (register, 0x4098, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4098, 2), (const, 0x1, 2) | exact |
| 178 | 0x67ffd8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 179 | 0x67ffd8 | (ram, 0xd99278, 4) = phi((ram, 0xd99278, 4), (ram, 0xd99278, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4), (ram, 0xd99278, 4) | inferred |
| 180 | 0x67ffe0 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 2), (unique, 0x3b200, 2)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 2), (unique, 0x3b200, 2) | inferred |
| 181 | 0x67ffe0 | if ((unique, 0x1d00, 1)) goto (ram, 0x67ff10, 1) |  | (ram, 0x67ff10, 1), (unique, 0x1d00, 1) | inferred |
| 182 | 0x680000 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 183 | 0x680000 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 184 | 0x680000 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 185 | 0x680000 | (ram, 0xd99278, 4) = copy((ram, 0xd99278, 4)) | (ram, 0xd99278, 4) | (ram, 0xd99278, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined2 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined1 | local | 0 | 0 | 0 |
| -83 | local_53 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x67feb0\n0x67ff08"]
    BB1["Block 1\n0x67ff08\n0x67ff08"]
    BB2["Block 2\n0x67ff10\n0x67ffa4"]
    BB3["Block 3\n0x67ffa8\n0x67ffc0"]
    BB4["Block 4\n0x67ffd0\n0x67ffd0"]
    BB5["Block 5\n0x67ffc4\n0x67ffcc"]
    BB6["Block 6\n0x67ffd4\n0x67ffd4"]
    BB7["Block 7\n0x67ffd8\n0x67ffe0"]
    BB8["Block 8\n0x67ffe4\n0x680000"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67feb0 | 0x67ff08 | 0 | 2 |
| 1 | 0x67ff08 | 0x67ff08 | 1 | 1 |
| 2 | 0x67ff10 | 0x67ffa4 | 3 | 2 |
| 3 | 0x67ffa8 | 0x67ffc0 | 1 | 2 |
| 4 | 0x67ffd0 | 0x67ffd0 | 1 | 1 |
| 5 | 0x67ffc4 | 0x67ffcc | 1 | 1 |
| 6 | 0x67ffd4 | 0x67ffd4 | 2 | 1 |
| 7 | 0x67ffd8 | 0x67ffe0 | 2 | 2 |
| 8 | 0x67ffe4 | 0x680000 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67feb0\n0x67ff0f"]
    BB1["Block 1\n0x67ff10\n0x67ffa7"]
    BB2["Block 2\n0x67ffa8\n0x67ffc3"]
    BB3["Block 3\n0x67ffc4\n0x67ffcf"]
    BB4["Block 4\n0x67ffd0\n0x67ffd3"]
    BB5["Block 5\n0x67ffd4\n0x67ffd7"]
    BB6["Block 6\n0x67ffd8\n0x67ffe3"]
    BB7["Block 7\n0x67ffe4\n0x680003"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67feb0 | 0x67ff0f | 24 |
| 1 | 0x67ff10 | 0x67ffa7 | 38 |
| 2 | 0x67ffa8 | 0x67ffc3 | 7 |
| 3 | 0x67ffc4 | 0x67ffcf | 3 |
| 4 | 0x67ffd0 | 0x67ffd3 | 1 |
| 5 | 0x67ffd4 | 0x67ffd7 | 1 |
| 6 | 0x67ffd8 | 0x67ffe3 | 3 |
| 7 | 0x67ffe4 | 0x680003 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 2 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b300, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| global_write | addr: (unique, 0x10000306, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Initialise_callee["Initialise"]
    Load -->|"call"| Initialise_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CRadar` | `0x31be60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CRadar` | `0x32b300` | `0x67fecc` | No | Yes | Initialise |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67ff18` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efe0` | — | — | DATA | No | Yes |
| `0x31be6c` | CRadar::Load | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87c1d0` | — | — | INDIRECTION | No | Yes |
| `0x8dfaa8` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

