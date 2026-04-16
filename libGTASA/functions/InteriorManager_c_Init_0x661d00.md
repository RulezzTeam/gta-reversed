# Function: `Init`

> **Qualified Name:** `InteriorManager_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661d00` |
| **Signature** | `bool8 Init(InteriorManager_c * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorManager_c` |
| **Class** | `InteriorManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x661d00` .. `0x661edb` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:28
DWARF DIE: c3fa1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 Init(InteriorManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661d00
 * Qualified namespace: InteriorManager_c
 * Class / struct (namespace): InteriorManager_c
 * Signature: bool8 Init(InteriorManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReturnInteriorToPool @ 0x3200f0 | InteriorManager_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * CALLEE: Init @ 0x661edc | FurnitureManager_c
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: InteriorManager_c * | InteriorManager_c
 * TYPE: List_c * | List_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorInit_overlay.cpp:28
   DWARF DIE: c3fa1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 Init(InteriorManager_c * this) */

bool8 __thiscall InteriorManager_c::Init(InteriorManager_c *this)

{
  List_c *this_00;
  
  this->m_freeze = '\0';
  this->m_active = '\x01';
  this->m_activePeds = '\x01';
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 1);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 2);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 3);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 4);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 5);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 6);
  ReturnInteriorToPool(&g_interiorMan,this->m_interiors + 7);
  this_00 = &this->m_interiorGroupPool;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  this->m_interiorGroups[0].m_id = '\0';
  List_c::AddItem(this_00,&this->m_interiorGroups[0].super_ListItem_c);
  this->m_interiorGroups[1].m_id = '\x01';
  List_c::AddItem(this_00,&this->m_interiorGroups[1].super_ListItem_c);
  this->m_interiorGroups[2].m_id = '\x02';
  List_c::AddItem(this_00,&this->m_interiorGroups[2].super_ListItem_c);
  this->m_interiorGroups[3].m_id = '\x03';
  List_c::AddItem(this_00,&this->m_interiorGroups[3].super_ListItem_c);
  this->m_interiorGroups[4].m_id = '\x04';
  List_c::AddItem(this_00,&this->m_interiorGroups[4].super_ListItem_c);
  this->m_interiorGroups[5].m_id = '\x05';
  List_c::AddItem(this_00,&this->m_interiorGroups[5].super_ListItem_c);
  this->m_interiorGroups[6].m_id = '\x06';
  List_c::AddItem(this_00,&this->m_interiorGroups[6].super_ListItem_c);
  this->m_interiorGroups[7].m_id = '\a';
  List_c::AddItem(this_00,&this->m_interiorGroups[7].super_ListItem_c);
  FurnitureManager_c::Init(&g_furnitureMan);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pEntryExit = (CEntryExit *)0x0;
  this->m_numStealInfosIds = 0;
  this->m_numStealableObjects = 0;
  builtin_memcpy(this->m_pedsAlive,
                 "\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01\x01",0x10);
  this->m_timeLastPickupsGenerated = -180000;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x661d24` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x5338, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x661d24` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x5339, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x661d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x661d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x661d28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x533a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x661d3c` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000a1, 8), (unique, 0x10000499, 8)` | Direct function call |
