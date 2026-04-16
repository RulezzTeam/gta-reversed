# Function: `GetClothesTexture`

> **Qualified Name:** `CClothesBuilder::GetClothesTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6437b8` |
| **Signature** | `RwTexture * GetClothesTexture(uint32 key, char * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x6437b8` .. `0x64394f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:3146
DWARF DIE: bcecf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6437b8
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RwTexture * GetClothesTexture(uint32 key, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: UseHiDetailPlayer @ 0x329690 | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: ClothesID * | ClothesID
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 */

/* ClothesBuilder.cpp:3146
   DWARF DIE: bcecf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CClothesBuilder::GetClothesTexture(uint32 key,char *name)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  uint32 uVar4;
  int iVar5;
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar6;
  size_t __n;
  char *pcVar7;
  ClothesID *pCVar8;
  char *pcVar9;
  TextureDatabaseEntry *pTVar10;
  uint uVar11;
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: ClothesID * curId@[???]
                       Unresolved local var: char * txdName@[???]
                       Unresolved local var: TextureDatabaseRuntime * texDB@[???]
                       Unresolved local var: RwTexture * ret@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pCVar8 = clothesIDs;
  pcVar7 = clothesIDs[0].name;
  if (clothesIDs[0].key == 0) {
    while (pcVar7 != (char *)0x0) {
      uVar4 = CKeyGen::GetUppercaseKey(pcVar7);
      pcVar7 = pCVar8[1].name;
      pCVar8->key = uVar4;
      pCVar8 = pCVar8 + 1;
    }
  }
  if (key == 0) {
    pRVar6 = (RwTexture *)0x0;
  }
  else {
    if (clothesIDs[0].key != 0) {
      pCVar8 = clothesIDs;
      uVar4 = clothesIDs[0].key;
      do {
        if (uVar4 == key) {
          pcVar7 = pCVar8->name;
          goto LAB_0064385c;
        }
        uVar4 = pCVar8[1].key;
        pCVar8 = pCVar8 + 1;
      } while (uVar4 != 0);
    }
    pcVar7 = (char *)0x0;
LAB_0064385c:
    bVar3 = UseHiDetailPlayer();
    pcVar9 = "playerhi";
    if (!bVar3) {
      pcVar9 = "player";
    }
    toRegister = TextureDatabaseRuntime::GetDatabase(pcVar9);
    TextureDatabaseRuntime::Register(toRegister);
    if (name == (char *)0x0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint i@[???] */
      uVar1 = (toRegister->super_TextureDatabase).entries.numEntries;
      if (uVar1 != 0) {
        pTVar10 = (toRegister->super_TextureDatabase).entries.dataPtr;
        __n = strlen(pcVar7);
        uVar11 = 0;
        do {
          pcVar9 = pTVar10->name;
          iVar5 = strncmp(pcVar9,pcVar7,__n);
          if ((iVar5 == 0) && (pcVar9[__n] == '_')) goto LAB_006438a8;
          uVar11 = uVar11 + 1;
          pTVar10 = pTVar10 + 1;
        } while (uVar11 < uVar1);
      }
      pRVar6 = (RwTexture *)0x0;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8] */
      snprintf(acStack_168,0x100,"%s_%s",pcVar7,name);
      pcVar9 = acStack_168;
LAB_006438a8:
      pRVar6 = TextureDatabaseRuntime::GetTexture(pcVar9);
    }
    TextureDatabaseRuntime::Unregister(toRegister);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pRVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6437d8` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6437dc` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6437dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6437dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 4 | `0x6437f0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x989f38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6437f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x989f40, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x6437f8` | **CBRANCH** | `` | `(ram, 0x643820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6437f8` | **COPY** | `(unique, 0x100001a5, 8)` | `(ram, 0x989f38, 8)` | Direct copy/assignment of a value |
| 8 | `0x643800` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x643800` | **CBRANCH** | `` | `(ram, 0x643820, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 10 | `0x643800` | **MULTIEQUAL** | `(unique, 0x100000f1, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x643800` | **MULTIEQUAL** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000195, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x643800` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x643800` | **MULTIEQUAL** | `(unique, 0x10000106, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100001a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x643800` | **MULTIEQUAL** | `(unique, 0x1000010e, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x643804` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x64380c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000106, 8)` | Direct function call |
| 17 | `0x64380c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000f1, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64380c` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(unique, 0x1000010e, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64380c` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(unique, 0x10000102, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x643810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 21 | `0x643810` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x643814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 23 | `0x643814` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x643814` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x643814` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x64381c` | **COPY** | `(unique, 0x10000195, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 27 | `0x64381c` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 28 | `0x643820` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x643820` | **CBRANCH** | `` | `(ram, 0x643850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x643820` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (unique, 0x100000f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x643820` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (unique, 0x1000010e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x643820` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x643828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x989f40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x643828` | **CBRANCH** | `` | `(ram, 0x643848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x643830` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x989f38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x643830` | **COPY** | `(unique, 0x10000191, 4)` | `(ram, 0x989f40, 4)` | Direct copy/assignment of a value |
| 37 | `0x643834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 38 | `0x643834` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x643834` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000191, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x643838` | **CBRANCH** | `` | `(ram, 0x643858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x64383c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x64383c` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x64383c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x643840` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x643844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x643844` | **CBRANCH** | `` | `(ram, 0x643834, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x643848` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x64384c` | **BRANCH** | `` | `(ram, 0x64385c, 1)` | Unconditional jump to target address |
| 49 | `0x643850` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x643854` | **BRANCH** | `` | `(ram, 0x643910, 1)` | Unconditional jump to target address |
| 51 | `0x643858` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 52 | `0x643858` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x64385c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329690, 8)` | Direct function call |
| 54 | `0x64385c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x64385c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64385c` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64385c` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x643868` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 59 | `0x64386c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8140b2, 8)` | Direct copy/assignment of a value |
| 60 | `0x643874` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000085, 1)` | Conditional branch based on boolean condition |
| 61 | `0x643874` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000181, 8), (unique, 0x10000189, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x643874` | **BOOL_NEGATE** | `(unique, 0x10000085, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 63 | `0x643874` | **COPY** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x643874` | **COPY** | `(unique, 0x10000189, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x643878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x3b500, 8)` | Direct function call |
| 66 | `0x643878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x643878` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x643878` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x643880` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x643880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x643880` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x643880` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x643884` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x643884` | **CBRANCH** | `` | `(ram, 0x6438b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x643890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6438a0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique,...` | Direct function call |
| 77 | `0x6438a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6438a0` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6438a0` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6438a0` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x8140ac, 8)` | Direct copy/assignment of a value |
| 81 | `0x6438a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6438a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6438a8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6438a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6438a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6438a8` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6438a8` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6438a8` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6438a8` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6438b0` | **BRANCH** | `` | `(ram, 0x643908, 1)` | Unconditional jump to target address |
| 91 | `0x6438b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6438b4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6438b4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6438b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6438b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x6438b8` | **CBRANCH** | `` | `(ram, 0x643904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6438bc` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6438bc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6438bc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6438bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6438c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 102 | `0x6438c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6438c4` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6438c4` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6438cc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x6438d0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 107 | `0x6438d0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6438d0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6438d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6438d0` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6438d0` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6438d0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6438e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 114 | `0x6438e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6438e0` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6438e0` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6438e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x6438e4` | **CBRANCH** | `` | `(ram, 0x6438f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6438e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6438e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x6438ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 122 | `0x6438f0` | **CBRANCH** | `` | `(ram, 0x643944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6438f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x6438f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 125 | `0x6438fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x643900` | **CBRANCH** | `` | `(ram, 0x6438d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x643904` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x643904` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x643904` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x643904` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x643908` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x643908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x643908` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x643908` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x64390c` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x64390c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x64390c` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x64390c` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x643910` | **INT_ADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 140 | `0x643910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x643910` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x643910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x643910` | **MULTIEQUAL** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (ram, 0x989f38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x643910` | **MULTIEQUAL** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (ram, 0x989f40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x643910` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8)` | Type cast without changing bit representation |
| 146 | `0x643918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 147 | `0x64391c` | **CBRANCH** | `` | `(ram, 0x64394c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x643920` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 149 | `0x643940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 150 | `0x643940` | **COPY** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8)` | Direct copy/assignment of a value |
| 151 | `0x643940` | **COPY** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4)` | Direct copy/assignment of a value |
| 152 | `0x64394c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 153 | `0x64394c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 154 | `0x64394c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x64394c` | **INDIRECT** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x64394c` | **COPY** | `(ram, 0x989f38, 8)` | `(ram, 0x989f38, 8)` | Direct copy/assignment of a value |
| 157 | `0x64394c` | **INDIRECT** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x64394c` | **COPY** | `(ram, 0x989f40, 4)` | `(ram, 0x989f40, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 688 | 1136 | 448 |
| pcVar9 | (unique, 0x3b500, 8) | ? | — | 149 | 462 | 313 |
| pcVar9 | (unique, 0x10000181, 8) | ? | — | 462 | 1165 | 703 |
| pcVar9 | (unique, 0x10000189, 8) | ? | — | 462 | 1166 | 704 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 183 | 688 | 505 |
| pcVar9 | (register, 0x40b0, 8) | ? | — | 264 | 688 | 424 |
| pTVar10 | (unique, 0x23700, 8) | ? | — | 839 | 1142 | 303 |
| pTVar10 | (register, 0x40c8, 8) | ? | — | 839 | 1142 | 303 |
| pTVar10 | (register, 0x40c8, 8) | ? | — | 256 | 839 | 583 |
| pcVar7 | (unique, 0x10000106, 8) | ? | — | 58 | 1147 | 1089 |
| pcVar7 | (unique, 0x1000019d, 8) | ? | — | 1147 | 1169 | 22 |
| pcVar7 | (unique, 0x100001a5, 8) | ? | — | 1147 | 1170 | 23 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 71 | 1169 | 1098 |
| pcVar7 | (register, 0x40a8, 8) | ? | — | 174 | 822 | 648 |
| pcVar7 | (register, 0x40a8, 8) | ? | — | 116 | 822 | 706 |
| pcVar7 | (register, 0x40a8, 8) | ? | — | 318 | 822 | 504 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 784 | 1155 | 371 |
| pCVar8 | (unique, 0x100000f9, 8) | ? | — | 1144 | 1152 | 8 |
| pCVar8 | (unique, 0x10000195, 8) | ? | — | 1144 | 1168 | 24 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 784 | 1156 | 372 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 93 | 784 | 691 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 50 | 1144 | 1094 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 183 | 813 | 630 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 204 | 816 | 612 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 813 | 816 | 3 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 314 | 813 | 499 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 319 | 816 | 497 |
| __n | (register, 0x4000, 8) | ? | — | 259 | 275 | 16 |
| iVar5 | (register, 0x4000, 4) | ? | — | 269 | 270 | 1 |
| toRegister | (register, 0x4000, 8) | ? | — | 149 | 1139 | 990 |
| bVar3 | (register, 0x4000, 1) | ? | — | 119 | 1086 | 967 |
| local_68 | (unique, 0x100000f1, 8) | ? | — | 879 | 1143 | 264 |
| local_68 | (register, 0x4040, 8) | ? | — | 42 | 1143 | 1101 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 879 | 1143 | 264 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 880 | 894 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 880 | 881 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 881 | 882 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 882 | 890 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 885 | 889 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 886 | 892 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 886 | 889 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 883 | 891 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 884 | 891 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 884 | 891 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 890 | 892 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 887 | 892 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 887 | 893 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 197 | 893 | 696 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 888 | 888 | 0 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 105 | 867 | 762 |
| uVar4 | (unique, 0x10000191, 4) | ? | — | 867 | 1167 | 300 |
| uVar4 | (register, 0x4000, 4) | ? | — | 69 | 74 | 5 |
| uVar4 | (register, 0x4048, 4) | ? | — | 98 | 867 | 769 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 251 | 296 | 45 |
| lVar2 | (unique, 0x1000005a, 8) | ? | — | 41 | 346 | 305 |
| key | (register, 0x4000, 4) | ? | — | 84 | 98 | 14 |
| name | (register, 0x4008, 8) | ? | — | 153 | 174 | 21 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 292 | 872 | 580 |
| uVar11 | (register, 0x40d0, 4) | ? | — | 292 | 872 | 580 |
| uVar11 | (register, 0x40d0, 4) | ? | — | 871 | 872 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | typedef uint32 dword | 1 |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar9 | char * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| __n | typedef size_t ulong | (register, 0x4000, 8) |
| toRegister | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar9 | (unique, 0x3b500, 8) | 0x643874 | CALL@0x643878 |
| pcVar9 | (register, 0x4000, 8) | 0x6438a8 | CALL@0x6438a8 |
| pTVar10 | (register, 0x40c8, 8) | 0x6438d0 | PTRSUB@0x6438d0, PTRADD@0x6438fc |
| pcVar7 | (unique, 0x10000106, 8) | 0x643800 | INT_NOTEQUAL@0x643800, CALL@0x64380c |
| pcVar7 | (register, 0x40a8, 8) | 0x64385c | CALL@0x6438c4, CALL@0x6438e0, CALL@0x6438a0 |
| pCVar8 | (unique, 0x100000f9, 8) | 0x643800 | PTRADD@0x643804, PTRSUB@0x643814 |
| pCVar8 | (register, 0x4040, 8) | 0x643834 | PTRSUB@0x643858, PTRADD@0x64383c, PTRADD@0x643840 |
| pRVar6 | (register, 0x4098, 8) | 0x643910 | COPY@0x643920 |
| pRVar6 | (register, 0x4098, 8) | 0x643908 | MULTIEQUAL@0x643910 |
| local_68 | (unique, 0x100000f1, 8) | 0x643800 | INDIRECT@0x64380c, MULTIEQUAL@0x643820 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643820 | INDIRECT@0x64385c, MULTIEQUAL@0x643910 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6438a8 | INDIRECT@0x6438a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6438d0 | INDIRECT@0x6438e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643904 | MULTIEQUAL@0x643908 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643908 | INDIRECT@0x64390c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x643910 | INT_NOTEQUAL@0x643918, INDIRECT@0x64394c |
| uVar4 | (register, 0x4048, 4) | 0x643834 | INT_EQUAL@0x643834 |
| uVar11 | (register, 0x40d0, 4) | 0x6438d0 | INT_ADD@0x6438f4 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 144

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6437b8 | — |
| block_1 | BlockNode | B1 | 0x643800 | — |
| block_2 | BlockNode | B2 | 0x643808 | — |
| block_3 | BlockNode | B3 | 0x643820 | — |
| block_4 | BlockNode | B4 | 0x643850 | — |
| block_5 | BlockNode | B5 | 0x643824 | — |
| block_6 | BlockNode | B6 | 0x64382c | — |
| block_7 | BlockNode | B7 | 0x643834 | — |
| block_8 | BlockNode | B8 | 0x643858 | — |
| block_9 | BlockNode | B9 | 0x64383c | — |
| block_10 | BlockNode | B10 | 0x643848 | — |
| block_11 | BlockNode | B11 | 0x64385c | — |
| block_12 | BlockNode | B12 | 0x643874 | — |
| block_13 | BlockNode | B13 | 0x643874 | — |
| block_14 | BlockNode | B14 | 0x6438b4 | — |
| block_15 | BlockNode | B15 | 0x6438bc | — |
| block_16 | BlockNode | B16 | 0x6438d0 | — |
| block_17 | BlockNode | B17 | 0x6438e8 | — |
| block_18 | BlockNode | B18 | 0x6438f4 | — |
| block_19 | BlockNode | B19 | 0x643904 | — |
| block_20 | BlockNode | B20 | 0x643888 | — |
| block_21 | BlockNode | B21 | 0x6438a8 | — |
| block_22 | BlockNode | B22 | 0x643908 | — |
| block_23 | BlockNode | B23 | 0x643910 | — |
| block_24 | BlockNode | B24 | 0x643920 | — |
| block_25 | BlockNode | B25 | 0x64394c | — |
| stmt_0 | StmtNode | call | 0x6437d8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6437dc | 1 |
| expr_3 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6437dc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6437dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6437f0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x989f38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6437f8 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0x989f40, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6437f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x643820, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6437f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a5, 8) (ram, 0x989f38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x643800 | 8 |
| expr_17 | ExprNode | (unique, 0x10000101, 1) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x643800 | 9 |
| expr_19 | ExprNode | None (ram, 0x643820, 1), (unique, 0x10000101, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x643800 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f1, 8) (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x643800 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000195, 8), (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x643800 | 12 |
| expr_25 | ExprNode | (unique, 0x10000102, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x643800 | 13 |
| expr_27 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x643800 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010e, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x643804 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x64380c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000106, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64380c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000f1, 8), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64380c | 18 |
| expr_37 | ExprNode | (ram, 0x989f38, 8) (unique, 0x1000010e, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x64380c | 19 |
| expr_39 | ExprNode | (ram, 0x989f40, 4) (unique, 0x10000102, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | load | 0x643810 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x643810 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011f, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x643814 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x643814 | 23 |
| expr_47 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x643814 | 24 |
| expr_49 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x643814 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x64381c | 26 |
| expr_53 | ExprNode | (unique, 0x10000195, 8) (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x64381c | 27 |
| expr_55 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x643820 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x643820 | 29 |
| expr_59 | ExprNode | None (ram, 0x643850, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x643820 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x643820 | 31 |
| expr_63 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x643820 | 32 |
| expr_65 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (unique, 0x10000102, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x643828 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0x989f40, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x643828 | 34 |
| expr_69 | ExprNode | None (ram, 0x643848, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x643830 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x989f38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x643830 | 36 |
| expr_73 | ExprNode | (unique, 0x10000191, 4) (ram, 0x989f40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x643834 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x643834 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x643834 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x10000191, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x643838 | 40 |
| expr_81 | ExprNode | None (ram, 0x643858, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x64383c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x64383c | 42 |
| expr_85 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64383c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x643840 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x643844 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x643844 | 46 |
| expr_93 | ExprNode | None (ram, 0x643834, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x643848 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x64384c | 48 |
| expr_97 | ExprNode | None (ram, 0x64385c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x643850 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x643854 | 50 |
| expr_101 | ExprNode | None (ram, 0x643910, 1) | — | — |
| stmt_102 | StmtNode | load | 0x643858 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x643858 | 52 |
| expr_105 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x64385c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x329690, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64385c | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x64385c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64385c | 56 |
| expr_113 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x77, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64385c | 57 |
| expr_115 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x643868 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (const, 0x85828a, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x64386c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x8140b2, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x643874 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x10000085, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x643874 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000181, 8), (unique, 0x10000189, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x643874 | 62 |
| expr_125 | ExprNode | (unique, 0x10000085, 1) (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x643874 | 63 |
| expr_127 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x643874 | 64 |
| expr_129 | ExprNode | (unique, 0x10000189, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | call | 0x643878 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x643878 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x643878 | 67 |
| expr_135 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x95, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x643878 | 68 |
| expr_137 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x95, 4) | — | — |
| stmt_138 | StmtNode | call | 0x643880 | 69 |
| expr_139 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x643880 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x643880 | 71 |
| expr_143 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x98, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x643880 | 72 |
| expr_145 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x643884 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x643884 | 74 |
| expr_149 | ExprNode | None (ram, 0x6438b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x643890 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6438a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x6438a0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6438a0 | 78 |
| expr_157 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6438a0 | 79 |
| expr_159 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6438a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000089, 8) (const, 0x8140ac, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6438a4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6438a8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6438a8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6438a8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6438a8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x6438a8 | 86 |
| expr_173 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0xb7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6438a8 | 87 |
| expr_175 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6438a8 | 88 |
| expr_177 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0xb7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6438a8 | 89 |
| expr_179 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6438b0 | 90 |
| expr_181 | ExprNode | None (ram, 0x643908, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6438b4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6438b4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6438b4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000c1, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6438b4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6438b8 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x6438b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x643904, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6438bc | 97 |
| expr_195 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6438bc | 98 |
| expr_197 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6438bc | 99 |
| expr_199 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000d1, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6438bc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6438c4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6438c4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6438c4 | 103 |
| expr_207 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x103, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6438c4 | 104 |
| expr_209 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x103, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6438cc | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x6438d0 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6438d0 | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6438d0 | 108 |
| expr_217 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6438d0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6438d0 | 110 |
| expr_221 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6438d0 | 111 |
| expr_223 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6438d0 | 112 |
| expr_225 | ExprNode | (unique, 0x100000e1, 8) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x6438e0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x6438e0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6438e0 | 115 |
| expr_231 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0x10d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6438e0 | 116 |
| expr_233 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0x10d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6438e4 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6438e4 | 118 |
| expr_237 | ExprNode | None (ram, 0x6438f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6438e8 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (register, 0x4000, 8), (const, 0x1... | — | — |
| stmt_240 | StmtNode | load | 0x6438e8 | 120 |
| expr_241 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6438ec | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5f, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x6438f0 | 122 |
| expr_245 | ExprNode | None (ram, 0x643944, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6438f4 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6438f8 | 124 |
| expr_249 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6438fc | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x643900 | 126 |
| expr_253 | ExprNode | None (ram, 0x6438d0, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x643904 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x643904 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x643904 | 129 |
| expr_259 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x643904 | 130 |
| expr_261 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x643908 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x643908 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x643908 | 133 |
| expr_267 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x643908 | 134 |
| expr_269 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_270 | StmtNode | call | 0x64390c | 135 |
| expr_271 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x64390c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xbc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x64390c | 137 |
| expr_275 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0xbc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x64390c | 138 |
| expr_277 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0xbc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x643910 | 139 |
| expr_279 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | load | 0x643910 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x643910 | 141 |
| expr_283 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x643910 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x643910 | 143 |
| expr_287 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (ram, 0x989f38, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x643910 | 144 |
| expr_289 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (ram, 0x989f40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x643910 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x643918 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x64391c | 147 |
| expr_295 | ExprNode | None (ram, 0x64394c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x643920 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | return | 0x643940 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x643940 | 150 |
| expr_301 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x643940 | 151 |
| expr_303 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4) | — | — |
| stmt_304 | StmtNode | call | 0x64394c | 152 |
| expr_305 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_306 | StmtNode | return | 0x64394c | 153 |
| expr_307 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64394c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64394c | 155 |
| expr_311 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8), (const, 0xf7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x64394c | 156 |
| expr_313 | ExprNode | (ram, 0x989f38, 8) (ram, 0x989f38, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x64394c | 157 |
| expr_315 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4), (const, 0xf7, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x64394c | 158 |
| expr_317 | ExprNode | (ram, 0x989f40, 4) (ram, 0x989f40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6437d8 | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6437dc | (unique, 0x100001ad, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100001ad, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x6437dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6437dc | (unique, 0xc200, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8) | inferred |
| 4 | 0x6437f0 | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x989f38, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x989f38, 8) | inferred |
| 5 | 0x6437f8 | (unique, 0x31300, 1) = int_equal((ram, 0x989f40, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x989f40, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6437f8 | if ((unique, 0x31300, 1)) goto (ram, 0x643820, 1) |  | (ram, 0x643820, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x6437f8 | (unique, 0x100001a5, 8) = copy((ram, 0x989f38, 8)) | (unique, 0x100001a5, 8) | (ram, 0x989f38, 8) | inferred |
| 8 | 0x643800 | (unique, 0x10000101, 1) = int_notequal((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000101, 1) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 9 | 0x643800 | if ((unique, 0x10000101, 1)) goto (ram, 0x643820, 1) |  | (ram, 0x643820, 1), (unique, 0x10000101, 1) | inferred |
| 10 | 0x643800 | (unique, 0x100000f1, 8) = phi((stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (stack, 0xffffffffffffff98, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x643800 | (unique, 0x100000f9, 8) = phi((unique, 0x10000195, 8), (register, 0x40a8, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000195, 8), (register, 0x40a8, 8) | inferred |
| 12 | 0x643800 | (unique, 0x10000102, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (unique, 0x10000102, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 13 | 0x643800 | (unique, 0x10000106, 8) = phi((unique, 0x1000019d, 8), (unique, 0x100001a5, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000019d, 8), (unique, 0x100001a5, 8) | inferred |
| 14 | 0x643800 | (unique, 0x1000010e, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (unique, 0x1000010e, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 15 | 0x643804 | (register, 0x40b0, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x100000f9, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x64380c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000106, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000106, 8) | inferred |
| 17 | 0x64380c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000f1, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000f1, 8), (const, 0x45, 4) | inferred |
| 18 | 0x64380c | (ram, 0x989f38, 8) = indirect((unique, 0x1000010e, 8), (const, 0x45, 4)) | (ram, 0x989f38, 8) | (unique, 0x1000010e, 8), (const, 0x45, 4) | inferred |
| 19 | 0x64380c | (ram, 0x989f40, 4) = indirect((unique, 0x10000102, 4), (const, 0x45, 4)) | (ram, 0x989f40, 4) | (unique, 0x10000102, 4), (const, 0x45, 4) | inferred |
| 20 | 0x643810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 21 | 0x643810 | (unique, 0x1000011f, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x643814 | *((unique, 0xcb00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 4) | exact |
| 23 | 0x643814 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x4a, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x643814 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x4a, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x643814 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 26 | 0x64381c | (unique, 0x10000195, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000195, 8) | (register, 0x40b0, 8) | inferred |
| 27 | 0x64381c | (unique, 0x1000019d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000019d, 8) | (register, 0x4040, 8) | inferred |
| 28 | 0x643820 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x643820 | if ((unique, 0x31500, 1)) goto (ram, 0x643850, 1) |  | (ram, 0x643850, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x643820 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (unique, 0x100000f1, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (unique, 0x100000f1, 8) | inferred |
| 31 | 0x643820 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (unique, 0x1000010e, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (unique, 0x1000010e, 8) | inferred |
| 32 | 0x643820 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (unique, 0x10000102, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (unique, 0x10000102, 4) | inferred |
| 33 | 0x643828 | (unique, 0x31500, 1) = int_notequal((ram, 0x989f40, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x989f40, 4), (const, 0x0, 4) | inferred |
| 34 | 0x643828 | if ((unique, 0x31500, 1)) goto (ram, 0x643848, 1) |  | (ram, 0x643848, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x643830 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x989f38, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x989f38, 8) | inferred |
| 36 | 0x643830 | (unique, 0x10000191, 4) = copy((ram, 0x989f40, 4)) | (unique, 0x10000191, 4) | (ram, 0x989f40, 4) | inferred |
| 37 | 0x643834 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x643834 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x643834 | (register, 0x4048, 4) = phi((unique, 0x10000191, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x10000191, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x643838 | if ((register, 0x108, 1)) goto (ram, 0x643858, 1) |  | (ram, 0x643858, 1), (register, 0x108, 1) | inferred |
| 41 | 0x64383c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x64383c | (unique, 0x1000012f, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x64383c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x8, 8) | inferred |
| 44 | 0x643840 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x643844 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x643844 | if ((unique, 0x31300, 1)) goto (ram, 0x643834, 1) |  | (ram, 0x643834, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x643848 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x64384c | branch((ram, 0x64385c, 1)) |  | (ram, 0x64385c, 1) | inferred |
| 49 | 0x643850 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x643854 | branch((ram, 0x643910, 1)) |  | (ram, 0x643910, 1) | inferred |
| 51 | 0x643858 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 52 | 0x643858 | (unique, 0x10000147, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x64385c | (register, 0x4000, 1) = (ram, 0x329690, 8)() | (register, 0x4000, 1) | (ram, 0x329690, 8) | inferred |
| 54 | 0x64385c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 55 | 0x64385c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | inferred |
| 56 | 0x64385c | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x77, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x77, 4) | inferred |
| 57 | 0x64385c | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x77, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x77, 4) | inferred |
| 58 | 0x643868 | (unique, 0x23700, 8) = copy((const, 0x85828a, 8)) | (unique, 0x23700, 8) | (const, 0x85828a, 8) | inferred |
| 59 | 0x64386c | (unique, 0x23700, 8) = copy((const, 0x8140b2, 8)) | (unique, 0x23700, 8) | (const, 0x8140b2, 8) | inferred |
| 60 | 0x643874 | if ((unique, 0x10000085, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000085, 1) | inferred |
| 61 | 0x643874 | (unique, 0x3b500, 8) = phi((unique, 0x10000181, 8), (unique, 0x10000189, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000181, 8), (unique, 0x10000189, 8) | inferred |
| 62 | 0x643874 | (unique, 0x10000085, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000085, 1) | (register, 0x4000, 1) | inferred |
| 63 | 0x643874 | (unique, 0x10000181, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x643874 | (unique, 0x10000189, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000189, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x643878 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x3b500, 8) | inferred |
| 66 | 0x643878 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x95, 4) | inferred |
| 67 | 0x643878 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x95, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x95, 4) | inferred |
| 68 | 0x643878 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x95, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x95, 4) | inferred |
| 69 | 0x643880 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x643880 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | inferred |
| 71 | 0x643880 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x98, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x98, 4) | inferred |
| 72 | 0x643880 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x98, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x98, 4) | inferred |
| 73 | 0x643884 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x643884 | if ((unique, 0x31600, 1)) goto (ram, 0x6438b4, 1) |  | (ram, 0x6438b4, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x643890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 76 | 0x6438a0 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (unique, 0x10000089, 8), (register, 0x40a8, 8), (register, 0x4008, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (uniqu... | inferred |
| 77 | 0x6438a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xae, 4) | inferred |
| 78 | 0x6438a0 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0xae, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0xae, 4) | inferred |
| 79 | 0x6438a0 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0xae, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0xae, 4) | inferred |
| 80 | 0x6438a0 | (unique, 0x10000089, 8) = copy((const, 0x8140ac, 8)) | (unique, 0x10000089, 8) | (const, 0x8140ac, 8) | inferred |
| 81 | 0x6438a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 82 | 0x6438a8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6438a8 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 84 | 0x6438a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | inferred |
| 85 | 0x6438a8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 86 | 0x6438a8 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0xb7, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0xb7, 4) | inferred |
| 87 | 0x6438a8 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 88 | 0x6438a8 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0xb7, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0xb7, 4) | inferred |
| 89 | 0x6438a8 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 90 | 0x6438b0 | branch((ram, 0x643908, 1)) |  | (ram, 0x643908, 1) | inferred |
| 91 | 0x6438b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6438b4 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6438b4 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x20, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000c1, 8), (const, 0x20, 8) | inferred |
| 94 | 0x6438b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6438b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x6438b8 | if ((unique, 0x31500, 1)) goto (ram, 0x643904, 1) |  | (ram, 0x643904, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x6438bc | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6438bc | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6438bc | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x20, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000d1, 8), (const, 0x20, 8) | inferred |
| 100 | 0x6438bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6438c4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a8, 8) | inferred |
| 102 | 0x6438c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x103, 4) | inferred |
| 103 | 0x6438c4 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x103, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x103, 4) | inferred |
| 104 | 0x6438c4 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x103, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x103, 4) | inferred |
| 105 | 0x6438cc | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x6438d0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 107 | 0x6438d0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x6438d0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x6438d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 110 | 0x6438d0 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 111 | 0x6438d0 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 112 | 0x6438d0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6438e0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (... | inferred |
| 114 | 0x6438e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 115 | 0x6438e0 | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0x10d, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0x10d, 4) | inferred |
| 116 | 0x6438e0 | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0x10d, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0x10d, 4) | inferred |
| 117 | 0x6438e4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x6438e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6438f4, 1) |  | (ram, 0x6438f4, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x6438e8 | (unique, 0xe300, 8) = ptradd((register, 0x40b0, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 120 | 0x6438e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x6438ec | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5f, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5f, 1) | inferred |
| 122 | 0x6438f0 | if ((register, 0x108, 1)) goto (ram, 0x643944, 1) |  | (ram, 0x643944, 1), (register, 0x108, 1) | inferred |
| 123 | 0x6438f4 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 124 | 0x6438f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x6438fc | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1f, 8) | inferred |
| 126 | 0x643900 | if ((register, 0x105, 1)) goto (ram, 0x6438d0, 1) |  | (ram, 0x6438d0, 1), (register, 0x105, 1) | inferred |
| 127 | 0x643904 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x643904 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 129 | 0x643904 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 130 | 0x643904 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 131 | 0x643908 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 132 | 0x643908 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x643908 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 134 | 0x643908 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 135 | 0x64390c | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x64390c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbc, 4) | inferred |
| 137 | 0x64390c | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0xbc, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0xbc, 4) | inferred |
| 138 | 0x64390c | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0xbc, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0xbc, 4) | inferred |
| 139 | 0x643910 | (unique, 0x100001b5, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100001b5, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 140 | 0x643910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x643910 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 142 | 0x643910 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 143 | 0x643910 | (ram, 0x989f38, 8) = phi((ram, 0x989f38, 8), (ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (ram, 0x989f38, 8) | inferred |
| 144 | 0x643910 | (ram, 0x989f40, 4) = phi((ram, 0x989f40, 4), (ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (ram, 0x989f40, 4) | inferred |
| 145 | 0x643910 | (unique, 0xc200, 8) = cast((unique, 0x100001b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8) | inferred |
| 146 | 0x643918 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 147 | 0x64391c | if ((register, 0x108, 1)) goto (ram, 0x64394c, 1) |  | (ram, 0x64394c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x643920 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 149 | 0x643940 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x643940 | (ram, 0x989f38, 8) = copy((ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8) | inferred |
| 151 | 0x643940 | (ram, 0x989f40, 4) = copy((ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4) | inferred |
| 152 | 0x64394c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 153 | 0x64394c | return  |  | (const, 0x1, 4) | inferred |
| 154 | 0x64394c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf7, 4) | inferred |
| 155 | 0x64394c | (ram, 0x989f38, 8) = indirect((ram, 0x989f38, 8), (const, 0xf7, 4)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8), (const, 0xf7, 4) | inferred |
| 156 | 0x64394c | (ram, 0x989f38, 8) = copy((ram, 0x989f38, 8)) | (ram, 0x989f38, 8) | (ram, 0x989f38, 8) | inferred |
| 157 | 0x64394c | (ram, 0x989f40, 4) = indirect((ram, 0x989f40, 4), (const, 0xf7, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4), (const, 0xf7, 4) | inferred |
| 158 | 0x64394c | (ram, 0x989f40, 4) = copy((ram, 0x989f40, 4)) | (ram, 0x989f40, 4) | (ram, 0x989f40, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6437b8\n0x6437f8"]
    BB1["Block 1\n0x643800\n0x643800"]
    BB2["Block 2\n0x643808\n0x64381c"]
    BB3["Block 3\n0x643820\n0x643820"]
    BB4["Block 4\n0x643850\n0x643854"]
    BB5["Block 5\n0x643824\n0x643828"]
    BB6["Block 6\n0x64382c\n0x643830"]
    BB7["Block 7\n0x643834\n0x643838"]
    BB8["Block 8\n0x643858\n0x643858"]
    BB9["Block 9\n0x64383c\n0x643844"]
    BB10["Block 10\n0x643848\n0x64384c"]
    BB11["Block 11\n0x64385c\n0x643874"]
    BB12["Block 12\n0x643874\n0x643874"]
    BB13["Block 13\n0x643874\n0x643884"]
    BB14["Block 14\n0x6438b4\n0x6438b8"]
    BB15["Block 15\n0x6438bc\n0x6438cc"]
    BB16["Block 16\n0x6438d0\n0x6438e4"]
    BB17["Block 17\n0x6438e8\n0x6438f0"]
    BB18["Block 18\n0x6438f4\n0x643900"]
    BB19["Block 19\n0x643904\n0x643904"]
    BB20["Block 20\n0x643888\n0x6438a4"]
    BB21["Block 21\n0x6438a8\n0x6438b0"]
    BB22["Block 22\n0x643908\n0x64390c"]
    BB23["Block 23\n0x643910\n0x64391c"]
    BB24["Block 24\n0x643920\n0x643940"]
    BB25["Block 25\n0x64394c\n0x64394c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB23
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6437b8 | 0x6437f8 | 0 | 2 |
| 1 | 0x643800 | 0x643800 | 2 | 2 |
| 2 | 0x643808 | 0x64381c | 1 | 1 |
| 3 | 0x643820 | 0x643820 | 2 | 2 |
| 4 | 0x643850 | 0x643854 | 1 | 1 |
| 5 | 0x643824 | 0x643828 | 1 | 2 |
| 6 | 0x64382c | 0x643830 | 1 | 1 |
| 7 | 0x643834 | 0x643838 | 2 | 2 |
| 8 | 0x643858 | 0x643858 | 1 | 1 |
| 9 | 0x64383c | 0x643844 | 1 | 2 |
| 10 | 0x643848 | 0x64384c | 2 | 1 |
| 11 | 0x64385c | 0x643874 | 2 | 2 |
| 12 | 0x643874 | 0x643874 | 1 | 1 |
| 13 | 0x643874 | 0x643884 | 2 | 2 |
| 14 | 0x6438b4 | 0x6438b8 | 1 | 2 |
| 15 | 0x6438bc | 0x6438cc | 1 | 1 |
| 16 | 0x6438d0 | 0x6438e4 | 2 | 2 |
| 17 | 0x6438e8 | 0x6438f0 | 1 | 2 |
| 18 | 0x6438f4 | 0x643900 | 2 | 2 |
| 19 | 0x643904 | 0x643904 | 2 | 1 |
| 20 | 0x643888 | 0x6438a4 | 1 | 1 |
| 21 | 0x6438a8 | 0x6438b0 | 2 | 1 |
| 22 | 0x643908 | 0x64390c | 2 | 1 |
| 23 | 0x643910 | 0x64391c | 2 | 2 |
| 24 | 0x643920 | 0x643940 | 1 | 0 |
| 25 | 0x64394c | 0x64394c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6437b8\n0x6437fb"]
    BB1["Block 1\n0x6437fc\n0x643803"]
    BB2["Block 2\n0x643804\n0x643807"]
    BB3["Block 3\n0x643808\n0x64381f"]
    BB4["Block 4\n0x643820\n0x643823"]
    BB5["Block 5\n0x643824\n0x64382b"]
    BB6["Block 6\n0x64382c\n0x643833"]
    BB7["Block 7\n0x643834\n0x64383b"]
    BB8["Block 8\n0x64383c\n0x643847"]
    BB9["Block 9\n0x643848\n0x64384f"]
    BB10["Block 10\n0x643850\n0x643857"]
    BB11["Block 11\n0x643858\n0x64385b"]
    BB12["Block 12\n0x64385c\n0x643887"]
    BB13["Block 13\n0x643888\n0x64389f"]
    BB14["Block 14\n0x6438a0\n0x6438a7"]
    BB15["Block 15\n0x6438a8\n0x6438b3"]
    BB16["Block 16\n0x6438b4\n0x6438bb"]
    BB17["Block 17\n0x6438bc\n0x6438cf"]
    BB18["Block 18\n0x6438d0\n0x6438e7"]
    BB19["Block 19\n0x6438e8\n0x6438f3"]
    BB20["Block 20\n0x6438f4\n0x643903"]
    BB21["Block 21\n0x643904\n0x643907"]
    BB22["Block 22\n0x643908\n0x64390f"]
    BB23["Block 23\n0x643910\n0x64391f"]
    BB24["Block 24\n0x643920\n0x643943"]
    BB25["Block 25\n0x643944\n0x64394b"]
    BB26["Block 26\n0x64394c\n0x64394f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6437b8 | 0x6437fb | 17 |
| 1 | 0x6437fc | 0x643803 | 2 |
| 2 | 0x643804 | 0x643807 | 1 |
| 3 | 0x643808 | 0x64381f | 6 |
| 4 | 0x643820 | 0x643823 | 1 |
| 5 | 0x643824 | 0x64382b | 2 |
| 6 | 0x64382c | 0x643833 | 2 |
| 7 | 0x643834 | 0x64383b | 2 |
| 8 | 0x64383c | 0x643847 | 3 |
| 9 | 0x643848 | 0x64384f | 2 |
| 10 | 0x643850 | 0x643857 | 2 |
| 11 | 0x643858 | 0x64385b | 1 |
| 12 | 0x64385c | 0x643887 | 11 |
| 13 | 0x643888 | 0x64389f | 6 |
| 14 | 0x6438a0 | 0x6438a7 | 2 |
| 15 | 0x6438a8 | 0x6438b3 | 3 |
| 16 | 0x6438b4 | 0x6438bb | 2 |
| 17 | 0x6438bc | 0x6438cf | 5 |
| 18 | 0x6438d0 | 0x6438e7 | 6 |
| 19 | 0x6438e8 | 0x6438f3 | 3 |
| 20 | 0x6438f4 | 0x643903 | 4 |
| 21 | 0x643904 | 0x643907 | 1 |
| 22 | 0x643908 | 0x64390f | 2 |
| 23 | 0x643910 | 0x64391f | 4 |
| 24 | 0x643920 | 0x643943 | 9 |
| 25 | 0x643944 | 0x64394b | 2 |
| 26 | 0x64394c | 0x64394f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 5 | 11 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 13 | 20 |
| 13 | 21 |
| 13 | 22 |
| 23 | 24 |
| 23 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | typedef uint32 dword |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329690, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetClothesTexture["GetClothesTexture"]
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> GetClothesTexture
    None_callee[""]
    GetClothesTexture -->|"call"| None_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetClothesTexture -->|"call"| GetUppercaseKey_callee
    UseHiDetailPlayer_callee["UseHiDetailPlayer"]
    GetClothesTexture -->|"call"| UseHiDetailPlayer_callee
    GetDatabase_callee["GetDatabase"]
    GetClothesTexture -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    GetClothesTexture -->|"call"| Register_callee
    snprintf_callee["snprintf"]
    GetClothesTexture -->|"call"| snprintf_callee
    GetTexture_callee["GetTexture"]
    GetClothesTexture -->|"call"| GetTexture_callee
    strlen_callee["strlen"]
    GetClothesTexture -->|"call"| strlen_callee
    strncmp_callee["strncmp"]
    GetClothesTexture -->|"call"| strncmp_callee
    Unregister_callee["Unregister"]
    GetClothesTexture -->|"call"| Unregister_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetClothesTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6437d8` | No | No |  |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x64380c` | No | Yes | GetUppercaseKey |
| `UseHiDetailPlayer` | `—` | `0x329690` | `0x64385c` | No | Yes | UseHiDetailPlayer |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x643878` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x643880` | No | Yes | Register |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x6438a0` | No | Yes | snprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x6438a8` | No | Yes | GetTexture |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x6438c4` | No | Yes | strlen |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x6438e0` | No | Yes | strncmp |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x64390c` | No | Yes | Unregister |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x64394c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b088` | — | — | INDIRECTION | No | Yes |
| `0x8dae48` | — | — | DATA | No | Yes |
| `0x642cd8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d44` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d64` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642d84` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642dd0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e38` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e58` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e78` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642eac` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f1c` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f34` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642f80` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fc0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642ff8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64302c` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643060` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643094` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430c8` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

