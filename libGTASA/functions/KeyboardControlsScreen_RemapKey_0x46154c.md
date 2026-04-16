# Function: `RemapKey`

> **Qualified Name:** `KeyboardControlsScreen::RemapKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46154c` |
| **Signature** | `void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key, MouseButtons MouseButton)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x46154c` .. `0x46184f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2716
DWARF DIE: 2dac32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key, MouseButtons MouseButton)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46154c
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key, MouseButtons MouseButton)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ReplaceMapping @ 0x325600 | CHIDKeyboard
 * CALLEE: SaveMappingsToDisk @ 0x31efb0 | CHIDKeyboard
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: MappingStruct * | MappingStruct
 * TYPE: ulong | ulong
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: MouseButtons | MouseButtons
 * TYPE: bool | bool
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: uint | uint
 * TYPE: HIDMapping | HIDMapping
 * TYPE: HIDInputType | HIDInputType
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:2716
   DWARF DIE: 2dac32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemapKey(KeyboardControlsScreen * this, OSKeyboardKey Key,
   MouseButtons MouseButton) */

void __thiscall
KeyboardControlsScreen::RemapKey
          (KeyboardControlsScreen *this,OSKeyboardKey Key,MouseButtons MouseButton)

{
  uint uVar1;
  bool bVar2;
  HIDInputType HVar3;
  HIDMapping HVar4;
  ulong uVar5;
  MappingStruct *pMVar6;
  CHIDKeyboard *this_00;
  
                    /* Begin: inline CHID * GetInstance(void) */
  if ((CHID::m_pInstance[CHID::currentInstanceIndex] != (CHID *)0x0) &&
     (HVar3 = CHID::GetInputType(), HVar3 == HID_INPUT_TYPE_KEYBOARD)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CHIDKeyboard * pHIDKeyboard@[???]
                       Begin: inline CHID * GetInstance(void) */
                    /* Begin: inline MappingStruct * operator[](OSArray<MappingStruct> * this, uint
                       index) */
    pMVar6 = (this->m_MappingStructs).dataPtr;
    uVar1 = (this->super_SelectScreen).selectedItem;
    this_00 = (CHIDKeyboard *)CHID::m_pInstance[CHID::currentInstanceIndex];
    CHIDKeyboard::ReplaceMapping
              (this_00,pMVar6[uVar1].m_Mapping,Key,pMVar6[uVar1].m_bNegate,MouseButton);
                    /* Begin: inline MappingStruct * operator[](OSArray<MappingStruct> * this, uint
                       index) */
    uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
    pMVar6 = (this->m_MappingStructs).dataPtr;
    HVar4 = pMVar6[uVar5].m_Mapping;
    if (HVar4 == HID_MAPPING_PHONE) {
      CHIDKeyboard::ReplaceMapping
                (this_00,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE,Key,false,MouseButton);
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_DROP_ITEM,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_MISSION_START_AND_CANCEL_VIGILANTE) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_VEHICLE_BOMB,Key,false,MouseButton);
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_STINGER,Key,false,MouseButton);
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_GRAB,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_CRANE_UP) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_HELICOPTER_MAGNET_UP,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_CRANE_DOWN) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_HELICOPTER_MAGNET_DOWN,Key,false,MouseButton)
      ;
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_DROP_CRANE) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_MAGNET,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_GANG_RECRUIT) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_GANG_FOLLOW,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_GANG_IGNORE) {
      CHIDKeyboard::ReplaceMapping(this_00,HID_MAPPING_GANG_HOLD_POSITION,Key,false,MouseButton);
      uVar5 = (ulong)(uint)(this->super_SelectScreen).selectedItem;
      pMVar6 = (this->m_MappingStructs).dataPtr;
      HVar4 = pMVar6[uVar5].m_Mapping;
    }
    if (HVar4 == HID_MAPPING_VEHICLE_STEER_X) {
      HVar4 = HID_MAPPING_VEHICLE_STEER_LEFT;
      if (pMVar6[uVar5].m_bNegate == false) {
        HVar4 = HID_MAPPING_VEHICLE_STEER_RIGHT;
      }
      CHIDKeyboard::ReplaceMapping(this_00,HVar4,Key,false,MouseButton);
    }
    CHIDKeyboard::SaveMappingsToDisk(this_00);
  }
  bInputDialogActive = 0;
                    /* Begin: inline void PlaySelectSound(void) */
  bVar2 = NeedsAmazonDownload();
  if (!bVar2) {
    CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461574` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x461580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x461580` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x461580` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x461584` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x461584` | **CBRANCH** | `` | `(ram, 0x46164c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x461588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 7 | `0x461588` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x461588` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x46158c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x461590` | **CBRANCH** | `` | `(ram, 0x46164c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x461594` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be728, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x461598` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x461598` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x461598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46159c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x46159c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46159c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x46159c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x46159c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000113, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4615a4` | **LOAD** | `(unique, 0x100004f4, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4615a4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0x9be6f0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4615a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4615a4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 24 | `0x4615b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4615b0` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4615b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4615b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x4615b4` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4615b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015b, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4615c0` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 31 | `0x4615c0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4615c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4615c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4615c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100004fc, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4615c4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4615c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4615c4` | **CAST** | `(unique, 0x100004fc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 38 | `0x4615c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4615c8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4615c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4615d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x4615d4` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4615d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4615d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| 45 | `0x4615dc` | **CBRANCH** | `` | `(ram, 0x461698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4615e8` | **INT_EQUAL** | `(unique, 0x100004b7, 1)` | `(unique, 0x100004c8, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 47 | `0x4615ec` | **CBRANCH** | `` | `(ram, 0x461748, 1), (unique, 0x100004b7, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4615ec` | **MULTIEQUAL** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (unique, 0x100004d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4615ec` | **MULTIEQUAL** | `(unique, 0x100004c0, 8)` | `(register, 0x4048, 8), (unique, 0x100004de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4615ec` | **MULTIEQUAL** | `(unique, 0x100004c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4615ec` | **MULTIEQUAL** | `(unique, 0x100004cc, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x100004eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4615ec` | **MULTIEQUAL** | `(unique, 0x100004cd, 4)` | `(ram, 0x9be728, 4), (unique, 0x100004ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4615f8` | **INT_EQUAL** | `(unique, 0x1000046d, 1)` | `(unique, 0x1000047e, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 54 | `0x4615fc` | **CBRANCH** | `` | `(ram, 0x4617b0, 1), (unique, 0x1000046d, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4615fc` | **MULTIEQUAL** | `(unique, 0x1000046e, 8)` | `(register, 0x4040, 8), (unique, 0x10000494, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4615fc` | **MULTIEQUAL** | `(unique, 0x10000476, 8)` | `(register, 0x4048, 8), (unique, 0x1000049c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4615fc` | **MULTIEQUAL** | `(unique, 0x1000047e, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4615fc` | **MULTIEQUAL** | `(unique, 0x10000482, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x100004a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4615fc` | **MULTIEQUAL** | `(unique, 0x10000483, 4)` | `(ram, 0x9be728, 4), (unique, 0x100004aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x461608` | **INT_EQUAL** | `(unique, 0x10000413, 1)` | `(unique, 0x10000424, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 61 | `0x46160c` | **CBRANCH** | `` | `(ram, 0x461818, 1), (unique, 0x10000413, 1)` | Conditional branch based on boolean condition |
| 62 | `0x46160c` | **MULTIEQUAL** | `(unique, 0x10000414, 8)` | `(register, 0x4040, 8), (unique, 0x10000442, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x46160c` | **MULTIEQUAL** | `(unique, 0x1000041c, 8)` | `(register, 0x4048, 8), (unique, 0x1000044a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x46160c` | **MULTIEQUAL** | `(unique, 0x10000424, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000452, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x46160c` | **MULTIEQUAL** | `(unique, 0x10000428, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x10000457, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x46160c` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(ram, 0x9be728, 4), (unique, 0x10000458, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x461620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x461620` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000034b, 8), (unique, 0x10000343, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x461620` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ab, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x461630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x461638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x461638` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 73 | `0x461638` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x461638` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| 75 | `0x461640` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x34700, 4), (reg...` | Direct function call |
| 76 | `0x461640` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x10000354, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x461640` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10000355, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x461644` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(unique, 0x10000354, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x461644` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(unique, 0x10000355, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x461648` | **CALL** | `` | `(ram, 0x31efb0, 8), (register, 0x40a8, 8)` | Direct function call |
| 81 | `0x461648` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x461648` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x46164c` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x461650` | **COPY** | `(ram, 0x9be8d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x461654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 86 | `0x461654` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x461654` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x461658` | **CBRANCH** | `` | `(ram, 0x461670, 1), (unique, 0x100004f3, 1)` | Conditional branch based on boolean condition |
| 89 | `0x461658` | **BOOL_NEGATE** | `(unique, 0x100004f3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 90 | `0x46166c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x46166c` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 92 | `0x46166c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 93 | `0x461694` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100000f3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 94 | `0x461694` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x461694` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x461694` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 97 | `0x461694` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x461694` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 99 | `0x461694` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4616ac` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x21, 4), (registe...` | Direct function call |
| 101 | `0x4616ac` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4616ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4616c4` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x33, 4), (registe...` | Direct function call |
| 104 | `0x4616c4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4616c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4616c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x4616c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000500, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x4616c8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4616c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4616c8` | **CAST** | `(unique, 0x10000500, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 111 | `0x4616cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x4616cc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4616cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4616d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x4616d8` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4616d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e3, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4616dc` | **INT_EQUAL** | `(unique, 0x100004ea, 1)` | `(unique, 0x100004e6, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 118 | `0x4616e0` | **CBRANCH** | `` | `(ram, 0x4615e8, 1), (unique, 0x100004ea, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4616e0` | **MULTIEQUAL** | `(unique, 0x100004d6, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4616e0` | **MULTIEQUAL** | `(unique, 0x100004de, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4616e0` | **MULTIEQUAL** | `(unique, 0x100004e6, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4616e0` | **MULTIEQUAL** | `(unique, 0x100004eb, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4616e0` | **MULTIEQUAL** | `(unique, 0x100004ec, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4616f8` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x25, 4), (registe...` | Direct function call |
| 125 | `0x4616f8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x100004eb, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4616f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x100004ec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x461710` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3b, 4), (registe...` | Direct function call |
| 128 | `0x461710` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x461710` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x461728` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3a, 4), (registe...` | Direct function call |
| 131 | `0x461728` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x461728` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x46172c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x46172c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000504, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x46172c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x46172c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x46172c` | **CAST** | `(unique, 0x10000504, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 138 | `0x461730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x461730` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x461730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x46173c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x46173c` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x46173c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x46175c` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x53, 4), (registe...` | Direct function call |
| 145 | `0x46175c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x100004cc, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x46175c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x100004cd, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x461760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x461760` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000508, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x461760` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x461760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x461760` | **CAST** | `(unique, 0x10000508, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 152 | `0x461764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x461764` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x461764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x461770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x461770` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x461770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x461774` | **INT_EQUAL** | `(unique, 0x100004a8, 1)` | `(unique, 0x100004a4, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 159 | `0x461778` | **CBRANCH** | `` | `(ram, 0x4615f8, 1), (unique, 0x100004a8, 1)` | Conditional branch based on boolean condition |
| 160 | `0x461778` | **MULTIEQUAL** | `(unique, 0x10000494, 8)` | `(register, 0x4040, 8), (unique, 0x100004b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x461778` | **MULTIEQUAL** | `(unique, 0x1000049c, 8)` | `(register, 0x4048, 8), (unique, 0x100004c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x461778` | **MULTIEQUAL** | `(unique, 0x100004a4, 4)` | `(unique, 0x48f00, 4), (unique, 0x100004c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x461778` | **MULTIEQUAL** | `(unique, 0x100004a9, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x100004cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x461778` | **MULTIEQUAL** | `(unique, 0x100004aa, 4)` | `(ram, 0x9be728, 4), (unique, 0x100004cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x461790` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x54, 4), (registe...` | Direct function call |
| 166 | `0x461790` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x100004a9, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x461790` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x100004aa, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x461794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x461794` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000050c, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x461794` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x461794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x461794` | **CAST** | `(unique, 0x1000050c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 173 | `0x461798` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x461798` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x461798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4617a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 177 | `0x4617a4` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4617a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4617c4` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x28, 4), (registe...` | Direct function call |
| 180 | `0x4617c4` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x10000482, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4617c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10000483, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4617c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x4617c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000510, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x4617c8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4617c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4617c8` | **CAST** | `(unique, 0x10000510, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 187 | `0x4617cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x4617cc` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4617cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4617d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x4617d8` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4617d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4617dc` | **INT_EQUAL** | `(unique, 0x10000456, 1)` | `(unique, 0x10000452, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 194 | `0x4617e0` | **CBRANCH** | `` | `(ram, 0x461608, 1), (unique, 0x10000456, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4617e0` | **MULTIEQUAL** | `(unique, 0x10000442, 8)` | `(register, 0x4040, 8), (unique, 0x1000046e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4617e0` | **MULTIEQUAL** | `(unique, 0x1000044a, 8)` | `(register, 0x4048, 8), (unique, 0x10000476, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4617e0` | **MULTIEQUAL** | `(unique, 0x10000452, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000047e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4617e0` | **MULTIEQUAL** | `(unique, 0x10000457, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x10000482, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4617e0` | **MULTIEQUAL** | `(unique, 0x10000458, 4)` | `(ram, 0x9be728, 4), (unique, 0x10000483, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4617f8` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2c, 4), (registe...` | Direct function call |
| 201 | `0x4617f8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x10000457, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4617f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10000458, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4617fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x4617fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000514, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4617fc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4617fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4617fc` | **CAST** | `(unique, 0x10000514, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 208 | `0x461800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x461800` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x461800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x46180c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x46180c` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x46180c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x46182c` | **CALL** | `` | `(ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2d, 4), (registe...` | Direct function call |
| 215 | `0x46182c` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(unique, 0x10000428, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x46182c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(unique, 0x10000429, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x461830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x461830` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000518, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x461830` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x461830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x461830` | **CAST** | `(unique, 0x10000518, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 222 | `0x461834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x461834` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x461834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x461840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x461840` | **PTRADD** | `(unique, 0x10000333, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x461840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x461844` | **INT_EQUAL** | `(unique, 0x10000353, 1)` | `(unique, 0x10000366, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 229 | `0x461848` | **CBRANCH** | `` | `(ram, 0x461618, 1), (unique, 0x10000353, 1)` | Conditional branch based on boolean condition |
| 230 | `0x461848` | **MULTIEQUAL** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (unique, 0x10000414, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x461848` | **MULTIEQUAL** | `(unique, 0x1000034b, 8)` | `(register, 0x4048, 8), (unique, 0x1000041c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x461848` | **MULTIEQUAL** | `(unique, 0x10000354, 1)` | `(ram, 0x9be8d8, 1), (unique, 0x10000428, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x461848` | **MULTIEQUAL** | `(unique, 0x10000355, 4)` | `(ram, 0x9be728, 4), (unique, 0x10000429, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x461848` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMVar6 | (unique, 0x1000034b, 8) | ? | — | 2084 | 2136 | 52 |
| pMVar6 | (unique, 0x1000041c, 8) | ? | — | 2136 | 2199 | 63 |
| pMVar6 | (unique, 0x1000044a, 8) | ? | — | 2199 | 2225 | 26 |
| pMVar6 | (unique, 0x10000476, 8) | ? | — | 2225 | 2249 | 24 |
| pMVar6 | (unique, 0x1000049c, 8) | ? | — | 2249 | 2267 | 18 |
| pMVar6 | (unique, 0x100004c0, 8) | ? | — | 2267 | 2283 | 16 |
| pMVar6 | (unique, 0x100004de, 8) | ? | — | 2283 | 2293 | 10 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 306 | 2136 | 1830 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 337 | 2199 | 1862 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 368 | 2225 | 1857 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 399 | 2249 | 1850 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 430 | 2267 | 1837 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 477 | 2283 | 1806 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 516 | 2293 | 1777 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 92 | 2293 | 2201 |
| pMVar6 | (register, 0x4048, 8) | ? | — | 65 | 2074 | 2009 |
| uVar5 | (unique, 0x10000343, 8) | ? | — | 2084 | 2135 | 51 |
| uVar5 | (unique, 0x10000414, 8) | ? | — | 2135 | 2198 | 63 |
| uVar5 | (unique, 0x10000442, 8) | ? | — | 2198 | 2224 | 26 |
| uVar5 | (unique, 0x1000046e, 8) | ? | — | 2224 | 2248 | 24 |
| uVar5 | (unique, 0x10000494, 8) | ? | — | 2248 | 2266 | 18 |
| uVar5 | (unique, 0x100004b8, 8) | ? | — | 2266 | 2282 | 16 |
| uVar5 | (unique, 0x100004d6, 8) | ? | — | 2282 | 2292 | 10 |
| uVar5 | (register, 0x4040, 8) | ? | — | 304 | 2135 | 1831 |
| uVar5 | (register, 0x4040, 8) | ? | — | 335 | 2198 | 1863 |
| uVar5 | (register, 0x4040, 8) | ? | — | 366 | 2224 | 1858 |
| uVar5 | (register, 0x4040, 8) | ? | — | 397 | 2248 | 1851 |
| uVar5 | (register, 0x4040, 8) | ? | — | 428 | 2266 | 1838 |
| uVar5 | (register, 0x4040, 8) | ? | — | 475 | 2282 | 1807 |
| uVar5 | (register, 0x4040, 8) | ? | — | 514 | 2292 | 1778 |
| uVar5 | (register, 0x4040, 8) | ? | — | 90 | 2292 | 2202 |
| this_00 | (register, 0x40a8, 8) | ? | — | 87 | 2302 | 2215 |
| MouseButton | (register, 0x4010, 4) | ? | — | 87 | 511 | 424 |
| bVar2 | (register, 0x4000, 1) | ? | — | 227 | 2301 | 2074 |
| Key | (register, 0x4008, 4) | ? | — | 87 | 511 | 424 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 67 | 2071 | 2004 |
| HVar4 | (unique, 0x34700, 4) | ? | — | 217 | 637 | 420 |
| HVar4 | (unique, 0x34700, 4) | ? | — | 213 | 637 | 424 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 311 | 2153 | 1842 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 342 | 2200 | 1858 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 373 | 2226 | 1853 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 404 | 2250 | 1846 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 435 | 2268 | 1833 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 482 | 2284 | 1802 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 521 | 2294 | 1773 |
| HVar4 | (unique, 0x48f00, 4) | ? | — | 96 | 2294 | 2198 |
| HVar4 | (unique, 0x10000366, 4) | ? | — | 318 | 2153 | 1835 |
| HVar4 | (unique, 0x10000424, 4) | ? | — | 169 | 2200 | 2031 |
| HVar4 | (unique, 0x10000452, 4) | ? | — | 380 | 2226 | 1846 |
| HVar4 | (unique, 0x1000047e, 4) | ? | — | 147 | 2250 | 2103 |
| HVar4 | (unique, 0x100004a4, 4) | ? | — | 442 | 2268 | 1826 |
| HVar4 | (unique, 0x100004c8, 4) | ? | — | 125 | 2284 | 2159 |
| HVar4 | (unique, 0x100004e6, 4) | ? | — | 528 | 2294 | 1766 |
| HVar4 | (register, 0x4040, 4) | ? | — | 637 | 1213 | 576 |
| HVar3 | (register, 0x4000, 4) | ? | — | 48 | 54 | 6 |
| this | (register, 0x4000, 8) | ? | — | 2061 | 2130 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MouseButton | MouseButtons | 1 |
| Key | OSKeyboardKey | 1 |
| this | KeyboardControlsScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pMVar6 | (unique, 0x1000034b, 8) | 0x461848 | PTRADD@0x461620 |
| pMVar6 | (unique, 0x1000041c, 8) | 0x46160c | MULTIEQUAL@0x461848 |
| pMVar6 | (unique, 0x1000044a, 8) | 0x4617e0 | MULTIEQUAL@0x46160c |
| pMVar6 | (unique, 0x10000476, 8) | 0x4615fc | MULTIEQUAL@0x4617e0 |
| pMVar6 | (unique, 0x1000049c, 8) | 0x461778 | MULTIEQUAL@0x4615fc |
| pMVar6 | (unique, 0x100004c0, 8) | 0x4615ec | MULTIEQUAL@0x461778 |
| pMVar6 | (unique, 0x100004de, 8) | 0x4616e0 | MULTIEQUAL@0x4615ec |
| uVar5 | (unique, 0x10000343, 8) | 0x461848 | PTRADD@0x461620 |
| uVar5 | (unique, 0x10000414, 8) | 0x46160c | MULTIEQUAL@0x461848 |
| uVar5 | (unique, 0x10000442, 8) | 0x4617e0 | MULTIEQUAL@0x46160c |
| uVar5 | (unique, 0x1000046e, 8) | 0x4615fc | MULTIEQUAL@0x4617e0 |
| uVar5 | (unique, 0x10000494, 8) | 0x461778 | MULTIEQUAL@0x4615fc |
| uVar5 | (unique, 0x100004b8, 8) | 0x4615ec | MULTIEQUAL@0x461778 |
| uVar5 | (unique, 0x100004d6, 8) | 0x4616e0 | MULTIEQUAL@0x4615ec |
| HVar4 | (unique, 0x34700, 4) | 0x461638 | CALL@0x461640 |
| HVar4 | (unique, 0x10000366, 4) | 0x461848 | INT_EQUAL@0x461844 |
| HVar4 | (unique, 0x10000424, 4) | 0x46160c | INT_EQUAL@0x461608, MULTIEQUAL@0x461848 |
| HVar4 | (unique, 0x10000452, 4) | 0x4617e0 | INT_EQUAL@0x4617dc, MULTIEQUAL@0x46160c |
| HVar4 | (unique, 0x1000047e, 4) | 0x4615fc | INT_EQUAL@0x4615f8, MULTIEQUAL@0x4617e0 |
| HVar4 | (unique, 0x100004a4, 4) | 0x461778 | INT_EQUAL@0x461774, MULTIEQUAL@0x4615fc |
| HVar4 | (unique, 0x100004c8, 4) | 0x4615ec | INT_EQUAL@0x4615e8, MULTIEQUAL@0x461778 |
| HVar4 | (unique, 0x100004e6, 4) | 0x4616e0 | INT_EQUAL@0x4616dc, MULTIEQUAL@0x4615ec |

### SSA Def-Use Graph

Nodes: 56 | Edges: 185

## Decompiler AST

Nodes: 495 | Edges: 494

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46154c | — |
| block_1 | BlockNode | B1 | 0x461588 | — |
| block_2 | BlockNode | B2 | 0x461594 | — |
| block_3 | BlockNode | B3 | 0x461698 | — |
| block_4 | BlockNode | B4 | 0x4616e0 | — |
| block_5 | BlockNode | B5 | 0x4616e4 | — |
| block_6 | BlockNode | B6 | 0x4615ec | — |
| block_7 | BlockNode | B7 | 0x461748 | — |
| block_8 | BlockNode | B8 | 0x461778 | — |
| block_9 | BlockNode | B9 | 0x46177c | — |
| block_10 | BlockNode | B10 | 0x4615fc | — |
| block_11 | BlockNode | B11 | 0x4617b0 | — |
| block_12 | BlockNode | B12 | 0x4617e0 | — |
| block_13 | BlockNode | B13 | 0x4617e4 | — |
| block_14 | BlockNode | B14 | 0x46160c | — |
| block_15 | BlockNode | B15 | 0x461818 | — |
| block_16 | BlockNode | B16 | 0x461848 | — |
| block_17 | BlockNode | B17 | 0x461618 | — |
| block_18 | BlockNode | B18 | 0x461638 | — |
| block_19 | BlockNode | B19 | 0x461638 | — |
| block_20 | BlockNode | B20 | 0x461644 | — |
| block_21 | BlockNode | B21 | 0x46164c | — |
| block_22 | BlockNode | B22 | 0x46165c | — |
| block_23 | BlockNode | B23 | 0x461670 | — |
| stmt_0 | StmtNode | assignment | 0x461574 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_2 | StmtNode | load | 0x461580 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x461580 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x461580 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x461584 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x461584 | 5 |
| expr_11 | ExprNode | None (ram, 0x46164c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x461588 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x461588 | 7 |
| expr_15 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x461588 | 8 |
| expr_17 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46158c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x461590 | 10 |
| expr_21 | ExprNode | None (ram, 0x46164c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x461594 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (ram, 0x9be728, 4) | — | — |
| stmt_24 | StmtNode | load | 0x461598 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x461598 | 13 |
| expr_27 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x461598 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x46159c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46159c | 16 |
| expr_33 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46159c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46159c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x46159c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000113, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4615a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100004f4, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4615a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0x9be6f0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4615a4 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4615a4 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4615b0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4615b0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x4615b0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x200, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4615b4 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4615b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x4615b4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015b, 8), (const, 0x204, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4615c0 | 30 |
| expr_61 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x4615c0 | 31 |
| expr_63 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4615c0 | 32 |
| expr_65 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4615c4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4615c4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x100004fc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4615c4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4615c4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016b, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4615c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100004fc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | load | 0x4615c8 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4615c8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4615c8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4615d4 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4615d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000193, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4615d4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8), (const, 0x200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4615d8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x34, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4615dc | 45 |
| expr_91 | ExprNode | None (ram, 0x461698, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4615e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100004b7, 1) (unique, 0x100004c8, 4), (const, 0x36, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4615ec | 47 |
| expr_95 | ExprNode | None (ram, 0x461748, 1), (unique, 0x100004b7, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4615ec | 48 |
| expr_97 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4040, 8), (unique, 0x100004d6, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4615ec | 49 |
| expr_99 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4048, 8), (unique, 0x100004de, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4615ec | 50 |
| expr_101 | ExprNode | (unique, 0x100004c8, 4) (unique, 0x48f00, 4), (unique, 0x100004e6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4615ec | 51 |
| expr_103 | ExprNode | (unique, 0x100004cc, 1) (ram, 0x9be8d8, 1), (unique, 0x100004eb, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4615ec | 52 |
| expr_105 | ExprNode | (unique, 0x100004cd, 4) (ram, 0x9be728, 4), (unique, 0x100004ec, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4615f8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046d, 1) (unique, 0x1000047e, 4), (const, 0x32, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4615fc | 54 |
| expr_109 | ExprNode | None (ram, 0x4617b0, 1), (unique, 0x1000046d, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4615fc | 55 |
| expr_111 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4040, 8), (unique, 0x10000494, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4615fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000476, 8) (register, 0x4048, 8), (unique, 0x1000049c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4615fc | 57 |
| expr_115 | ExprNode | (unique, 0x1000047e, 4) (unique, 0x48f00, 4), (unique, 0x100004a4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4615fc | 58 |
| expr_117 | ExprNode | (unique, 0x10000482, 1) (ram, 0x9be8d8, 1), (unique, 0x100004a9, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4615fc | 59 |
| expr_119 | ExprNode | (unique, 0x10000483, 4) (ram, 0x9be728, 4), (unique, 0x100004aa, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x461608 | 60 |
| expr_121 | ExprNode | (unique, 0x10000413, 1) (unique, 0x10000424, 4), (const, 0x2b, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x46160c | 61 |
| expr_123 | ExprNode | None (ram, 0x461818, 1), (unique, 0x10000413, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x46160c | 62 |
| expr_125 | ExprNode | (unique, 0x10000414, 8) (register, 0x4040, 8), (unique, 0x10000442, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x46160c | 63 |
| expr_127 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4048, 8), (unique, 0x1000044a, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x46160c | 64 |
| expr_129 | ExprNode | (unique, 0x10000424, 4) (unique, 0x48f00, 4), (unique, 0x10000452, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46160c | 65 |
| expr_131 | ExprNode | (unique, 0x10000428, 1) (ram, 0x9be8d8, 1), (unique, 0x10000457, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x46160c | 66 |
| expr_133 | ExprNode | (unique, 0x10000429, 4) (ram, 0x9be728, 4), (unique, 0x10000458, 4) | — | — |
| stmt_134 | StmtNode | load | 0x461620 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x461620 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000034b, 8), (unique, 0x10000343, 8), (co... | — | — |
| stmt_138 | StmtNode | assignment | 0x461620 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ab, 8), (const, 0x204, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x461630 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x461638 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x461638 | 72 |
| expr_145 | ExprNode | (unique, 0x34700, 4) (const, 0x1b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x461638 | 73 |
| expr_147 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x461638 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (const, 0x1a, 4) | — | — |
| stmt_150 | StmtNode | call | 0x461640 | 75 |
| expr_151 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x34700, 4), (regist... | — | — |
| stmt_152 | StmtNode | assignment | 0x461640 | 76 |
| expr_153 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x10000354, 1), (const, 0xd9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x461640 | 77 |
| expr_155 | ExprNode | (ram, 0x9be728, 4) (unique, 0x10000355, 4), (const, 0xd9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x461644 | 78 |
| expr_157 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x10000354, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x461644 | 79 |
| expr_159 | ExprNode | (ram, 0x9be728, 4) (unique, 0x10000355, 4), (ram, 0x9be728, 4) | — | — |
| stmt_160 | StmtNode | call | 0x461648 | 80 |
| expr_161 | ExprNode | None (ram, 0x31efb0, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x461648 | 81 |
| expr_163 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xdc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x461648 | 82 |
| expr_165 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xdc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x46164c | 83 |
| expr_167 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x461650 | 84 |
| expr_169 | ExprNode | (ram, 0x9be8d8, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | call | 0x461654 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x461654 | 86 |
| expr_173 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0xe3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x461654 | 87 |
| expr_175 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xe3, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x461658 | 88 |
| expr_177 | ExprNode | None (ram, 0x461670, 1), (unique, 0x100004f3, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x461658 | 89 |
| expr_179 | ExprNode | (unique, 0x100004f3, 1) (register, 0x4000, 1) | — | — |
| stmt_180 | StmtNode | return | 0x46166c | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46166c | 91 |
| expr_183 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x46166c | 92 |
| expr_185 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_186 | StmtNode | call | 0x461694 | 93 |
| expr_187 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100000f3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_188 | StmtNode | return | 0x461694 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x461694 | 95 |
| expr_191 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x124, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x461694 | 96 |
| expr_193 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x461694 | 97 |
| expr_195 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x124, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x461694 | 98 |
| expr_197 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x461694 | 99 |
| expr_199 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4616ac | 100 |
| expr_201 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x21, 4), (register, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x4616ac | 101 |
| expr_203 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x1f7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4616ac | 102 |
| expr_205 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1f7, 4) | — | — |
| stmt_206 | StmtNode | call | 0x4616c4 | 103 |
| expr_207 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x33, 4), (register, ... | — | — |
| stmt_208 | StmtNode | assignment | 0x4616c4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x1ff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4616c4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1ff, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4616c8 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4616c8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x10000500, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4616c8 | 108 |
| expr_217 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4616c8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4616c8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000500, 4) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4616cc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4616cc | 112 |
| expr_225 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4616cc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4616d8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4616d8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x4616d8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e3, 8), (const, 0x200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4616dc | 117 |
| expr_235 | ExprNode | (unique, 0x100004ea, 1) (unique, 0x100004e6, 4), (const, 0x17, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4616e0 | 118 |
| expr_237 | ExprNode | None (ram, 0x4615e8, 1), (unique, 0x100004ea, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4616e0 | 119 |
| expr_239 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4616e0 | 120 |
| expr_241 | ExprNode | (unique, 0x100004de, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4616e0 | 121 |
| expr_243 | ExprNode | (unique, 0x100004e6, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4616e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100004eb, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4616e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100004ec, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4616f8 | 124 |
| expr_249 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x25, 4), (register, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x4616f8 | 125 |
| expr_251 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x100004eb, 1), (const, 0x1c8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4616f8 | 126 |
| expr_253 | ExprNode | (ram, 0x9be728, 4) (unique, 0x100004ec, 4), (const, 0x1c8, 4) | — | — |
| stmt_254 | StmtNode | call | 0x461710 | 127 |
| expr_255 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3b, 4), (register, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x461710 | 128 |
| expr_257 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x1d0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x461710 | 129 |
| expr_259 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1d0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x461728 | 130 |
| expr_261 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3a, 4), (register, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x461728 | 131 |
| expr_263 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x1d8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x461728 | 132 |
| expr_265 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1d8, 4) | — | — |
| stmt_266 | StmtNode | load | 0x46172c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x46172c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x10000504, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46172c | 135 |
| expr_271 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x46172c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x40, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x46172c | 137 |
| expr_275 | ExprNode | (unique, 0x10000504, 4) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | load | 0x461730 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x461730 | 139 |
| expr_279 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x461730 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | load | 0x46173c | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x46173c | 142 |
| expr_285 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_286 | StmtNode | assignment | 0x46173c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x200, 8) | — | — |
| stmt_288 | StmtNode | call | 0x46175c | 144 |
| expr_289 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x53, 4), (register, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x46175c | 145 |
| expr_291 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x100004cc, 1), (const, 0x1a9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x46175c | 146 |
| expr_293 | ExprNode | (ram, 0x9be728, 4) (unique, 0x100004cd, 4), (const, 0x1a9, 4) | — | — |
| stmt_294 | StmtNode | load | 0x461760 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x461760 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x10000508, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x461760 | 149 |
| expr_299 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x461760 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x461760 | 151 |
| expr_303 | ExprNode | (unique, 0x10000508, 4) (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | load | 0x461764 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x461764 | 153 |
| expr_307 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x461764 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x461770 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x461770 | 156 |
| expr_313 | ExprNode | (unique, 0x10000253, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_314 | StmtNode | assignment | 0x461770 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000253, 8), (const, 0x200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x461774 | 158 |
| expr_317 | ExprNode | (unique, 0x100004a8, 1) (unique, 0x100004a4, 4), (const, 0x37, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x461778 | 159 |
| expr_319 | ExprNode | None (ram, 0x4615f8, 1), (unique, 0x100004a8, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x461778 | 160 |
| expr_321 | ExprNode | (unique, 0x10000494, 8) (register, 0x4040, 8), (unique, 0x100004b8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x461778 | 161 |
| expr_323 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4048, 8), (unique, 0x100004c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x461778 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a4, 4) (unique, 0x48f00, 4), (unique, 0x100004c8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x461778 | 163 |
| expr_327 | ExprNode | (unique, 0x100004a9, 1) (ram, 0x9be8d8, 1), (unique, 0x100004cc, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x461778 | 164 |
| expr_329 | ExprNode | (unique, 0x100004aa, 4) (ram, 0x9be728, 4), (unique, 0x100004cd, 4) | — | — |
| stmt_330 | StmtNode | call | 0x461790 | 165 |
| expr_331 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x54, 4), (register, ... | — | — |
| stmt_332 | StmtNode | assignment | 0x461790 | 166 |
| expr_333 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x100004a9, 1), (const, 0x18a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x461790 | 167 |
| expr_335 | ExprNode | (ram, 0x9be728, 4) (unique, 0x100004aa, 4), (const, 0x18a, 4) | — | — |
| stmt_336 | StmtNode | load | 0x461794 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x461794 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x1000050c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x461794 | 170 |
| expr_341 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x461794 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x461794 | 172 |
| expr_345 | ExprNode | (unique, 0x1000050c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | load | 0x461798 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x461798 | 174 |
| expr_349 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x461798 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4617a4 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4617a4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x4617a4 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8), (const, 0x200, 8) | — | — |
| stmt_358 | StmtNode | call | 0x4617c4 | 179 |
| expr_359 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x28, 4), (register, ... | — | — |
| stmt_360 | StmtNode | assignment | 0x4617c4 | 180 |
| expr_361 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x10000482, 1), (const, 0x16b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4617c4 | 181 |
| expr_363 | ExprNode | (ram, 0x9be728, 4) (unique, 0x10000483, 4), (const, 0x16b, 4) | — | — |
| stmt_364 | StmtNode | load | 0x4617c8 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4617c8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x10000510, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4617c8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4617c8 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x40, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4617c8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000510, 4) (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | load | 0x4617cc | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4617cc | 188 |
| expr_377 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4617cc | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4617d8 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4617d8 | 191 |
| expr_383 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_384 | StmtNode | assignment | 0x4617d8 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4617dc | 193 |
| expr_387 | ExprNode | (unique, 0x10000456, 1) (unique, 0x10000452, 4), (const, 0x2a, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x4617e0 | 194 |
| expr_389 | ExprNode | None (ram, 0x461608, 1), (unique, 0x10000456, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4617e0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000442, 8) (register, 0x4040, 8), (unique, 0x1000046e, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4617e0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4048, 8), (unique, 0x10000476, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4617e0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000452, 4) (unique, 0x48f00, 4), (unique, 0x1000047e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4617e0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000457, 1) (ram, 0x9be8d8, 1), (unique, 0x10000482, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4617e0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000458, 4) (ram, 0x9be728, 4), (unique, 0x10000483, 4) | — | — |
| stmt_400 | StmtNode | call | 0x4617f8 | 200 |
| expr_401 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2c, 4), (register, ... | — | — |
| stmt_402 | StmtNode | assignment | 0x4617f8 | 201 |
| expr_403 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x10000457, 1), (const, 0x14c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4617f8 | 202 |
| expr_405 | ExprNode | (ram, 0x9be728, 4) (unique, 0x10000458, 4), (const, 0x14c, 4) | — | — |
| stmt_406 | StmtNode | load | 0x4617fc | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4617fc | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x10000514, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4617fc | 205 |
| expr_411 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4617fc | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d3, 8), (const, 0x40, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4617fc | 207 |
| expr_415 | ExprNode | (unique, 0x10000514, 4) (unique, 0x48f00, 4) | — | — |
| stmt_416 | StmtNode | load | 0x461800 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x461800 | 209 |
| expr_419 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x461800 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e3, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x46180c | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x46180c | 212 |
| expr_425 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_426 | StmtNode | assignment | 0x46180c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x200, 8) | — | — |
| stmt_428 | StmtNode | call | 0x46182c | 214 |
| expr_429 | ExprNode | None (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2d, 4), (register, ... | — | — |
| stmt_430 | StmtNode | assignment | 0x46182c | 215 |
| expr_431 | ExprNode | (ram, 0x9be8d8, 1) (unique, 0x10000428, 1), (const, 0x12d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x46182c | 216 |
| expr_433 | ExprNode | (ram, 0x9be728, 4) (unique, 0x10000429, 4), (const, 0x12d, 4) | — | — |
| stmt_434 | StmtNode | load | 0x461830 | 217 |
| expr_435 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x461830 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (unique, 0x10000518, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x461830 | 219 |
| expr_439 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x461830 | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0x40, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x461830 | 221 |
| expr_443 | ExprNode | (unique, 0x10000518, 4) (unique, 0x48f00, 4) | — | — |
| stmt_444 | StmtNode | load | 0x461834 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x461834 | 223 |
| expr_447 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x461834 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | load | 0x461840 | 225 |
| expr_451 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x461840 | 226 |
| expr_453 | ExprNode | (unique, 0x10000333, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_454 | StmtNode | assignment | 0x461840 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000333, 8), (const, 0x200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x461844 | 228 |
| expr_457 | ExprNode | (unique, 0x10000353, 1) (unique, 0x10000366, 4), (const, 0x18, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x461848 | 229 |
| expr_459 | ExprNode | None (ram, 0x461618, 1), (unique, 0x10000353, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x461848 | 230 |
| expr_461 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8), (unique, 0x10000414, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x461848 | 231 |
| expr_463 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4048, 8), (unique, 0x1000041c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x461848 | 232 |
| expr_465 | ExprNode | (unique, 0x10000354, 1) (ram, 0x9be8d8, 1), (unique, 0x10000428, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x461848 | 233 |
| expr_467 | ExprNode | (unique, 0x10000355, 4) (ram, 0x9be728, 4), (unique, 0x10000429, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x461848 | 234 |
| expr_469 | ExprNode | (unique, 0x10000366, 4) (unique, 0x48f00, 4), (unique, 0x10000424, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x461574 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 1 | 0x461580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x461580 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 3 | 0x461580 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x461584 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x461584 | if ((unique, 0x31600, 1)) goto (ram, 0x46164c, 1) |  | (ram, 0x46164c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x461588 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 7 | 0x461588 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x30, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x30, 4) | inferred |
| 8 | 0x461588 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x30, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x30, 4) | inferred |
| 9 | 0x46158c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 10 | 0x461590 | if ((register, 0x108, 1)) goto (ram, 0x46164c, 1) |  | (ram, 0x46164c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x461594 | (register, 0x4040, 8) = int_sext((ram, 0x9be728, 4)) | (register, 0x4040, 8) | (ram, 0x9be728, 4) | inferred |
| 12 | 0x461598 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x461598 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x461598 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x8, 8) | inferred |
| 15 | 0x46159c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x46159c | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x46159c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x46159c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x46159c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000113, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4615a4 | (unique, 0x100004f4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004f4, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4615a4 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0x9be6f0, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0x9be6f0, 8) | inferred |
| 22 | 0x4615a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4615a4 | (register, 0x40a8, 8) = cast((unique, 0x100004f4, 8)) | (register, 0x40a8, 8) | (unique, 0x100004f4, 8) | inferred |
| 24 | 0x4615b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4615b0 | (unique, 0x1000014b, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8)) | (unique, 0x1000014b, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8) | inferred |
| 26 | 0x4615b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x200, 8) | inferred |
| 27 | 0x4615b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x4615b4 | (unique, 0x1000015b, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8)) | (unique, 0x1000015b, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x218, 8) | inferred |
| 29 | 0x4615b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x204, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015b, 8), (const, 0x204, 8) | inferred |
| 30 | 0x4615c0 | (ram, 0x325600, 8)((register, 0x40a8, 8), (unique, 0x48f00, 4), (register, 0x4008, 4), (unique, 0x4a100, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x48f00, 4), (r... | inferred |
| 31 | 0x4615c0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x57, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x57, 4) | inferred |
| 32 | 0x4615c0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x57, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x57, 4) | inferred |
| 33 | 0x4615c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4615c4 | (register, 0x4040, 8) = int_zext((unique, 0x100004fc, 4)) | (register, 0x4040, 8) | (unique, 0x100004fc, 4) | inferred |
| 35 | 0x4615c4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4615c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016b, 8), (const, 0x40, 8) | inferred |
| 37 | 0x4615c4 | (unique, 0x100004fc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004fc, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x4615c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4615c8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 40 | 0x4615c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4615d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x4615d4 | (unique, 0x10000193, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000193, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 43 | 0x4615d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8), (const, 0x200, 8) | inferred |
| 44 | 0x4615d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x34, 4) | inferred |
| 45 | 0x4615dc | if ((register, 0x108, 1)) goto (ram, 0x461698, 1) |  | (ram, 0x461698, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4615e8 | (unique, 0x100004b7, 1) = int_equal((unique, 0x100004c8, 4), (const, 0x36, 4)) | (unique, 0x100004b7, 1) | (unique, 0x100004c8, 4), (const, 0x36, 4) | inferred |
| 47 | 0x4615ec | if ((unique, 0x100004b7, 1)) goto (ram, 0x461748, 1) |  | (ram, 0x461748, 1), (unique, 0x100004b7, 1) | inferred |
| 48 | 0x4615ec | (unique, 0x100004b8, 8) = phi((register, 0x4040, 8), (unique, 0x100004d6, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (unique, 0x100004d6, 8) | inferred |
| 49 | 0x4615ec | (unique, 0x100004c0, 8) = phi((register, 0x4048, 8), (unique, 0x100004de, 8)) | (unique, 0x100004c0, 8) | (register, 0x4048, 8), (unique, 0x100004de, 8) | inferred |
| 50 | 0x4615ec | (unique, 0x100004c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004e6, 4)) | (unique, 0x100004c8, 4) | (unique, 0x48f00, 4), (unique, 0x100004e6, 4) | inferred |
| 51 | 0x4615ec | (unique, 0x100004cc, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x100004eb, 1)) | (unique, 0x100004cc, 1) | (ram, 0x9be8d8, 1), (unique, 0x100004eb, 1) | inferred |
| 52 | 0x4615ec | (unique, 0x100004cd, 4) = phi((ram, 0x9be728, 4), (unique, 0x100004ec, 4)) | (unique, 0x100004cd, 4) | (ram, 0x9be728, 4), (unique, 0x100004ec, 4) | inferred |
| 53 | 0x4615f8 | (unique, 0x1000046d, 1) = int_equal((unique, 0x1000047e, 4), (const, 0x32, 4)) | (unique, 0x1000046d, 1) | (unique, 0x1000047e, 4), (const, 0x32, 4) | inferred |
| 54 | 0x4615fc | if ((unique, 0x1000046d, 1)) goto (ram, 0x4617b0, 1) |  | (ram, 0x4617b0, 1), (unique, 0x1000046d, 1) | inferred |
| 55 | 0x4615fc | (unique, 0x1000046e, 8) = phi((register, 0x4040, 8), (unique, 0x10000494, 8)) | (unique, 0x1000046e, 8) | (register, 0x4040, 8), (unique, 0x10000494, 8) | inferred |
| 56 | 0x4615fc | (unique, 0x10000476, 8) = phi((register, 0x4048, 8), (unique, 0x1000049c, 8)) | (unique, 0x10000476, 8) | (register, 0x4048, 8), (unique, 0x1000049c, 8) | inferred |
| 57 | 0x4615fc | (unique, 0x1000047e, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004a4, 4)) | (unique, 0x1000047e, 4) | (unique, 0x48f00, 4), (unique, 0x100004a4, 4) | inferred |
| 58 | 0x4615fc | (unique, 0x10000482, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x100004a9, 1)) | (unique, 0x10000482, 1) | (ram, 0x9be8d8, 1), (unique, 0x100004a9, 1) | inferred |
| 59 | 0x4615fc | (unique, 0x10000483, 4) = phi((ram, 0x9be728, 4), (unique, 0x100004aa, 4)) | (unique, 0x10000483, 4) | (ram, 0x9be728, 4), (unique, 0x100004aa, 4) | inferred |
| 60 | 0x461608 | (unique, 0x10000413, 1) = int_equal((unique, 0x10000424, 4), (const, 0x2b, 4)) | (unique, 0x10000413, 1) | (unique, 0x10000424, 4), (const, 0x2b, 4) | inferred |
| 61 | 0x46160c | if ((unique, 0x10000413, 1)) goto (ram, 0x461818, 1) |  | (ram, 0x461818, 1), (unique, 0x10000413, 1) | inferred |
| 62 | 0x46160c | (unique, 0x10000414, 8) = phi((register, 0x4040, 8), (unique, 0x10000442, 8)) | (unique, 0x10000414, 8) | (register, 0x4040, 8), (unique, 0x10000442, 8) | inferred |
| 63 | 0x46160c | (unique, 0x1000041c, 8) = phi((register, 0x4048, 8), (unique, 0x1000044a, 8)) | (unique, 0x1000041c, 8) | (register, 0x4048, 8), (unique, 0x1000044a, 8) | inferred |
| 64 | 0x46160c | (unique, 0x10000424, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000452, 4)) | (unique, 0x10000424, 4) | (unique, 0x48f00, 4), (unique, 0x10000452, 4) | inferred |
| 65 | 0x46160c | (unique, 0x10000428, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x10000457, 1)) | (unique, 0x10000428, 1) | (ram, 0x9be8d8, 1), (unique, 0x10000457, 1) | inferred |
| 66 | 0x46160c | (unique, 0x10000429, 4) = phi((ram, 0x9be728, 4), (unique, 0x10000458, 4)) | (unique, 0x10000429, 4) | (ram, 0x9be728, 4), (unique, 0x10000458, 4) | inferred |
| 67 | 0x461620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x461620 | (unique, 0x100001ab, 8) = ptradd((unique, 0x1000034b, 8), (unique, 0x10000343, 8), (const, 0x218, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000034b, 8), (unique, 0x10000343, 8), (const, 0x218, 8) | inferred |
| 69 | 0x461620 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x204, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ab, 8), (const, 0x204, 8) | inferred |
| 70 | 0x461630 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 71 | 0x461638 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x461638 | (unique, 0x34700, 4) = copy((const, 0x1b, 4)) | (unique, 0x34700, 4) | (const, 0x1b, 4) | inferred |
| 73 | 0x461638 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 74 | 0x461638 | (register, 0x4040, 4) = copy((const, 0x1a, 4)) | (register, 0x4040, 4) | (const, 0x1a, 4) | inferred |
| 75 | 0x461640 | (ram, 0x325600, 8)((register, 0x40a8, 8), (unique, 0x34700, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (unique, 0x34700, 4), (r... | inferred |
| 76 | 0x461640 | (ram, 0x9be8d8, 1) = indirect((unique, 0x10000354, 1), (const, 0xd9, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x10000354, 1), (const, 0xd9, 4) | inferred |
| 77 | 0x461640 | (ram, 0x9be728, 4) = indirect((unique, 0x10000355, 4), (const, 0xd9, 4)) | (ram, 0x9be728, 4) | (unique, 0x10000355, 4), (const, 0xd9, 4) | inferred |
| 78 | 0x461644 | (ram, 0x9be8d8, 1) = phi((unique, 0x10000354, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (unique, 0x10000354, 1), (ram, 0x9be8d8, 1) | inferred |
| 79 | 0x461644 | (ram, 0x9be728, 4) = phi((unique, 0x10000355, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (unique, 0x10000355, 4), (ram, 0x9be728, 4) | inferred |
| 80 | 0x461648 | (ram, 0x31efb0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31efb0, 8), (register, 0x40a8, 8) | inferred |
| 81 | 0x461648 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xdc, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xdc, 4) | inferred |
| 82 | 0x461648 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xdc, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xdc, 4) | inferred |
| 83 | 0x46164c | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 84 | 0x461650 | (ram, 0x9be8d8, 1) = copy((const, 0x0, 1)) | (ram, 0x9be8d8, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x461654 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 86 | 0x461654 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0xe3, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0xe3, 4) | inferred |
| 87 | 0x461654 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xe3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xe3, 4) | inferred |
| 88 | 0x461658 | if ((unique, 0x100004f3, 1)) goto (ram, 0x461670, 1) |  | (ram, 0x461670, 1), (unique, 0x100004f3, 1) | inferred |
| 89 | 0x461658 | (unique, 0x100004f3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100004f3, 1) | (register, 0x4000, 1) | inferred |
| 90 | 0x46166c | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x46166c | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 92 | 0x46166c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 93 | 0x461694 | (ram, 0x31f390, 8)((unique, 0x100000f3, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100000f3, 8), (const, 0x1, 4), (cons... | inferred |
| 94 | 0x461694 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x461694 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x124, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x124, 4) | inferred |
| 96 | 0x461694 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 97 | 0x461694 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x124, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x124, 4) | inferred |
| 98 | 0x461694 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 99 | 0x461694 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 100 | 0x4616ac | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x21, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x21, 4), (regis... | inferred |
| 101 | 0x4616ac | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x1f7, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x1f7, 4) | inferred |
| 102 | 0x4616ac | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1f7, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1f7, 4) | inferred |
| 103 | 0x4616c4 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x33, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x33, 4), (regis... | inferred |
| 104 | 0x4616c4 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x1ff, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x1ff, 4) | inferred |
| 105 | 0x4616c4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1ff, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1ff, 4) | inferred |
| 106 | 0x4616c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x4616c8 | (register, 0x4040, 8) = int_zext((unique, 0x10000500, 4)) | (register, 0x4040, 8) | (unique, 0x10000500, 4) | inferred |
| 108 | 0x4616c8 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4616c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x40, 8) | inferred |
| 110 | 0x4616c8 | (unique, 0x10000500, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000500, 4) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x4616cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x4616cc | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 113 | 0x4616cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4616d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x4616d8 | (unique, 0x100001e3, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100001e3, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 116 | 0x4616d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e3, 8), (const, 0x200, 8) | inferred |
| 117 | 0x4616dc | (unique, 0x100004ea, 1) = int_equal((unique, 0x100004e6, 4), (const, 0x17, 4)) | (unique, 0x100004ea, 1) | (unique, 0x100004e6, 4), (const, 0x17, 4) | inferred |
| 118 | 0x4616e0 | if ((unique, 0x100004ea, 1)) goto (ram, 0x4615e8, 1) |  | (ram, 0x4615e8, 1), (unique, 0x100004ea, 1) | inferred |
| 119 | 0x4616e0 | (unique, 0x100004d6, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100004d6, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 120 | 0x4616e0 | (unique, 0x100004de, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100004de, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 121 | 0x4616e0 | (unique, 0x100004e6, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100004e6, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x4616e0 | (unique, 0x100004eb, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (unique, 0x100004eb, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 123 | 0x4616e0 | (unique, 0x100004ec, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (unique, 0x100004ec, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 124 | 0x4616f8 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x25, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x25, 4), (regis... | inferred |
| 125 | 0x4616f8 | (ram, 0x9be8d8, 1) = indirect((unique, 0x100004eb, 1), (const, 0x1c8, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x100004eb, 1), (const, 0x1c8, 4) | inferred |
| 126 | 0x4616f8 | (ram, 0x9be728, 4) = indirect((unique, 0x100004ec, 4), (const, 0x1c8, 4)) | (ram, 0x9be728, 4) | (unique, 0x100004ec, 4), (const, 0x1c8, 4) | inferred |
| 127 | 0x461710 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x3b, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3b, 4), (regis... | inferred |
| 128 | 0x461710 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x1d0, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x1d0, 4) | inferred |
| 129 | 0x461710 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1d0, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1d0, 4) | inferred |
| 130 | 0x461728 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x3a, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x3a, 4), (regis... | inferred |
| 131 | 0x461728 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x1d8, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x1d8, 4) | inferred |
| 132 | 0x461728 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1d8, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1d8, 4) | inferred |
| 133 | 0x46172c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x46172c | (register, 0x4040, 8) = int_zext((unique, 0x10000504, 4)) | (register, 0x4040, 8) | (unique, 0x10000504, 4) | inferred |
| 135 | 0x46172c | (unique, 0x100001f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x46172c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x40, 8) | inferred |
| 137 | 0x46172c | (unique, 0x10000504, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000504, 4) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x461730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x461730 | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 140 | 0x461730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 141 | 0x46173c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x46173c | (unique, 0x1000021b, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000021b, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 143 | 0x46173c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x200, 8) | inferred |
| 144 | 0x46175c | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x53, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x53, 4), (regis... | inferred |
| 145 | 0x46175c | (ram, 0x9be8d8, 1) = indirect((unique, 0x100004cc, 1), (const, 0x1a9, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x100004cc, 1), (const, 0x1a9, 4) | inferred |
| 146 | 0x46175c | (ram, 0x9be728, 4) = indirect((unique, 0x100004cd, 4), (const, 0x1a9, 4)) | (ram, 0x9be728, 4) | (unique, 0x100004cd, 4), (const, 0x1a9, 4) | inferred |
| 147 | 0x461760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x461760 | (register, 0x4040, 8) = int_zext((unique, 0x10000508, 4)) | (register, 0x4040, 8) | (unique, 0x10000508, 4) | inferred |
| 149 | 0x461760 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x461760 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (const, 0x40, 8) | inferred |
| 151 | 0x461760 | (unique, 0x10000508, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000508, 4) | (unique, 0x48f00, 4) | inferred |
| 152 | 0x461764 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x461764 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 154 | 0x461764 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8), (const, 0x8, 8) | inferred |
| 155 | 0x461770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x461770 | (unique, 0x10000253, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000253, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 157 | 0x461770 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8), (const, 0x200, 8) | inferred |
| 158 | 0x461774 | (unique, 0x100004a8, 1) = int_equal((unique, 0x100004a4, 4), (const, 0x37, 4)) | (unique, 0x100004a8, 1) | (unique, 0x100004a4, 4), (const, 0x37, 4) | inferred |
| 159 | 0x461778 | if ((unique, 0x100004a8, 1)) goto (ram, 0x4615f8, 1) |  | (ram, 0x4615f8, 1), (unique, 0x100004a8, 1) | inferred |
| 160 | 0x461778 | (unique, 0x10000494, 8) = phi((register, 0x4040, 8), (unique, 0x100004b8, 8)) | (unique, 0x10000494, 8) | (register, 0x4040, 8), (unique, 0x100004b8, 8) | inferred |
| 161 | 0x461778 | (unique, 0x1000049c, 8) = phi((register, 0x4048, 8), (unique, 0x100004c0, 8)) | (unique, 0x1000049c, 8) | (register, 0x4048, 8), (unique, 0x100004c0, 8) | inferred |
| 162 | 0x461778 | (unique, 0x100004a4, 4) = phi((unique, 0x48f00, 4), (unique, 0x100004c8, 4)) | (unique, 0x100004a4, 4) | (unique, 0x48f00, 4), (unique, 0x100004c8, 4) | inferred |
| 163 | 0x461778 | (unique, 0x100004a9, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x100004cc, 1)) | (unique, 0x100004a9, 1) | (ram, 0x9be8d8, 1), (unique, 0x100004cc, 1) | inferred |
| 164 | 0x461778 | (unique, 0x100004aa, 4) = phi((ram, 0x9be728, 4), (unique, 0x100004cd, 4)) | (unique, 0x100004aa, 4) | (ram, 0x9be728, 4), (unique, 0x100004cd, 4) | inferred |
| 165 | 0x461790 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x54, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x54, 4), (regis... | inferred |
| 166 | 0x461790 | (ram, 0x9be8d8, 1) = indirect((unique, 0x100004a9, 1), (const, 0x18a, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x100004a9, 1), (const, 0x18a, 4) | inferred |
| 167 | 0x461790 | (ram, 0x9be728, 4) = indirect((unique, 0x100004aa, 4), (const, 0x18a, 4)) | (ram, 0x9be728, 4) | (unique, 0x100004aa, 4), (const, 0x18a, 4) | inferred |
| 168 | 0x461794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x461794 | (register, 0x4040, 8) = int_zext((unique, 0x1000050c, 4)) | (register, 0x4040, 8) | (unique, 0x1000050c, 4) | inferred |
| 170 | 0x461794 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x461794 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x40, 8) | inferred |
| 172 | 0x461794 | (unique, 0x1000050c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000050c, 4) | (unique, 0x48f00, 4) | inferred |
| 173 | 0x461798 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x461798 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 175 | 0x461798 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 176 | 0x4617a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 177 | 0x4617a4 | (unique, 0x1000028b, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x1000028b, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 178 | 0x4617a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0x200, 8) | inferred |
| 179 | 0x4617c4 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x28, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x28, 4), (regis... | inferred |
| 180 | 0x4617c4 | (ram, 0x9be8d8, 1) = indirect((unique, 0x10000482, 1), (const, 0x16b, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x10000482, 1), (const, 0x16b, 4) | inferred |
| 181 | 0x4617c4 | (ram, 0x9be728, 4) = indirect((unique, 0x10000483, 4), (const, 0x16b, 4)) | (ram, 0x9be728, 4) | (unique, 0x10000483, 4), (const, 0x16b, 4) | inferred |
| 182 | 0x4617c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x4617c8 | (register, 0x4040, 8) = int_zext((unique, 0x10000510, 4)) | (register, 0x4040, 8) | (unique, 0x10000510, 4) | inferred |
| 184 | 0x4617c8 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4617c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x40, 8) | inferred |
| 186 | 0x4617c8 | (unique, 0x10000510, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000510, 4) | (unique, 0x48f00, 4) | inferred |
| 187 | 0x4617cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x4617cc | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 189 | 0x4617cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 190 | 0x4617d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x4617d8 | (unique, 0x100002c3, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100002c3, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 192 | 0x4617d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x200, 8) | inferred |
| 193 | 0x4617dc | (unique, 0x10000456, 1) = int_equal((unique, 0x10000452, 4), (const, 0x2a, 4)) | (unique, 0x10000456, 1) | (unique, 0x10000452, 4), (const, 0x2a, 4) | inferred |
| 194 | 0x4617e0 | if ((unique, 0x10000456, 1)) goto (ram, 0x461608, 1) |  | (ram, 0x461608, 1), (unique, 0x10000456, 1) | inferred |
| 195 | 0x4617e0 | (unique, 0x10000442, 8) = phi((register, 0x4040, 8), (unique, 0x1000046e, 8)) | (unique, 0x10000442, 8) | (register, 0x4040, 8), (unique, 0x1000046e, 8) | inferred |
| 196 | 0x4617e0 | (unique, 0x1000044a, 8) = phi((register, 0x4048, 8), (unique, 0x10000476, 8)) | (unique, 0x1000044a, 8) | (register, 0x4048, 8), (unique, 0x10000476, 8) | inferred |
| 197 | 0x4617e0 | (unique, 0x10000452, 4) = phi((unique, 0x48f00, 4), (unique, 0x1000047e, 4)) | (unique, 0x10000452, 4) | (unique, 0x48f00, 4), (unique, 0x1000047e, 4) | inferred |
| 198 | 0x4617e0 | (unique, 0x10000457, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x10000482, 1)) | (unique, 0x10000457, 1) | (ram, 0x9be8d8, 1), (unique, 0x10000482, 1) | inferred |
| 199 | 0x4617e0 | (unique, 0x10000458, 4) = phi((ram, 0x9be728, 4), (unique, 0x10000483, 4)) | (unique, 0x10000458, 4) | (ram, 0x9be728, 4), (unique, 0x10000483, 4) | inferred |
| 200 | 0x4617f8 | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x2c, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2c, 4), (regis... | inferred |
| 201 | 0x4617f8 | (ram, 0x9be8d8, 1) = indirect((unique, 0x10000457, 1), (const, 0x14c, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x10000457, 1), (const, 0x14c, 4) | inferred |
| 202 | 0x4617f8 | (ram, 0x9be728, 4) = indirect((unique, 0x10000458, 4), (const, 0x14c, 4)) | (ram, 0x9be728, 4) | (unique, 0x10000458, 4), (const, 0x14c, 4) | inferred |
| 203 | 0x4617fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x4617fc | (register, 0x4040, 8) = int_zext((unique, 0x10000514, 4)) | (register, 0x4040, 8) | (unique, 0x10000514, 4) | inferred |
| 205 | 0x4617fc | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4617fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8), (const, 0x40, 8) | inferred |
| 207 | 0x4617fc | (unique, 0x10000514, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000514, 4) | (unique, 0x48f00, 4) | inferred |
| 208 | 0x461800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x461800 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 210 | 0x461800 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e3, 8), (const, 0x8, 8) | inferred |
| 211 | 0x46180c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x46180c | (unique, 0x100002fb, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x100002fb, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 213 | 0x46180c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x200, 8) | inferred |
| 214 | 0x46182c | (ram, 0x325600, 8)((register, 0x40a8, 8), (const, 0x2d, 4), (register, 0x4008, 4), (const, 0x0, 1), (register, 0x4010, 4)) |  | (ram, 0x325600, 8), (register, 0x40a8, 8), (const, 0x2d, 4), (regis... | inferred |
| 215 | 0x46182c | (ram, 0x9be8d8, 1) = indirect((unique, 0x10000428, 1), (const, 0x12d, 4)) | (ram, 0x9be8d8, 1) | (unique, 0x10000428, 1), (const, 0x12d, 4) | inferred |
| 216 | 0x46182c | (ram, 0x9be728, 4) = indirect((unique, 0x10000429, 4), (const, 0x12d, 4)) | (ram, 0x9be728, 4) | (unique, 0x10000429, 4), (const, 0x12d, 4) | inferred |
| 217 | 0x461830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x461830 | (register, 0x4040, 8) = int_zext((unique, 0x10000518, 4)) | (register, 0x4040, 8) | (unique, 0x10000518, 4) | inferred |
| 219 | 0x461830 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x461830 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x40, 8) | inferred |
| 221 | 0x461830 | (unique, 0x10000518, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000518, 4) | (unique, 0x48f00, 4) | inferred |
| 222 | 0x461834 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x461834 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 224 | 0x461834 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 225 | 0x461840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x461840 | (unique, 0x10000333, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8)) | (unique, 0x10000333, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x218, 8) | inferred |
| 227 | 0x461840 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x200, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x200, 8) | inferred |
| 228 | 0x461844 | (unique, 0x10000353, 1) = int_equal((unique, 0x10000366, 4), (const, 0x18, 4)) | (unique, 0x10000353, 1) | (unique, 0x10000366, 4), (const, 0x18, 4) | inferred |
| 229 | 0x461848 | if ((unique, 0x10000353, 1)) goto (ram, 0x461618, 1) |  | (ram, 0x461618, 1), (unique, 0x10000353, 1) | inferred |
| 230 | 0x461848 | (unique, 0x10000343, 8) = phi((register, 0x4040, 8), (unique, 0x10000414, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (unique, 0x10000414, 8) | inferred |
| 231 | 0x461848 | (unique, 0x1000034b, 8) = phi((register, 0x4048, 8), (unique, 0x1000041c, 8)) | (unique, 0x1000034b, 8) | (register, 0x4048, 8), (unique, 0x1000041c, 8) | inferred |
| 232 | 0x461848 | (unique, 0x10000354, 1) = phi((ram, 0x9be8d8, 1), (unique, 0x10000428, 1)) | (unique, 0x10000354, 1) | (ram, 0x9be8d8, 1), (unique, 0x10000428, 1) | inferred |
| 233 | 0x461848 | (unique, 0x10000355, 4) = phi((ram, 0x9be728, 4), (unique, 0x10000429, 4)) | (unique, 0x10000355, 4) | (ram, 0x9be728, 4), (unique, 0x10000429, 4) | inferred |
| 234 | 0x461848 | (unique, 0x10000366, 4) = phi((unique, 0x48f00, 4), (unique, 0x10000424, 4)) | (unique, 0x10000366, 4) | (unique, 0x48f00, 4), (unique, 0x10000424, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x46154c\n0x461584"]
    BB1["Block 1\n0x461588\n0x461590"]
    BB2["Block 2\n0x461594\n0x4615dc"]
    BB3["Block 3\n0x461698\n0x4616e0"]
    BB4["Block 4\n0x4616e0\n0x4616e0"]
    BB5["Block 5\n0x4616e4\n0x461744"]
    BB6["Block 6\n0x4615ec\n0x4615ec"]
    BB7["Block 7\n0x461748\n0x461778"]
    BB8["Block 8\n0x461778\n0x461778"]
    BB9["Block 9\n0x46177c\n0x4617ac"]
    BB10["Block 10\n0x4615fc\n0x4615fc"]
    BB11["Block 11\n0x4617b0\n0x4617e0"]
    BB12["Block 12\n0x4617e0\n0x4617e0"]
    BB13["Block 13\n0x4617e4\n0x461814"]
    BB14["Block 14\n0x46160c\n0x46160c"]
    BB15["Block 15\n0x461818\n0x461848"]
    BB16["Block 16\n0x461848\n0x461848"]
    BB17["Block 17\n0x461618\n0x461638"]
    BB18["Block 18\n0x461638\n0x461638"]
    BB19["Block 19\n0x461638\n0x461640"]
    BB20["Block 20\n0x461644\n0x461648"]
    BB21["Block 21\n0x46164c\n0x461658"]
    BB22["Block 22\n0x46165c\n0x46166c"]
    BB23["Block 23\n0x461670\n0x461694"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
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
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46154c | 0x461584 | 0 | 2 |
| 1 | 0x461588 | 0x461590 | 1 | 2 |
| 2 | 0x461594 | 0x4615dc | 1 | 2 |
| 3 | 0x461698 | 0x4616e0 | 1 | 1 |
| 4 | 0x4616e0 | 0x4616e0 | 2 | 2 |
| 5 | 0x4616e4 | 0x461744 | 1 | 1 |
| 6 | 0x4615ec | 0x4615ec | 2 | 2 |
| 7 | 0x461748 | 0x461778 | 1 | 1 |
| 8 | 0x461778 | 0x461778 | 2 | 2 |
| 9 | 0x46177c | 0x4617ac | 1 | 1 |
| 10 | 0x4615fc | 0x4615fc | 2 | 2 |
| 11 | 0x4617b0 | 0x4617e0 | 1 | 1 |
| 12 | 0x4617e0 | 0x4617e0 | 2 | 2 |
| 13 | 0x4617e4 | 0x461814 | 1 | 1 |
| 14 | 0x46160c | 0x46160c | 2 | 2 |
| 15 | 0x461818 | 0x461848 | 1 | 1 |
| 16 | 0x461848 | 0x461848 | 2 | 2 |
| 17 | 0x461618 | 0x461638 | 1 | 2 |
| 18 | 0x461638 | 0x461638 | 1 | 1 |
| 19 | 0x461638 | 0x461640 | 2 | 1 |
| 20 | 0x461644 | 0x461648 | 2 | 1 |
| 21 | 0x46164c | 0x461658 | 3 | 2 |
| 22 | 0x46165c | 0x46166c | 1 | 0 |
| 23 | 0x461670 | 0x461694 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x46154c\n0x461587"]
    BB1["Block 1\n0x461588\n0x461593"]
    BB2["Block 2\n0x461594\n0x4615df"]
    BB3["Block 3\n0x4615e0\n0x4615e7"]
    BB4["Block 4\n0x4615e8\n0x4615ef"]
    BB5["Block 5\n0x4615f0\n0x4615f7"]
    BB6["Block 6\n0x4615f8\n0x4615ff"]
    BB7["Block 7\n0x461600\n0x461607"]
    BB8["Block 8\n0x461608\n0x46160f"]
    BB9["Block 9\n0x461610\n0x461617"]
    BB10["Block 10\n0x461618\n0x461643"]
    BB11["Block 11\n0x461644\n0x46164b"]
    BB12["Block 12\n0x46164c\n0x46165b"]
    BB13["Block 13\n0x46165c\n0x46166f"]
    BB14["Block 14\n0x461670\n0x461697"]
    BB15["Block 15\n0x461698\n0x4616e3"]
    BB16["Block 16\n0x4616e4\n0x461747"]
    BB17["Block 17\n0x461748\n0x46177b"]
    BB18["Block 18\n0x46177c\n0x4617af"]
    BB19["Block 19\n0x4617b0\n0x4617e3"]
    BB20["Block 20\n0x4617e4\n0x461817"]
    BB21["Block 21\n0x461818\n0x46184b"]
    BB22["Block 22\n0x46184c\n0x46184f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46154c | 0x461587 | 15 |
| 1 | 0x461588 | 0x461593 | 3 |
| 2 | 0x461594 | 0x4615df | 19 |
| 3 | 0x4615e0 | 0x4615e7 | 2 |
| 4 | 0x4615e8 | 0x4615ef | 2 |
| 5 | 0x4615f0 | 0x4615f7 | 2 |
| 6 | 0x4615f8 | 0x4615ff | 2 |
| 7 | 0x461600 | 0x461607 | 2 |
| 8 | 0x461608 | 0x46160f | 2 |
| 9 | 0x461610 | 0x461617 | 2 |
| 10 | 0x461618 | 0x461643 | 11 |
| 11 | 0x461644 | 0x46164b | 2 |
| 12 | 0x46164c | 0x46165b | 4 |
| 13 | 0x46165c | 0x46166f | 5 |
| 14 | 0x461670 | 0x461697 | 10 |
| 15 | 0x461698 | 0x4616e3 | 19 |
| 16 | 0x4616e4 | 0x461747 | 25 |
| 17 | 0x461748 | 0x46177b | 13 |
| 18 | 0x46177c | 0x4617af | 13 |
| 19 | 0x4617b0 | 0x4617e3 | 13 |
| 20 | 0x4617e4 | 0x461817 | 13 |
| 21 | 0x461818 | 0x46184b | 13 |
| 22 | 0x46184c | 0x46184f | 1 |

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
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MouseButton | MouseButtons |
| parameter | Key | OSKeyboardKey |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x31efb0, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |
| call_arg | callee: (ram, 0x325600, 8) |

## Call Graph

```mermaid
flowchart LR
    RemapKey["RemapKey"]
    RemapKey_caller["RemapKey"]
    RemapKey_caller --> RemapKey
    GetInputType_callee["GetInputType"]
    RemapKey -->|"call"| GetInputType_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    SaveMappingsToDisk_callee["SaveMappingsToDisk"]
    RemapKey -->|"call"| SaveMappingsToDisk_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    RemapKey -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    RemapKey -->|"call"| ReportFrontendAudioEvent_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
    ReplaceMapping_callee["ReplaceMapping"]
    RemapKey -->|"call"| ReplaceMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemapKey` | `KeyboardControlsScreen` | `0x31d9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x461588` | No | Yes | GetInputType |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4615c0` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x461640` | No | Yes | ReplaceMapping |
| `SaveMappingsToDisk` | `CHIDKeyboard` | `0x31efb0` | `0x461648` | No | Yes | SaveMappingsToDisk |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x461654` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x461694` | No | Yes | ReportFrontendAudioEvent |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4616ac` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4616c4` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4616f8` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x461710` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x461728` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x46175c` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x461790` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4617c4` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x4617f8` | No | Yes | ReplaceMapping |
| `ReplaceMapping` | `CHIDKeyboard` | `0x325600` | `0x46182c` | No | Yes | ReplaceMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fda0` | — | — | DATA | No | Yes |
| `0x31d9ec` | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ec80` | — | — | INDIRECTION | No | Yes |
| `0x8a8618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | KeyboardControlsScreen::RemapKey | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
