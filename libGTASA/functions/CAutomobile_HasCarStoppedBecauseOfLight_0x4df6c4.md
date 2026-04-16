# Function: `HasCarStoppedBecauseOfLight`

> **Qualified Name:** `CAutomobile::HasCarStoppedBecauseOfLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df6c4` |
| **Signature** | `bool HasCarStoppedBecauseOfLight(CAutomobile * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x4df6c4` .. `0x4df89f` |

## Function Metadata

**Comment:**

pathfind.cpp:5654
DWARF DIE: 599293
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasCarStoppedBecauseOfLight(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df6c4
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: bool HasCarStoppedBecauseOfLight(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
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
 * TYPE: ushort | ushort
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pathfind.cpp:5654
   DWARF DIE: 599293
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasCarStoppedBecauseOfLight(CAutomobile * this) */

bool __thiscall CAutomobile::HasCarStoppedBecauseOfLight(CAutomobile *this)

{
  CNodeAddress CVar1;
  CNodeAddress CVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  UInt16 *pUVar8;
  long lVar9;
  
  if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf0) == 0x10) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Neighbours@[???]
                       Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    CVar1 = (this->super_CVehicle).AutoPilot.OldNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if ((ThePaths.pNodes[CVar1.Region] != (CPathNode *)0x0) &&
       (uVar3 = (this->super_CVehicle).AutoPilot.NewNode.Region,
       ThePaths.pNodes[uVar3] != (CPathNode *)0x0)) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      uVar4 = *(ushort *)&ThePaths.pNodes[CVar1.Region][(uint)CVar1 >> 0x10].field_0x20;
      if ((uVar4 & 0xf) != 0) {
        lVar9 = (long)ThePaths.pNodes[CVar1.Region][(uint)CVar1 >> 0x10].IndexAdjacentNodes;
        lVar7 = 0;
        pUVar8 = &ThePaths.pAdjacentNodes[(uint)CVar1 & 0xffff][lVar9].Index;
        do {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((((CNodeAddress *)(pUVar8 + -1))->Region == uVar3) &&
             (*pUVar8 == (this->super_CVehicle).AutoPilot.NewNode.Index)) {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CLinkAddress Link@[???] */
            uVar5 = ThePaths.pAdjacentLinks[(uint)CVar1 & 0xffff][lVar9 + lVar7].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
            uVar6 = uVar5 >> 10;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
            if ((ThePaths.pNodes[uVar6] != (CPathNode *)0x0) &&
               ((ThePaths.pLinks[uVar6][(ulong)uVar5 & 0x3ff].field_0xc & 3) != 0)) {
              return true;
            }
          }
          lVar7 = lVar7 + 1;
          pUVar8 = pUVar8 + 2;
        } while ((int)lVar7 < (int)(uVar4 & 0xf));
      }
      if ((this->super_CVehicle).AutoPilot.VeryOldNode.Region != 0xffff) {
        CVar2 = (this->super_CVehicle).AutoPilot.VeryOldNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (ThePaths.pNodes[CVar2.Region] != (CPathNode *)0x0) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
          uVar3 = *(ushort *)&ThePaths.pNodes[CVar2.Region][(uint)CVar2 >> 0x10].field_0x20;
          if ((uVar3 & 0xf) != 0) {
            lVar9 = (long)ThePaths.pNodes[CVar2.Region][(uint)CVar2 >> 0x10].IndexAdjacentNodes;
            lVar7 = 0;
            pUVar8 = &ThePaths.pAdjacentNodes[(uint)CVar2 & 0xffff][lVar9].Index;
            do {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
              if (((uint)((CNodeAddress *)(pUVar8 + -1))->Region == ((uint)CVar1 & 0xffff)) &&
                 (*pUVar8 == (this->super_CVehicle).AutoPilot.OldNode.Index)) {
                    /* Begin: lexical_block_1_9
                       Unresolved local var: CLinkAddress Link@[???] */
                uVar4 = ThePaths.pAdjacentLinks[(uint)CVar2 & 0xffff][lVar9 + lVar7].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                uVar5 = uVar4 >> 10;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                if ((ThePaths.pNodes[uVar5] != (CPathNode *)0x0) &&
                   ((ThePaths.pLinks[uVar5][(ulong)uVar4 & 0x3ff].field_0xc & 3) != 0)) {
                  return true;
                }
              }
              lVar7 = lVar7 + 1;
              pUVar8 = pUVar8 + 2;
            } while ((int)lVar7 < (int)(uVar3 & 0xf));
          }
        }
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4df6c4` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4df6c4` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4df6c4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4df6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000423, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4df6c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005b3, 1), (const, 0xf0, 1)` | Bitwise AND |
| 6 | `0x4df6c8` | **CAST** | `(unique, 0x100005b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x4df6cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 8 | `0x4df6d0` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4df6d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 10 | `0x4df6d8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4df6d8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4df6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4df6e0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4df6e0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x4df6e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4df6e4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4df6e4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000003b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4df6e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4df6e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4df6e8` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4df6ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 22 | `0x4df6ec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4df6ec` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4df6ec` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4df6ec` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000013b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4df6ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4df6f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4df6f4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4df6f4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000004b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4df6f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4df6f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4df6f8` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4df6fc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4df700` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4df700` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4df700` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000005b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4df700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4df704` | **INT_RIGHT** | `(unique, 0x10000004, 4)` | `(unique, 0x100005b4, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 39 | `0x4df704` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000004, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4df704` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000004, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4df704` | **CAST** | `(unique, 0x100005b4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 42 | `0x4df710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 43 | `0x4df710` | **PTRADD** | `(unique, 0x10000443, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4df710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000443, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4df710` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x4df714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 47 | `0x4df714` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4df714` | **INT_AND** | `(unique, 0x10000028, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 49 | `0x4df718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000028, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0x4df718` | **CBRANCH** | `` | `(ram, 0x4df7b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4df71c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005c0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 52 | `0x4df71c` | **CAST** | `(unique, 0x100005c0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 53 | `0x4df724` | **INT_ZEXT** | `(unique, 0x10000593, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4df724` | **INT_ZEXT** | `(unique, 0x1000059b, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4df72c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x4df72c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4df72c` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4df72c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4df730` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4df730` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4df730` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000cb, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4df730` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (unique, 0x10000593, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4df738` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4df738` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100000eb, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4df738` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000283, 8), (unique, 0x1000059b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4df73c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x4df74c` | **PTRADD** | `(unique, 0x10000473, 8)` | `(register, 0x4090, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4df74c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4df754` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 70 | `0x4df754` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4df754` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4df754` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4df754` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4df754` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 75 | `0x4df758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 76 | `0x4df75c` | **CBRANCH** | `` | `(ram, 0x4df7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4df760` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 78 | `0x4df764` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x4df764` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4df764` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000017b, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4df764` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(unique, 0x100003a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4df764` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4df768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 84 | `0x4df76c` | **CBRANCH** | `` | `(ram, 0x4df7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4df770` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 86 | `0x4df778` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 87 | `0x4df778` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x4df778` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(register, 0x4080, 8), (register, 0x4058, 8)` | Integer addition |
| 89 | `0x4df778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4df778` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4df77c` | **INT_RIGHT** | `(unique, 0x10000010, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 92 | `0x4df77c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x10000010, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4df77c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x10000010, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4df784` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4df784` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4df784` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x1000008b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4df784` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4df788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4df788` | **CBRANCH** | `` | `(ram, 0x4df7a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4df78c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4df78c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4df78c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4df78c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (register, 0x4090, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4df790` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 105 | `0x4df798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x4df798` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4df798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4df79c` | **INT_AND** | `(unique, 0x1000002a, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 109 | `0x4df7a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000002a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x4df7a0` | **CBRANCH** | `` | `(ram, 0x4df890, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4df7a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x4df7a8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x4df7ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4df7b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (unique, 0x100005cc, 4)` | Signed integer less-than (<) |
| 115 | `0x4df7b0` | **CBRANCH** | `` | `(ram, 0x4df754, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4df7b0` | **CAST** | `(unique, 0x100005cc, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 117 | `0x4df7b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 118 | `0x4df7b4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4df7b4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4df7b4` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100001a3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4df7b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4df7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 123 | `0x4df7bc` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4df7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x4df7c0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4df7c0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4df7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4df7c4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4df7c4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x4df7c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x4df7c8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4df7c8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000006b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4df7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4df7cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x4df7cc` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4df7d0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x4df7d4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4df7d4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4df7d4` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x1000007b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4df7d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4df7d8` | **INT_RIGHT** | `(unique, 0x10000016, 4)` | `(unique, 0x100005d0, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x4df7d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000016, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4df7d8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000016, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x4df7d8` | **CAST** | `(unique, 0x100005d0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 145 | `0x4df7e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 146 | `0x4df7e4` | **PTRADD** | `(unique, 0x100004eb, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4df7e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4df7e4` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 149 | `0x4df7e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 150 | `0x4df7e8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4df7e8` | **INT_AND** | `(unique, 0x1000002b, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 152 | `0x4df7ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 153 | `0x4df7ec` | **CBRANCH** | `` | `(ram, 0x4df888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4df7f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005dc, 4), (const, 0xffff, 4)` | Bitwise AND |
| 155 | `0x4df7f0` | **CAST** | `(unique, 0x100005dc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 156 | `0x4df7f8` | **INT_ZEXT** | `(unique, 0x100005a3, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4df7f8` | **INT_ZEXT** | `(unique, 0x100005ab, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4df800` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 159 | `0x4df800` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x4df800` | **PTRADD** | `(unique, 0x10000503, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4df800` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000503, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4df804` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x4df804` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4df804` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100000db, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4df804` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (unique, 0x100005a3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4df80c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x4df81c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4df81c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100000fb, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4df81c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000313, 8), (unique, 0x100005ab, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4df820` | **PTRADD** | `(unique, 0x1000051b, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4df820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4df828` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 173 | `0x4df828` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4df828` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4df828` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4df828` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4df828` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005e0, 8)` | Type cast without changing bit representation |
| 178 | `0x4df82c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100005e8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 179 | `0x4df82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 180 | `0x4df82c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x4df82c` | **CAST** | `(unique, 0x100005e8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 182 | `0x4df830` | **CBRANCH** | `` | `(ram, 0x4df878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4df834` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 184 | `0x4df838` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x4df838` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4df838` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100001f3, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4df838` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4df838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000533, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4df83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 190 | `0x4df840` | **CBRANCH** | `` | `(ram, 0x4df878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4df844` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 192 | `0x4df84c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 193 | `0x4df84c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x4df84c` | **INT_ADD** | `(unique, 0x1000054b, 8)` | `(register, 0x4070, 8), (register, 0x4050, 8)` | Integer addition |
| 195 | `0x4df84c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (unique, 0x1000054b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x4df84c` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4df850` | **INT_RIGHT** | `(unique, 0x10000022, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 198 | `0x4df850` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x10000022, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x4df850` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x10000022, 2)` | Zero-extend integer to a larger bit-width |
| 200 | `0x4df858` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x4df858` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4df858` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000009b, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4df858` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4df85c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x4df85c` | **CBRANCH** | `` | `(ram, 0x4df878, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4df860` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x4df860` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4df860` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100000bb, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4df860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4df864` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 211 | `0x4df86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x4df86c` | **PTRADD** | `(unique, 0x1000056b, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4df86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000056b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4df870` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 215 | `0x4df874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x4df874` | **CBRANCH** | `` | `(ram, 0x4df898, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4df878` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 218 | `0x4df87c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x4df880` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4df884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (unique, 0x100005ec, 4)` | Signed integer less-than (<) |
| 221 | `0x4df884` | **CBRANCH** | `` | `(ram, 0x4df828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4df884` | **CAST** | `(unique, 0x100005ec, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 223 | `0x4df88c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 224 | `0x4df88c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x4df894` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 226 | `0x4df894` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 227 | `0x4df89c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 228 | `0x4df89c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 725 | 946 | 221 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 725 | 854 | 129 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 720 | 967 | 247 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 720 | 869 | 149 |
| pUVar8 | (register, 0x4070, 8) | ? | — | 350 | 869 | 519 |
| pUVar8 | (register, 0x4078, 8) | ? | — | 144 | 854 | 710 |
| lVar9 | (register, 0x4070, 8) | ? | — | 298 | 972 | 674 |
| lVar9 | (register, 0x4080, 8) | ? | — | 96 | 951 | 855 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 240 | 1001 | 761 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 39 | 136 | 97 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 275 | 787 | 512 |
| this | (register, 0x4000, 8) | ? | — | 836 | 865 | 29 |
| CVar1 | (unique, 0x48f00, 4) | ? | — | 19 | 1003 | 984 |
| uVar6 | (unique, 0x10000010, 2) | ? | — | 772 | 986 | 214 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 203 | 707 | 504 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 409 | 693 | 284 |
| lVar7 | (register, 0x4050, 8) | ? | — | 409 | 972 | 563 |
| lVar7 | (register, 0x4050, 8) | ? | — | 302 | 693 | 391 |
| lVar7 | (register, 0x4058, 8) | ? | — | 203 | 951 | 748 |
| lVar7 | (register, 0x4058, 8) | ? | — | 107 | 707 | 600 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 73 | 785 | 712 |
| uVar4 | (unique, 0x4a900, 2) | ? | — | 379 | 780 | 401 |
| uVar5 | (unique, 0x4a900, 2) | ? | — | 173 | 772 | 599 |
| uVar5 | (unique, 0x10000022, 2) | ? | — | 780 | 992 | 212 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar8 | (register, 0x4070, 8) | 0x4df828 | PTRADD@0x4df828, LOAD@0x4df834, PTRADD@0x4df880 |
| pUVar8 | (register, 0x4078, 8) | 0x4df754 | PTRADD@0x4df754, LOAD@0x4df760, PTRADD@0x4df7ac |
| lVar7 | (register, 0x4050, 8) | 0x4df828 | INT_ADD@0x4df84c, INT_ADD@0x4df878 |
| lVar7 | (register, 0x4058, 8) | 0x4df754 | INT_ADD@0x4df778, INT_ADD@0x4df7a4 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 75

## Decompiler AST

Nodes: 481 | Edges: 480

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df6c4 | — |
| block_1 | BlockNode | B1 | 0x4df6d4 | — |
| block_2 | BlockNode | B2 | 0x4df6ec | — |
| block_3 | BlockNode | B3 | 0x4df6fc | — |
| block_4 | BlockNode | B4 | 0x4df71c | — |
| block_5 | BlockNode | B5 | 0x4df754 | — |
| block_6 | BlockNode | B6 | 0x4df760 | — |
| block_7 | BlockNode | B7 | 0x4df770 | — |
| block_8 | BlockNode | B8 | 0x4df78c | — |
| block_9 | BlockNode | B9 | 0x4df890 | — |
| block_10 | BlockNode | B10 | 0x4df7a4 | — |
| block_11 | BlockNode | B11 | 0x4df7b4 | — |
| block_12 | BlockNode | B12 | 0x4df7c0 | — |
| block_13 | BlockNode | B13 | 0x4df7d0 | — |
| block_14 | BlockNode | B14 | 0x4df7f0 | — |
| block_15 | BlockNode | B15 | 0x4df828 | — |
| block_16 | BlockNode | B16 | 0x4df834 | — |
| block_17 | BlockNode | B17 | 0x4df844 | — |
| block_18 | BlockNode | B18 | 0x4df860 | — |
| block_19 | BlockNode | B19 | 0x4df898 | — |
| block_20 | BlockNode | B20 | 0x4df878 | — |
| block_21 | BlockNode | B21 | 0x4df888 | — |
| stmt_0 | StmtNode | load | 0x4df6c4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df6c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df6c4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4df6c4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000423, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df6c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000423, 8), (const, 0x5a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005b3, 1), (const, 0xf0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df6c8 | 6 |
| expr_13 | ExprNode | (unique, 0x100005b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4df6cc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4df6d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4df888, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4df6d8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4df6d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df6d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000012b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df6d8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df6e0 | 13 |
| expr_27 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df6e0 | 14 |
| expr_29 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4df6e4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df6e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4df6e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000003b, 8), (const, 0x1008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df6e4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x4df6e8 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4df6e8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4df888, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4df6ec | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4df6ec | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df6ec | 23 |
| expr_47 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df6ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000014b, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df6ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000013b, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4df6ec | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4df6f4 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df6f4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df6f4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000004b, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4df6f4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4df6f8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4df6f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4df888, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4df6fc | 33 |
| expr_67 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | load | 0x4df700 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df700 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df700 | 36 |
| expr_73 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000005b, 8), (const, 0x1008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4df700 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | assignment | 0x4df704 | 38 |
| expr_77 | ExprNode | (unique, 0x10000004, 4) (unique, 0x100005b4, 4), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df704 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (unique, 0x10000004, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df704 | 40 |
| expr_81 | ExprNode | (register, 0x4070, 8) (unique, 0x10000004, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4df704 | 41 |
| expr_83 | ExprNode | (unique, 0x100005b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4df710 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100005b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df710 | 43 |
| expr_87 | ExprNode | (unique, 0x10000443, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4df710 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000443, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df710 | 45 |
| expr_91 | ExprNode | (unique, 0x100005b8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4df714 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df714 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df714 | 48 |
| expr_97 | ExprNode | (unique, 0x10000028, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4df718 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000028, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4df718 | 50 |
| expr_101 | ExprNode | None (ram, 0x4df7b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df71c | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (unique, 0x100005c0, 4), (const, 0xffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df71c | 52 |
| expr_105 | ExprNode | (unique, 0x100005c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4df724 | 53 |
| expr_107 | ExprNode | (unique, 0x10000593, 8) (unique, 0x24300, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4df724 | 54 |
| expr_109 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x24300, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4df72c | 55 |
| expr_111 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4df72c | 56 |
| expr_113 | ExprNode | (register, 0x4080, 8) (unique, 0x4c100, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df72c | 57 |
| expr_115 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x4df72c | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045b, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4df730 | 59 |
| expr_119 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df730 | 60 |
| expr_121 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4df730 | 61 |
| expr_123 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000cb, 8), (const, 0x1488, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df730 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (unique, 0x10000593, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4df738 | 63 |
| expr_127 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4df738 | 64 |
| expr_129 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000eb, 8), (const, 0x1b48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4df738 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000283, 8), (unique, 0x1000059b, 8), (const... | — | — |
| stmt_132 | StmtNode | assignment | 0x4df73c | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4df74c | 67 |
| expr_135 | ExprNode | (unique, 0x10000473, 8) (register, 0x4090, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x4df74c | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000473, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4df754 | 69 |
| expr_139 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4df754 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4df754 | 71 |
| expr_143 | ExprNode | (register, 0x4078, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df754 | 72 |
| expr_145 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x4df754 | 73 |
| expr_147 | ExprNode | (unique, 0x10000483, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4df754 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005c4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4df758 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x4df75c | 76 |
| expr_153 | ExprNode | None (ram, 0x4df7a4, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4df760 | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4df764 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4df764 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4df764 | 80 |
| expr_161 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000017b, 8), (const, 0x4c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4df764 | 81 |
| expr_163 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x100003a3, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4df764 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000048b, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4df768 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x4df76c | 84 |
| expr_169 | ExprNode | None (ram, 0x4df7a4, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4df770 | 85 |
| expr_171 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4df778 | 86 |
| expr_173 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100004b3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4df778 | 87 |
| expr_175 | ExprNode | (register, 0x4088, 8) (unique, 0x4a900, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x4df778 | 88 |
| expr_177 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4080, 8), (register, 0x4058, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4df778 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x4df778 | 90 |
| expr_181 | ExprNode | (unique, 0x100004b3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4df77c | 91 |
| expr_183 | ExprNode | (unique, 0x10000010, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4df77c | 92 |
| expr_185 | ExprNode | (register, 0x4090, 8) (unique, 0x10000010, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4df77c | 93 |
| expr_187 | ExprNode | (register, 0x4090, 8) (unique, 0x10000010, 2) | — | — |
| stmt_188 | StmtNode | load | 0x4df784 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4df784 | 95 |
| expr_191 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4df784 | 96 |
| expr_193 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x1000008b, 8), (const, 0x1008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4df784 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x4df788 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4df788 | 99 |
| expr_199 | ExprNode | None (ram, 0x4df7a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4df78c | 100 |
| expr_201 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4df78c | 101 |
| expr_203 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4df78c | 102 |
| expr_205 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100000ab, 8), (const, 0x1248, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4df78c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8), (register, 0x4090, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x4df790 | 104 |
| expr_209 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x3ff, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4df798 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4df798 | 106 |
| expr_213 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4090, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x4df798 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c3, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4df79c | 108 |
| expr_217 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4df7a0 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000002a, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x4df7a0 | 110 |
| expr_221 | ExprNode | None (ram, 0x4df890, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4df7a4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4df7a8 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4df7ac | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4df7b0 | 114 |
| expr_229 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 4), (unique, 0x100005cc, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4df7b0 | 115 |
| expr_231 | ExprNode | None (ram, 0x4df754, 1), (unique, 0x2400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4df7b0 | 116 |
| expr_233 | ExprNode | (unique, 0x100005cc, 4) (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | load | 0x4df7b4 | 117 |
| expr_235 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4df7b4 | 118 |
| expr_237 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4df7b4 | 119 |
| expr_239 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4df7b4 | 120 |
| expr_241 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x100001a3, 8), (const, 0x4c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4df7b4 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c3, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4df7b8 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x4df7bc | 123 |
| expr_247 | ExprNode | None (ram, 0x4df888, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x4df7c0 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4df7c0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4df7c0 | 126 |
| expr_253 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x100001bb, 8), (const, 0x4c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4df7c0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d3, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4df7c4 | 128 |
| expr_257 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4df7c4 | 129 |
| expr_259 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x4df7c8 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4df7c8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4df7c8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000006b, 8), (const, 0x1008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4df7c8 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_268 | StmtNode | assignment | 0x4df7cc | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x4df7cc | 135 |
| expr_271 | ExprNode | None (ram, 0x4df888, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4df7d0 | 136 |
| expr_273 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_274 | StmtNode | load | 0x4df7d4 | 137 |
| expr_275 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4df7d4 | 138 |
| expr_277 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4df7d4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x1000007b, 8), (const, 0x1008, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4df7d4 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_282 | StmtNode | assignment | 0x4df7d8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000016, 4) (unique, 0x100005d0, 4), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4df7d8 | 142 |
| expr_285 | ExprNode | (register, 0x4070, 8) (unique, 0x10000016, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4df7d8 | 143 |
| expr_287 | ExprNode | (register, 0x4070, 8) (unique, 0x10000016, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4df7d8 | 144 |
| expr_289 | ExprNode | (unique, 0x100005d0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | load | 0x4df7e4 | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100005d4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4df7e4 | 146 |
| expr_293 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_294 | StmtNode | assignment | 0x4df7e4 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004eb, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4df7e4 | 148 |
| expr_297 | ExprNode | (unique, 0x100005d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4df7e8 | 149 |
| expr_299 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4df7e8 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x4df7e8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000002b, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4df7ec | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002b, 2), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x4df7ec | 153 |
| expr_307 | ExprNode | None (ram, 0x4df888, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4df7f0 | 154 |
| expr_309 | ExprNode | (unique, 0x24300, 4) (unique, 0x100005dc, 4), (const, 0xffff, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4df7f0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4df7f8 | 156 |
| expr_313 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x24300, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4df7f8 | 157 |
| expr_315 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x24300, 4) | — | — |
| stmt_316 | StmtNode | load | 0x4df800 | 158 |
| expr_317 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4df800 | 159 |
| expr_319 | ExprNode | (register, 0x4070, 8) (unique, 0x4c100, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x4df800 | 160 |
| expr_321 | ExprNode | (unique, 0x10000503, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_322 | StmtNode | assignment | 0x4df800 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000503, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | load | 0x4df804 | 162 |
| expr_325 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4df804 | 163 |
| expr_327 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4df804 | 164 |
| expr_329 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100000db, 8), (const, 0x1488, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4df804 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fb, 8), (unique, 0x100005a3, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x4df80c | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4df81c | 167 |
| expr_335 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4df81c | 168 |
| expr_337 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100000fb, 8), (const, 0x1b48, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4df81c | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000313, 8), (unique, 0x100005ab, 8), (const... | — | — |
| stmt_340 | StmtNode | assignment | 0x4df820 | 170 |
| expr_341 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4078, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x4df820 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000051b, 8), (const, 0x2, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4df828 | 172 |
| expr_345 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000052b, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4df828 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4df828 | 174 |
| expr_349 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4df828 | 175 |
| expr_351 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x4df828 | 176 |
| expr_353 | ExprNode | (unique, 0x1000052b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4df828 | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005e0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4df82c | 178 |
| expr_357 | ExprNode | (unique, 0x9700, 4) (unique, 0x100005e8, 4), (const, 0xffff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4df82c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (unique, 0x9700, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4df82c | 180 |
| expr_361 | ExprNode | (register, 0x4080, 4) (unique, 0x4d600, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4df82c | 181 |
| expr_363 | ExprNode | (unique, 0x100005e8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4df830 | 182 |
| expr_365 | ExprNode | None (ram, 0x4df878, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x4df834 | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4df838 | 184 |
| expr_369 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4df838 | 185 |
| expr_371 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4df838 | 186 |
| expr_373 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001f3, 8), (const, 0x4c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4df838 | 187 |
| expr_375 | ExprNode | (unique, 0x10000533, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4df838 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000533, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4df83c | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x4df840 | 190 |
| expr_381 | ExprNode | None (ram, 0x4df878, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | load | 0x4df844 | 191 |
| expr_383 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4df84c | 192 |
| expr_385 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000055b, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4df84c | 193 |
| expr_387 | ExprNode | (register, 0x4080, 8) (unique, 0x4a900, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x4df84c | 194 |
| expr_389 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4070, 8), (register, 0x4050, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4df84c | 195 |
| expr_391 | ExprNode | (unique, 0xe300, 8) (register, 0x4080, 8), (unique, 0x1000054b, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x4df84c | 196 |
| expr_393 | ExprNode | (unique, 0x1000055b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4df850 | 197 |
| expr_395 | ExprNode | (unique, 0x10000022, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4df850 | 198 |
| expr_397 | ExprNode | (register, 0x4088, 8) (unique, 0x10000022, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x4df850 | 199 |
| expr_399 | ExprNode | (register, 0x4088, 8) (unique, 0x10000022, 2) | — | — |
| stmt_400 | StmtNode | load | 0x4df858 | 200 |
| expr_401 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4df858 | 201 |
| expr_403 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4df858 | 202 |
| expr_405 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000009b, 8), (const, 0x1008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4df858 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032b, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x4df85c | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x4df85c | 205 |
| expr_411 | ExprNode | None (ram, 0x4df878, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x4df860 | 206 |
| expr_413 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4df860 | 207 |
| expr_415 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4df860 | 208 |
| expr_417 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100000bb, 8), (const, 0x1248, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4df860 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_420 | StmtNode | assignment | 0x4df864 | 210 |
| expr_421 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x3ff, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4df86c | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4df86c | 212 |
| expr_425 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4088, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_426 | StmtNode | assignment | 0x4df86c | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000056b, 8), (const, 0xc, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4df870 | 214 |
| expr_429 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4df874 | 215 |
| expr_431 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x4df874 | 216 |
| expr_433 | ExprNode | None (ram, 0x4df898, 1), (unique, 0x31300, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4df878 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4df87c | 218 |
| expr_437 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4df880 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4df884 | 220 |
| expr_441 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 4), (unique, 0x100005ec, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4df884 | 221 |
| expr_443 | ExprNode | None (ram, 0x4df828, 1), (unique, 0x2400, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4df884 | 222 |
| expr_445 | ExprNode | (unique, 0x100005ec, 4) (unique, 0x24300, 4) | — | — |
| stmt_446 | StmtNode | return | 0x4df88c | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x4df88c | 224 |
| expr_449 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | return | 0x4df894 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4df894 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_454 | StmtNode | return | 0x4df89c | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x4df89c | 228 |
| expr_457 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4df6c4 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4df6c4 | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4df6c4 | (unique, 0x10000423, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4df6c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000423, 8), (const, 0x5a, 8) | inferred |
| 5 | 0x4df6c8 | (unique, 0x24300, 1) = int_and((unique, 0x100005b3, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x100005b3, 1), (const, 0xf0, 1) | inferred |
| 6 | 0x4df6c8 | (unique, 0x100005b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005b3, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x4df6cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 8 | 0x4df6d0 | if ((register, 0x108, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4df6d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 10 | 0x4df6d8 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4df6d8 | (unique, 0x1000012b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4df6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x4df6e0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 14 | 0x4df6e0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4df6e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4df6e4 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 17 | 0x4df6e4 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x1008, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000003b, 8), (const, 0x1008, 8) | inferred |
| 18 | 0x4df6e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000223, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4df6e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4df6e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4df6ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 22 | 0x4df6ec | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x4df6ec | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4df6ec | (unique, 0x1000014b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4df6ec | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x4c0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000013b, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4df6ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4df6f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4df6f4 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 29 | 0x4df6f4 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x1008, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000004b, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x4df6f4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023b, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4df6f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4df6f8 | if ((unique, 0x31600, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4df6fc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4df700 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4df700 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 36 | 0x4df700 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x1008, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000005b, 8), (const, 0x1008, 8) | inferred |
| 37 | 0x4df700 | (unique, 0xc200, 8) = ptradd((unique, 0x10000253, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4df704 | (unique, 0x10000004, 4) = int_right((unique, 0x100005b4, 4), (const, 0x10, 8)) | (unique, 0x10000004, 4) | (unique, 0x100005b4, 4), (const, 0x10, 8) | inferred |
| 39 | 0x4df704 | (register, 0x4070, 8) = int_zext((unique, 0x10000004, 4)) | (register, 0x4070, 8) | (unique, 0x10000004, 4) | inferred |
| 40 | 0x4df704 | (register, 0x4070, 8) = int_zext((unique, 0x10000004, 4)) | (register, 0x4070, 8) | (unique, 0x10000004, 4) | inferred |
| 41 | 0x4df704 | (unique, 0x100005b4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005b4, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x4df710 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 43 | 0x4df710 | (unique, 0x10000443, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x10000443, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4df710 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000443, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4df710 | (unique, 0x100005b8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005b8, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x4df714 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 47 | 0x4df714 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x4df714 | (unique, 0x10000028, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000028, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 49 | 0x4df718 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000028, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000028, 2), (const, 0x0, 2) | inferred |
| 50 | 0x4df718 | if ((unique, 0x31500, 1)) goto (ram, 0x4df7b4, 1) |  | (ram, 0x4df7b4, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x4df71c | (unique, 0x24300, 4) = int_and((unique, 0x100005c0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100005c0, 4), (const, 0xffff, 4) | inferred |
| 52 | 0x4df71c | (unique, 0x100005c0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005c0, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x4df724 | (unique, 0x10000593, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000593, 8) | (unique, 0x24300, 4) | inferred |
| 54 | 0x4df724 | (unique, 0x1000059b, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000059b, 8) | (unique, 0x24300, 4) | inferred |
| 55 | 0x4df72c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x4df72c | (register, 0x4080, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4080, 8) | (unique, 0x4c100, 2) | inferred |
| 57 | 0x4df72c | (unique, 0x1000045b, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x1000045b, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 58 | 0x4df72c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045b, 8), (const, 0x18, 8) | inferred |
| 59 | 0x4df730 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4df730 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 61 | 0x4df730 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x1488, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100000cb, 8), (const, 0x1488, 8) | inferred |
| 62 | 0x4df730 | (unique, 0xc200, 8) = ptradd((unique, 0x1000026b, 8), (unique, 0x10000593, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (unique, 0x10000593, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4df738 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 64 | 0x4df738 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x1b48, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000eb, 8), (const, 0x1b48, 8) | inferred |
| 65 | 0x4df738 | (unique, 0x24100, 8) = ptradd((unique, 0x10000283, 8), (unique, 0x1000059b, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000283, 8), (unique, 0x1000059b, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4df73c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x4df74c | (unique, 0x10000473, 8) = ptradd((register, 0x4090, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0x10000473, 8) | (register, 0x4090, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4df74c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8), (const, 0x2, 8) | inferred |
| 69 | 0x4df754 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 70 | 0x4df754 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x4df754 | (register, 0x4078, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x4df754 | (unique, 0x100005c4, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x100005c4, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 73 | 0x4df754 | (unique, 0x10000483, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4df754 | (unique, 0xcb00, 8) = cast((unique, 0x100005c4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005c4, 8) | inferred |
| 75 | 0x4df758 | (register, 0x108, 1) = int_equal((unique, 0x4d600, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (unique, 0x4a500, 2) | inferred |
| 76 | 0x4df75c | if ((register, 0x108, 1)) goto (ram, 0x4df7a4, 1) |  | (ram, 0x4df7a4, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4df760 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 78 | 0x4df764 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x4df764 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4df764 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x4c0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000017b, 8), (const, 0x4c0, 8) | inferred |
| 81 | 0x4df764 | (unique, 0x1000048b, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100003a3, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4df764 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048b, 8), (const, 0x2, 8) | inferred |
| 83 | 0x4df768 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x4df76c | if ((register, 0x108, 1)) goto (ram, 0x4df7a4, 1) |  | (ram, 0x4df7a4, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4df770 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 86 | 0x4df778 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100004b3, 8) | exact |
| 87 | 0x4df778 | (register, 0x4088, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4088, 8) | (unique, 0x4a900, 2) | inferred |
| 88 | 0x4df778 | (unique, 0x100004a3, 8) = (register, 0x4080, 8) + (register, 0x4058, 8) | (unique, 0x100004a3, 8) | (register, 0x4080, 8), (register, 0x4058, 8) | exact |
| 89 | 0x4df778 | (unique, 0xe300, 8) = ptradd((register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4088, 8), (unique, 0x100004a3, 8), (const, 0x2, 8) | inferred |
| 90 | 0x4df778 | (unique, 0x100004b3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4df77c | (unique, 0x10000010, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x10000010, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 92 | 0x4df77c | (register, 0x4090, 8) = int_zext((unique, 0x10000010, 2)) | (register, 0x4090, 8) | (unique, 0x10000010, 2) | inferred |
| 93 | 0x4df77c | (register, 0x4090, 8) = int_zext((unique, 0x10000010, 2)) | (register, 0x4090, 8) | (unique, 0x10000010, 2) | inferred |
| 94 | 0x4df784 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4df784 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 96 | 0x4df784 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x1008, 8)) | (unique, 0x1000029b, 8) | (unique, 0x1000008b, 8), (const, 0x1008, 8) | inferred |
| 97 | 0x4df784 | (unique, 0xc200, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4df788 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4df788 | if ((unique, 0x31600, 1)) goto (ram, 0x4df7a4, 1) |  | (ram, 0x4df7a4, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x4df78c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4df78c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 102 | 0x4df78c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x1248, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100000ab, 8), (const, 0x1248, 8) | inferred |
| 103 | 0x4df78c | (unique, 0xc200, 8) = ptradd((unique, 0x100002b3, 8), (register, 0x4090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (register, 0x4090, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4df790 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0x3ff, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x3ff, 8) | inferred |
| 105 | 0x4df798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x4df798 | (unique, 0x100004c3, 8) = ptradd((register, 0x4090, 8), (register, 0x4088, 8), (const, 0xe, 8)) | (unique, 0x100004c3, 8) | (register, 0x4090, 8), (register, 0x4088, 8), (const, 0xe, 8) | inferred |
| 107 | 0x4df798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c3, 8), (const, 0xc, 8) | inferred |
| 108 | 0x4df79c | (unique, 0x1000002a, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000002a, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 109 | 0x4df7a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x1000002a, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000002a, 1), (const, 0x0, 1) | inferred |
| 110 | 0x4df7a0 | if ((unique, 0x31300, 1)) goto (ram, 0x4df890, 1) |  | (ram, 0x4df890, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x4df7a4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 112 | 0x4df7a8 | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4df7ac | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 114 | 0x4df7b0 | (unique, 0x2400, 1) = int_sless((register, 0x4058, 4), (unique, 0x100005cc, 4)) | (unique, 0x2400, 1) | (register, 0x4058, 4), (unique, 0x100005cc, 4) | inferred |
| 115 | 0x4df7b0 | if ((unique, 0x2400, 1)) goto (ram, 0x4df754, 1) |  | (ram, 0x4df754, 1), (unique, 0x2400, 1) | inferred |
| 116 | 0x4df7b0 | (unique, 0x100005cc, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100005cc, 4) | (unique, 0x24300, 4) | inferred |
| 117 | 0x4df7b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 118 | 0x4df7b4 | (unique, 0x100001a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4df7b4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4df7b4 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x4c0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100001a3, 8), (const, 0x4c0, 8) | inferred |
| 121 | 0x4df7b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c3, 8), (const, 0x8, 8) | inferred |
| 122 | 0x4df7b8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 123 | 0x4df7bc | if ((register, 0x108, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4df7c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x4df7c0 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4df7c0 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4c0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x100001bb, 8), (const, 0x4c0, 8) | inferred |
| 127 | 0x4df7c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 128 | 0x4df7c4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 129 | 0x4df7c4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x4df7c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x4df7c8 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 132 | 0x4df7c8 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x1008, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000006b, 8), (const, 0x1008, 8) | inferred |
| 133 | 0x4df7c8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002cb, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 134 | 0x4df7cc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4df7cc | if ((unique, 0x31600, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x4df7d0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 137 | 0x4df7d4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4df7d4 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 139 | 0x4df7d4 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x1008, 8)) | (unique, 0x100002e3, 8) | (unique, 0x1000007b, 8), (const, 0x1008, 8) | inferred |
| 140 | 0x4df7d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100002e3, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4df7d8 | (unique, 0x10000016, 4) = int_right((unique, 0x100005d0, 4), (const, 0x10, 8)) | (unique, 0x10000016, 4) | (unique, 0x100005d0, 4), (const, 0x10, 8) | inferred |
| 142 | 0x4df7d8 | (register, 0x4070, 8) = int_zext((unique, 0x10000016, 4)) | (register, 0x4070, 8) | (unique, 0x10000016, 4) | inferred |
| 143 | 0x4df7d8 | (register, 0x4070, 8) = int_zext((unique, 0x10000016, 4)) | (register, 0x4070, 8) | (unique, 0x10000016, 4) | inferred |
| 144 | 0x4df7d8 | (unique, 0x100005d0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005d0, 4) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x4df7e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 146 | 0x4df7e4 | (unique, 0x100004eb, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x100004eb, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 147 | 0x4df7e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004eb, 8), (const, 0x20, 8) | inferred |
| 148 | 0x4df7e4 | (unique, 0x100005d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005d4, 8) | (unique, 0xbe00, 8) | inferred |
| 149 | 0x4df7e8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 150 | 0x4df7e8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 151 | 0x4df7e8 | (unique, 0x1000002b, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000002b, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 152 | 0x4df7ec | (unique, 0x31500, 1) = int_notequal((unique, 0x1000002b, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000002b, 2), (const, 0x0, 2) | inferred |
| 153 | 0x4df7ec | if ((unique, 0x31500, 1)) goto (ram, 0x4df888, 1) |  | (ram, 0x4df888, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x4df7f0 | (unique, 0x24300, 4) = int_and((unique, 0x100005dc, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100005dc, 4), (const, 0xffff, 4) | inferred |
| 155 | 0x4df7f0 | (unique, 0x100005dc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005dc, 4) | (unique, 0x48f00, 4) | inferred |
| 156 | 0x4df7f8 | (unique, 0x100005a3, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100005a3, 8) | (unique, 0x24300, 4) | inferred |
| 157 | 0x4df7f8 | (unique, 0x100005ab, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100005ab, 8) | (unique, 0x24300, 4) | inferred |
| 158 | 0x4df800 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 159 | 0x4df800 | (register, 0x4070, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4070, 8) | (unique, 0x4c100, 2) | inferred |
| 160 | 0x4df800 | (unique, 0x10000503, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x10000503, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 161 | 0x4df800 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000503, 8), (const, 0x18, 8) | inferred |
| 162 | 0x4df804 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x4df804 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 164 | 0x4df804 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x1488, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100000db, 8), (const, 0x1488, 8) | inferred |
| 165 | 0x4df804 | (unique, 0xc200, 8) = ptradd((unique, 0x100002fb, 8), (unique, 0x100005a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (unique, 0x100005a3, 8), (const, 0x8, 8) | inferred |
| 166 | 0x4df80c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x4df81c | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 168 | 0x4df81c | (unique, 0x10000313, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x1b48, 8)) | (unique, 0x10000313, 8) | (unique, 0x100000fb, 8), (const, 0x1b48, 8) | inferred |
| 169 | 0x4df81c | (unique, 0x24100, 8) = ptradd((unique, 0x10000313, 8), (unique, 0x100005ab, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000313, 8), (unique, 0x100005ab, 8), (const, 0x8, 8) | inferred |
| 170 | 0x4df820 | (unique, 0x1000051b, 8) = ptradd((register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x1000051b, 8) | (register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 171 | 0x4df820 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051b, 8), (const, 0x2, 8) | inferred |
| 172 | 0x4df828 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 173 | 0x4df828 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x4df828 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x4df828 | (unique, 0x100005e0, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x100005e0, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 176 | 0x4df828 | (unique, 0x1000052b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4df828 | (unique, 0xcb00, 8) = cast((unique, 0x100005e0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005e0, 8) | inferred |
| 178 | 0x4df82c | (unique, 0x9700, 4) = int_and((unique, 0x100005e8, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x100005e8, 4), (const, 0xffff, 4) | inferred |
| 179 | 0x4df82c | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (unique, 0x9700, 4) | inferred |
| 180 | 0x4df82c | (register, 0x4080, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4080, 4) | (unique, 0x4d600, 2) | inferred |
| 181 | 0x4df82c | (unique, 0x100005e8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005e8, 4) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x4df830 | if ((register, 0x108, 1)) goto (ram, 0x4df878, 1) |  | (ram, 0x4df878, 1), (register, 0x108, 1) | inferred |
| 183 | 0x4df834 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 184 | 0x4df838 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x4df838 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4df838 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x4c0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001f3, 8), (const, 0x4c0, 8) | inferred |
| 187 | 0x4df838 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4df838 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000533, 8), (const, 0x2, 8) | inferred |
| 189 | 0x4df83c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 190 | 0x4df840 | if ((register, 0x108, 1)) goto (ram, 0x4df878, 1) |  | (ram, 0x4df878, 1), (register, 0x108, 1) | inferred |
| 191 | 0x4df844 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 192 | 0x4df84c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000055b, 8) | exact |
| 193 | 0x4df84c | (register, 0x4080, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4080, 8) | (unique, 0x4a900, 2) | inferred |
| 194 | 0x4df84c | (unique, 0x1000054b, 8) = (register, 0x4070, 8) + (register, 0x4050, 8) | (unique, 0x1000054b, 8) | (register, 0x4070, 8), (register, 0x4050, 8) | exact |
| 195 | 0x4df84c | (unique, 0xe300, 8) = ptradd((register, 0x4080, 8), (unique, 0x1000054b, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4080, 8), (unique, 0x1000054b, 8), (const, 0x2, 8) | inferred |
| 196 | 0x4df84c | (unique, 0x1000055b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4df850 | (unique, 0x10000022, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x10000022, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 198 | 0x4df850 | (register, 0x4088, 8) = int_zext((unique, 0x10000022, 2)) | (register, 0x4088, 8) | (unique, 0x10000022, 2) | inferred |
| 199 | 0x4df850 | (register, 0x4088, 8) = int_zext((unique, 0x10000022, 2)) | (register, 0x4088, 8) | (unique, 0x10000022, 2) | inferred |
| 200 | 0x4df858 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x4df858 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 202 | 0x4df858 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x1008, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000009b, 8), (const, 0x1008, 8) | inferred |
| 203 | 0x4df858 | (unique, 0xc200, 8) = ptradd((unique, 0x1000032b, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 204 | 0x4df85c | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4df85c | if ((unique, 0x31600, 1)) goto (ram, 0x4df878, 1) |  | (ram, 0x4df878, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x4df860 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x4df860 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 208 | 0x4df860 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x1248, 8)) | (unique, 0x10000343, 8) | (unique, 0x100000bb, 8), (const, 0x1248, 8) | inferred |
| 209 | 0x4df860 | (unique, 0xc200, 8) = ptradd((unique, 0x10000343, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 210 | 0x4df864 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0x3ff, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x3ff, 8) | inferred |
| 211 | 0x4df86c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x4df86c | (unique, 0x1000056b, 8) = ptradd((register, 0x4088, 8), (register, 0x4080, 8), (const, 0xe, 8)) | (unique, 0x1000056b, 8) | (register, 0x4088, 8), (register, 0x4080, 8), (const, 0xe, 8) | inferred |
| 213 | 0x4df86c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000056b, 8), (const, 0xc, 8) | inferred |
| 214 | 0x4df870 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 215 | 0x4df874 | (unique, 0x31300, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 216 | 0x4df874 | if ((unique, 0x31300, 1)) goto (ram, 0x4df898, 1) |  | (ram, 0x4df898, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x4df878 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 218 | 0x4df87c | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 219 | 0x4df880 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 220 | 0x4df884 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 4), (unique, 0x100005ec, 4)) | (unique, 0x2400, 1) | (register, 0x4050, 4), (unique, 0x100005ec, 4) | inferred |
| 221 | 0x4df884 | if ((unique, 0x2400, 1)) goto (ram, 0x4df828, 1) |  | (ram, 0x4df828, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x4df884 | (unique, 0x100005ec, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100005ec, 4) | (unique, 0x24300, 4) | inferred |
| 223 | 0x4df88c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 224 | 0x4df88c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x4df894 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 226 | 0x4df894 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 227 | 0x4df89c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 228 | 0x4df89c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4df6c4\n0x4df6d0"]
    BB1["Block 1\n0x4df6d4\n0x4df6e8"]
    BB2["Block 2\n0x4df6ec\n0x4df6f8"]
    BB3["Block 3\n0x4df6fc\n0x4df718"]
    BB4["Block 4\n0x4df71c\n0x4df750"]
    BB5["Block 5\n0x4df754\n0x4df75c"]
    BB6["Block 6\n0x4df760\n0x4df76c"]
    BB7["Block 7\n0x4df770\n0x4df788"]
    BB8["Block 8\n0x4df78c\n0x4df7a0"]
    BB9["Block 9\n0x4df890\n0x4df894"]
    BB10["Block 10\n0x4df7a4\n0x4df7b0"]
    BB11["Block 11\n0x4df7b4\n0x4df7bc"]
    BB12["Block 12\n0x4df7c0\n0x4df7cc"]
    BB13["Block 13\n0x4df7d0\n0x4df7ec"]
    BB14["Block 14\n0x4df7f0\n0x4df824"]
    BB15["Block 15\n0x4df828\n0x4df830"]
    BB16["Block 16\n0x4df834\n0x4df840"]
    BB17["Block 17\n0x4df844\n0x4df85c"]
    BB18["Block 18\n0x4df860\n0x4df874"]
    BB19["Block 19\n0x4df898\n0x4df89c"]
    BB20["Block 20\n0x4df878\n0x4df884"]
    BB21["Block 21\n0x4df888\n0x4df88c"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df6c4 | 0x4df6d0 | 0 | 2 |
| 1 | 0x4df6d4 | 0x4df6e8 | 1 | 2 |
| 2 | 0x4df6ec | 0x4df6f8 | 1 | 2 |
| 3 | 0x4df6fc | 0x4df718 | 1 | 2 |
| 4 | 0x4df71c | 0x4df750 | 1 | 1 |
| 5 | 0x4df754 | 0x4df75c | 2 | 2 |
| 6 | 0x4df760 | 0x4df76c | 1 | 2 |
| 7 | 0x4df770 | 0x4df788 | 1 | 2 |
| 8 | 0x4df78c | 0x4df7a0 | 1 | 2 |
| 9 | 0x4df890 | 0x4df894 | 1 | 0 |
| 10 | 0x4df7a4 | 0x4df7b0 | 4 | 2 |
| 11 | 0x4df7b4 | 0x4df7bc | 2 | 2 |
| 12 | 0x4df7c0 | 0x4df7cc | 1 | 2 |
| 13 | 0x4df7d0 | 0x4df7ec | 1 | 2 |
| 14 | 0x4df7f0 | 0x4df824 | 1 | 1 |
| 15 | 0x4df828 | 0x4df830 | 2 | 2 |
| 16 | 0x4df834 | 0x4df840 | 1 | 2 |
| 17 | 0x4df844 | 0x4df85c | 1 | 2 |
| 18 | 0x4df860 | 0x4df874 | 1 | 2 |
| 19 | 0x4df898 | 0x4df89c | 1 | 0 |
| 20 | 0x4df878 | 0x4df884 | 4 | 2 |
| 21 | 0x4df888 | 0x4df88c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4df6c4\n0x4df6d3"]
    BB1["Block 1\n0x4df6d4\n0x4df6eb"]
    BB2["Block 2\n0x4df6ec\n0x4df6fb"]
    BB3["Block 3\n0x4df6fc\n0x4df71b"]
    BB4["Block 4\n0x4df71c\n0x4df753"]
    BB5["Block 5\n0x4df754\n0x4df75f"]
    BB6["Block 6\n0x4df760\n0x4df76f"]
    BB7["Block 7\n0x4df770\n0x4df78b"]
    BB8["Block 8\n0x4df78c\n0x4df7a3"]
    BB9["Block 9\n0x4df7a4\n0x4df7b3"]
    BB10["Block 10\n0x4df7b4\n0x4df7bf"]
    BB11["Block 11\n0x4df7c0\n0x4df7cf"]
    BB12["Block 12\n0x4df7d0\n0x4df7ef"]
    BB13["Block 13\n0x4df7f0\n0x4df827"]
    BB14["Block 14\n0x4df828\n0x4df833"]
    BB15["Block 15\n0x4df834\n0x4df843"]
    BB16["Block 16\n0x4df844\n0x4df85f"]
    BB17["Block 17\n0x4df860\n0x4df877"]
    BB18["Block 18\n0x4df878\n0x4df887"]
    BB19["Block 19\n0x4df888\n0x4df88f"]
    BB20["Block 20\n0x4df890\n0x4df897"]
    BB21["Block 21\n0x4df898\n0x4df89f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df6c4 | 0x4df6d3 | 4 |
| 1 | 0x4df6d4 | 0x4df6eb | 6 |
| 2 | 0x4df6ec | 0x4df6fb | 4 |
| 3 | 0x4df6fc | 0x4df71b | 8 |
| 4 | 0x4df71c | 0x4df753 | 14 |
| 5 | 0x4df754 | 0x4df75f | 3 |
| 6 | 0x4df760 | 0x4df76f | 4 |
| 7 | 0x4df770 | 0x4df78b | 7 |
| 8 | 0x4df78c | 0x4df7a3 | 6 |
| 9 | 0x4df7a4 | 0x4df7b3 | 4 |
| 10 | 0x4df7b4 | 0x4df7bf | 3 |
| 11 | 0x4df7c0 | 0x4df7cf | 4 |
| 12 | 0x4df7d0 | 0x4df7ef | 8 |
| 13 | 0x4df7f0 | 0x4df827 | 14 |
| 14 | 0x4df828 | 0x4df833 | 3 |
| 15 | 0x4df834 | 0x4df843 | 4 |
| 16 | 0x4df844 | 0x4df85f | 7 |
| 17 | 0x4df860 | 0x4df877 | 6 |
| 18 | 0x4df878 | 0x4df887 | 4 |
| 19 | 0x4df888 | 0x4df88f | 2 |
| 20 | 0x4df890 | 0x4df897 | 2 |
| 21 | 0x4df898 | 0x4df89f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 15 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCarStoppedBecauseOfLight["HasCarStoppedBecauseOfLight"]
    HasCarStoppedBecauseOfLight_caller["HasCarStoppedBecauseOfLight"]
    HasCarStoppedBecauseOfLight_caller --> HasCarStoppedBecauseOfLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCarStoppedBecauseOfLight` | `CAutomobile` | `0x32c530` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947348` | — | — | DATA | No | Yes |
| `0x32c53c` | CAutomobile::HasCarStoppedBecauseOfLight | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x872370` | — | — | INDIRECTION | No | Yes |
| `0x8b6e28` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