| 7 | `0x661d3c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x661d3c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x661d40` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x661d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x661d48` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x661d48` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x661d50` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x661d50` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x661d58` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8)` | Direct function call |
| 16 | `0x661d58` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x661d60` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x661d60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x661d68` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000b9, 8), (unique, 0x24100, 8)` | Direct function call |
| 20 | `0x661d68` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x661d70` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x661d70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x661d78` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000c1, 8), (unique, 0x24100, 8)` | Direct function call |
| 24 | `0x661d78` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x661d80` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x661d80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000131, 8), (const, 0x5, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x661d88` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000c9, 8), (unique, 0x24100, 8)` | Direct function call |
| 28 | `0x661d88` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x661d90` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x661d90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000141, 8), (const, 0x6, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x661d98` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000d1, 8), (unique, 0x24100, 8)` | Direct function call |
| 32 | `0x661d98` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x661da0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x661da0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x840, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x661da8` | **CALL** | `` | `(ram, 0x3200f0, 8), (unique, 0x100000d9, 8), (unique, 0x24100, 8)` | Direct function call |
| 36 | `0x661da8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x661db4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x661dbc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x661dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x661dc4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x661dc4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x661dc8` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x100004a1, 8)` | Direct function call |
| 43 | `0x661dc8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x661dd4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x661dd4` | **PTRADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000181, 8), (const, 0x1, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x661dd4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x661ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x661ddc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x661ddc` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000191, 8), (const, 0x1, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x661ddc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x661de0` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 52 | `0x661df0` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x661df0` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x100001a1, 8), (const, 0x2, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x661df0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x661df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 1)` | Store value to memory address |
| 56 | `0x661df8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x661df8` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x661df8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x661dfc` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 60 | `0x661e0c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x661e0c` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(unique, 0x100001c1, 8), (const, 0x3, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x661e0c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x661e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1)` | Store value to memory address |
| 64 | `0x661e14` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x661e14` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x100001d1, 8), (const, 0x3, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x661e14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000311, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x661e18` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 68 | `0x661e28` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x661e28` | **PTRADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x661e28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x661e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1)` | Store value to memory address |
| 72 | `0x661e30` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x661e30` | **PTRADD** | `(unique, 0x10000329, 8)` | `(unique, 0x100001f1, 8), (const, 0x4, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x661e30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000329, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x661e34` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 76 | `0x661e44` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x661e44` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000201, 8), (const, 0x5, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x661e44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x661e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1)` | Store value to memory address |
| 80 | `0x661e4c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x661e4c` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000211, 8), (const, 0x5, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x661e4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000341, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x661e50` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 84 | `0x661e60` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x661e60` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000221, 8), (const, 0x6, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x661e60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x661e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1)` | Store value to memory address |
| 88 | `0x661e68` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x661e68` | **PTRADD** | `(unique, 0x10000359, 8)` | `(unique, 0x10000231, 8), (const, 0x6, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x661e68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000359, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x661e6c` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 92 | `0x661e7c` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x661e7c` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000241, 8), (const, 0x7, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x661e7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x661e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 1)` | Store value to memory address |
| 96 | `0x661e84` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x4218, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x661e84` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x178, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x661e84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000371, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x661e88` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Direct function call |
| 100 | `0x661e94` | **CALL** | `` | `(ram, 0x661edc, 8), (unique, 0x10000099, 8)` | Direct function call |
| 101 | `0x661e94` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x661eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x661eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5320, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x661eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x661eb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4e08, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x661eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x661eb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4f0c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x661ebc` | **CALLOTHER** | `(unique, 0x10000491, 8)` | `(const, 0x10000000, 4), (const, 0xd5c18beb00661ebc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x661ebc` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x10000411, 8), (unique, 0x10000491,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x661ec0` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x5310, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x661ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffd40e0, 4)` | Store value to memory address |
| 112 | `0x661ec4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x533c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x661ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x661ed8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 758 | 892 | 134 |
| this_00 | (unique, 0x24100, 8) | ? | — | 148 | 773 | 625 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 42

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661d00 | — |
| stmt_0 | StmtNode | store | 0x661d24 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x661d24 | 1 |
| expr_3 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x5338, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x661d24 | 2 |
| expr_5 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x5339, 8) | — | — |
| stmt_6 | StmtNode | store | 0x661d24 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | store | 0x661d28 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x661d28 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x533a, 8) | — | — |
| stmt_12 | StmtNode | call | 0x661d3c | 6 |
| expr_13 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000a1, 8), (unique, 0x10000499, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x661d3c | 7 |
| expr_15 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x661d3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000499, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x661d40 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x661d40 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x840, 8) | — | — |
| stmt_22 | StmtNode | call | 0x661d48 | 11 |
| expr_23 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x661d48 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x661d50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x661d50 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x840, 8) | — | — |
| stmt_30 | StmtNode | call | 0x661d58 | 15 |
| expr_31 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x661d58 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x661d60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x661d60 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x840, 8) | — | — |
| stmt_38 | StmtNode | call | 0x661d68 | 19 |
| expr_39 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000b9, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x661d68 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x661d70 | 21 |
| expr_43 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x661d70 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x840, 8) | — | — |
| stmt_46 | StmtNode | call | 0x661d78 | 23 |
| expr_47 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000c1, 8), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x661d78 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x661d80 | 25 |
| expr_51 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x661d80 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000131, 8), (const, 0x5, 8), (const, 0x840, 8) | — | — |
| stmt_54 | StmtNode | call | 0x661d88 | 27 |
| expr_55 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000c9, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x661d88 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x661d90 | 29 |
| expr_59 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x661d90 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000141, 8), (const, 0x6, 8), (const, 0x840, 8) | — | — |
| stmt_62 | StmtNode | call | 0x661d98 | 31 |
| expr_63 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000d1, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x661d98 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x661da0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x661da0 | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x840, 8) | — | — |
| stmt_70 | StmtNode | call | 0x661da8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3200f0, 8), (unique, 0x100000d9, 8), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x661da8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x661db4 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4df0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x661dbc | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_78 | StmtNode | store | 0x661dc4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x661dc4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x661dc4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | call | 0x661dc8 | 42 |
| expr_85 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x100004a1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x661dc8 | 43 |
| expr_87 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x661dd4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x661dd4 | 45 |
| expr_91 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000181, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x661dd4 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004a9, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x661ddc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x661ddc | 48 |
| expr_97 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x661ddc | 49 |
| expr_99 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000191, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x661ddc | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e1, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | call | 0x661de0 | 51 |
| expr_103 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x661df0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x661df0 | 53 |
| expr_107 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100001a1, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_108 | StmtNode | assignment | 0x661df0 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004b1, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x661df8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x661df8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x661df8 | 57 |
| expr_115 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | assignment | 0x661df8 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002f9, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | call | 0x661dfc | 59 |
| expr_119 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x661e0c | 60 |
| expr_121 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x661e0c | 61 |
| expr_123 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100001c1, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | assignment | 0x661e0c | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004b9, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x661e14 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x661e14 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x661e14 | 65 |
| expr_131 | ExprNode | (unique, 0x10000311, 8) (unique, 0x100001d1, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x661e14 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000311, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | call | 0x661e18 | 67 |
| expr_135 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x661e28 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x661e28 | 69 |
| expr_139 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100001e1, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | assignment | 0x661e28 | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004c1, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | store | 0x661e30 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x661e30 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x661e30 | 73 |
| expr_147 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100001f1, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | assignment | 0x661e30 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000329, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | call | 0x661e34 | 75 |
| expr_151 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x661e44 | 76 |
| expr_153 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x661e44 | 77 |
| expr_155 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000201, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_156 | StmtNode | assignment | 0x661e44 | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004c9, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x661e4c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x661e4c | 80 |
| expr_161 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x661e4c | 81 |
| expr_163 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000211, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_164 | StmtNode | assignment | 0x661e4c | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000341, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | call | 0x661e50 | 83 |
| expr_167 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x661e60 | 84 |
| expr_169 | ExprNode | (unique, 0x10000221, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x661e60 | 85 |
| expr_171 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000221, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x661e60 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d1, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x661e68 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x661e68 | 88 |
| expr_177 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x661e68 | 89 |
| expr_179 | ExprNode | (unique, 0x10000359, 8) (unique, 0x10000231, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x661e68 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000359, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | call | 0x661e6c | 91 |
| expr_183 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x661e7c | 92 |
| expr_185 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x661e7c | 93 |
| expr_187 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000241, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x661e7c | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004d9, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | store | 0x661e84 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x661e84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x4218, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x661e84 | 97 |
| expr_195 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x661e84 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000371, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | call | 0x661e88 | 99 |
| expr_199 | ExprNode | None (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | call | 0x661e94 | 100 |
| expr_201 | ExprNode | None (ram, 0x661edc, 8), (unique, 0x10000099, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x661e94 | 101 |
| expr_203 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_204 | StmtNode | store | 0x661eb0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x661eb0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5320, 8) | — | — |
| stmt_208 | StmtNode | store | 0x661eb4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x661eb4 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4e08, 8) | — | — |
| stmt_212 | StmtNode | store | 0x661eb8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x661eb8 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4f0c, 8) | — | — |
| stmt_216 | StmtNode | call | 0x661ebc | 108 |
| expr_217 | ExprNode | (unique, 0x10000491, 8) (const, 0x10000000, 4), (const, 0xd5c18beb00661ebc, 8) | — | — |
| stmt_218 | StmtNode | call | 0x661ebc | 109 |
| expr_219 | ExprNode | None (const, 0x10000003, 4), (unique, 0x10000411, 8), (unique, 0x10000491, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x661ec0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0x5310, 8) | — | — |
| stmt_222 | StmtNode | store | 0x661ec4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffd40e0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x661ec4 | 112 |
| expr_225 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x533c, 8) | — | — |
| stmt_226 | StmtNode | return | 0x661ed8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x661ed8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661d24 | *((unique, 0x10000381, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1) | exact |
| 1 | 0x661d24 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x5338, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x5338, 8) | inferred |
| 2 | 0x661d24 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x5339, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x5339, 8) | inferred |
| 3 | 0x661d24 | *((unique, 0x10000389, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (const, 0x1, 1) | exact |
| 4 | 0x661d28 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 5 | 0x661d28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x533a, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x533a, 8) | inferred |
| 6 | 0x661d3c | (ram, 0x3200f0, 8)((unique, 0x100000a1, 8), (unique, 0x10000499, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000a1, 8), (unique, 0x10000499, 8) | inferred |
| 7 | 0x661d3c | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 8 | 0x661d3c | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 9 | 0x661d40 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x661d40 | (unique, 0x23700, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x840, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x1, 8), (const, 0x840, 8) | inferred |
| 11 | 0x661d48 | (ram, 0x3200f0, 8)((unique, 0x100000a9, 8), (unique, 0x23700, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x661d48 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 13 | 0x661d50 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x661d50 | (unique, 0x24100, 8) = ptradd((unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000101, 8), (const, 0x2, 8), (const, 0x840, 8) | inferred |
| 15 | 0x661d58 | (ram, 0x3200f0, 8)((unique, 0x100000b1, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000b1, 8), (unique, 0x24100, 8) | inferred |
| 16 | 0x661d58 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 17 | 0x661d60 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x661d60 | (unique, 0x24100, 8) = ptradd((unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000111, 8), (const, 0x3, 8), (const, 0x840, 8) | inferred |
| 19 | 0x661d68 | (ram, 0x3200f0, 8)((unique, 0x100000b9, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000b9, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x661d68 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 21 | 0x661d70 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x661d70 | (unique, 0x24100, 8) = ptradd((unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000121, 8), (const, 0x4, 8), (const, 0x840, 8) | inferred |
| 23 | 0x661d78 | (ram, 0x3200f0, 8)((unique, 0x100000c1, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000c1, 8), (unique, 0x24100, 8) | inferred |
| 24 | 0x661d78 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 25 | 0x661d80 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x661d80 | (unique, 0x24100, 8) = ptradd((unique, 0x10000131, 8), (const, 0x5, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000131, 8), (const, 0x5, 8), (const, 0x840, 8) | inferred |
| 27 | 0x661d88 | (ram, 0x3200f0, 8)((unique, 0x100000c9, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000c9, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x661d88 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 29 | 0x661d90 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x661d90 | (unique, 0x24100, 8) = ptradd((unique, 0x10000141, 8), (const, 0x6, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000141, 8), (const, 0x6, 8), (const, 0x840, 8) | inferred |
| 31 | 0x661d98 | (ram, 0x3200f0, 8)((unique, 0x100000d1, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000d1, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x661d98 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 33 | 0x661da0 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x661da0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x840, 8)) | (unique, 0x24100, 8) | (unique, 0x10000151, 8), (const, 0x7, 8), (const, 0x840, 8) | inferred |
| 35 | 0x661da8 | (ram, 0x3200f0, 8)((unique, 0x100000d9, 8), (unique, 0x24100, 8)) |  | (ram, 0x3200f0, 8), (unique, 0x100000d9, 8), (unique, 0x24100, 8) | inferred |
| 36 | 0x661da8 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 37 | 0x661db4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df0, 8) | inferred |
| 38 | 0x661dbc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 39 | 0x661dc4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 40 | 0x661dc4 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 41 | 0x661dc4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (const, 0x18, 8) | inferred |
| 42 | 0x661dc8 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x100004a1, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x100004a1, 8) | inferred |
| 43 | 0x661dc8 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100004a1, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 44 | 0x661dd4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 45 | 0x661dd4 | (unique, 0x100004a9, 8) = ptradd((unique, 0x10000181, 8), (const, 0x1, 8), (const, 0x178, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000181, 8), (const, 0x1, 8), (const, 0x178, 8) | inferred |
| 46 | 0x661dd4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004a9, 8), (const, 0x0, 4) | inferred |
| 47 | 0x661ddc | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 48 | 0x661ddc | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 49 | 0x661ddc | (unique, 0x100002e1, 8) = ptradd((unique, 0x10000191, 8), (const, 0x1, 8), (const, 0x178, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000191, 8), (const, 0x1, 8), (const, 0x178, 8) | inferred |
| 50 | 0x661ddc | (unique, 0xe300, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 51 | 0x661de0 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 52 | 0x661df0 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 53 | 0x661df0 | (unique, 0x100004b1, 8) = ptradd((unique, 0x100001a1, 8), (const, 0x2, 8), (const, 0x178, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100001a1, 8), (const, 0x2, 8), (const, 0x178, 8) | inferred |
| 54 | 0x661df0 | (unique, 0x24100, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004b1, 8), (const, 0x0, 4) | inferred |
| 55 | 0x661df8 | *((unique, 0xe300, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 1) | exact |
| 56 | 0x661df8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 57 | 0x661df8 | (unique, 0x100002f9, 8) = ptradd((unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x178, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100001b1, 8), (const, 0x2, 8), (const, 0x178, 8) | inferred |
| 58 | 0x661df8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f9, 8), (const, 0x18, 8) | inferred |
| 59 | 0x661dfc | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 60 | 0x661e0c | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 61 | 0x661e0c | (unique, 0x100004b9, 8) = ptradd((unique, 0x100001c1, 8), (const, 0x3, 8), (const, 0x178, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100001c1, 8), (const, 0x3, 8), (const, 0x178, 8) | inferred |
| 62 | 0x661e0c | (unique, 0x24100, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004b9, 8), (const, 0x0, 4) | inferred |
| 63 | 0x661e14 | *((unique, 0xe300, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3, 1) | exact |
| 64 | 0x661e14 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 65 | 0x661e14 | (unique, 0x10000311, 8) = ptradd((unique, 0x100001d1, 8), (const, 0x3, 8), (const, 0x178, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001d1, 8), (const, 0x3, 8), (const, 0x178, 8) | inferred |
| 66 | 0x661e14 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000311, 8), (const, 0x18, 8) | inferred |
| 67 | 0x661e18 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 68 | 0x661e28 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 69 | 0x661e28 | (unique, 0x100004c1, 8) = ptradd((unique, 0x100001e1, 8), (const, 0x4, 8), (const, 0x178, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8), (const, 0x178, 8) | inferred |
| 70 | 0x661e28 | (unique, 0x24100, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004c1, 8), (const, 0x0, 4) | inferred |
| 71 | 0x661e30 | *((unique, 0xe300, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x4, 1) | exact |
| 72 | 0x661e30 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 73 | 0x661e30 | (unique, 0x10000329, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x4, 8), (const, 0x178, 8)) | (unique, 0x10000329, 8) | (unique, 0x100001f1, 8), (const, 0x4, 8), (const, 0x178, 8) | inferred |
| 74 | 0x661e30 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000329, 8), (const, 0x18, 8) | inferred |
| 75 | 0x661e34 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 76 | 0x661e44 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 77 | 0x661e44 | (unique, 0x100004c9, 8) = ptradd((unique, 0x10000201, 8), (const, 0x5, 8), (const, 0x178, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000201, 8), (const, 0x5, 8), (const, 0x178, 8) | inferred |
| 78 | 0x661e44 | (unique, 0x24100, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004c9, 8), (const, 0x0, 4) | inferred |
| 79 | 0x661e4c | *((unique, 0xe300, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1) | exact |
| 80 | 0x661e4c | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 81 | 0x661e4c | (unique, 0x10000341, 8) = ptradd((unique, 0x10000211, 8), (const, 0x5, 8), (const, 0x178, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000211, 8), (const, 0x5, 8), (const, 0x178, 8) | inferred |
| 82 | 0x661e4c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000341, 8), (const, 0x18, 8) | inferred |
| 83 | 0x661e50 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 84 | 0x661e60 | (unique, 0x10000221, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000221, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 85 | 0x661e60 | (unique, 0x100004d1, 8) = ptradd((unique, 0x10000221, 8), (const, 0x6, 8), (const, 0x178, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000221, 8), (const, 0x6, 8), (const, 0x178, 8) | inferred |
| 86 | 0x661e60 | (unique, 0x24100, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004d1, 8), (const, 0x0, 4) | inferred |
| 87 | 0x661e68 | *((unique, 0xe300, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1) | exact |
| 88 | 0x661e68 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 89 | 0x661e68 | (unique, 0x10000359, 8) = ptradd((unique, 0x10000231, 8), (const, 0x6, 8), (const, 0x178, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000231, 8), (const, 0x6, 8), (const, 0x178, 8) | inferred |
| 90 | 0x661e68 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000359, 8), (const, 0x18, 8) | inferred |
| 91 | 0x661e6c | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x661e7c | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 93 | 0x661e7c | (unique, 0x100004d9, 8) = ptradd((unique, 0x10000241, 8), (const, 0x7, 8), (const, 0x178, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000241, 8), (const, 0x7, 8), (const, 0x178, 8) | inferred |
| 94 | 0x661e7c | (unique, 0x24100, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 4)) | (unique, 0x24100, 8) | (unique, 0x100004d9, 8), (const, 0x0, 4) | inferred |
| 95 | 0x661e84 | *((unique, 0xe300, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x7, 1) | exact |
| 96 | 0x661e84 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x4218, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x4218, 8) | inferred |
| 97 | 0x661e84 | (unique, 0x10000371, 8) = ptradd((unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x178, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000251, 8), (const, 0x7, 8), (const, 0x178, 8) | inferred |
| 98 | 0x661e84 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000371, 8), (const, 0x18, 8) | inferred |
| 99 | 0x661e88 | (ram, 0x324fa0, 8)((unique, 0x24100, 8), (unique, 0x24100, 8)) |  | (ram, 0x324fa0, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 100 | 0x661e94 | (ram, 0x661edc, 8)((unique, 0x10000099, 8)) |  | (ram, 0x661edc, 8), (unique, 0x10000099, 8) | inferred |
| 101 | 0x661e94 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 102 | 0x661eb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 103 | 0x661eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5320, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5320, 8) | inferred |
| 104 | 0x661eb4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 105 | 0x661eb4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4e08, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4e08, 8) | inferred |
| 106 | 0x661eb8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 107 | 0x661eb8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4f0c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4f0c, 8) | inferred |
| 108 | 0x661ebc | (unique, 0x10000491, 8) = (const, 0x10000000, 4)((const, 0xd5c18beb00661ebc, 8)) | (unique, 0x10000491, 8) | (const, 0x10000000, 4), (const, 0xd5c18beb00661ebc, 8) | inferred |
| 109 | 0x661ebc | (const, 0x10000003, 4)((unique, 0x10000411, 8), (unique, 0x10000491, 8), (const, 0x10, 4)) |  | (const, 0x10000003, 4), (unique, 0x10000411, 8), (unique, 0x1000049... | inferred |
| 110 | 0x661ec0 | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x5310, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x5310, 8) | inferred |
| 111 | 0x661ec4 | *((unique, 0xe300, 8)) = (const, 0xfffd40e0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffd40e0, 4) | exact |
| 112 | 0x661ec4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x533c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x533c, 8) | inferred |
| 113 | 0x661ed8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x661ed8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x661d00\n0x661ed8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661d00 | 0x661ed8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x661d00\n0x661edb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661d00 | 0x661edb | 119 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000381, 8) |
| global_write | addr: (unique, 0x10000389, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| call_arg | callee: (ram, 0x3200f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324fa0, 8) |
| call_arg | callee: (ram, 0x661edc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    ReturnInteriorToPool_callee["ReturnInteriorToPool"]
    Init -->|"call"| ReturnInteriorToPool_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    AddItem_callee["AddItem"]
    Init -->|"call"| AddItem_callee
    Init_callee["Init"]
    Init -->|"call"| Init_callee
    None_callee[""]
    Init -->|"call"| None_callee
    None_callee[""]
    Init -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `InteriorManager_c` | `0x31c160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d3c` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d48` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d58` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d68` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d78` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d88` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661d98` | No | Yes | ReturnInteriorToPool |
| `ReturnInteriorToPool` | `InteriorManager_c` | `0x3200f0` | `0x661da8` | No | Yes | ReturnInteriorToPool |
| `AddItem` | `List_c` | `0x324fa0` | `0x661dc8` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661de0` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661dfc` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661e18` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661e34` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661e50` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661e6c` | No | Yes | AddItem |
| `AddItem` | `List_c` | `0x324fa0` | `0x661e88` | No | Yes | AddItem |
| `Init` | `FurnitureManager_c` | `0x661edc` | `0x661e94` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x661ebc` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x661ebc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f160` | — | — | DATA | No | Yes |
| `0x31c16c` | InteriorManager_c::Init | InteriorManager_c | COMPUTED_CALL | Yes | Yes |
| `0x87b740` | — | — | INDIRECTION | No | Yes |
| `0x8dcce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorManager_c::Init | InteriorManager_c | WRITE | Yes | Yes |

## Class Context: `InteriorManager_c`

```mermaid
classDiagram
    class InteriorManager_c {
        Interior_c[8] m_interiors
        List_c m_interiorPool
        InteriorGroup_c[8] m_interiorGroups
        List_c m_interiorGroupList
        List_c m_interiorGroupPool
        IsGroupActive()
        FindStealableObjectId()
        Init()
        ReturnInteriorToPool()
        SetEntryExitPtr()
    }
    note "No inheritance relations found"
```

