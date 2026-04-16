# Function: `Load`

> **Qualified Name:** `CScriptResourceManager::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d6d0` |
| **Signature** | `void Load(CScriptResourceManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptResourceManager` |
| **Class** | `CScriptResourceManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x67d6d0` .. `0x67d84f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2438
DWARF DIE: cf0b0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(CScriptResourceManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67d6d0
 * Qualified namespace: CScriptResourceManager
 * Class / struct (namespace): CScriptResourceManager
 * Signature: void Load(CScriptResourceManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: RequestSpecialChar @ 0x327d80 | CStreaming
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ushort[2] | ushort[2
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char[64] | char[64
 * TYPE: ushort | ushort
 * TYPE: script_resource_struct * | script_resource_struct
 * TYPE: CScriptResourceManager * | CScriptResourceManager
 */

/* savegame_overlay.cpp:2438
   DWARF DIE: cf0b0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(CScriptResourceManager * this) */

void __thiscall CScriptResourceManager::Load(CScriptResourceManager *this)

{
  long lVar1;
  int index;
  int32 flags;
  script_resource_struct *psVar2;
  ushort uVar3;
  int32 local_a8;
  ushort local_a4 [2];
  ushort local_a0 [2];
  ushort local_9c [2];
  char local_98 [64];
  long local_58;
  
                    /* Unresolved local var: UInt16 number_of_used_slots@[???]
                       Unresolved local var: UInt16 current_entry@[???]
                       Unresolved local var: UInt16 array_entry@[???]
                       Unresolved local var: UInt16 ScriptIndex@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_9c,2);
  if (local_9c[0] != 0) {
    uVar3 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_a0,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_a4,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      this->ScriptResources[local_a0[0]].pUsedBy = CTheScripts::ScriptsArray + local_a4[0];
      CGenericGameStorage::_LoadDataFromWorkBuffer(this->ScriptResources + local_a0[0],4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer
                (&this->ScriptResources[local_a0[0]].ResourceType,2);
      psVar2 = this->ScriptResources + local_a0[0];
      if (psVar2->ResourceType == 2) {
        index = psVar2->ResourceIndex;
        if (9 < index - 0x122U) {
          flags = 0xc;
          goto LAB_0067d800;
        }
                    /* Begin: lexical_block_6
                       Unresolved local var: char[64] ModelFilename@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int len@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
        local_98[0x38] = '\0';
        local_98[0x39] = '\0';
        local_98[0x3a] = '\0';
        local_98[0x3b] = '\0';
        local_98[0x3c] = '\0';
        local_98[0x3d] = '\0';
        local_98[0x3e] = '\0';
        local_98[0x3f] = '\0';
        local_98[0x30] = '\0';
        local_98[0x31] = '\0';
        local_98[0x32] = '\0';
        local_98[0x33] = '\0';
        local_98[0x34] = '\0';
        local_98[0x35] = '\0';
        local_98[0x36] = '\0';
        local_98[0x37] = '\0';
        local_98[0x28] = '\0';
        local_98[0x29] = '\0';
        local_98[0x2a] = '\0';
        local_98[0x2b] = '\0';
        local_98[0x2c] = '\0';
        local_98[0x2d] = '\0';
        local_98[0x2e] = '\0';
        local_98[0x2f] = '\0';
        local_98[0x20] = '\0';
        local_98[0x21] = '\0';
        local_98[0x22] = '\0';
        local_98[0x23] = '\0';
        local_98[0x24] = '\0';
        local_98[0x25] = '\0';
        local_98[0x26] = '\0';
        local_98[0x27] = '\0';
        local_98[0x18] = '\0';
        local_98[0x19] = '\0';
        local_98[0x1a] = '\0';
        local_98[0x1b] = '\0';
        local_98[0x1c] = '\0';
        local_98[0x1d] = '\0';
        local_98[0x1e] = '\0';
        local_98[0x1f] = '\0';
        local_98[0x10] = '\0';
        local_98[0x11] = '\0';
        local_98[0x12] = '\0';
        local_98[0x13] = '\0';
        local_98[0x14] = '\0';
        local_98[0x15] = '\0';
        local_98[0x16] = '\0';
        local_98[0x17] = '\0';
        local_98[8] = '\0';
        local_98[9] = '\0';
        local_98[10] = '\0';
        local_98[0xb] = '\0';
        local_98[0xc] = '\0';
        local_98[0xd] = '\0';
        local_98[0xe] = '\0';
        local_98[0xf] = '\0';
        local_98[0] = '\0';
        local_98[1] = '\0';
        local_98[2] = '\0';
        local_98[3] = '\0';
        local_98[4] = '\0';
        local_98[5] = '\0';
        local_98[6] = '\0';
        local_98[7] = '\0';
        CGenericGameStorage::_LoadDataFromWorkBuffer(&local_a8,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<char>(char * pData, int32 size) */
        CGenericGameStorage::_LoadDataFromWorkBuffer(local_98,local_a8);
        CStreaming::RequestSpecialChar
                  (this->ScriptResources[local_a0[0]].ResourceIndex + -0x122,local_98,0xc);
      }
      else if (psVar2->ResourceType == 1) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        flags = 4;
        index = psVar2->ResourceIndex + 0x63e7;
LAB_0067d800:
        CStreaming::RequestModel(index,flags);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_9c[0]);
  }
  CStreaming::LoadAllRequestedModels(false);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d6ec` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x67d6f0` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x67d6f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x67d6f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 4 | `0x67d6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67d704` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67d704` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67d70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff64, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 20 | `0x67d70c` | **CBRANCH** | `` | `(ram, 0x67d818, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x67d718` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x67d728` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x67d728` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x67d728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x67d730` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 38 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67d730` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67d734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x67d73c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 53 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67d73c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67d740` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff5c, 2)` | Zero-extend integer to a larger bit-width |
