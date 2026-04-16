# Function: `JoinCarWithRoadSystemGotoCoors`

> **Qualified Name:** `CCarCtrl::JoinCarWithRoadSystemGotoCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5e00` |
| **Signature** | `UInt8 JoinCarWithRoadSystemGotoCoors(CVehicle * pVehicle, CVector * TargetCoors, bool bUseClosestLane, bool bBoat)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x4b5e00` .. `0x4b5f67` |

## Function Metadata

**Comment:**

carctrl.cpp:11957
DWARF DIE: 4fa03f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b5e00
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: UInt8 JoinCarWithRoadSystemGotoCoors(CVehicle * pVehicle, CVector * TargetCoors, bool bUseClosestLane, bool bBoat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPathSearch @ 0x32c0c0 | CPathFind
 * CALLEE: RemoveBadStartNode @ 0x31b290 | CPathFind
 * CALLEE: RemoveOnePathNode @ 0x325ca0 | CAutoPilot
 * CALLEE: FindLinksToGoWithTheseNodes @ 0x4bee0c | CCarCtrl
 * CALLEE: JoinCarWithRoadSystem @ 0x4afdd8 | CCarCtrl
 * TYPE: RwV3d * | RwV3d
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11957
   DWARF DIE: 4fa03f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CCarCtrl::JoinCarWithRoadSystemGotoCoors
                (CVehicle *pVehicle,CVector *TargetCoors,bool bUseClosestLane,bool bBoat)

{
  bool bVar1;
  CNodeAddress *pNodeList;
  Int16 *pNumNodesGiven;
  RwV3d *pRVar2;
  RwV3d *pRVar3;
  CNodeAddress CVar4;
  RwReal RVar5;
  CMatrix *pCVar6;
  
  (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z = (TargetCoors->super_RwV3d).z;
  RVar5 = (TargetCoors->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pRVar3 = (RwV3d *)&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = (TargetCoors->super_RwV3d).x;
  (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = RVar5;
  pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar2 = pRVar3;
  if (pCVar6 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar6->tx;
  }
  pNodeList = (pVehicle->AutoPilot).aPathNodeList;
  pNumNodesGiven = &(pVehicle->AutoPilot).NumPathNodes;
  CPathFind::DoPathSearch
            (&ThePaths,'\0',(CVector)*pRVar2,EmptyNodeAddress,(CVector)TargetCoors->super_RwV3d,
             pNodeList,pNumNodesGiven,8,(float *)0x0,999999.9,(CNodeAddress *)0x0,999999.9,
             (bool)((byte)(*(ushort *)&(pVehicle->AutoPilot).field_0x4b >> 6) & 1),EmptyNodeAddress,
             (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,bBoat);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar6 != (CMatrix *)0x0) {
    pRVar3 = (RwV3d *)&pCVar6->tx;
  }
  CPathFind::RemoveBadStartNode(&ThePaths,(CVector)*pRVar3,pNodeList,pNumNodesGiven);
  bVar1 = (pVehicle->AutoPilot).NumPathNodes < 2;
  if (bVar1) {
    JoinCarWithRoadSystem(pVehicle);
    (pVehicle->AutoPilot).NumPathNodes = 0;
  }
  else {
    CVar4 = (pVehicle->AutoPilot).aPathNodeList[0];
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
    (pVehicle->AutoPilot).VeryOldNode.Region = 0xffff;
    (pVehicle->AutoPilot).OldNode = CVar4;
    CAutoPilot::RemoveOnePathNode(&pVehicle->AutoPilot);
    (pVehicle->AutoPilot).NewNode = (pVehicle->AutoPilot).aPathNodeList[0];
    CAutoPilot::RemoveOnePathNode(&pVehicle->AutoPilot);
    FindLinksToGoWithTheseNodes(pVehicle);
    (pVehicle->AutoPilot).OldLane = '\0';
    (pVehicle->AutoPilot).NewLane = '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4b5e18` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b5e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b5e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x4b5e28` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4b5e28` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4b5e28` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000127, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4b5e28` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b5e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b5e2c` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b5e2c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b5e2c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b5e2c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b5e2c` | **LOAD** | `(unique, 0x10000397, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 14 | `0x4b5e2c` | **LOAD** | `(unique, 0x1000039b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 15 | `0x4b5e34` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b5e34` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b5e34` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000277, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b5e34` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000031f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b5e34` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 20 | `0x4b5e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (unique, 0x10000397, 4)` | Store value to memory address |
| 21 | `0x4b5e3c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b5e3c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b5e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x1000039b, 4)` | Store value to memory address |
| 31 | `0x4b5e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4b5e40` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b5e40` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b5e40` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b5e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b5e44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x4b5e44` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b5e44` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b5e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000297, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b5e4c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b5e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b5e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x4b5e54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b5e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4b5e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000040f, 8), (unique, 0x10000417, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4b5e58` | **COPY** | `(unique, 0x1000040f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x4b5e58` | **COPY** | `(unique, 0x10000417, 8)` | `(unique, 0x10000427, 8)` | Direct copy/assignment of a value |
| 48 | `0x4b5e58` | **CAST** | `(unique, 0x10000427, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x4b5e5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 50 | `0x4b5e64` | **LOAD** | `(unique, 0x100000ca, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 51 | `0x4b5e74` | **LOAD** | `(unique, 0x100000d6, 12)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 52 | `0x4b5e74` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b5e78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 54 | `0x4b5e78` | **CAST** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x4b5e94` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b5e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b5e98` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b5e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b5e9c` | **INT_RIGHT** | `(unique, 0x100000c8, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x4b5e9c` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f0, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x4b5ec0` | **SUBPIECE** | `(unique, 0x100000f0, 1)` | `(unique, 0x100000c8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4b5ec4` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x100000f7, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 63 | `0x4b5ec4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4b5ec4` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b5ec4` | **CAST** | `(unique, 0x10000437, 12)` | `(unique, 0x100000ca, 12)` | Type cast without changing bit representation |
| 66 | `0x4b5ec4` | **CAST** | `(unique, 0x10000443, 12)` | `(unique, 0x100000d6, 12)` | Type cast without changing bit representation |
| 67 | `0x4b5ec4` | **CAST** | `(unique, 0x1000044f, 1)` | `(unique, 0x100000f3, 1)` | Type cast without changing bit representation |
| 68 | `0x4b5ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4b5ec8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b5ec8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b5ec8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b5ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000347, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b5ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b5edc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4b5ee0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4b5ee0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ff, 8), (unique, 0x10000407, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4b5ee0` | **COPY** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 78 | `0x4b5ee0` | **COPY** | `(unique, 0x10000407, 8)` | `(unique, 0x10000450, 8)` | Direct copy/assignment of a value |
| 79 | `0x4b5ee0` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 80 | `0x4b5ee8` | **LOAD** | `(unique, 0x100000e2, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 81 | `0x4b5eec` | **CALL** | `` | `(ram, 0x31b290, 8), (unique, 0x100000ff, 8), (unique, 0x10000458, 12)...` | Direct function call |
| 82 | `0x4b5eec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4b5eec` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b5eec` | **CAST** | `(unique, 0x10000458, 12)` | `(unique, 0x100000e2, 12)` | Type cast without changing bit representation |
| 85 | `0x4b5ef0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4b5ef0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b5ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cf, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b5ef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 89 | `0x4b5ef8` | **CBRANCH** | `` | `(ram, 0x4b5f40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4b5efc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x4b5efc` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b5efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b5f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b5f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2)` | Store value to memory address |
| 95 | `0x4b5f0c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b5f0c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b5f0c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b5f0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b5f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x4b5f10` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b5f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b5f10` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b5f14` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x4b5f14` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4b5f18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4b5f18` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b5f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000217, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b5f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 109 | `0x4b5f20` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4b5f20` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b5f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b5f24` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x4b5f24` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4b5f2c` | **CALL** | `` | `(ram, 0x4bee0c, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x4b5f2c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4b5f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x4b5f38` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4b5f38` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b5f38` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b5f38` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b5f38` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4b5f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x4b5f3c` | **BRANCH** | `` | `(ram, 0x4b5f50, 1)` | Unconditional jump to target address |
| 124 | `0x4b5f44` | **CALL** | `` | `(ram, 0x4afdd8, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x4b5f44` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4b5f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 127 | `0x4b5f4c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4b5f4c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4b5f4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000247, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b5f50` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4b5f64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x4b5f64` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x2400, 1)` | Direct copy/assignment of a value |
| 133 | `0x4b5f64` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 392 | 878 | 486 |
| pRVar2 | (unique, 0x1000040f, 8) | ? | — | 392 | 1086 | 694 |
| pRVar2 | (unique, 0x10000417, 8) | ? | — | 392 | 1087 | 695 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1084 | 1088 | 4 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 391 | 880 | 489 |
| pRVar3 | (unique, 0x100003ff, 8) | ? | — | 391 | 1084 | 693 |
| pRVar3 | (unique, 0x10000407, 8) | ? | — | 391 | 1085 | 694 |
| pNodeList | (unique, 0x23700, 8) | ? | — | 198 | 1039 | 841 |
| pNumNodesGiven | (unique, 0x23700, 8) | ? | — | 198 | 1040 | 842 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 258 | 465 | 207 |
| pVehicle | (register, 0x4000, 8) | ? | — | 291 | 1081 | 790 |
| bUseClosestLane | (register, 0x4010, 1) | ? | — | — | — | — |
| pCVar6 | (register, 0x4040, 8) | ? | — | 200 | 1010 | 810 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 57 | 1002 | 945 |
| TargetCoors | (register, 0x4008, 8) | ? | — | 986 | 1066 | 80 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 261 | 278 | 17 |
| RVar5 | (unique, 0x1000039b, 4) | ? | — | 1069 | 1078 | 9 |
| bBoat | (register, 0x4018, 1) | ? | — | 198 | 198 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| bUseClosestLane | bool | 1 |
| TargetCoors | CVector * | 1 |
| bBoat | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x4b5e58 | LOAD@0x4b5e64 |
| pRVar3 | (unique, 0x3b500, 8) | 0x4b5ee0 | LOAD@0x4b5ee8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 61

## Decompiler AST

Nodes: 277 | Edges: 276

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b5e00 | — |
| block_1 | BlockNode | B1 | 0x4b5e58 | — |
| block_2 | BlockNode | B2 | 0x4b5e58 | — |
| block_3 | BlockNode | B3 | 0x4b5ee0 | — |
| block_4 | BlockNode | B4 | 0x4b5ee0 | — |
| block_5 | BlockNode | B5 | 0x4b5f40 | — |
| block_6 | BlockNode | B6 | 0x4b5efc | — |
| block_7 | BlockNode | B7 | 0x4b5f50 | — |
| stmt_0 | StmtNode | load | 0x4b5e18 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b5e18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b5e18 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4b5e28 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b5e28 | 4 |
| expr_9 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b5e28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b5e28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000127, 8), (const, 0x5c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b5e28 | 7 |
| expr_15 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b5e28 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b5e2c | 9 |
| expr_19 | ExprNode | (unique, 0x10000377, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b5e2c | 10 |
| expr_21 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b5e2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000387, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b5e2c | 12 |
| expr_25 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x10000387, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4b5e2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000397, 4) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4b5e2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000039b, 4) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b5e34 | 15 |
| expr_31 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b5e34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b5e34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b5e34 | 18 |
| expr_37 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x1000031f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b5e34 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4b5e3c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (unique, 0x10000397, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b5e3c | 21 |
| expr_43 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b5e3c | 22 |
| expr_45 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b5e3c | 23 |
| expr_47 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x5c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b5e3c | 24 |
| expr_49 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100003a7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b5e3c | 25 |
| expr_51 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b5e3c | 26 |
| expr_53 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b5e3c | 27 |
| expr_55 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003bf, 8), (const, 0x5c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b5e3c | 28 |
| expr_57 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b5e3c | 29 |
| expr_59 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003cf, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4b5e3c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x1000039b, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4b5e40 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b5e40 | 32 |
| expr_65 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b5e40 | 33 |
| expr_67 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b5e40 | 34 |
| expr_69 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b5e40 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032f, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4b5e44 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b5e44 | 37 |
| expr_75 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b5e44 | 38 |
| expr_77 | ExprNode | (unique, 0x10000297, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b5e44 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000297, 8), (const, 0x32, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b5e4c | 40 |
| expr_81 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b5e4c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x4b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b5e50 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b5e54 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4b5e58 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b5e58 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b5e58 | 46 |
| expr_93 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b5e58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000427, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b5e58 | 48 |
| expr_97 | ExprNode | (unique, 0x10000427, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b5e5c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_100 | StmtNode | load | 0x4b5e64 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4b5e74 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d6, 12) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b5e74 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4b5e78 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000042f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b5e78 | 54 |
| expr_109 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b5e94 | 55 |
| expr_111 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b5e94 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b5e98 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b5e98 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a7, 8), (const, 0x88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b5e9c | 59 |
| expr_119 | ExprNode | (unique, 0x100000c8, 2) (unique, 0x4a500, 2), (const, 0x6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b5e9c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000f0, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b5ec0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x100000c8, 2), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4b5ec4 | 62 |
| expr_125 | ExprNode | None (ram, 0x32c0c0, 8), (unique, 0x100000f7, 8), (const, 0x0, 1), (unique, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4b5ec4 | 63 |
| expr_127 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xc6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b5ec4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b5ec4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000437, 12) (unique, 0x100000ca, 12) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b5ec4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000443, 12) (unique, 0x100000d6, 12) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b5ec4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000044f, 1) (unique, 0x100000f3, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4b5ec8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b5ec8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b5ec8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b5ec8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b5ec8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000347, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b5ed8 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b5edc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4b5ee0 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b5ee0 | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ff, 8), (unique, 0x10000407, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b5ee0 | 77 |
| expr_155 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b5ee0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000407, 8) (unique, 0x10000450, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b5ee0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000450, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4b5ee8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e2, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_162 | StmtNode | call | 0x4b5eec | 81 |
| expr_163 | ExprNode | None (ram, 0x31b290, 8), (unique, 0x100000ff, 8), (unique, 0x10000458, 12), (... | — | — |
| stmt_164 | StmtNode | assignment | 0x4b5eec | 82 |
| expr_165 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xf4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b5eec | 83 |
| expr_167 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b5eec | 84 |
| expr_169 | ExprNode | (unique, 0x10000458, 12) (unique, 0x100000e2, 12) | — | — |
| stmt_170 | StmtNode | load | 0x4b5ef0 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b5ef0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b5ef0 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001cf, 8), (const, 0x88, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b5ef8 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x4b5ef8 | 89 |
| expr_179 | ExprNode | None (ram, 0x4b5f40, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4b5efc | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b5efc | 91 |
| expr_183 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b5efc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b5f00 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4b5f0c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b5f0c | 95 |
| expr_191 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x114, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b5f0c | 96 |
| expr_193 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b5f0c | 97 |
| expr_195 | ExprNode | (unique, 0x10000207, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b5f0c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4b5f10 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b5f10 | 100 |
| expr_201 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x116, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b5f10 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b5f10 | 102 |
| expr_205 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4b5f14 | 103 |
| expr_207 | ExprNode | None (ram, 0x325ca0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b5f14 | 104 |
| expr_209 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x118, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4b5f18 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b5f18 | 106 |
| expr_213 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b5f18 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000217, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4b5f20 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b5f20 | 109 |
| expr_219 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x11e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b5f20 | 110 |
| expr_221 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b5f20 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4b5f24 | 112 |
| expr_225 | ExprNode | None (ram, 0x325ca0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b5f24 | 113 |
| expr_227 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x120, 4) | — | — |
| stmt_228 | StmtNode | call | 0x4b5f2c | 114 |
| expr_229 | ExprNode | None (ram, 0x4bee0c, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b5f2c | 115 |
| expr_231 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x123, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4b5f38 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b5f38 | 117 |
| expr_235 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x130, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b5f38 | 118 |
| expr_237 | ExprNode | (unique, 0x100003df, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b5f38 | 119 |
| expr_239 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003df, 8), (const, 0x27, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b5f38 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b5f38 | 121 |
| expr_243 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | store | 0x4b5f38 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x4b5f3c | 123 |
| expr_247 | ExprNode | None (ram, 0x4b5f50, 1) | — | — |
| stmt_248 | StmtNode | call | 0x4b5f44 | 124 |
| expr_249 | ExprNode | None (ram, 0x4afdd8, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b5f44 | 125 |
| expr_251 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x151, 4) | — | — |
| stmt_252 | StmtNode | store | 0x4b5f4c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b5f4c | 127 |
| expr_255 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x156, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b5f4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b5f4c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000247, 8), (const, 0x88, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b5f50 | 130 |
| expr_261 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_262 | StmtNode | return | 0x4b5f64 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b5f64 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (unique, 0x2400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b5f64 | 133 |
| expr_267 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b5e18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4b5e18 | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b5e18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4b5e28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x4b5e28 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x29, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x29, 4) | inferred |
| 5 | 0x4b5e28 | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 6 | 0x4b5e28 | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x5c, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000127, 8), (const, 0x5c, 8) | inferred |
| 7 | 0x4b5e28 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b5e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4b5e2c | (unique, 0x10000377, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4b5e2c | (unique, 0x1000037f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b5e2c | (unique, 0x10000387, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b5e2c | (unique, 0x1000038f, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x4, 8)) | (unique, 0x1000038f, 8) | (unique, 0x10000387, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4b5e2c | (unique, 0x10000397, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000397, 4) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 14 | 0x4b5e2c | (unique, 0x1000039b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000039b, 4) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 15 | 0x4b5e34 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b5e34 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4b5e34 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000277, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4b5e34 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x8, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000031f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4b5e34 | (unique, 0x23700, 8) = cast((unique, 0x1000041f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041f, 8) | inferred |
| 20 | 0x4b5e3c | *((unique, 0x100003b7, 8)) = (unique, 0x10000397, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (unique, 0x10000397, 4) | exact |
| 21 | 0x4b5e3c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x37, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x37, 4) | inferred |
| 22 | 0x4b5e3c | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x4b5e3c | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x5c, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x5c, 8) | inferred |
| 24 | 0x4b5e3c | (unique, 0x100003af, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b5e3c | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b5e3c | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 27 | 0x4b5e3c | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x5c, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x5c, 8) | inferred |
| 28 | 0x4b5e3c | (unique, 0x100003cf, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b5e3c | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x4, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003cf, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4b5e3c | *((unique, 0x100003d7, 8)) = (unique, 0x1000039b, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d7, 8), (unique, 0x1000039b, 4) | exact |
| 31 | 0x4b5e40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4b5e40 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b5e40 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b5e40 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b5e40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032f, 8), (const, 0x18, 8) | inferred |
| 36 | 0x4b5e44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x4b5e44 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b5e44 | (unique, 0x10000297, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b5e44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000297, 8), (const, 0x32, 8) | inferred |
| 40 | 0x4b5e4c | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 41 | 0x4b5e4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x4b, 8) | inferred |
| 42 | 0x4b5e50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b5e54 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x4b5e58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4b5e58 | (unique, 0x3b500, 8) = phi((unique, 0x1000040f, 8), (unique, 0x10000417, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000040f, 8), (unique, 0x10000417, 8) | inferred |
| 46 | 0x4b5e58 | (unique, 0x1000040f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040f, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4b5e58 | (unique, 0x10000417, 8) = copy((unique, 0x10000427, 8)) | (unique, 0x10000417, 8) | (unique, 0x10000427, 8) | inferred |
| 48 | 0x4b5e58 | (unique, 0x10000427, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000427, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4b5e5c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 50 | 0x4b5e64 | (unique, 0x100000ca, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ca, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 51 | 0x4b5e74 | (unique, 0x100000d6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 12) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 52 | 0x4b5e74 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b5e78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000042f, 8) | exact |
| 54 | 0x4b5e78 | (unique, 0x1000042f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x4b5e94 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4b5e94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x68, 8) | inferred |
| 57 | 0x4b5e98 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x4b5e98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8), (const, 0x88, 8) | inferred |
| 59 | 0x4b5e9c | (unique, 0x100000c8, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x100000c8, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 60 | 0x4b5e9c | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f0, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f0, 1), (const, 0x1, 1) | inferred |
| 61 | 0x4b5ec0 | (unique, 0x100000f0, 1) = subpiece((unique, 0x100000c8, 2), (const, 0x0, 4)) | (unique, 0x100000f0, 1) | (unique, 0x100000c8, 2), (const, 0x0, 4) | inferred |
| 62 | 0x4b5ec4 | (ram, 0x32c0c0, 8)((unique, 0x100000f7, 8), (const, 0x0, 1), (unique, 0x10000437, 12), (ram, 0xa8b688, 4), (unique, 0x10000443, 12), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (unique, 0x1000044f, 1), (ram, 0xa8b688, 4), (register, 0x108, 1), (register, 0x4018, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x100000f7, 8), (const, 0x0, 1), (uniq... | inferred |
| 63 | 0x4b5ec4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc6, 4) | inferred |
| 64 | 0x4b5ec4 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 65 | 0x4b5ec4 | (unique, 0x10000437, 12) = cast((unique, 0x100000ca, 12)) | (unique, 0x10000437, 12) | (unique, 0x100000ca, 12) | inferred |
| 66 | 0x4b5ec4 | (unique, 0x10000443, 12) = cast((unique, 0x100000d6, 12)) | (unique, 0x10000443, 12) | (unique, 0x100000d6, 12) | inferred |
| 67 | 0x4b5ec4 | (unique, 0x1000044f, 1) = cast((unique, 0x100000f3, 1)) | (unique, 0x1000044f, 1) | (unique, 0x100000f3, 1) | inferred |
| 68 | 0x4b5ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4b5ec8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4b5ec8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4b5ec8 | (unique, 0x10000347, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b5ec8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000347, 8), (const, 0x18, 8) | inferred |
| 73 | 0x4b5ed8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 74 | 0x4b5edc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b5ee0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4b5ee0 | (unique, 0x3b500, 8) = phi((unique, 0x100003ff, 8), (unique, 0x10000407, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ff, 8), (unique, 0x10000407, 8) | inferred |
| 77 | 0x4b5ee0 | (unique, 0x100003ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x4b5ee0 | (unique, 0x10000407, 8) = copy((unique, 0x10000450, 8)) | (unique, 0x10000407, 8) | (unique, 0x10000450, 8) | inferred |
| 79 | 0x4b5ee0 | (unique, 0x10000450, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000450, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4b5ee8 | (unique, 0x100000e2, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000e2, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 81 | 0x4b5eec | (ram, 0x31b290, 8)((unique, 0x100000ff, 8), (unique, 0x10000458, 12), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31b290, 8), (unique, 0x100000ff, 8), (unique, 0x10000458, 1... | inferred |
| 82 | 0x4b5eec | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xf4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xf4, 4) | inferred |
| 83 | 0x4b5eec | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 84 | 0x4b5eec | (unique, 0x10000458, 12) = cast((unique, 0x100000e2, 12)) | (unique, 0x10000458, 12) | (unique, 0x100000e2, 12) | inferred |
| 85 | 0x4b5ef0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4b5ef0 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 87 | 0x4b5ef0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cf, 8), (const, 0x88, 8) | inferred |
| 88 | 0x4b5ef8 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 89 | 0x4b5ef8 | if ((unique, 0x2400, 1)) goto (ram, 0x4b5f40, 1) |  | (ram, 0x4b5f40, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x4b5efc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x4b5efc | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 92 | 0x4b5efc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x68, 8) | inferred |
| 93 | 0x4b5f00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 94 | 0x4b5f0c | *((unique, 0x10000207, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | exact |
| 95 | 0x4b5f0c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x114, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x114, 4) | inferred |
| 96 | 0x4b5f0c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 97 | 0x4b5f0c | (unique, 0x10000207, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b5f0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4b5f10 | *((unique, 0x100002e7, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e7, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x4b5f10 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x116, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x116, 4) | inferred |
| 101 | 0x4b5f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 102 | 0x4b5f10 | (unique, 0x100002e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b5f14 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x4b5f14 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x118, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x118, 4) | inferred |
| 105 | 0x4b5f18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4b5f18 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 107 | 0x4b5f18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000217, 8), (const, 0x68, 8) | inferred |
| 108 | 0x4b5f20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 109 | 0x4b5f20 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x11e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x11e, 4) | inferred |
| 110 | 0x4b5f20 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 111 | 0x4b5f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4b5f24 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x4b5f24 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x120, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x120, 4) | inferred |
| 114 | 0x4b5f2c | (ram, 0x4bee0c, 8)((register, 0x4000, 8)) |  | (ram, 0x4bee0c, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x4b5f2c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x123, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x123, 4) | inferred |
| 116 | 0x4b5f38 | *((unique, 0x100003e7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x0, 1) | exact |
| 117 | 0x4b5f38 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x130, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x130, 4) | inferred |
| 118 | 0x4b5f38 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 119 | 0x4b5f38 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x27, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0x27, 8) | inferred |
| 120 | 0x4b5f38 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 121 | 0x4b5f38 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x28, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8), (const, 0x28, 8) | inferred |
| 122 | 0x4b5f38 | *((unique, 0x100003f7, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x0, 1) | exact |
| 123 | 0x4b5f3c | branch((ram, 0x4b5f50, 1)) |  | (ram, 0x4b5f50, 1) | inferred |
| 124 | 0x4b5f44 | (ram, 0x4afdd8, 8)((register, 0x4000, 8)) |  | (ram, 0x4afdd8, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x4b5f44 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x151, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x151, 4) | inferred |
| 126 | 0x4b5f4c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 127 | 0x4b5f4c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x156, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x156, 4) | inferred |
| 128 | 0x4b5f4c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 129 | 0x4b5f4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000247, 8), (const, 0x88, 8) | inferred |
| 130 | 0x4b5f50 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 131 | 0x4b5f64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x4b5f64 | (register, 0x4000, 1) = copy((unique, 0x2400, 1)) | (register, 0x4000, 1) | (unique, 0x2400, 1) | inferred |
| 133 | 0x4b5f64 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5e00\n0x4b5e58"]
    BB1["Block 1\n0x4b5e58\n0x4b5e58"]
    BB2["Block 2\n0x4b5e58\n0x4b5ee0"]
    BB3["Block 3\n0x4b5ee0\n0x4b5ee0"]
    BB4["Block 4\n0x4b5ee0\n0x4b5ef8"]
    BB5["Block 5\n0x4b5f40\n0x4b5f4c"]
    BB6["Block 6\n0x4b5efc\n0x4b5f3c"]
    BB7["Block 7\n0x4b5f50\n0x4b5f64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5e00 | 0x4b5e58 | 0 | 2 |
| 1 | 0x4b5e58 | 0x4b5e58 | 1 | 1 |
| 2 | 0x4b5e58 | 0x4b5ee0 | 2 | 2 |
| 3 | 0x4b5ee0 | 0x4b5ee0 | 1 | 1 |
| 4 | 0x4b5ee0 | 0x4b5ef8 | 2 | 2 |
| 5 | 0x4b5f40 | 0x4b5f4c | 1 | 1 |
| 6 | 0x4b5efc | 0x4b5f3c | 1 | 1 |
| 7 | 0x4b5f50 | 0x4b5f64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5e00\n0x4b5efb"]
    BB1["Block 1\n0x4b5efc\n0x4b5f3f"]
    BB2["Block 2\n0x4b5f40\n0x4b5f4f"]
    BB3["Block 3\n0x4b5f50\n0x4b5f67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b5e00 | 0x4b5efb | 63 |
| 1 | 0x4b5efc | 0x4b5f3f | 17 |
| 2 | 0x4b5f40 | 0x4b5f4f | 4 |
| 3 | 0x4b5f50 | 0x4b5f67 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | bUseClosestLane | bool |
| parameter | TargetCoors | CVector * |
| parameter | bBoat | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0x100003d7, 8) |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| call_arg | callee: (ram, 0x31b290, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x100002e7, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| call_arg | callee: (ram, 0x4bee0c, 8) |
| global_write | addr: (unique, 0x100003e7, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |
| call_arg | callee: (ram, 0x4afdd8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    JoinCarWithRoadSystemGotoCoors["JoinCarWithRoadSystemGotoCoors"]
    ScriptGenerateOneEmergencyServicesCar_caller["ScriptGenerateOneEmergencyServicesCar"]
    ScriptGenerateOneEmergencyServicesCar_caller --> JoinCarWithRoadSystemGotoCoors
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> JoinCarWithRoadSystemGotoCoors
    JoinCarWithRoadAccordingToMission_caller["JoinCarWithRoadAccordingToMission"]
    JoinCarWithRoadAccordingToMission_caller --> JoinCarWithRoadSystemGotoCoors
    DoPathSearch_callee["DoPathSearch"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| DoPathSearch_callee
    RemoveBadStartNode_callee["RemoveBadStartNode"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| RemoveBadStartNode_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| RemoveOnePathNode_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| RemoveOnePathNode_callee
    FindLinksToGoWithTheseNodes_callee["FindLinksToGoWithTheseNodes"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| FindLinksToGoWithTheseNodes_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    JoinCarWithRoadSystemGotoCoors -->|"call"| JoinCarWithRoadSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScriptGenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf808` |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x31df60` |
| `JoinCarWithRoadAccordingToMission` | `CCarCtrl` | `0x4b016c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4b5ec4` | No | Yes | DoPathSearch |
| `RemoveBadStartNode` | `CPathFind` | `0x31b290` | `0x4b5eec` | No | Yes | RemoveBadStartNode |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b5f14` | No | Yes | RemoveOnePathNode |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b5f24` | No | Yes | RemoveOnePathNode |
| `FindLinksToGoWithTheseNodes` | `CCarCtrl` | `0x4bee0c` | `0x4b5f2c` | No | No |  |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` | `0x4b5f44` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940060` | — | — | DATA | No | Yes |
| `0x31df6c` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871420` | — | — | INDIRECTION | No | Yes |
| `0x8b2da8` | — | — | DATA | No | Yes |
| `0x4bf870` | CCarCtrl::ScriptGenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b01f0` | CCarCtrl::JoinCarWithRoadAccordingToMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b023c` | CCarCtrl::JoinCarWithRoadAccordingToMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