| 67 | `0x67d744` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff60, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x67d74c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xa9ae28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x67d74c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x130, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x67d750` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x67d750` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x67d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 73 | `0x67d754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x67d758` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 75 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67d758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67d75c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff60, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x67d768` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x67d768` | **PTRADD** | `(unique, 0x10000152, 8)` | `(unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x67d768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x67d76c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 93 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x67d76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x67d770` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff60, 2)` | Zero-extend integer to a larger bit-width |
| 107 | `0x67d778` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x67d778` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x67d77c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x67d77c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x67d780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 112 | `0x67d784` | **CBRANCH** | `` | `(ram, 0x67d7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x67d788` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 114 | `0x67d78c` | **CBRANCH** | `` | `(ram, 0x67d804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x67d790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 116 | `0x67d790` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x67d794` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 118 | `0x67d798` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x63e7, 4)` | Integer addition |
| 119 | `0x67d79c` | **BRANCH** | `` | `(ram, 0x67d800, 1)` | Unconditional jump to target address |
| 120 | `0x67d7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 121 | `0x67d7a0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x67d7a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x122, 4)` | Integer subtraction |
| 123 | `0x67d7ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 124 | `0x67d7ac` | **CBRANCH** | `` | `(ram, 0x67d7fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x67d7b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa6, 2)` | `(stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)` | Concatenate two values into a larger one |
| 127 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa5, 3)` | `(stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 128 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 129 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa3, 5)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)` | Concatenate two values into a larger one |
| 130 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa2, 6)` | `(stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)` | Concatenate two values into a larger one |
| 131 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa1, 7)` | `(stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)` | Concatenate two values into a larger one |
| 132 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 133 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffffa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff9e, 2)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1)` | Concatenate two values into a larger one |
| 142 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff9d, 3)` | `(stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1)` | Concatenate two values into a larger one |
| 143 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 144 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff9b, 5)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1)` | Concatenate two values into a larger one |
| 145 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff9a, 6)` | `(stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1)` | Concatenate two values into a larger one |
| 146 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff99, 7)` | `(stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1)` | Concatenate two values into a larger one |
| 147 | `0x67d7bc` | **PIECE** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1)` | Concatenate two values into a larger one |
| 148 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 150 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x67d7bc` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)` | Concatenate two values into a larger one |
| 157 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff95, 3)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)` | Concatenate two values into a larger one |
| 158 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 159 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff93, 5)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)` | Concatenate two values into a larger one |
| 160 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff92, 6)` | `(stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)` | Concatenate two values into a larger one |
| 161 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff91, 7)` | `(stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)` | Concatenate two values into a larger one |
| 162 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 163 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 164 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 166 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 167 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)` | Concatenate two values into a larger one |
| 172 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff8d, 3)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)` | Concatenate two values into a larger one |
| 173 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 174 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff8b, 5)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)` | Concatenate two values into a larger one |
| 175 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff8a, 6)` | `(stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)` | Concatenate two values into a larger one |
| 176 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff89, 7)` | `(stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)` | Concatenate two values into a larger one |
| 177 | `0x67d7c0` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 178 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 180 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 185 | `0x67d7c0` | **COPY** | `(stack, 0xffffffffffffff8f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1)` | Concatenate two values into a larger one |
| 187 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff85, 3)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1)` | Concatenate two values into a larger one |
| 188 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1)` | Concatenate two values into a larger one |
| 189 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff83, 5)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1)` | Concatenate two values into a larger one |
| 190 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff82, 6)` | `(stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1)` | Concatenate two values into a larger one |
| 191 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff81, 7)` | `(stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1)` | Concatenate two values into a larger one |
| 192 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1)` | Concatenate two values into a larger one |
| 193 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff80, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff81, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff82, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff83, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff85, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff86, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff87, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7e, 1)` | Concatenate two values into a larger one |
| 202 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff7d, 3)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7d, 1)` | Concatenate two values into a larger one |
| 203 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1)` | Concatenate two values into a larger one |
| 204 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff7b, 5)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7b, 1)` | Concatenate two values into a larger one |
| 205 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff7a, 6)` | `(stack, 0xffffffffffffff7b, 5), (stack, 0xffffffffffffff7a, 1)` | Concatenate two values into a larger one |
| 206 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff79, 7)` | `(stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff79, 1)` | Concatenate two values into a larger one |
| 207 | `0x67d7c4` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff79, 7), (stack, 0xffffffffffffff78, 1)` | Concatenate two values into a larger one |
| 208 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff78, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff79, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 215 | `0x67d7c4` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff76, 1)` | Concatenate two values into a larger one |
| 217 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff75, 3)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff75, 1)` | Concatenate two values into a larger one |
| 218 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff75, 3), (stack, 0xffffffffffffff74, 1)` | Concatenate two values into a larger one |
| 219 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff73, 5)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff73, 1)` | Concatenate two values into a larger one |
| 220 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff72, 6)` | `(stack, 0xffffffffffffff73, 5), (stack, 0xffffffffffffff72, 1)` | Concatenate two values into a larger one |
| 221 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff71, 7)` | `(stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff71, 1)` | Concatenate two values into a larger one |
| 222 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff71, 7), (stack, 0xffffffffffffff70, 1)` | Concatenate two values into a larger one |
| 223 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 225 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 226 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff74, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 228 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff76, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 230 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff77, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 231 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6e, 1)` | Concatenate two values into a larger one |
| 232 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff6d, 3)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6d, 1)` | Concatenate two values into a larger one |
| 233 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6d, 3), (stack, 0xffffffffffffff6c, 1)` | Concatenate two values into a larger one |
| 234 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff6b, 5)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6b, 1)` | Concatenate two values into a larger one |
| 235 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff6a, 6)` | `(stack, 0xffffffffffffff6b, 5), (stack, 0xffffffffffffff6a, 1)` | Concatenate two values into a larger one |
| 236 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff69, 7)` | `(stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff69, 1)` | Concatenate two values into a larger one |
| 237 | `0x67d7c8` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff69, 7), (stack, 0xffffffffffffff68, 1)` | Concatenate two values into a larger one |
| 238 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 239 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff69, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 240 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 241 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 244 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 245 | `0x67d7c8` | **COPY** | `(stack, 0xffffffffffffff6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x67d7cc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 247 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x67d7cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x67d7d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x67d7d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff58, 4)` | Direct function call |
| 262 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67d7d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67d7dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff60, 2)` | Zero-extend integer to a larger bit-width |
| 276 | `0x67d7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x67d7ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 278 | `0x67d7ec` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x67d7ec` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x67d7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x67d7f0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0xfffffede, 4)` | Integer addition |
| 282 | `0x67d7f4` | **CALL** | `` | `(ram, 0x327d80, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8), (cons...` | Direct function call |
| 283 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x67d7f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67d7f8` | **BRANCH** | `` | `(ram, 0x67d804, 1)` | Unconditional jump to target address |
| 297 | `0x67d7fc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 298 | `0x67d800` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 299 | `0x67d800` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x67d800` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67d800` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x67d804` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x67d808` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 328 | `0x67d810` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (stack, 0xffffffffffffff64, 2)` | Unsigned integer less-than (<) |
| 329 | `0x67d814` | **CBRANCH** | `` | `(ram, 0x67d728, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 330 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x67d818` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x67d81c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 340 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67d81c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67d820` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 350 | `0x67d820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x67d820` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 352 | `0x67d828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 353 | `0x67d82c` | **CBRANCH** | `` | `(ram, 0x67d84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x67d848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 355 | `0x67d84c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 356 | `0x67d84c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 357 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67d84c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 830 | 830 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 830 | 843 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 831 | 843 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 831 | 832 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 88 | 833 | 745 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 833 | 834 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 834 | 841 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 835 | 836 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 836 | 837 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 837 | 841 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 838 | 841 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | ? | — | 841 | 843 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 816 | 816 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 816 | 829 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 817 | 829 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 817 | 818 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 818 | 819 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 819 | 820 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 820 | 827 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 294 | 822 | 528 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 822 | 823 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 823 | 827 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 824 | 827 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 827 | 829 | 2 |
| index | (unique, 0x23d00, 4) | ? | — | 154 | 800 | 646 |
| index | (unique, 0x48f00, 4) | ? | — | 243 | 800 | 557 |
| index | (register, 0x4000, 4) | ? | — | 160 | 800 | 640 |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 35 | 352 | 317 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 872 | 872 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 872 | 885 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 873 | 885 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 873 | 874 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 874 | 875 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 875 | 876 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 876 | 883 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 877 | 1272 | 395 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 877 | 878 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 878 | 879 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 879 | 883 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 880 | 883 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 883 | 885 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 881 | 884 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 881 | 882 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 882 | 882 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 858 | 858 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 54 | 871 | 817 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 859 | 871 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 859 | 860 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 860 | 861 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 861 | 862 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 862 | 869 | 7 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 863 | 864 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 864 | 865 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 865 | 869 | 4 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 866 | 869 | 3 |
| local_9c | (stack, 0xffffffffffffff64, 2) | ? | — | 173 | 871 | 698 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 844 | 844 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 844 | 857 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 845 | 857 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 845 | 846 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 91 | 847 | 756 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 103 | 848 | 745 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 118 | 855 | 737 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 849 | 850 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 297 | 851 | 554 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 851 | 855 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 852 | 855 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 855 | 857 | 2 |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 984 | 948 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 984 | 997 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 985 | 997 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 985 | 986 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 986 | 987 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 987 | 988 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 988 | 995 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 989 | 990 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 990 | 991 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 991 | 995 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 992 | 995 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 995 | 997 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 993 | 996 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 196 | 994 | 798 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 994 | 994 | 0 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 173 | 1130 | 957 |
| uVar3 | (register, 0x40a8, 2) | ? | — | 1127 | 1130 | 3 |
| uVar3 | (register, 0x40a8, 2) | ? | — | 1130 | 1131 | 1 |
| psVar2 | (register, 0x4040, 8) | ? | — | 1155 | 1158 | 3 |
| flags | (register, 0x4008, 4) | ? | — | 160 | 811 | 651 |
| flags | (register, 0x4008, 4) | ? | — | 811 | 812 | 1 |
| flags | (register, 0x4008, 4) | ? | — | 810 | 811 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1138 | 1149 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CScriptResourceManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x67d728 | INDIRECT@0x67d730 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x67d804 | MULTIEQUAL@0x67d728 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67d728 | INDIRECT@0x67d730 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x67d804 | MULTIEQUAL@0x67d728 |
| index | (register, 0x4000, 4) | 0x67d800 | CALL@0x67d800 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67d728 | INDIRECT@0x67d730 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67d804 | MULTIEQUAL@0x67d728, MULTIEQUAL@0x67d818 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x67d818 | INDIRECT@0x67d81c |
| local_9c | (stack, 0xffffffffffffff64, 2) | 0x67d728 | INDIRECT@0x67d730 |
| local_9c | (stack, 0xffffffffffffff64, 2) | 0x67d804 | MULTIEQUAL@0x67d728, INT_LESS@0x67d810 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x67d728 | INDIRECT@0x67d730 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x67d804 | MULTIEQUAL@0x67d728 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67d728 | INDIRECT@0x67d730 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67d804 | MULTIEQUAL@0x67d728, MULTIEQUAL@0x67d818 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x67d818 | INDIRECT@0x67d81c |
| uVar3 | (register, 0x40a8, 2) | 0x67d728 | INT_ADD@0x67d808 |
| flags | (register, 0x4008, 4) | 0x67d800 | CALL@0x67d800 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 206

## Decompiler AST

Nodes: 746 | Edges: 745

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67d6d0 | — |
| block_1 | BlockNode | B1 | 0x67d710 | — |
| block_2 | BlockNode | B2 | 0x67d728 | — |
| block_3 | BlockNode | B3 | 0x67d7a0 | — |
| block_4 | BlockNode | B4 | 0x67d7fc | — |
| block_5 | BlockNode | B5 | 0x67d7b0 | — |
| block_6 | BlockNode | B6 | 0x67d788 | — |
| block_7 | BlockNode | B7 | 0x67d790 | — |
| block_8 | BlockNode | B8 | 0x67d800 | — |
| block_9 | BlockNode | B9 | 0x67d804 | — |
| block_10 | BlockNode | B10 | 0x67d818 | — |
| block_11 | BlockNode | B11 | 0x67d84c | — |
| block_12 | BlockNode | B12 | 0x67d830 | — |
| stmt_0 | StmtNode | call | 0x67d6ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x67d6f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x67d6f0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67d6f0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67d6f8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_10 | StmtNode | call | 0x67d704 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67d704 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67d704 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67d704 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67d704 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67d704 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67d704 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67d704 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67d704 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67d704 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67d704 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67d704 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67d704 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67d704 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67d70c | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff64, 2), (const, 0x0, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x67d70c | 20 |
| expr_41 | ExprNode | None (ram, 0x67d818, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x67d718 | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x67d728 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x67d728 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x67d728 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x67d728 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x67d728 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x67d728 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x67d728 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x67d728 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x67d728 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x67d728 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x67d728 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x67d728 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x67d728 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x67d728 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x67d728 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_74 | StmtNode | call | 0x67d730 | 37 |
| expr_75 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67d730 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67d730 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x4b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67d730 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67d730 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x4b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x67d730 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x4b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x67d730 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67d730 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67d730 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67d730 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67d730 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x67d730 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x67d730 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x4b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67d730 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67d734 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_104 | StmtNode | call | 0x67d73c | 52 |
| expr_105 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67d73c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67d73c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67d73c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67d73c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67d73c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67d73c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67d73c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x67d73c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x55, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67d73c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67d73c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x55, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67d73c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67d73c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67d73c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x67d740 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff5c, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x67d744 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffff60, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x67d74c | 68 |
| expr_137 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xa9ae28, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x67d74c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x67d750 | 70 |
| expr_141 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x67d750 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (unique, 0x100000da, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_144 | StmtNode | store | 0x67d754 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67d754 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x67d758 | 74 |
| expr_149 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67d758 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67d758 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x64, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67d758 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x64, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67d758 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x64, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67d758 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67d758 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x64, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67d758 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x64, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67d758 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67d758 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x64, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67d758 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x64, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67d758 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67d758 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67d758 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67d75c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff60, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x67d768 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x67d768 | 90 |
| expr_181 | ExprNode | (unique, 0x10000152, 8) (unique, 0x100000f2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x67d768 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | call | 0x67d76c | 92 |
| expr_185 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67d76c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67d76c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x73, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67d76c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x73, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67d76c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 2) (stack, 0xffffffffffffff64, 2), (const, 0x73, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x67d76c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x73, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67d76c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x73, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67d76c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x73, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67d76c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x73, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x67d76c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x73, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67d76c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x73, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67d76c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67d76c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x73, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67d76c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x73, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67d770 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff60, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x67d778 | 107 |
| expr_215 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x67d778 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x10000102, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_218 | StmtNode | load | 0x67d77c | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67d77c | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x67d780 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_224 | StmtNode | branch | 0x67d784 | 112 |
| expr_225 | ExprNode | None (ram, 0x67d7a0, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x67d788 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x67d78c | 114 |
| expr_229 | ExprNode | None (ram, 0x67d804, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | load | 0x67d790 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x67d790 | 116 |
| expr_233 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x67d794 | 117 |
| expr_235 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x67d798 | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x63e7, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x67d79c | 119 |
| expr_239 | ExprNode | None (ram, 0x67d800, 1) | — | — |
| stmt_240 | StmtNode | load | 0x67d7a0 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67d7a0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67d7a4 | 122 |
| expr_245 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x122, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x67d7ac | 123 |
| expr_247 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x67d7ac | 124 |
| expr_249 | ExprNode | None (ram, 0x67d7fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x67d7b4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x67d7bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa6, 2) (stack, 0xffffffffffffffa7, 1), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x67d7bc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa5, 3) (stack, 0xffffffffffffffa6, 2), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x67d7bc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa5, 3), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x67d7bc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa3, 5) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x67d7bc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffa2, 6) (stack, 0xffffffffffffffa3, 5), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x67d7bc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa1, 7) (stack, 0xffffffffffffffa2, 6), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x67d7bc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa1, 7), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x67d7bc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa0, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x67d7bc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa1, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x67d7bc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa2, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x67d7bc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa3, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x67d7bc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x67d7bc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x67d7bc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x67d7bc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa7, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x67d7bc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff9e, 2) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x67d7bc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9d, 3) (stack, 0xffffffffffffff9e, 2), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x67d7bc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9d, 3), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x67d7bc | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff9b, 5) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x67d7bc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff9a, 6) (stack, 0xffffffffffffff9b, 5), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x67d7bc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff99, 7) (stack, 0xffffffffffffff9a, 6), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x67d7bc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff99, 7), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x67d7bc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x67d7bc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff99, 1) (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x67d7bc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9a, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x67d7bc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff9b, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x67d7bc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x67d7bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9d, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x67d7bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff9e, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x67d7bc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff9f, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x67d7c0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x67d7c0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff95, 3) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x67d7c0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff95, 3), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x67d7c0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff93, 5) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x67d7c0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff92, 6) (stack, 0xffffffffffffff93, 5), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x67d7c0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff91, 7) (stack, 0xffffffffffffff92, 6), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x67d7c0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff91, 7), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x67d7c0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff90, 1) (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x67d7c0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff91, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x67d7c0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff92, 1) (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x67d7c0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff93, 1) (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x67d7c0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x67d7c0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff95, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x67d7c0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff96, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x67d7c0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff97, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x67d7c0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x67d7c0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff8d, 3) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x67d7c0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x67d7c0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff8b, 5) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x67d7c0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8a, 6) (stack, 0xffffffffffffff8b, 5), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x67d7c0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff89, 7) (stack, 0xffffffffffffff8a, 6), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x67d7c0 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff89, 7), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x67d7c0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x67d7c0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff89, 1) (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x67d7c0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x67d7c0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff8b, 1) (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x67d7c0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x67d7c0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff8d, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x67d7c0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff8e, 1) (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x67d7c0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8f, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x67d7c4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff87, 1), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x67d7c4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff85, 3) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x67d7c4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff85, 3), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x67d7c4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff83, 5) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x67d7c4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff82, 6) (stack, 0xffffffffffffff83, 5), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x67d7c4 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff81, 7) (stack, 0xffffffffffffff82, 6), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x67d7c4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff81, 7), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x67d7c4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff80, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x67d7c4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff81, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x67d7c4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff82, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x67d7c4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff83, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x67d7c4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff84, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x67d7c4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff85, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x67d7c4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff86, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x67d7c4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff87, 1) (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x67d7c4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7f, 1), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x67d7c4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff7d, 3) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x67d7c4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7d, 3), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x67d7c4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff7b, 5) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x67d7c4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff7a, 6) (stack, 0xffffffffffffff7b, 5), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x67d7c4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff79, 7) (stack, 0xffffffffffffff7a, 6), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x67d7c4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff79, 7), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x67d7c4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x67d7c4 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff79, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x67d7c4 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff7a, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x67d7c4 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff7b, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x67d7c4 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff7c, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x67d7c4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff7d, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x67d7c4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff7e, 1) (const, 0x0, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x67d7c4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff7f, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x67d7c8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff76, 2) (stack, 0xffffffffffffff77, 1), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x67d7c8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff75, 3) (stack, 0xffffffffffffff76, 2), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x67d7c8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff75, 3), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x67d7c8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff73, 5) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x67d7c8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff72, 6) (stack, 0xffffffffffffff73, 5), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x67d7c8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff71, 7) (stack, 0xffffffffffffff72, 6), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x67d7c8 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff71, 7), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x67d7c8 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff70, 1) (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x67d7c8 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff71, 1) (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x67d7c8 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff72, 1) (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x67d7c8 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff73, 1) (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x67d7c8 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 1) (const, 0x0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x67d7c8 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff75, 1) (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x67d7c8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff76, 1) (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x67d7c8 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff77, 1) (const, 0x0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x67d7c8 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6f, 1), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x67d7c8 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff6d, 3) (stack, 0xffffffffffffff6e, 2), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x67d7c8 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6d, 3), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x67d7c8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff6b, 5) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x67d7c8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff6a, 6) (stack, 0xffffffffffffff6b, 5), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x67d7c8 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff69, 7) (stack, 0xffffffffffffff6a, 6), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x67d7c8 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff69, 7), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x67d7c8 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff68, 1) (const, 0x0, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x67d7c8 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff69, 1) (const, 0x0, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x67d7c8 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff6a, 1) (const, 0x0, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x67d7c8 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff6b, 1) (const, 0x0, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x67d7c8 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff6c, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67d6ec | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x67d6f0 | (unique, 0x10000192, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000192, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x67d6f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x67d6f0 | (unique, 0xc200, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8) | inferred |
| 4 | 0x67d6f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 5 | 0x67d704 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x67d704 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | inferred |
| 7 | 0x67d704 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x32, 4) | inferred |
| 8 | 0x67d704 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | inferred |
| 9 | 0x67d704 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x32, 4) | inferred |
| 10 | 0x67d704 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x32, 4) | inferred |
| 11 | 0x67d704 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | inferred |
| 12 | 0x67d704 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | inferred |
| 13 | 0x67d704 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | inferred |
| 14 | 0x67d704 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | inferred |
| 15 | 0x67d704 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | inferred |
| 16 | 0x67d704 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | inferred |
| 17 | 0x67d704 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x32, 4) | inferred |
| 18 | 0x67d704 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 19 | 0x67d70c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff64, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff64, 2), (const, 0x0, 2) | inferred |
| 20 | 0x67d70c | if ((unique, 0x31500, 1)) goto (ram, 0x67d818, 1) |  | (ram, 0x67d818, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x67d718 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x67d728 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 23 | 0x67d728 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 24 | 0x67d728 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2) | inferred |
| 25 | 0x67d728 | (stack, 0xffffffffffffff64, 2) = phi((stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2) | inferred |
| 26 | 0x67d728 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 27 | 0x67d728 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 28 | 0x67d728 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 29 | 0x67d728 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 30 | 0x67d728 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 31 | 0x67d728 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 32 | 0x67d728 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 33 | 0x67d728 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 34 | 0x67d728 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 35 | 0x67d728 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 36 | 0x67d728 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 37 | 0x67d730 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 38 | 0x67d730 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | inferred |
| 39 | 0x67d730 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x4b, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x4b, 4) | inferred |
| 40 | 0x67d730 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x4b, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x4b, 4) | inferred |
| 41 | 0x67d730 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x4b, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x4b, 4) | inferred |
| 42 | 0x67d730 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x4b, 4) | inferred |
| 43 | 0x67d730 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4b, 4) | inferred |
| 44 | 0x67d730 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | inferred |
| 45 | 0x67d730 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | inferred |
| 46 | 0x67d730 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | inferred |
| 47 | 0x67d730 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4b, 4) | inferred |
| 48 | 0x67d730 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | inferred |
| 49 | 0x67d730 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x4b, 4) | inferred |
| 50 | 0x67d730 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | inferred |
| 51 | 0x67d734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 52 | 0x67d73c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 53 | 0x67d73c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | inferred |
| 54 | 0x67d73c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x55, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x55, 4) | inferred |
| 55 | 0x67d73c | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x55, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x55, 4) | inferred |
| 56 | 0x67d73c | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x55, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x55, 4) | inferred |
| 57 | 0x67d73c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | inferred |
| 58 | 0x67d73c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | inferred |
| 59 | 0x67d73c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | inferred |
| 60 | 0x67d73c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x55, 4) | inferred |
| 61 | 0x67d73c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | inferred |
| 62 | 0x67d73c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x55, 4) | inferred |
| 63 | 0x67d73c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | inferred |
| 64 | 0x67d73c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x55, 4) | inferred |
| 65 | 0x67d73c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 66 | 0x67d740 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff5c, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff5c, 2) | inferred |
| 67 | 0x67d744 | (register, 0x4048, 8) = int_zext((stack, 0xffffffffffffff60, 2)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff60, 2) | inferred |
| 68 | 0x67d74c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xa9ae28, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xa9ae28, 8) | inferred |
| 69 | 0x67d74c | (register, 0x4040, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x130, 8)) | (register, 0x4040, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x130, 8) | inferred |
| 70 | 0x67d750 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x67d750 | (register, 0x4000, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100000da, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 72 | 0x67d754 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 73 | 0x67d754 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x67d758 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 75 | 0x67d758 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x64, 4) | inferred |
| 76 | 0x67d758 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x64, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x64, 4) | inferred |
| 77 | 0x67d758 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x64, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x64, 4) | inferred |
| 78 | 0x67d758 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x64, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x64, 4) | inferred |
| 79 | 0x67d758 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x64, 4) | inferred |
| 80 | 0x67d758 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x64, 4) | inferred |
| 81 | 0x67d758 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x64, 4) | inferred |
| 82 | 0x67d758 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x64, 4) | inferred |
| 83 | 0x67d758 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x64, 4) | inferred |
| 84 | 0x67d758 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x64, 4) | inferred |
| 85 | 0x67d758 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x64, 4) | inferred |
| 86 | 0x67d758 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x64, 4) | inferred |
| 87 | 0x67d758 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x64, 4) | inferred |
| 88 | 0x67d75c | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff60, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff60, 2) | inferred |
| 89 | 0x67d768 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x67d768 | (unique, 0x10000152, 8) = ptradd((unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000152, 8) | (unique, 0x100000f2, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 91 | 0x67d768 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8), (const, 0x10, 8) | inferred |
| 92 | 0x67d76c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 93 | 0x67d76c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 94 | 0x67d76c | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x73, 4) | inferred |
| 95 | 0x67d76c | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x73, 4) | inferred |
| 96 | 0x67d76c | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x73, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x73, 4) | inferred |
| 97 | 0x67d76c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x73, 4) | inferred |
| 98 | 0x67d76c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x73, 4) | inferred |
| 99 | 0x67d76c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x73, 4) | inferred |
| 100 | 0x67d76c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x73, 4) | inferred |
| 101 | 0x67d76c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x73, 4) | inferred |
| 102 | 0x67d76c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x73, 4) | inferred |
| 103 | 0x67d76c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | inferred |
| 104 | 0x67d76c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x73, 4) | inferred |
| 105 | 0x67d76c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x73, 4) | inferred |
| 106 | 0x67d770 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff60, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff60, 2) | inferred |
| 107 | 0x67d778 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x67d778 | (register, 0x4040, 8) = ptradd((unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000102, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 109 | 0x67d77c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x67d77c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 111 | 0x67d780 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 112 | 0x67d784 | if ((register, 0x108, 1)) goto (ram, 0x67d7a0, 1) |  | (ram, 0x67d7a0, 1), (register, 0x108, 1) | inferred |
| 113 | 0x67d788 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 114 | 0x67d78c | if ((register, 0x108, 1)) goto (ram, 0x67d804, 1) |  | (ram, 0x67d804, 1), (register, 0x108, 1) | inferred |
| 115 | 0x67d790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 116 | 0x67d790 | (unique, 0x10000172, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x67d794 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 118 | 0x67d798 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x63e7, 4) | exact |
| 119 | 0x67d79c | branch((ram, 0x67d800, 1)) |  | (ram, 0x67d800, 1) | inferred |
| 120 | 0x67d7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 121 | 0x67d7a0 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x67d7a4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x122, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x122, 4) | exact |
| 123 | 0x67d7ac | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 124 | 0x67d7ac | if ((unique, 0x1d00, 1)) goto (ram, 0x67d7fc, 1) |  | (ram, 0x67d7fc, 1), (unique, 0x1d00, 1) | inferred |
| 125 | 0x67d7b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 126 | 0x67d7bc | (stack, 0xffffffffffffffa6, 2) = piece((stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1)) | (stack, 0xffffffffffffffa6, 2) | (stack, 0xffffffffffffffa7, 1), (stack, 0xffffffffffffffa6, 1) | inferred |
| 127 | 0x67d7bc | (stack, 0xffffffffffffffa5, 3) = piece((stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 3) | (stack, 0xffffffffffffffa6, 2), (stack, 0xffffffffffffffa5, 1) | inferred |
| 128 | 0x67d7bc | (stack, 0xffffffffffffffa4, 4) = piece((stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa5, 3), (stack, 0xffffffffffffffa4, 1) | inferred |
| 129 | 0x67d7bc | (stack, 0xffffffffffffffa3, 5) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 5) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa3, 1) | inferred |
| 130 | 0x67d7bc | (stack, 0xffffffffffffffa2, 6) = piece((stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 6) | (stack, 0xffffffffffffffa3, 5), (stack, 0xffffffffffffffa2, 1) | inferred |
| 131 | 0x67d7bc | (stack, 0xffffffffffffffa1, 7) = piece((stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 7) | (stack, 0xffffffffffffffa2, 6), (stack, 0xffffffffffffffa1, 1) | inferred |
| 132 | 0x67d7bc | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa1, 7), (stack, 0xffffffffffffffa0, 1) | inferred |
| 133 | 0x67d7bc | (stack, 0xffffffffffffffa0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa0, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x67d7bc | (stack, 0xffffffffffffffa1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa1, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x67d7bc | (stack, 0xffffffffffffffa2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa2, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x67d7bc | (stack, 0xffffffffffffffa3, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa3, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x67d7bc | (stack, 0xffffffffffffffa4, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x67d7bc | (stack, 0xffffffffffffffa5, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x67d7bc | (stack, 0xffffffffffffffa6, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x67d7bc | (stack, 0xffffffffffffffa7, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffa7, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x67d7bc | (stack, 0xffffffffffffff9e, 2) = piece((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1)) | (stack, 0xffffffffffffff9e, 2) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9e, 1) | inferred |
| 142 | 0x67d7bc | (stack, 0xffffffffffffff9d, 3) = piece((stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 3) | (stack, 0xffffffffffffff9e, 2), (stack, 0xffffffffffffff9d, 1) | inferred |
| 143 | 0x67d7bc | (stack, 0xffffffffffffff9c, 4) = piece((stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9d, 3), (stack, 0xffffffffffffff9c, 1) | inferred |
| 144 | 0x67d7bc | (stack, 0xffffffffffffff9b, 5) = piece((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 5) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9b, 1) | inferred |
| 145 | 0x67d7bc | (stack, 0xffffffffffffff9a, 6) = piece((stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 6) | (stack, 0xffffffffffffff9b, 5), (stack, 0xffffffffffffff9a, 1) | inferred |
| 146 | 0x67d7bc | (stack, 0xffffffffffffff99, 7) = piece((stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 7) | (stack, 0xffffffffffffff9a, 6), (stack, 0xffffffffffffff99, 1) | inferred |
| 147 | 0x67d7bc | (stack, 0xffffffffffffff98, 8) = piece((stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff99, 7), (stack, 0xffffffffffffff98, 1) | inferred |
| 148 | 0x67d7bc | (stack, 0xffffffffffffff98, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x67d7bc | (stack, 0xffffffffffffff99, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff99, 1) | (const, 0x0, 1) | inferred |
| 150 | 0x67d7bc | (stack, 0xffffffffffffff9a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9a, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x67d7bc | (stack, 0xffffffffffffff9b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9b, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x67d7bc | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x67d7bc | (stack, 0xffffffffffffff9d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9d, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x67d7bc | (stack, 0xffffffffffffff9e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9e, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x67d7bc | (stack, 0xffffffffffffff9f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9f, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x67d7c0 | (stack, 0xffffffffffffff96, 2) = piece((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 157 | 0x67d7c0 | (stack, 0xffffffffffffff95, 3) = piece((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 3) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1) | inferred |
| 158 | 0x67d7c0 | (stack, 0xffffffffffffff94, 4) = piece((stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1) | inferred |
| 159 | 0x67d7c0 | (stack, 0xffffffffffffff93, 5) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 5) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1) | inferred |
| 160 | 0x67d7c0 | (stack, 0xffffffffffffff92, 6) = piece((stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 6) | (stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1) | inferred |
| 161 | 0x67d7c0 | (stack, 0xffffffffffffff91, 7) = piece((stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 7) | (stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1) | inferred |
| 162 | 0x67d7c0 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1) | inferred |
| 163 | 0x67d7c0 | (stack, 0xffffffffffffff90, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0x0, 1) | inferred |
| 164 | 0x67d7c0 | (stack, 0xffffffffffffff91, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff91, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x67d7c0 | (stack, 0xffffffffffffff92, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff92, 1) | (const, 0x0, 1) | inferred |
| 166 | 0x67d7c0 | (stack, 0xffffffffffffff93, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff93, 1) | (const, 0x0, 1) | inferred |
| 167 | 0x67d7c0 | (stack, 0xffffffffffffff94, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x67d7c0 | (stack, 0xffffffffffffff95, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff95, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x67d7c0 | (stack, 0xffffffffffffff96, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x67d7c0 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x67d7c0 | (stack, 0xffffffffffffff8e, 2) = piece((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 172 | 0x67d7c0 | (stack, 0xffffffffffffff8d, 3) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 3) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1) | inferred |
| 173 | 0x67d7c0 | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 174 | 0x67d7c0 | (stack, 0xffffffffffffff8b, 5) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 5) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1) | inferred |
| 175 | 0x67d7c0 | (stack, 0xffffffffffffff8a, 6) = piece((stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 6) | (stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1) | inferred |
| 176 | 0x67d7c0 | (stack, 0xffffffffffffff89, 7) = piece((stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 7) | (stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1) | inferred |
| 177 | 0x67d7c0 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1) | inferred |
| 178 | 0x67d7c0 | (stack, 0xffffffffffffff88, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x67d7c0 | (stack, 0xffffffffffffff89, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff89, 1) | (const, 0x0, 1) | inferred |
| 180 | 0x67d7c0 | (stack, 0xffffffffffffff8a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x67d7c0 | (stack, 0xffffffffffffff8b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0x0, 1) | inferred |
| 182 | 0x67d7c0 | (stack, 0xffffffffffffff8c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x67d7c0 | (stack, 0xffffffffffffff8d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8d, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x67d7c0 | (stack, 0xffffffffffffff8e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8e, 1) | (const, 0x0, 1) | inferred |
| 185 | 0x67d7c0 | (stack, 0xffffffffffffff8f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff8f, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x67d7c4 | (stack, 0xffffffffffffff86, 2) = piece((stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff86, 1) | inferred |
| 187 | 0x67d7c4 | (stack, 0xffffffffffffff85, 3) = piece((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1)) | (stack, 0xffffffffffffff85, 3) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff85, 1) | inferred |
| 188 | 0x67d7c4 | (stack, 0xffffffffffffff84, 4) = piece((stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff85, 3), (stack, 0xffffffffffffff84, 1) | inferred |
| 189 | 0x67d7c4 | (stack, 0xffffffffffffff83, 5) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1)) | (stack, 0xffffffffffffff83, 5) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff83, 1) | inferred |
| 190 | 0x67d7c4 | (stack, 0xffffffffffffff82, 6) = piece((stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1)) | (stack, 0xffffffffffffff82, 6) | (stack, 0xffffffffffffff83, 5), (stack, 0xffffffffffffff82, 1) | inferred |
| 191 | 0x67d7c4 | (stack, 0xffffffffffffff81, 7) = piece((stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1)) | (stack, 0xffffffffffffff81, 7) | (stack, 0xffffffffffffff82, 6), (stack, 0xffffffffffffff81, 1) | inferred |
| 192 | 0x67d7c4 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff81, 7), (stack, 0xffffffffffffff80, 1) | inferred |
| 193 | 0x67d7c4 | (stack, 0xffffffffffffff80, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff80, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x67d7c4 | (stack, 0xffffffffffffff81, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff81, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x67d7c4 | (stack, 0xffffffffffffff82, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff82, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x67d7c4 | (stack, 0xffffffffffffff83, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff83, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x67d7c4 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x67d7c4 | (stack, 0xffffffffffffff85, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff85, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x67d7c4 | (stack, 0xffffffffffffff86, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff86, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x67d7c4 | (stack, 0xffffffffffffff87, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff87, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x67d7c4 | (stack, 0xffffffffffffff7e, 2) = piece((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7e, 1)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7e, 1) | inferred |
| 202 | 0x67d7c4 | (stack, 0xffffffffffffff7d, 3) = piece((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 3) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7d, 1) | inferred |
| 203 | 0x67d7c4 | (stack, 0xffffffffffffff7c, 4) = piece((stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7d, 3), (stack, 0xffffffffffffff7c, 1) | inferred |
| 204 | 0x67d7c4 | (stack, 0xffffffffffffff7b, 5) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 5) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7b, 1) | inferred |
| 205 | 0x67d7c4 | (stack, 0xffffffffffffff7a, 6) = piece((stack, 0xffffffffffffff7b, 5), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 6) | (stack, 0xffffffffffffff7b, 5), (stack, 0xffffffffffffff7a, 1) | inferred |
| 206 | 0x67d7c4 | (stack, 0xffffffffffffff79, 7) = piece((stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 7) | (stack, 0xffffffffffffff7a, 6), (stack, 0xffffffffffffff79, 1) | inferred |
| 207 | 0x67d7c4 | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff79, 7), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff79, 7), (stack, 0xffffffffffffff78, 1) | inferred |
| 208 | 0x67d7c4 | (stack, 0xffffffffffffff78, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff78, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x67d7c4 | (stack, 0xffffffffffffff79, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff79, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x67d7c4 | (stack, 0xffffffffffffff7a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7a, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x67d7c4 | (stack, 0xffffffffffffff7b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7b, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x67d7c4 | (stack, 0xffffffffffffff7c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7c, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x67d7c4 | (stack, 0xffffffffffffff7d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7d, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x67d7c4 | (stack, 0xffffffffffffff7e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7e, 1) | (const, 0x0, 1) | inferred |
| 215 | 0x67d7c4 | (stack, 0xffffffffffffff7f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7f, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x67d7c8 | (stack, 0xffffffffffffff76, 2) = piece((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 2) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff76, 1) | inferred |
| 217 | 0x67d7c8 | (stack, 0xffffffffffffff75, 3) = piece((stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 3) | (stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff75, 1) | inferred |
| 218 | 0x67d7c8 | (stack, 0xffffffffffffff74, 4) = piece((stack, 0xffffffffffffff75, 3), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff75, 3), (stack, 0xffffffffffffff74, 1) | inferred |
| 219 | 0x67d7c8 | (stack, 0xffffffffffffff73, 5) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff73, 1)) | (stack, 0xffffffffffffff73, 5) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff73, 1) | inferred |
| 220 | 0x67d7c8 | (stack, 0xffffffffffffff72, 6) = piece((stack, 0xffffffffffffff73, 5), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 6) | (stack, 0xffffffffffffff73, 5), (stack, 0xffffffffffffff72, 1) | inferred |
| 221 | 0x67d7c8 | (stack, 0xffffffffffffff71, 7) = piece((stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff71, 7) | (stack, 0xffffffffffffff72, 6), (stack, 0xffffffffffffff71, 1) | inferred |
| 222 | 0x67d7c8 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff71, 7), (stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff71, 7), (stack, 0xffffffffffffff70, 1) | inferred |
| 223 | 0x67d7c8 | (stack, 0xffffffffffffff70, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff70, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x67d7c8 | (stack, 0xffffffffffffff71, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff71, 1) | (const, 0x0, 1) | inferred |
| 225 | 0x67d7c8 | (stack, 0xffffffffffffff72, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff72, 1) | (const, 0x0, 1) | inferred |
| 226 | 0x67d7c8 | (stack, 0xffffffffffffff73, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff73, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x67d7c8 | (stack, 0xffffffffffffff74, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff74, 1) | (const, 0x0, 1) | inferred |
| 228 | 0x67d7c8 | (stack, 0xffffffffffffff75, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff75, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x67d7c8 | (stack, 0xffffffffffffff76, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff76, 1) | (const, 0x0, 1) | inferred |
| 230 | 0x67d7c8 | (stack, 0xffffffffffffff77, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff77, 1) | (const, 0x0, 1) | inferred |
| 231 | 0x67d7c8 | (stack, 0xffffffffffffff6e, 2) = piece((stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6e, 1)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6f, 1), (stack, 0xffffffffffffff6e, 1) | inferred |
| 232 | 0x67d7c8 | (stack, 0xffffffffffffff6d, 3) = piece((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6d, 1)) | (stack, 0xffffffffffffff6d, 3) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6d, 1) | inferred |
| 233 | 0x67d7c8 | (stack, 0xffffffffffffff6c, 4) = piece((stack, 0xffffffffffffff6d, 3), (stack, 0xffffffffffffff6c, 1)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6d, 3), (stack, 0xffffffffffffff6c, 1) | inferred |
| 234 | 0x67d7c8 | (stack, 0xffffffffffffff6b, 5) = piece((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6b, 1)) | (stack, 0xffffffffffffff6b, 5) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6b, 1) | inferred |
| 235 | 0x67d7c8 | (stack, 0xffffffffffffff6a, 6) = piece((stack, 0xffffffffffffff6b, 5), (stack, 0xffffffffffffff6a, 1)) | (stack, 0xffffffffffffff6a, 6) | (stack, 0xffffffffffffff6b, 5), (stack, 0xffffffffffffff6a, 1) | inferred |
| 236 | 0x67d7c8 | (stack, 0xffffffffffffff69, 7) = piece((stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff69, 1)) | (stack, 0xffffffffffffff69, 7) | (stack, 0xffffffffffffff6a, 6), (stack, 0xffffffffffffff69, 1) | inferred |
| 237 | 0x67d7c8 | (stack, 0xffffffffffffff68, 8) = piece((stack, 0xffffffffffffff69, 7), (stack, 0xffffffffffffff68, 1)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff69, 7), (stack, 0xffffffffffffff68, 1) | inferred |
| 238 | 0x67d7c8 | (stack, 0xffffffffffffff68, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff68, 1) | (const, 0x0, 1) | inferred |
| 239 | 0x67d7c8 | (stack, 0xffffffffffffff69, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff69, 1) | (const, 0x0, 1) | inferred |
| 240 | 0x67d7c8 | (stack, 0xffffffffffffff6a, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6a, 1) | (const, 0x0, 1) | inferred |
| 241 | 0x67d7c8 | (stack, 0xffffffffffffff6b, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6b, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x67d7c8 | (stack, 0xffffffffffffff6c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6c, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x67d7c8 | (stack, 0xffffffffffffff6d, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6d, 1) | (const, 0x0, 1) | inferred |
| 244 | 0x67d7c8 | (stack, 0xffffffffffffff6e, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6e, 1) | (const, 0x0, 1) | inferred |
| 245 | 0x67d7c8 | (stack, 0xffffffffffffff6f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff6f, 1) | (const, 0x0, 1) | inferred |
| 246 | 0x67d7cc | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 247 | 0x67d7cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11a, 4) | inferred |
| 248 | 0x67d7cc | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x11a, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x11a, 4) | inferred |
| 249 | 0x67d7cc | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x11a, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x11a, 4) | inferred |
| 250 | 0x67d7cc | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x11a, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x11a, 4) | inferred |
| 251 | 0x67d7cc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x11a, 4) | inferred |
| 252 | 0x67d7cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x11a, 4) | inferred |
| 253 | 0x67d7cc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11a, 4) | inferred |
| 254 | 0x67d7cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11a, 4) | inferred |
| 255 | 0x67d7cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11a, 4) | inferred |
| 256 | 0x67d7cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11a, 4) | inferred |
| 257 | 0x67d7cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11a, 4) | inferred |
| 258 | 0x67d7cc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11a, 4) | inferred |
| 259 | 0x67d7cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11a, 4) | inferred |
| 260 | 0x67d7d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 261 | 0x67d7d8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (stack, 0xffffffffffffff58, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff5... | inferred |
| 262 | 0x67d7d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | inferred |
| 263 | 0x67d7d8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x126, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x126, 4) | inferred |
| 264 | 0x67d7d8 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x126, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x126, 4) | inferred |
| 265 | 0x67d7d8 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x126, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x126, 4) | inferred |
| 266 | 0x67d7d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x126, 4) | inferred |
| 267 | 0x67d7d8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x126, 4) | inferred |
| 268 | 0x67d7d8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x126, 4) | inferred |
| 269 | 0x67d7d8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x126, 4) | inferred |
| 270 | 0x67d7d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x126, 4) | inferred |
| 271 | 0x67d7d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x126, 4) | inferred |
| 272 | 0x67d7d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | inferred |
| 273 | 0x67d7d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x126, 4) | inferred |
| 274 | 0x67d7d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x126, 4) | inferred |
| 275 | 0x67d7dc | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff60, 2)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff60, 2) | inferred |
| 276 | 0x67d7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 277 | 0x67d7ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 278 | 0x67d7ec | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x67d7ec | (unique, 0x10000182, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 280 | 0x67d7ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 281 | 0x67d7f0 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) + (const, 0xfffffede, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0xfffffede, 4) | exact |
| 282 | 0x67d7f4 | (ram, 0x327d80, 8)((unique, 0x78c00, 4), (unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x327d80, 8), (unique, 0x78c00, 4), (unique, 0x23700, 8), (co... | inferred |
| 283 | 0x67d7f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x13e, 4) | inferred |
| 284 | 0x67d7f4 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x13e, 4) | inferred |
| 285 | 0x67d7f4 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x13e, 4) | inferred |
| 286 | 0x67d7f4 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0x13e, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0x13e, 4) | inferred |
| 287 | 0x67d7f4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x13e, 4) | inferred |
| 288 | 0x67d7f4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13e, 4) | inferred |
| 289 | 0x67d7f4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x13e, 4) | inferred |
| 290 | 0x67d7f4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13e, 4) | inferred |
| 291 | 0x67d7f4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x13e, 4) | inferred |
| 292 | 0x67d7f4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13e, 4) | inferred |
| 293 | 0x67d7f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13e, 4) | inferred |
| 294 | 0x67d7f4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4) | inferred |
| 295 | 0x67d7f4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x13e, 4) | inferred |
| 296 | 0x67d7f8 | branch((ram, 0x67d804, 1)) |  | (ram, 0x67d804, 1) | inferred |
| 297 | 0x67d7fc | (register, 0x4008, 4) = copy((const, 0xc, 4)) | (register, 0x4008, 4) | (const, 0xc, 4) | inferred |
| 298 | 0x67d800 | (ram, 0x322000, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 299 | 0x67d800 | (register, 0x4000, 4) = phi((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 300 | 0x67d800 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 301 | 0x67d800 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa0, 4) | inferred |
| 302 | 0x67d800 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0xa0, 4) | inferred |
| 303 | 0x67d800 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0xa0, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0xa0, 4) | inferred |
| 304 | 0x67d800 | (stack, 0xffffffffffffff64, 2) = indirect((stack, 0xffffffffffffff64, 2), (const, 0xa0, 4)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (const, 0xa0, 4) | inferred |
| 305 | 0x67d800 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa0, 4) | inferred |
| 306 | 0x67d800 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa0, 4) | inferred |
| 307 | 0x67d800 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | inferred |
| 308 | 0x67d800 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa0, 4) | inferred |
| 309 | 0x67d800 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 310 | 0x67d800 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa0, 4) | inferred |
| 311 | 0x67d800 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | inferred |
| 312 | 0x67d800 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | inferred |
| 313 | 0x67d800 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 314 | 0x67d804 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 315 | 0x67d804 | (stack, 0xffffffffffffff5c, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 316 | 0x67d804 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 317 | 0x67d804 | (stack, 0xffffffffffffff64, 2) = phi((stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2)) | (stack, 0xffffffffffffff64, 2) | (stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2), (st... | inferred |
| 318 | 0x67d804 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 319 | 0x67d804 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 320 | 0x67d804 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 321 | 0x67d804 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 322 | 0x67d804 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 323 | 0x67d804 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 324 | 0x67d804 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 325 | 0x67d804 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 326 | 0x67d804 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 327 | 0x67d808 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 328 | 0x67d810 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (stack, 0xffffffffffffff64, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (stack, 0xffffffffffffff64, 2) | inferred |
| 329 | 0x67d814 | if ((register, 0x105, 1)) goto (ram, 0x67d728, 1) |  | (ram, 0x67d728, 1), (register, 0x105, 1) | inferred |
| 330 | 0x67d818 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 331 | 0x67d818 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 332 | 0x67d818 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 333 | 0x67d818 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 334 | 0x67d818 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 335 | 0x67d818 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 336 | 0x67d818 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 337 | 0x67d818 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 338 | 0x67d818 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 339 | 0x67d81c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 340 | 0x67d81c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xbb, 4) | inferred |
| 341 | 0x67d81c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbb, 4) | inferred |
| 342 | 0x67d81c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbb, 4) | inferred |
| 343 | 0x67d81c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbb, 4) | inferred |
| 344 | 0x67d81c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbb, 4) | inferred |
| 345 | 0x67d81c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xbb, 4) | inferred |
| 346 | 0x67d81c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbb, 4) | inferred |
| 347 | 0x67d81c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4) | inferred |
| 348 | 0x67d81c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | inferred |
| 349 | 0x67d820 | (unique, 0x1000019a, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 350 | 0x67d820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x67d820 | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 352 | 0x67d828 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 353 | 0x67d82c | if ((register, 0x108, 1)) goto (ram, 0x67d84c, 1) |  | (ram, 0x67d84c, 1), (register, 0x108, 1) | inferred |
| 354 | 0x67d848 | return  |  | (const, 0x0, 8) | inferred |
| 355 | 0x67d84c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 356 | 0x67d84c | return  |  | (const, 0x1, 4) | inferred |
| 357 | 0x67d84c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xef, 4) | inferred |
| 358 | 0x67d84c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xef, 4) | inferred |
| 359 | 0x67d84c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xef, 4) | inferred |
| 360 | 0x67d84c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xef, 4) | inferred |
| 361 | 0x67d84c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xef, 4) | inferred |
| 362 | 0x67d84c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xef, 4) | inferred |
| 363 | 0x67d84c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xef, 4) | inferred |
| 364 | 0x67d84c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xef, 4) | inferred |
| 365 | 0x67d84c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xef, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined2 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1[16] | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1[16] | local | 0 | 0 | 0 |
| -104 | local_68 | undefined1[16] | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67d6d0\n0x67d70c"]
    BB1["Block 1\n0x67d710\n0x67d724"]
    BB2["Block 2\n0x67d728\n0x67d784"]
    BB3["Block 3\n0x67d7a0\n0x67d7ac"]
    BB4["Block 4\n0x67d7fc\n0x67d7fc"]
    BB5["Block 5\n0x67d7b0\n0x67d7f8"]
    BB6["Block 6\n0x67d788\n0x67d78c"]
    BB7["Block 7\n0x67d790\n0x67d79c"]
    BB8["Block 8\n0x67d800\n0x67d800"]
    BB9["Block 9\n0x67d804\n0x67d814"]
    BB10["Block 10\n0x67d818\n0x67d82c"]
    BB11["Block 11\n0x67d84c\n0x67d84c"]
    BB12["Block 12\n0x67d830\n0x67d848"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d6d0 | 0x67d70c | 0 | 2 |
| 1 | 0x67d710 | 0x67d724 | 1 | 1 |
| 2 | 0x67d728 | 0x67d784 | 2 | 2 |
| 3 | 0x67d7a0 | 0x67d7ac | 1 | 2 |
| 4 | 0x67d7fc | 0x67d7fc | 1 | 1 |
| 5 | 0x67d7b0 | 0x67d7f8 | 1 | 1 |
| 6 | 0x67d788 | 0x67d78c | 1 | 2 |
| 7 | 0x67d790 | 0x67d79c | 1 | 1 |
| 8 | 0x67d800 | 0x67d800 | 2 | 1 |
| 9 | 0x67d804 | 0x67d814 | 3 | 2 |
| 10 | 0x67d818 | 0x67d82c | 2 | 2 |
| 11 | 0x67d84c | 0x67d84c | 1 | 0 |
| 12 | 0x67d830 | 0x67d848 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67d6d0\n0x67d70f"]
    BB1["Block 1\n0x67d710\n0x67d727"]
    BB2["Block 2\n0x67d728\n0x67d787"]
    BB3["Block 3\n0x67d788\n0x67d78f"]
    BB4["Block 4\n0x67d790\n0x67d79f"]
    BB5["Block 5\n0x67d7a0\n0x67d7af"]
    BB6["Block 6\n0x67d7b0\n0x67d7fb"]
    BB7["Block 7\n0x67d7fc\n0x67d7ff"]
    BB8["Block 8\n0x67d800\n0x67d803"]
    BB9["Block 9\n0x67d804\n0x67d817"]
    BB10["Block 10\n0x67d818\n0x67d82f"]
    BB11["Block 11\n0x67d830\n0x67d84b"]
    BB12["Block 12\n0x67d84c\n0x67d84f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67d6d0 | 0x67d70f | 16 |
| 1 | 0x67d710 | 0x67d727 | 6 |
| 2 | 0x67d728 | 0x67d787 | 24 |
| 3 | 0x67d788 | 0x67d78f | 2 |
| 4 | 0x67d790 | 0x67d79f | 4 |
| 5 | 0x67d7a0 | 0x67d7af | 4 |
| 6 | 0x67d7b0 | 0x67d7fb | 19 |
| 7 | 0x67d7fc | 0x67d7ff | 1 |
| 8 | 0x67d800 | 0x67d803 | 1 |
| 9 | 0x67d804 | 0x67d817 | 5 |
| 10 | 0x67d818 | 0x67d82f | 6 |
| 11 | 0x67d830 | 0x67d84b | 7 |
| 12 | 0x67d84c | 0x67d84f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 2 | 8 |
| 2 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CScriptResourceManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x327d80, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    RequestSpecialChar_callee["RequestSpecialChar"]
    Load -->|"call"| RequestSpecialChar_callee
    RequestModel_callee["RequestModel"]
    Load -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Load -->|"call"| LoadAllRequestedModels_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTheScripts` | `0x67e500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x67d6ec` | No | No |  |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d704` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d730` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d73c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d758` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d76c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d7cc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67d7d8` | No | Yes | _LoadDataFromWorkBuffer |
| `RequestSpecialChar` | `CStreaming` | `0x327d80` | `0x67d7f4` | No | Yes | RequestSpecialChar |
| `RequestModel` | `CStreaming` | `0x322000` | `0x67d800` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x67d81c` | No | Yes | LoadAllRequestedModels |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x67d84c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c148` | — | — | INDIRECTION | No | Yes |
| `0x8df830` | — | — | DATA | No | Yes |
| `0x67eee8` | CTheScripts::Load | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CScriptResourceManager`

```mermaid
classDiagram
    class CScriptResourceManager {
        script_resource_struct[75] ScriptResources
        HasResourceBeenRequested()
        Initialise()
        AddToResourceManager()
        RemoveFromResourceManager()
        Initialise()
    }
    note "No inheritance relations found"
```

