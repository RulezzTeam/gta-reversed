# Function: `GetTexture`

> **Qualified Name:** `TextureDatabaseRuntime::GetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x386718` |
| **Signature** | `RwTexture * GetTexture(char * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x386718` .. `0x38699b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1063
DWARF DIE: 15543c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x386718
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: RwTexture * GetTexture(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: GetRWTexture @ 0x385710 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: ushort | ushort
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

/* batexdb_runtime.cpp:1063
   DWARF DIE: 15543c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * TextureDatabaseRuntime::GetTexture(char *name)

{
  long lVar1;
  uint uVar2;
  RwTexture *pRVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  TextureDatabaseEntry *pTVar8;
  uint entryNum;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  TextureDatabaseRuntime *pTVar12;
  char acStack_d8 [128];
  long local_58;
  
                    /* Unresolved local var: bool dumpTextures@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  if (registered.numEntries != 0) {
    uVar10 = 0;
    uVar11 = 0;
    entryNum = 0xffffffff;
    uVar9 = 0xffffffff;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int foundDatabase@[???]
                       Unresolved local var: int foundIndex@[???]
                       Unresolved local var: bool hasSibling@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: uint i@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int entryNum@[???] */
                    /* Begin: inline int GetEntry(TextureDatabaseRuntime * this, char * name, bool *
                       hasSibling)
                       Unresolved local var: uint nameHash@[???]
                       Unresolved local var: uint startSearch@[???]
                       Unresolved local var: uint endSearch@[???] */
      pTVar12 = registered.dataPtr[uVar10];
      uVar2 = HashString(name);
      uVar7 = pTVar12->numHashes;
                    /* Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
      puVar6 = (pTVar12->hashOffsets).dataPtr;
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar2 / uVar7;
      }
      uVar5 = uVar2 - uVar5 * uVar7;
      uVar7 = puVar6[uVar5];
      uVar5 = puVar6[uVar5 + 1];
                    /* Begin: lexical_block_1_0_0_1_1 - Disjoint
                       Unresolved local var: uint i@[???] */
      if (uVar7 < uVar5) {
        do {
          uVar4 = uVar7;
          pTVar8 = (pTVar12->super_TextureDatabase).entries.dataPtr;
          while( true ) {
            if (pTVar8[uVar4].nameHash == uVar2) break;
            uVar4 = uVar4 + 1;
            if (uVar5 <= uVar4) goto LAB_00386820;
          }
          uVar11 = pTVar8[uVar4].flags >> 1 & 1 | uVar11;
          if ((pTVar8[uVar4].flags >> 2 & 1) == 0) break;
          uVar2 = HashString(pTVar8[uVar4].field_12.matchingName);
          uVar7 = pTVar12->numHashes;
          puVar6 = (pTVar12->hashOffsets).dataPtr;
          uVar5 = 0;
          if (uVar7 != 0) {
            uVar5 = uVar2 / uVar7;
          }
          uVar5 = uVar2 - uVar5 * uVar7;
          uVar7 = puVar6[uVar5];
          uVar5 = puVar6[uVar5 + 1];
          uVar4 = 0xffffffff;
        } while (uVar7 < uVar5);
      }
      else {
LAB_00386820:
        uVar4 = 0xffffffff;
      }
      if (uVar4 != 0xffffffff) {
        entryNum = uVar4;
        uVar9 = uVar10;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < registered.numEntries);
                    /* Begin: lexical_block_1_1
                       Unresolved local var: char[128] parentedName@[DW_OP_breg31(sp): +8] */
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
    if (((uVar11 != 0) && (curParentName[0] != '\0')) &&
       (snprintf(acStack_d8,0x80,"%s_%s",name,curParentName), registered.numEntries != 0)) {
      uVar10 = 0;
      do {
                    /* Begin: lexical_block_1_1_0_1 - Disjoint
                       Unresolved local var: int entryNum@[???] */
                    /* Begin: inline int GetEntry(TextureDatabaseRuntime * this, char * name, bool *
                       hasSibling)
                       Unresolved local var: uint nameHash@[???]
                       Unresolved local var: uint startSearch@[???]
                       Unresolved local var: uint endSearch@[???] */
        pTVar12 = registered.dataPtr[uVar10];
        uVar2 = HashString(acStack_d8);
        uVar7 = pTVar12->numHashes;
                    /* Begin: inline uint * operator[](TDBArray<unsigned_int> * this, uint index) */
        puVar6 = (pTVar12->hashOffsets).dataPtr;
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = uVar2 / uVar7;
        }
        uVar5 = uVar2 - uVar5 * uVar7;
        uVar7 = puVar6[uVar5];
        uVar5 = puVar6[uVar5 + 1];
                    /* Begin: lexical_block_1_1_0_1_1_1 - Disjoint
                       Unresolved local var: uint i@[???] */
        if (uVar7 < uVar5) {
          do {
            pTVar8 = (pTVar12->super_TextureDatabase).entries.dataPtr;
            uVar4 = uVar7;
            while( true ) {
              if (pTVar8[uVar4].nameHash == uVar2) break;
              uVar4 = uVar4 + 1;
              if (uVar5 <= uVar4) goto LAB_0038692c;
            }
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
            if (((byte)pTVar8[uVar4].flags >> 2 & 1) == 0) break;
            uVar2 = HashString(pTVar8[uVar4].field_12.matchingName);
            uVar7 = pTVar12->numHashes;
            puVar6 = (pTVar12->hashOffsets).dataPtr;
            uVar5 = 0;
            if (uVar7 != 0) {
              uVar5 = uVar2 / uVar7;
            }
            uVar5 = uVar2 - uVar5 * uVar7;
            uVar7 = puVar6[uVar5];
            uVar5 = puVar6[uVar5 + 1];
            uVar4 = 0xffffffff;
          } while (uVar7 < uVar5);
        }
        else {
LAB_0038692c:
          uVar4 = 0xffffffff;
        }
        if (uVar4 != 0xffffffff) {
          entryNum = uVar4;
          uVar9 = uVar10;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < registered.numEntries);
    }
    if (uVar9 != 0xffffffff) {
      pRVar3 = GetRWTexture(registered.dataPtr[uVar9],entryNum);
      goto LAB_0038696c;
    }
  }
  pRVar3 = (RwTexture *)0x0;
LAB_0038696c:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pRVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x386734` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x386738` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x386738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x386738` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 4 | `0x386750` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x386750` | **CBRANCH** | `` | `(ram, 0x386968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x386754` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x386758` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 8 | `0x38675c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x386760` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x386764` | **BRANCH** | `` | `(ram, 0x386770, 1)` | Unconditional jump to target address |
| 11 | `0x386770` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x386770` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x386770` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x386770` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x386770` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x386770` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x386770` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x386770` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (register, 0x40c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x386778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x386778` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x386778` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x38677c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x38677c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x38677c` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x38677c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38677c` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x386780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x386780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x386784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x386784` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x386784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x386788` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x386788` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x386788` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x386788` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 36 | `0x386788` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x38678c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 38 | `0x38678c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 39 | `0x386790` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x386790` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x386790` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x386794` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x386798` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x386798` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x386798` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x38679c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 47 | `0x3867a0` | **CBRANCH** | `` | `(ram, 0x386820, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3867a0` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 49 | `0x3867a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x3867a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3867a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3867a4` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3867a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3867a4` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3867a4` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3867a4` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3867a4` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (unique, 0x5a100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3867a4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3867a4` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000102, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3867a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3867a4` | **COPY** | `(unique, 0x49a00, 4)` | `(unique, 0x100002b5, 4)` | Direct copy/assignment of a value |
| 62 | `0x3867a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3867a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3867a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x3867a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3867b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3867b8` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3867b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3867bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 70 | `0x3867c0` | **CBRANCH** | `` | `(ram, 0x3867d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3867c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x3867c8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 73 | `0x3867cc` | **CBRANCH** | `` | `(ram, 0x3867a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3867d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x3867d4` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3867d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000132, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3867dc` | **INT_RIGHT** | `(unique, 0x10000093, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x3867dc` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x10000093, 2), (const, 0x1, 2)` | Bitwise AND |
| 79 | `0x3867e0` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x81f00, 2), (register, 0x40c8, 2)` | Bitwise OR |
| 80 | `0x3867e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000071, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 81 | `0x3867e4` | **CBRANCH** | `` | `(ram, 0x386768, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3867e4` | **INT_RIGHT** | `(unique, 0x1000006f, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x3867e4` | **INT_AND** | `(unique, 0x10000071, 2)` | `(unique, 0x1000006f, 2), (const, 0x1, 2)` | Bitwise AND |
| 84 | `0x3867ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 85 | `0x3867ec` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3867ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3867ec` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x3867f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 89 | `0x3867f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3867f0` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3867f0` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3867f0` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3867f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x3867f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3867f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3867f8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x40d0, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3867f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3867fc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x3867fc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x3867fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3867fc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 102 | `0x3867fc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x386800` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 104 | `0x386800` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 105 | `0x386804` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x386804` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x386804` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x386808` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x38680c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x38680c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x38680c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x386810` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 113 | `0x386814` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x386818` | **CBRANCH** | `` | `(ram, 0x3867a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x386818` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 116 | `0x386820` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 117 | `0x386820` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x386820` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x386820` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x386820` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x386820` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (register, 0x40c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x386824` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x386824` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x386824` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x386824` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x386824` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x386824` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (unique, 0x5a100, 2), (unique, 0x5a100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x386828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 129 | `0x38682c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x38682c` | **COPY** | `(unique, 0x100002a5, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 131 | `0x38682c` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 132 | `0x386830` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x386834` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x386834` | **MULTIEQUAL** | `(unique, 0x100000a7, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x386834` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 136 | `0x386834` | **COPY** | `(unique, 0x100002c1, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 137 | `0x386838` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000a3, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 138 | `0x38683c` | **CBRANCH** | `` | `(ram, 0x386770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x386844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 140 | `0x386844` | **CBRANCH** | `` | `(ram, 0x38694c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x386854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x386854` | **CBRANCH** | `` | `(ram, 0x38694c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x386868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x386874` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x80, 8), (unique, ...` | Direct function call |
| 145 | `0x386874` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x386874` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x386874` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x386874` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x386874` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x8140ac, 8)` | Direct copy/assignment of a value |
| 150 | `0x386874` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0x99aa2c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x38687c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x38687c` | **CBRANCH** | `` | `(ram, 0x38694c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x386880` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x386884` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x386884` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x386884` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x100000ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x386884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x386884` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x386884` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x386884` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x386888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38688c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x38688c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 164 | `0x38688c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x386890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (unique, 0x23700, 8)` | Direct function call |
| 166 | `0x386890` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x386890` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x386890` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x386890` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x386894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x386894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x386898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x386898` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x40c0, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x386898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x38689c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x38689c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x38689c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x38689c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 179 | `0x38689c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3868a0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 181 | `0x3868a0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 182 | `0x3868a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3868a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 184 | `0x3868a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3868a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x3868ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x3868ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x3868ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3868b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 190 | `0x3868b4` | **CBRANCH** | `` | `(ram, 0x38692c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3868b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x3868b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3868b8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3868b8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3868b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3868b8` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3868b8` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3868b8` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3868b8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3868b8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x100001c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3868b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3868bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000095, 4)` | Zero-extend integer to a larger bit-width |
| 203 | `0x3868bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000095, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x3868bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000095, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3868bc` | **COPY** | `(unique, 0x100002b9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 206 | `0x3868c0` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(unique, 0x100002b9, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3868d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x3868d0` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3868d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3868d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 211 | `0x3868d8` | **CBRANCH** | `` | `(ram, 0x3868ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3868dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000095, 4), (const, 0x1, 4)` | Integer addition |
| 213 | `0x3868e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 214 | `0x3868e4` | **CBRANCH** | `` | `(ram, 0x3868c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3868ec` | **LOAD** | `(unique, 0x1000029b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x3868ec` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3868ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3868ec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000029b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x3868f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x3868f0` | **CBRANCH** | `` | `(ram, 0x386930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3868f0` | **INT_RIGHT** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x3868f0` | **INT_AND** | `(unique, 0x100000a2, 1)` | `(unique, 0x100000a1, 1), (const, 0x1, 1)` | Bitwise AND |
| 223 | `0x3868f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 224 | `0x3868f8` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3868f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020a, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3868f8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x3868fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x3868fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3868fc` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3868fc` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3868fc` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x386900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x386900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x386904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x386904` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x40c0, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x386904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x386908` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x386908` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 239 | `0x386908` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x386908` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 241 | `0x386908` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x38690c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 243 | `0x38690c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 244 | `0x386910` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x386910` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 246 | `0x386910` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x386914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55700, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x386918` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x386918` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 250 | `0x386918` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x38691c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 252 | `0x386920` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 253 | `0x386924` | **CBRANCH** | `` | `(ram, 0x3868b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x38692c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 255 | `0x38692c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x38692c` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x38692c` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x38692c` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x386930` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x10000095, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x386930` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x386930` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x386930` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x386930` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x386934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 265 | `0x386938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x386938` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 267 | `0x386938` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 268 | `0x38693c` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 269 | `0x386940` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000029d, 4), (unique, 0x100002a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x386940` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x386940` | **COPY** | `(unique, 0x100002a1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 272 | `0x386940` | **COPY** | `(unique, 0x100002c9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 273 | `0x386944` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000ab, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 274 | `0x386948` | **CBRANCH** | `` | `(ram, 0x386884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 275 | `0x38694c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 276 | `0x38694c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4), (unique, 0x100000a7...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x38694c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x38694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x38694c` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x38694c` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x38694c` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x386950` | **CBRANCH** | `` | `(ram, 0x386968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x38695c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 284 | `0x38695c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 285 | `0x38695c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x386960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x385710, 8), (register, 0x4000, 8), (register, 0x4098, 4)` | Direct function call |
| 287 | `0x386960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x386960` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x386960` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x386960` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x386964` | **BRANCH** | `` | `(ram, 0x38696c, 1)` | Unconditional jump to target address |
| 292 | `0x386968` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x386968` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x386968` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x386968` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x386968` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x38696c` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 298 | `0x38696c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x38696c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x38696c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x38696c` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x38696c` | **MULTIEQUAL** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (ram, 0x99aa10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x38696c` | **MULTIEQUAL** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x38696c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 305 | `0x386974` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 306 | `0x386978` | **CBRANCH** | `` | `(ram, 0x386998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x386994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 308 | `0x386994` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 309 | `0x386994` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 310 | `0x386994` | **COPY** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1)` | Direct copy/assignment of a value |
| 311 | `0x386998` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 312 | `0x386998` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 313 | `0x386998` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x386998` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x386998` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 316 | `0x386998` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x386998` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 318 | `0x386998` | **INDIRECT** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x386998` | **COPY** | `(ram, 0x99aa2c, 1)` | `(ram, 0x99aa2c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000003f, 8) | ? | — | 39 | 622 | 583 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1713 | 1673 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1697 | 1713 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1697 | 1714 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1698 | 1714 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1698 | 1712 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1712 | 1714 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1699 | 1713 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1699 | 1707 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1700 | 1707 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1700 | 1708 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1701 | 1708 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1701 | 1705 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1705 | 1708 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1705 | 1707 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1702 | 1710 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1702 | 1709 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1709 | 1710 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 410 | 1709 | 1299 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1703 | 1703 | 0 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 455 | 1219 | 764 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 400 | 1219 | 819 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 460 | 1219 | 759 |
| uVar2 | (register, 0x4000, 4) | ? | — | 131 | 1604 | 1473 |
| uVar2 | (register, 0x4000, 4) | ? | — | 69 | 1604 | 1535 |
| uVar2 | (register, 0x4000, 4) | ? | — | 555 | 1604 | 1049 |
| uVar2 | (register, 0x4000, 4) | ? | — | 315 | 1657 | 1342 |
| uVar2 | (register, 0x4000, 4) | ? | — | 252 | 1657 | 1405 |
| uVar2 | (register, 0x4000, 4) | ? | — | 479 | 1657 | 1178 |
| name | (register, 0x4000, 8) | ? | — | 69 | 229 | 160 |
| pTVar12 | (register, 0x40c0, 8) | ? | — | 250 | 2022 | 1772 |
| pTVar12 | (register, 0x40d0, 8) | ? | — | 67 | 1998 | 1931 |
| uVar11 | (unique, 0x5a100, 2) | ? | — | 1971 | 1976 | 5 |
| uVar11 | (register, 0x40c8, 2) | ? | — | 1973 | 1976 | 3 |
| uVar11 | (register, 0x40c8, 2) | ? | — | 1973 | 1974 | 1 |
| uVar11 | (register, 0x40c8, 2) | ? | — | 198 | 1973 | 1775 |
| uVar11 | (register, 0x40c8, 2) | ? | — | 1972 | 1975 | 3 |
| uVar11 | (register, 0x40c8, 2) | ? | — | 1971 | 1976 | 5 |
| entryNum | (unique, 0x3b200, 4) | ? | — | 854 | 1648 | 794 |
| entryNum | (unique, 0x3b200, 4) | ? | — | 848 | 1648 | 800 |
| entryNum | (unique, 0x1000029d, 4) | ? | — | 848 | 2045 | 1197 |
| entryNum | (unique, 0x100002a1, 4) | ? | — | 848 | 2046 | 1198 |
| entryNum | (unique, 0x100002a5, 4) | ? | — | 854 | 2047 | 1193 |
| entryNum | (unique, 0x100002a9, 4) | ? | — | 854 | 2048 | 1194 |
| entryNum | (register, 0x4098, 4) | ? | — | 1648 | 2045 | 397 |
| entryNum | (register, 0x4098, 4) | ? | — | 400 | 1647 | 1247 |
| entryNum | (register, 0x4098, 4) | ? | — | 1646 | 2047 | 401 |
| entryNum | (register, 0x4098, 4) | ? | — | 1646 | 1650 | 4 |
| pTVar8 | (register, 0x4050, 8) | ? | — | 113 | 1995 | 1882 |
| pTVar8 | (register, 0x4058, 8) | ? | — | 296 | 2019 | 1723 |
| uVar10 | (unique, 0x100000a3, 4) | ? | — | 185 | 1690 | 1505 |
| uVar10 | (unique, 0x100000ab, 4) | ? | — | 369 | 1694 | 1325 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 246 | 2056 | 1810 |
| uVar10 | (register, 0x40a0, 4) | ? | — | 1652 | 1653 | 1 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 63 | 2054 | 1991 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1593 | 1594 | 1 |
| uVar9 | (unique, 0x100000a7, 4) | ? | — | 1640 | 1692 | 52 |
| uVar9 | (unique, 0x100000af, 4) | ? | — | 1641 | 1696 | 55 |
| uVar9 | (unique, 0x100002bd, 4) | ? | — | 1692 | 2053 | 361 |
| uVar9 | (unique, 0x100002c1, 4) | ? | — | 1692 | 2054 | 362 |
| uVar9 | (unique, 0x100002c5, 4) | ? | — | 1696 | 2055 | 359 |
| uVar9 | (unique, 0x100002c9, 4) | ? | — | 1696 | 2056 | 360 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 1642 | 2055 | 413 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 385 | 1641 | 1256 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 1640 | 2053 | 413 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 1640 | 1644 | 4 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 100 | 1621 | 1521 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 586 | 1621 | 1035 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 283 | 1668 | 1385 |
| uVar5 | (unique, 0x49a00, 4) | ? | — | 510 | 1668 | 1158 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 81 | 92 | 11 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 567 | 578 | 11 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 264 | 275 | 11 |
| uVar5 | (unique, 0x55700, 4) | ? | — | 491 | 502 | 11 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 80 | 989 | 909 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 75 | 989 | 914 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 78 | 989 | 911 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 566 | 984 | 418 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 561 | 984 | 423 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 564 | 984 | 420 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 263 | 981 | 718 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 258 | 981 | 723 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 261 | 981 | 720 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 490 | 975 | 485 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 485 | 975 | 490 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 488 | 975 | 487 |
| uVar5 | (register, 0x4048, 4) | ? | — | 144 | 1621 | 1477 |
| uVar5 | (register, 0x4048, 4) | ? | — | 328 | 1668 | 1340 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 140 | 1612 | 1472 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 324 | 1685 | 1361 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 1612 | 2051 | 439 |
| uVar4 | (unique, 0x10000095, 4) | ? | — | 324 | 2043 | 1719 |
| uVar4 | (unique, 0x100002b9, 4) | ? | — | 1685 | 2052 | 367 |
| uVar4 | (register, 0x4040, 4) | ? | — | 140 | 2040 | 1900 |
| uVar4 | (register, 0x4040, 4) | ? | — | 349 | 2046 | 1697 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1679 | 1682 | 3 |
| uVar4 | (register, 0x4040, 4) | ? | — | 1681 | 1682 | 1 |
| uVar4 | (register, 0x4050, 4) | ? | — | 165 | 2048 | 1883 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1614 | 1616 | 2 |
| uVar4 | (register, 0x4050, 4) | ? | — | 1614 | 1615 | 1 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 71 | 80 | 9 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 557 | 566 | 9 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 254 | 263 | 9 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 481 | 490 | 9 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 87 | 2049 | 1962 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 573 | 2050 | 1477 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 270 | 1664 | 1394 |
| uVar7 | (unique, 0x49a00, 4) | ? | — | 497 | 1664 | 1167 |
| uVar7 | (unique, 0x100002ad, 4) | ? | — | 1623 | 2049 | 426 |
| uVar7 | (unique, 0x100002b1, 4) | ? | — | 1623 | 2050 | 427 |
| uVar7 | (unique, 0x100002b5, 4) | ? | — | 1623 | 2051 | 428 |
| uVar7 | (register, 0x4050, 4) | ? | — | 1664 | 2052 | 388 |
| puVar6 | (register, 0x4048, 8) | ? | — | 74 | 1985 | 1911 |
| puVar6 | (register, 0x4048, 8) | ? | — | 560 | 2001 | 1441 |
| puVar6 | (register, 0x4048, 8) | ? | — | 257 | 2009 | 1752 |
| puVar6 | (register, 0x4048, 8) | ? | — | 484 | 2025 | 1541 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwTexture * | (register, 0x4000, 8) |
| pRVar3 | RwTexture * | (register, 0x4000, 8) |
| pRVar3 | RwTexture * | (register, 0x4000, 8) |
| name | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386770 | INDIRECT@0x38677c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3867a4 | INDIRECT@0x3867f0, MULTIEQUAL@0x386820, MULTIEQUAL@0x386824 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386820 | MULTIEQUAL@0x386824 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386824 | MULTIEQUAL@0x386770, INDIRECT@0x386874, MULTIEQUAL@0x38694c, MULTIEQUAL@0x38694c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386884 | INDIRECT@0x386890 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3868b8 | INDIRECT@0x3868fc, MULTIEQUAL@0x38692c, MULTIEQUAL@0x386930 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x38692c | MULTIEQUAL@0x386930 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386930 | MULTIEQUAL@0x386884, MULTIEQUAL@0x38694c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x38694c | INDIRECT@0x386960, MULTIEQUAL@0x386968 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x386968 | MULTIEQUAL@0x38696c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x38696c | INT_EQUAL@0x386974, INDIRECT@0x386998 |
| pRVar3 | (register, 0x4000, 8) | 0x38696c | RETURN@0x386994 |
| uVar2 | (register, 0x4000, 4) | 0x3867a4 | INT_EQUAL@0x3867bc |
| uVar2 | (register, 0x4000, 4) | 0x3868b8 | INT_EQUAL@0x3868d4 |
| uVar11 | (register, 0x40c8, 2) | 0x386770 | MULTIEQUAL@0x3867a4, MULTIEQUAL@0x386820 |
| uVar11 | (register, 0x40c8, 2) | 0x386824 | MULTIEQUAL@0x386770, INT_NOTEQUAL@0x386844 |
| uVar11 | (register, 0x40c8, 2) | 0x386820 | MULTIEQUAL@0x386824 |
| uVar11 | (register, 0x40c8, 2) | 0x3867a4 | INT_OR@0x3867e0, MULTIEQUAL@0x386820 |
| entryNum | (unique, 0x3b200, 4) | 0x386834 | MULTIEQUAL@0x386770, MULTIEQUAL@0x386884, MULTIEQUAL@0x38694c, MULTIEQUAL@0x38694c, MUL... |
| entryNum | (unique, 0x3b200, 4) | 0x386940 | MULTIEQUAL@0x386884, MULTIEQUAL@0x38694c |
| entryNum | (register, 0x4098, 4) | 0x386884 | COPY@0x386938 |
| entryNum | (register, 0x4098, 4) | 0x38694c | CALL@0x386960 |
| entryNum | (register, 0x4098, 4) | 0x386770 | COPY@0x38682c |
| uVar10 | (register, 0x40a0, 4) | 0x386884 | INT_ZEXT@0x38688c, COPY@0x386940, INT_ADD@0x38693c |
| uVar10 | (register, 0x40c0, 4) | 0x386770 | INT_ZEXT@0x386778, COPY@0x386834, INT_ADD@0x386830 |
| uVar9 | (unique, 0x100000a7, 4) | 0x386834 | MULTIEQUAL@0x386770, MULTIEQUAL@0x386884, MULTIEQUAL@0x38694c, MULTIEQUAL@0x38694c, MUL... |
| uVar9 | (unique, 0x100000af, 4) | 0x386940 | MULTIEQUAL@0x386884, MULTIEQUAL@0x38694c |
| uVar9 | (register, 0x40b8, 4) | 0x386884 | COPY@0x386938 |
| uVar9 | (register, 0x40b8, 4) | 0x38694c | INT_NOTEQUAL@0x38694c, INT_ZEXT@0x38695c |
| uVar9 | (register, 0x40b8, 4) | 0x386770 | COPY@0x38682c |
| uVar5 | (unique, 0x82b00, 4) | 0x386788 | INT_MULT@0x38678c |
| uVar5 | (unique, 0x82b00, 4) | 0x3867fc | INT_MULT@0x386800 |
| uVar5 | (unique, 0x82b00, 4) | 0x38689c | INT_MULT@0x3868a0 |
| uVar5 | (unique, 0x82b00, 4) | 0x386908 | INT_MULT@0x38690c |
| uVar5 | (register, 0x4048, 4) | 0x3867a4 | INT_LESSEQUAL@0x3867c8 |
| uVar5 | (register, 0x4048, 4) | 0x3868b8 | INT_LESSEQUAL@0x3868e0 |
| uVar4 | (unique, 0x10000095, 4) | 0x3868c0 | INT_ZEXT@0x3868bc, INT_ZEXT@0x3868bc, INT_ZEXT@0x3868bc, INT_ADD@0x3868dc, MULTIEQUAL@0... |
| uVar4 | (register, 0x4040, 4) | 0x3867a8 | INT_ZEXT@0x3867a8, INT_ZEXT@0x3867a8, INT_ZEXT@0x3867a8, INT_ADD@0x3867c4, MULTIEQUAL@0... |
| uVar4 | (register, 0x4040, 4) | 0x386930 | INT_NOTEQUAL@0x386934, COPY@0x386940 |
| uVar4 | (register, 0x4050, 4) | 0x386824 | INT_NOTEQUAL@0x386828, COPY@0x386834 |
| uVar7 | (unique, 0x100002b5, 4) | 0x3867a4 | COPY@0x3867a4 |
| uVar7 | (register, 0x4050, 4) | 0x3868b8 | COPY@0x3868bc |

### SSA Def-Use Graph

Nodes: 116 | Edges: 326

## Decompiler AST

Nodes: 681 | Edges: 680

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x386718 | — |
| block_1 | BlockNode | B1 | 0x386754 | — |
| block_2 | BlockNode | B2 | 0x386770 | — |
| block_3 | BlockNode | B3 | 0x386788 | — |
| block_4 | BlockNode | B4 | 0x386788 | — |
| block_5 | BlockNode | B5 | 0x3867a4 | — |
| block_6 | BlockNode | B6 | 0x3867a8 | — |
| block_7 | BlockNode | B7 | 0x3867d4 | — |
| block_8 | BlockNode | B8 | 0x3867e8 | — |
| block_9 | BlockNode | B9 | 0x3867fc | — |
| block_10 | BlockNode | B10 | 0x3867fc | — |
| block_11 | BlockNode | B11 | 0x3867c4 | — |
| block_12 | BlockNode | B12 | 0x386820 | — |
| block_13 | BlockNode | B13 | 0x386824 | — |
| block_14 | BlockNode | B14 | 0x38682c | — |
| block_15 | BlockNode | B15 | 0x386834 | — |
| block_16 | BlockNode | B16 | 0x386840 | — |
| block_17 | BlockNode | B17 | 0x386848 | — |
| block_18 | BlockNode | B18 | 0x386858 | — |
| block_19 | BlockNode | B19 | 0x386880 | — |
| block_20 | BlockNode | B20 | 0x386884 | — |
| block_21 | BlockNode | B21 | 0x38689c | — |
| block_22 | BlockNode | B22 | 0x38689c | — |
| block_23 | BlockNode | B23 | 0x3868b8 | — |
| block_24 | BlockNode | B24 | 0x3868c0 | — |
| block_25 | BlockNode | B25 | 0x3868ec | — |
| block_26 | BlockNode | B26 | 0x3868f4 | — |
| block_27 | BlockNode | B27 | 0x386908 | — |
| block_28 | BlockNode | B28 | 0x386908 | — |
| block_29 | BlockNode | B29 | 0x3868dc | — |
| block_30 | BlockNode | B30 | 0x38692c | — |
| block_31 | BlockNode | B31 | 0x386930 | — |
| block_32 | BlockNode | B32 | 0x386938 | — |
| block_33 | BlockNode | B33 | 0x386940 | — |
| block_34 | BlockNode | B34 | 0x38694c | — |
| block_35 | BlockNode | B35 | 0x386954 | — |
| block_36 | BlockNode | B36 | 0x386968 | — |
| block_37 | BlockNode | B37 | 0x38696c | — |
| block_38 | BlockNode | B38 | 0x386998 | — |
| block_39 | BlockNode | B39 | 0x38697c | — |
| stmt_0 | StmtNode | call | 0x386734 | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x386738 | 1 |
| expr_3 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x386738 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x386738 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x386750 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x386750 | 5 |
| expr_11 | ExprNode | None (ram, 0x386968, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x386754 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x386758 | 7 |
| expr_15 | ExprNode | (register, 0x40c8, 2) (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x38675c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x386760 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x386764 | 10 |
| expr_21 | ExprNode | None (ram, 0x386770, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x386770 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x100000a3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x386770 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x100000a7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x386770 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x3b200, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x386770 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x386770 | 15 |
| expr_31 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x386770 | 16 |
| expr_33 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x386770 | 17 |
| expr_35 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x386770 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 2) (register, 0x40c8, 2), (register, 0x40c8, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x386778 | 19 |
| expr_39 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x386778 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x386778 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x38677c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38677c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x38677c | 24 |
| expr_49 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x38677c | 25 |
| expr_51 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38677c | 26 |
| expr_53 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | load | 0x386780 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x386780 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x110, 8) | — | — |
| stmt_58 | StmtNode | load | 0x386784 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x386784 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40d0, 8), (const, 0x100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x386784 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x386788 | 32 |
| expr_65 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x386788 | 33 |
| expr_67 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x386788 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x386788 | 35 |
| expr_71 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x386788 | 36 |
| expr_73 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38678c | 37 |
| expr_75 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38678c | 38 |
| expr_77 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x386790 | 39 |
| expr_79 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_80 | StmtNode | load | 0x386790 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x386790 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x386794 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x386798 | 43 |
| expr_87 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | load | 0x386798 | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x386798 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x38679c | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3867a0 | 47 |
| expr_95 | ExprNode | None (ram, 0x386820, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3867a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x49a00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x3867a4 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3867a4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3867a4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3867a4 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b5, 4) (unique, 0x100002ad, 4), (unique, 0x100002b1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3867a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3867a4 | 54 |
| expr_109 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3867a4 | 55 |
| expr_111 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3867a4 | 56 |
| expr_113 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3867a4 | 57 |
| expr_115 | ExprNode | (register, 0x40c8, 2) (register, 0x40c8, 2), (unique, 0x5a100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x3867a4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000102, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3867a4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000102, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3867a4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3867a4 | 61 |
| expr_123 | ExprNode | (unique, 0x49a00, 4) (unique, 0x100002b5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3867a8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3867a8 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3867a8 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3867a8 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3867b8 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3867b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000122, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x3867b8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3867bc | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3867c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3867d4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3867c4 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3867c8 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3867cc | 73 |
| expr_147 | ExprNode | None (ram, 0x3867a8, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3867d4 | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3867d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000132, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x3867d4 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000132, 8), (const, 0xe, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3867dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000093, 2) (unique, 0x4a500, 2), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3867dc | 78 |
| expr_157 | ExprNode | (unique, 0x81f00, 2) (unique, 0x10000093, 2), (const, 0x1, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x3867e0 | 79 |
| expr_159 | ExprNode | (unique, 0x5a100, 2) (unique, 0x81f00, 2), (register, 0x40c8, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x3867e4 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000071, 2), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x3867e4 | 81 |
| expr_163 | ExprNode | None (ram, 0x386768, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3867e4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3867e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000071, 2) (unique, 0x1000006f, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | load | 0x3867ec | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3867ec | 85 |
| expr_171 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x3867ec | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8), (const, 0x17, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3867ec | 87 |
| expr_175 | ExprNode | (unique, 0x100002d5, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3867f0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3867f0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x22b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3867f0 | 90 |
| expr_181 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x22b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3867f0 | 91 |
| expr_183 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x22b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3867f0 | 92 |
| expr_185 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (const, 0x22b, 4) | — | — |
| stmt_186 | StmtNode | load | 0x3867f4 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3867f4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x110, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3867f8 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3867f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000162, 8) (register, 0x40d0, 8), (const, 0x100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3867f8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3867fc | 98 |
| expr_197 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3867fc | 99 |
| expr_199 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3867fc | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3867fc | 101 |
| expr_203 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3867fc | 102 |
| expr_205 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x386800 | 103 |
| expr_207 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x386800 | 104 |
| expr_209 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x386804 | 105 |
| expr_211 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_212 | StmtNode | load | 0x386804 | 106 |
| expr_213 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x386804 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x386808 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38680c | 109 |
| expr_219 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x38680c | 110 |
| expr_221 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x38680c | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x386810 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x386814 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x386818 | 114 |
| expr_229 | ExprNode | None (ram, 0x3867a4, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x386818 | 115 |
| expr_231 | ExprNode | (unique, 0x100002b1, 4) (unique, 0x49a00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x386820 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x386820 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x386820 | 118 |
| expr_237 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x386820 | 119 |
| expr_239 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x386820 | 120 |
| expr_241 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x386820 | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 2) (register, 0x40c8, 2), (register, 0x40c8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x386824 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x386824 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x386824 | 124 |
| expr_249 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x386824 | 125 |
| expr_251 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x386824 | 126 |
| expr_253 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x386824 | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 2) (register, 0x40c8, 2), (unique, 0x5a100, 2), (unique, 0... | — | — |
| stmt_256 | StmtNode | assignment | 0x386828 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x38682c | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x38682c | 130 |
| expr_261 | ExprNode | (unique, 0x100002a5, 4) (register, 0x4098, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38682c | 131 |
| expr_263 | ExprNode | (unique, 0x100002bd, 4) (register, 0x40b8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x386830 | 132 |
| expr_265 | ExprNode | (unique, 0x100000a3, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x386834 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002a5, 4), (unique, 0x100002a9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x386834 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x100002bd, 4), (unique, 0x100002c1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x386834 | 135 |
| expr_271 | ExprNode | (unique, 0x100002a9, 4) (register, 0x4050, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x386834 | 136 |
| expr_273 | ExprNode | (unique, 0x100002c1, 4) (register, 0x40c0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x386838 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (unique, 0x100000a3, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x38683c | 138 |
| expr_277 | ExprNode | None (ram, 0x386770, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x386844 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 2), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x386844 | 140 |
| expr_281 | ExprNode | None (ram, 0x38694c, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x386854 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa2c, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x386854 | 142 |
| expr_285 | ExprNode | None (ram, 0x38694c, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x386868 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_288 | StmtNode | call | 0x386874 | 144 |
| expr_289 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x80, 8), (unique, 0x1... | — | — |
| stmt_290 | StmtNode | assignment | 0x386874 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x386874 | 146 |
| expr_293 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0xe5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x386874 | 147 |
| expr_295 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0xe5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x386874 | 148 |
| expr_297 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (const, 0xe5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x386874 | 149 |
| expr_299 | ExprNode | (unique, 0x100000c2, 8) (const, 0x8140ac, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x386874 | 150 |
| expr_301 | ExprNode | (unique, 0x100000ca, 8) (const, 0x0, 8), (const, 0x99aa2c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x38687c | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x38687c | 152 |
| expr_305 | ExprNode | None (ram, 0x38694c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x386880 | 153 |
| expr_307 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x386884 | 154 |
| expr_309 | ExprNode | (register, 0x40b8, 4) (unique, 0x100000a7, 4), (unique, 0x100000af, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x386884 | 155 |
| expr_311 | ExprNode | (register, 0x4098, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x386884 | 156 |
| expr_313 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x386884 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x386884 | 158 |
| expr_317 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x386884 | 159 |
| expr_319 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x386884 | 160 |
| expr_321 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x386888 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38688c | 162 |
| expr_325 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x38688c | 163 |
| expr_327 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x38688c | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x386890 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x386890 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x386890 | 167 |
| expr_335 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0xfc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x386890 | 168 |
| expr_337 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0xfc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x386890 | 169 |
| expr_339 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (const, 0xfc, 4) | — | — |
| stmt_340 | StmtNode | load | 0x386894 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x386894 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x110, 8) | — | — |
| stmt_344 | StmtNode | load | 0x386898 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x386898 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a2, 8) (register, 0x40c0, 8), (const, 0x100, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x386898 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x38689c | 175 |
| expr_351 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38689c | 176 |
| expr_353 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x38689c | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x38689c | 178 |
| expr_357 | ExprNode | (unique, 0x82b00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x38689c | 179 |
| expr_359 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3868a0 | 180 |
| expr_361 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3868a0 | 181 |
| expr_363 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3868a4 | 182 |
| expr_365 | ExprNode | (unique, 0xab00, 8) (unique, 0x55700, 4) | — | — |
| stmt_366 | StmtNode | load | 0x3868a4 | 183 |
| expr_367 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3868a4 | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3868a8 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55700, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3868ac | 186 |
| expr_373 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3868ac | 187 |
| expr_375 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3868ac | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3868b0 | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3868b4 | 190 |
| expr_381 | ExprNode | None (ram, 0x38692c, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | load | 0x3868b8 | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3868b8 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3868b8 | 193 |
| expr_387 | ExprNode | (register, 0x4050, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3868b8 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3868b8 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x3868b8 | 196 |
| expr_393 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3868b8 | 197 |
| expr_395 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3868b8 | 198 |
| expr_397 | ExprNode | (ram, 0x99aa2c, 1) (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3868b8 | 199 |
| expr_399 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3868b8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100001c2, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3868b8 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3868bc | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x10000095, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3868bc | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (unique, 0x10000095, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3868bc | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x10000095, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3868bc | 205 |
| expr_411 | ExprNode | (unique, 0x100002b9, 4) (register, 0x4050, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3868c0 | 206 |
| expr_413 | ExprNode | (unique, 0x10000095, 4) (unique, 0x100002b9, 4), (unique, 0x22f00, 4) | — | — |
| stmt_414 | StmtNode | load | 0x3868d0 | 207 |
| expr_415 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3868d0 | 208 |
| expr_417 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x3868d0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3868d4 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x3868d8 | 211 |
| expr_423 | ExprNode | None (ram, 0x3868ec, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3868dc | 212 |
| expr_425 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000095, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3868e0 | 213 |
| expr_427 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x3868e4 | 214 |
| expr_429 | ExprNode | None (ram, 0x3868c0, 1), (register, 0x105, 1) | — | — |
| stmt_430 | StmtNode | load | 0x3868ec | 215 |
| expr_431 | ExprNode | (unique, 0x1000029b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3868ec | 216 |
| expr_433 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_434 | StmtNode | assignment | 0x3868ec | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8), (const, 0xe, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3868ec | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000029b, 2), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3868f0 | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a2, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x3868f0 | 220 |
| expr_441 | ExprNode | None (ram, 0x386930, 1), (unique, 0x30c00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x3868f0 | 221 |
| expr_443 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3868f0 | 222 |
| expr_445 | ExprNode | (unique, 0x100000a2, 1) (unique, 0x100000a1, 1), (const, 0x1, 1) | — | — |
| stmt_446 | StmtNode | load | 0x3868f8 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3868f8 | 224 |
| expr_449 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_450 | StmtNode | assignment | 0x3868f8 | 225 |
| expr_451 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020a, 8), (const, 0x17, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3868f8 | 226 |
| expr_453 | ExprNode | (unique, 0x100002dd, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | call | 0x3868fc | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3868fc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3868fc | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x386734 | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x386738 | (unique, 0x100002cd, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100002cd, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x386738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x386738 | (unique, 0xc200, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8) | inferred |
| 4 | 0x386750 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 5 | 0x386750 | if ((unique, 0x31500, 1)) goto (ram, 0x386968, 1) |  | (ram, 0x386968, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x386754 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x386758 | (register, 0x40c8, 2) = copy((const, 0x0, 2)) | (register, 0x40c8, 2) | (const, 0x0, 2) | inferred |
| 8 | 0x38675c | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x386760 | (register, 0x40b8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b8, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x386764 | branch((ram, 0x386770, 1)) |  | (ram, 0x386770, 1) | inferred |
| 11 | 0x386770 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x100000a3, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x100000a3, 4) | inferred |
| 12 | 0x386770 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x100000a7, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x100000a7, 4) | inferred |
| 13 | 0x386770 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x3b200, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x3b200, 4) | inferred |
| 14 | 0x386770 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 15 | 0x386770 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 16 | 0x386770 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 17 | 0x386770 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 18 | 0x386770 | (register, 0x40c8, 2) = phi((register, 0x40c8, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 2) | (register, 0x40c8, 2), (register, 0x40c8, 2) | inferred |
| 19 | 0x386778 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 20 | 0x386778 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x386778 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 22 | 0x38677c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x38677c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x45, 4) | inferred |
| 24 | 0x38677c | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x45, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x45, 4) | inferred |
| 25 | 0x38677c | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x45, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x45, 4) | inferred |
| 26 | 0x38677c | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0x45, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0x45, 4) | inferred |
| 27 | 0x386780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x386780 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x110, 8) | inferred |
| 29 | 0x386784 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x386784 | (unique, 0x100000e2, 8) = ptrsub((register, 0x40d0, 8), (const, 0x100, 8)) | (unique, 0x100000e2, 8) | (register, 0x40d0, 8), (const, 0x100, 8) | inferred |
| 31 | 0x386784 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 32 | 0x386788 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x386788 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x386788 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 35 | 0x386788 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x386788 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 37 | 0x38678c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x38678c | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 39 | 0x386790 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 40 | 0x386790 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x386790 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 42 | 0x386794 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 43 | 0x386798 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x386798 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x386798 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 46 | 0x38679c | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 47 | 0x3867a0 | if ((register, 0x105, 1)) goto (ram, 0x386820, 1) |  | (ram, 0x386820, 1), (register, 0x105, 1) | inferred |
| 48 | 0x3867a0 | (unique, 0x100002ad, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100002ad, 4) | (unique, 0x49a00, 4) | inferred |
| 49 | 0x3867a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x3867a4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 51 | 0x3867a4 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 52 | 0x3867a4 | (unique, 0x100002b5, 4) = phi((unique, 0x100002ad, 4), (unique, 0x100002b1, 4)) | (unique, 0x100002b5, 4) | (unique, 0x100002ad, 4), (unique, 0x100002b1, 4) | inferred |
| 53 | 0x3867a4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 54 | 0x3867a4 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 55 | 0x3867a4 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 56 | 0x3867a4 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 57 | 0x3867a4 | (register, 0x40c8, 2) = phi((register, 0x40c8, 2), (unique, 0x5a100, 2)) | (register, 0x40c8, 2) | (register, 0x40c8, 2), (unique, 0x5a100, 2) | inferred |
| 58 | 0x3867a4 | (unique, 0x10000102, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3867a4 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x20, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000102, 8), (const, 0x20, 8) | inferred |
| 60 | 0x3867a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3867a4 | (unique, 0x49a00, 4) = copy((unique, 0x100002b5, 4)) | (unique, 0x49a00, 4) | (unique, 0x100002b5, 4) | inferred |
| 62 | 0x3867a8 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (unique, 0x22f00, 4) | inferred |
| 63 | 0x3867a8 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 64 | 0x3867a8 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 65 | 0x3867a8 | (register, 0x4058, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4058, 8) | (register, 0x4040, 4) | inferred |
| 66 | 0x3867b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3867b8 | (unique, 0x10000122, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x10000122, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 68 | 0x3867b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3867bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 70 | 0x3867c0 | if ((register, 0x108, 1)) goto (ram, 0x3867d4, 1) |  | (ram, 0x3867d4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3867c4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 72 | 0x3867c8 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x3867cc | if ((register, 0x105, 1)) goto (ram, 0x3867a8, 1) |  | (ram, 0x3867a8, 1), (register, 0x105, 1) | inferred |
| 74 | 0x3867d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x3867d4 | (unique, 0x10000132, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x10000132, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 76 | 0x3867d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000132, 8), (const, 0xe, 8) | inferred |
| 77 | 0x3867dc | (unique, 0x10000093, 2) = int_right((unique, 0x4a500, 2), (const, 0x1, 4)) | (unique, 0x10000093, 2) | (unique, 0x4a500, 2), (const, 0x1, 4) | inferred |
| 78 | 0x3867dc | (unique, 0x81f00, 2) = int_and((unique, 0x10000093, 2), (const, 0x1, 2)) | (unique, 0x81f00, 2) | (unique, 0x10000093, 2), (const, 0x1, 2) | inferred |
| 79 | 0x3867e0 | (unique, 0x5a100, 2) = int_or((unique, 0x81f00, 2), (register, 0x40c8, 2)) | (unique, 0x5a100, 2) | (unique, 0x81f00, 2), (register, 0x40c8, 2) | inferred |
| 80 | 0x3867e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000071, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000071, 2), (const, 0x0, 2) | inferred |
| 81 | 0x3867e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x386768, 1) |  | (ram, 0x386768, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x3867e4 | (unique, 0x1000006f, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x1000006f, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 83 | 0x3867e4 | (unique, 0x10000071, 2) = int_and((unique, 0x1000006f, 2), (const, 0x1, 2)) | (unique, 0x10000071, 2) | (unique, 0x1000006f, 2), (const, 0x1, 2) | inferred |
| 84 | 0x3867ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 85 | 0x3867ec | (unique, 0x1000014a, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x1000014a, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 86 | 0x3867ec | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8), (const, 0x17, 8) | inferred |
| 87 | 0x3867ec | (unique, 0x100002d5, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100002d5, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 88 | 0x3867f0 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x3867f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x22b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x22b, 4) | inferred |
| 90 | 0x3867f0 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x22b, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x22b, 4) | inferred |
| 91 | 0x3867f0 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x22b, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x22b, 4) | inferred |
| 92 | 0x3867f0 | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0x22b, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0x22b, 4) | inferred |
| 93 | 0x3867f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x3867f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40d0, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x110, 8) | inferred |
| 95 | 0x3867f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3867f8 | (unique, 0x10000162, 8) = ptrsub((register, 0x40d0, 8), (const, 0x100, 8)) | (unique, 0x10000162, 8) | (register, 0x40d0, 8), (const, 0x100, 8) | inferred |
| 97 | 0x3867f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x8, 8) | inferred |
| 98 | 0x3867fc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x3867fc | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x3867fc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 101 | 0x3867fc | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 102 | 0x3867fc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 103 | 0x386800 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x386800 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 105 | 0x386804 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 106 | 0x386804 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x386804 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 108 | 0x386808 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 109 | 0x38680c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 110 | 0x38680c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x38680c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 112 | 0x386810 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 113 | 0x386814 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 114 | 0x386818 | if ((register, 0x105, 1)) goto (ram, 0x3867a4, 1) |  | (ram, 0x3867a4, 1), (register, 0x105, 1) | inferred |
| 115 | 0x386818 | (unique, 0x100002b1, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100002b1, 4) | (unique, 0x49a00, 4) | inferred |
| 116 | 0x386820 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 117 | 0x386820 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 118 | 0x386820 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 119 | 0x386820 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 120 | 0x386820 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 121 | 0x386820 | (register, 0x40c8, 2) = phi((register, 0x40c8, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 2) | (register, 0x40c8, 2), (register, 0x40c8, 2) | inferred |
| 122 | 0x386824 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 123 | 0x386824 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 124 | 0x386824 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 125 | 0x386824 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 126 | 0x386824 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 127 | 0x386824 | (register, 0x40c8, 2) = phi((register, 0x40c8, 2), (unique, 0x5a100, 2), (unique, 0x5a100, 2)) | (register, 0x40c8, 2) | (register, 0x40c8, 2), (unique, 0x5a100, 2), (unique, 0x5a100, 2) | inferred |
| 128 | 0x386828 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xffffffff, 4) | inferred |
| 129 | 0x38682c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x38682c | (unique, 0x100002a5, 4) = copy((register, 0x4098, 4)) | (unique, 0x100002a5, 4) | (register, 0x4098, 4) | inferred |
| 131 | 0x38682c | (unique, 0x100002bd, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002bd, 4) | (register, 0x40b8, 4) | inferred |
| 132 | 0x386830 | (unique, 0x100000a3, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x100000a3, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 133 | 0x386834 | (unique, 0x3b200, 4) = phi((unique, 0x100002a5, 4), (unique, 0x100002a9, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002a5, 4), (unique, 0x100002a9, 4) | inferred |
| 134 | 0x386834 | (unique, 0x100000a7, 4) = phi((unique, 0x100002bd, 4), (unique, 0x100002c1, 4)) | (unique, 0x100000a7, 4) | (unique, 0x100002bd, 4), (unique, 0x100002c1, 4) | inferred |
| 135 | 0x386834 | (unique, 0x100002a9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002a9, 4) | (register, 0x4050, 4) | inferred |
| 136 | 0x386834 | (unique, 0x100002c1, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100002c1, 4) | (register, 0x40c0, 4) | inferred |
| 137 | 0x386838 | (register, 0x105, 1) = int_less((unique, 0x100000a3, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x100000a3, 4), (ram, 0x99aa0c, 4) | inferred |
| 138 | 0x38683c | if ((register, 0x105, 1)) goto (ram, 0x386770, 1) |  | (ram, 0x386770, 1), (register, 0x105, 1) | inferred |
| 139 | 0x386844 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x40c8, 2), (const, 0x0, 2) | inferred |
| 140 | 0x386844 | if ((unique, 0x31500, 1)) goto (ram, 0x38694c, 1) |  | (ram, 0x38694c, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x386854 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa2c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99aa2c, 1), (const, 0x0, 1) | inferred |
| 142 | 0x386854 | if ((unique, 0x31500, 1)) goto (ram, 0x38694c, 1) |  | (ram, 0x38694c, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x386868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 144 | 0x386874 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x80, 8), (unique, 0x100000c2, 8), (register, 0x4000, 8), (unique, 0x100000ca, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x80, 8), (unique... | inferred |
| 145 | 0x386874 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe5, 4) | inferred |
| 146 | 0x386874 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0xe5, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0xe5, 4) | inferred |
| 147 | 0x386874 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0xe5, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0xe5, 4) | inferred |
| 148 | 0x386874 | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0xe5, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0xe5, 4) | inferred |
| 149 | 0x386874 | (unique, 0x100000c2, 8) = copy((const, 0x8140ac, 8)) | (unique, 0x100000c2, 8) | (const, 0x8140ac, 8) | inferred |
| 150 | 0x386874 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa2c, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0x99aa2c, 8) | inferred |
| 151 | 0x38687c | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 152 | 0x38687c | if ((unique, 0x31500, 1)) goto (ram, 0x38694c, 1) |  | (ram, 0x38694c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x386880 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x386884 | (register, 0x40b8, 4) = phi((unique, 0x100000a7, 4), (unique, 0x100000af, 4)) | (register, 0x40b8, 4) | (unique, 0x100000a7, 4), (unique, 0x100000af, 4) | inferred |
| 155 | 0x386884 | (register, 0x4098, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4098, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 156 | 0x386884 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x100000ab, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x100000ab, 4) | inferred |
| 157 | 0x386884 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 158 | 0x386884 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 159 | 0x386884 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 160 | 0x386884 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 161 | 0x386888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 162 | 0x38688c | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 163 | 0x38688c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 164 | 0x38688c | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 165 | 0x386890 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x386890 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xfc, 4) | inferred |
| 167 | 0x386890 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0xfc, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0xfc, 4) | inferred |
| 168 | 0x386890 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0xfc, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0xfc, 4) | inferred |
| 169 | 0x386890 | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0xfc, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0xfc, 4) | inferred |
| 170 | 0x386894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x386894 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x110, 8) | inferred |
| 172 | 0x386898 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x386898 | (unique, 0x100001a2, 8) = ptrsub((register, 0x40c0, 8), (const, 0x100, 8)) | (unique, 0x100001a2, 8) | (register, 0x40c0, 8), (const, 0x100, 8) | inferred |
| 174 | 0x386898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x8, 8) | inferred |
| 175 | 0x38689c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x38689c | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x38689c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 178 | 0x38689c | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 179 | 0x38689c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 180 | 0x3868a0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 181 | 0x3868a0 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 182 | 0x3868a4 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 183 | 0x3868a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 184 | 0x3868a4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 185 | 0x3868a8 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 186 | 0x3868ac | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 187 | 0x3868ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x3868ac | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 189 | 0x3868b0 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 190 | 0x3868b4 | if ((register, 0x105, 1)) goto (ram, 0x38692c, 1) |  | (ram, 0x38692c, 1), (register, 0x105, 1) | inferred |
| 191 | 0x3868b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x3868b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 193 | 0x3868b8 | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 194 | 0x3868b8 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 195 | 0x3868b8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 196 | 0x3868b8 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 197 | 0x3868b8 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 198 | 0x3868b8 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 199 | 0x3868b8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x3868b8 | (unique, 0x10000273, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x20, 8)) | (unique, 0x10000273, 8) | (unique, 0x100001c2, 8), (const, 0x20, 8) | inferred |
| 201 | 0x3868b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 202 | 0x3868bc | (register, 0x4040, 8) = int_zext((unique, 0x10000095, 4)) | (register, 0x4040, 8) | (unique, 0x10000095, 4) | inferred |
| 203 | 0x3868bc | (register, 0x4040, 8) = int_zext((unique, 0x10000095, 4)) | (register, 0x4040, 8) | (unique, 0x10000095, 4) | inferred |
| 204 | 0x3868bc | (register, 0x4040, 8) = int_zext((unique, 0x10000095, 4)) | (register, 0x4040, 8) | (unique, 0x10000095, 4) | inferred |
| 205 | 0x3868bc | (unique, 0x100002b9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002b9, 4) | (register, 0x4050, 4) | inferred |
| 206 | 0x3868c0 | (unique, 0x10000095, 4) = phi((unique, 0x100002b9, 4), (unique, 0x22f00, 4)) | (unique, 0x10000095, 4) | (unique, 0x100002b9, 4), (unique, 0x22f00, 4) | inferred |
| 207 | 0x3868d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x3868d0 | (unique, 0x100001e2, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x100001e2, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 209 | 0x3868d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3868d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 211 | 0x3868d8 | if ((register, 0x108, 1)) goto (ram, 0x3868ec, 1) |  | (ram, 0x3868ec, 1), (register, 0x108, 1) | inferred |
| 212 | 0x3868dc | (unique, 0x22f00, 4) = (unique, 0x10000095, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000095, 4), (const, 0x1, 4) | exact |
| 213 | 0x3868e0 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 214 | 0x3868e4 | if ((register, 0x105, 1)) goto (ram, 0x3868c0, 1) |  | (ram, 0x3868c0, 1), (register, 0x105, 1) | inferred |
| 215 | 0x3868ec | (unique, 0x1000029b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000029b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x3868ec | (unique, 0x100001f2, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x100001f2, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 217 | 0x3868ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8), (const, 0xe, 8) | inferred |
| 218 | 0x3868ec | (unique, 0x4a100, 1) = subpiece((unique, 0x1000029b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000029b, 2), (const, 0x0, 4) | inferred |
| 219 | 0x3868f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000a2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a2, 1), (const, 0x0, 1) | inferred |
| 220 | 0x3868f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x386930, 1) |  | (ram, 0x386930, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x3868f0 | (unique, 0x100000a1, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 222 | 0x3868f0 | (unique, 0x100000a2, 1) = int_and((unique, 0x100000a1, 1), (const, 0x1, 1)) | (unique, 0x100000a2, 1) | (unique, 0x100000a1, 1), (const, 0x1, 1) | inferred |
| 223 | 0x3868f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 224 | 0x3868f8 | (unique, 0x1000020a, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x1000020a, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 225 | 0x3868f8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020a, 8), (const, 0x17, 8) | inferred |
| 226 | 0x3868f8 | (unique, 0x100002dd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100002dd, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 227 | 0x3868fc | (register, 0x4000, 4) = (ram, 0x31d100, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x3868fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1df, 4) | inferred |
| 229 | 0x3868fc | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x1df, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x1df, 4) | inferred |
| 230 | 0x3868fc | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x1df, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x1df, 4) | inferred |
| 231 | 0x3868fc | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0x1df, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0x1df, 4) | inferred |
| 232 | 0x386900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x386900 | (unique, 0xc000, 8) = ptrsub((register, 0x40c0, 8), (const, 0x110, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x110, 8) | inferred |
| 234 | 0x386904 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x386904 | (unique, 0x10000222, 8) = ptrsub((register, 0x40c0, 8), (const, 0x100, 8)) | (unique, 0x10000222, 8) | (register, 0x40c0, 8), (const, 0x100, 8) | inferred |
| 236 | 0x386904 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 237 | 0x386908 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x386908 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 239 | 0x386908 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 240 | 0x386908 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 241 | 0x386908 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 242 | 0x38690c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 243 | 0x38690c | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 244 | 0x386910 | (unique, 0xab00, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0xab00, 8) | (unique, 0x55700, 4) | inferred |
| 245 | 0x386910 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 246 | 0x386910 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 247 | 0x386914 | (unique, 0x22f00, 4) = (unique, 0x55700, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x55700, 4), (const, 0x1, 4) | exact |
| 248 | 0x386918 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 249 | 0x386918 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 250 | 0x386918 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 251 | 0x38691c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 252 | 0x386920 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 253 | 0x386924 | if ((register, 0x105, 1)) goto (ram, 0x3868b8, 1) |  | (ram, 0x3868b8, 1), (register, 0x105, 1) | inferred |
| 254 | 0x38692c | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 255 | 0x38692c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 256 | 0x38692c | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 257 | 0x38692c | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 258 | 0x38692c | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 259 | 0x386930 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x10000095, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x10000095, 4), (register, 0x4040, 4) | inferred |
| 260 | 0x386930 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 261 | 0x386930 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 262 | 0x386930 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 263 | 0x386930 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 264 | 0x386934 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xffffffff, 4) | inferred |
| 265 | 0x386938 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 266 | 0x386938 | (unique, 0x1000029d, 4) = copy((register, 0x4098, 4)) | (unique, 0x1000029d, 4) | (register, 0x4098, 4) | inferred |
| 267 | 0x386938 | (unique, 0x100002c5, 4) = copy((register, 0x40b8, 4)) | (unique, 0x100002c5, 4) | (register, 0x40b8, 4) | inferred |
| 268 | 0x38693c | (unique, 0x100000ab, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x100000ab, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 269 | 0x386940 | (unique, 0x3b200, 4) = phi((unique, 0x1000029d, 4), (unique, 0x100002a1, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000029d, 4), (unique, 0x100002a1, 4) | inferred |
| 270 | 0x386940 | (unique, 0x100000af, 4) = phi((unique, 0x100002c5, 4), (unique, 0x100002c9, 4)) | (unique, 0x100000af, 4) | (unique, 0x100002c5, 4), (unique, 0x100002c9, 4) | inferred |
| 271 | 0x386940 | (unique, 0x100002a1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002a1, 4) | (register, 0x4040, 4) | inferred |
| 272 | 0x386940 | (unique, 0x100002c9, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100002c9, 4) | (register, 0x40a0, 4) | inferred |
| 273 | 0x386944 | (register, 0x105, 1) = int_less((unique, 0x100000ab, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x100000ab, 4), (ram, 0x99aa0c, 4) | inferred |
| 274 | 0x386948 | if ((register, 0x105, 1)) goto (ram, 0x386884, 1) |  | (ram, 0x386884, 1), (register, 0x105, 1) | inferred |
| 275 | 0x38694c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | inferred |
| 276 | 0x38694c | (register, 0x40b8, 4) = phi((unique, 0x100000a7, 4), (unique, 0x100000a7, 4), (unique, 0x100000a7, 4), (unique, 0x100000af, 4)) | (register, 0x40b8, 4) | (unique, 0x100000a7, 4), (unique, 0x100000a7, 4), (unique, 0x100000... | inferred |
| 277 | 0x38694c | (register, 0x4098, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4098, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (... | inferred |
| 278 | 0x38694c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 279 | 0x38694c | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0... | inferred |
| 280 | 0x38694c | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0x99aa10, 8), (ram, 0... | inferred |
| 281 | 0x38694c | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1), (ram, 0... | inferred |
| 282 | 0x386950 | if ((register, 0x108, 1)) goto (ram, 0x386968, 1) |  | (ram, 0x386968, 1), (register, 0x108, 1) | inferred |
| 283 | 0x38695c | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 284 | 0x38695c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 285 | 0x38695c | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 286 | 0x386960 | (register, 0x4000, 8) = (ram, 0x385710, 8)((register, 0x4000, 8), (register, 0x4098, 4)) | (register, 0x4000, 8) | (ram, 0x385710, 8), (register, 0x4000, 8), (register, 0x4098, 4) | inferred |
| 287 | 0x386960 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x190, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x190, 4) | inferred |
| 288 | 0x386960 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x190, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x190, 4) | inferred |
| 289 | 0x386960 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x190, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x190, 4) | inferred |
| 290 | 0x386960 | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0x190, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0x190, 4) | inferred |
| 291 | 0x386964 | branch((ram, 0x38696c, 1)) |  | (ram, 0x38696c, 1) | inferred |
| 292 | 0x386968 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x386968 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 294 | 0x386968 | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 295 | 0x386968 | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 296 | 0x386968 | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 297 | 0x38696c | (unique, 0x100002e5, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x100002e5, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 298 | 0x38696c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x38696c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x38696c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 301 | 0x38696c | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4) | inferred |
| 302 | 0x38696c | (ram, 0x99aa10, 8) = phi((ram, 0x99aa10, 8), (ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (ram, 0x99aa10, 8) | inferred |
| 303 | 0x38696c | (ram, 0x99aa2c, 1) = phi((ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (ram, 0x99aa2c, 1) | inferred |
| 304 | 0x38696c | (unique, 0xc200, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8) | inferred |
| 305 | 0x386974 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 306 | 0x386978 | if ((register, 0x108, 1)) goto (ram, 0x386998, 1) |  | (ram, 0x386998, 1), (register, 0x108, 1) | inferred |
| 307 | 0x386994 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x386994 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 309 | 0x386994 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 310 | 0x386994 | (ram, 0x99aa2c, 1) = copy((ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1) | inferred |
| 311 | 0x386998 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 312 | 0x386998 | return  |  | (const, 0x1, 4) | inferred |
| 313 | 0x386998 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c9, 4) | inferred |
| 314 | 0x386998 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x1c9, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x1c9, 4) | inferred |
| 315 | 0x386998 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 316 | 0x386998 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x1c9, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x1c9, 4) | inferred |
| 317 | 0x386998 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 318 | 0x386998 | (ram, 0x99aa2c, 1) = indirect((ram, 0x99aa2c, 1), (const, 0x1c9, 4)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1), (const, 0x1c9, 4) | inferred |
| 319 | 0x386998 | (ram, 0x99aa2c, 1) = copy((ram, 0x99aa2c, 1)) | (ram, 0x99aa2c, 1) | (ram, 0x99aa2c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x386718\n0x386750"]
    BB1["Block 1\n0x386754\n0x386764"]
    BB2["Block 2\n0x386770\n0x386788"]
    BB3["Block 3\n0x386788\n0x386788"]
    BB4["Block 4\n0x386788\n0x3867a0"]
    BB5["Block 5\n0x3867a4\n0x3867a4"]
    BB6["Block 6\n0x3867a8\n0x3867c0"]
    BB7["Block 7\n0x3867d4\n0x3867e4"]
    BB8["Block 8\n0x3867e8\n0x3867fc"]
    BB9["Block 9\n0x3867fc\n0x3867fc"]
    BB10["Block 10\n0x3867fc\n0x386818"]
    BB11["Block 11\n0x3867c4\n0x3867cc"]
    BB12["Block 12\n0x386820\n0x386820"]
    BB13["Block 13\n0x386824\n0x38682c"]
    BB14["Block 14\n0x38682c\n0x386834"]
    BB15["Block 15\n0x386834\n0x38683c"]
    BB16["Block 16\n0x386840\n0x386844"]
    BB17["Block 17\n0x386848\n0x386854"]
    BB18["Block 18\n0x386858\n0x38687c"]
    BB19["Block 19\n0x386880\n0x386880"]
    BB20["Block 20\n0x386884\n0x38689c"]
    BB21["Block 21\n0x38689c\n0x38689c"]
    BB22["Block 22\n0x38689c\n0x3868b4"]
    BB23["Block 23\n0x3868b8\n0x3868bc"]
    BB24["Block 24\n0x3868c0\n0x3868d8"]
    BB25["Block 25\n0x3868ec\n0x3868f0"]
    BB26["Block 26\n0x3868f4\n0x386908"]
    BB27["Block 27\n0x386908\n0x386908"]
    BB28["Block 28\n0x386908\n0x386924"]
    BB29["Block 29\n0x3868dc\n0x3868e4"]
    BB30["Block 30\n0x38692c\n0x38692c"]
    BB31["Block 31\n0x386930\n0x386938"]
    BB32["Block 32\n0x386938\n0x386940"]
    BB33["Block 33\n0x386940\n0x386948"]
    BB34["Block 34\n0x38694c\n0x386950"]
    BB35["Block 35\n0x386954\n0x386964"]
    BB36["Block 36\n0x386968\n0x386968"]
    BB37["Block 37\n0x38696c\n0x386978"]
    BB38["Block 38\n0x386998\n0x386998"]
    BB39["Block 39\n0x38697c\n0x386994"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB5
    BB11 -->|"branch false"| BB6
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB23
    BB29 -->|"branch false"| BB24
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB20
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x386718 | 0x386750 | 0 | 2 |
| 1 | 0x386754 | 0x386764 | 1 | 1 |
| 2 | 0x386770 | 0x386788 | 2 | 2 |
| 3 | 0x386788 | 0x386788 | 1 | 1 |
| 4 | 0x386788 | 0x3867a0 | 2 | 2 |
| 5 | 0x3867a4 | 0x3867a4 | 2 | 1 |
| 6 | 0x3867a8 | 0x3867c0 | 2 | 2 |
| 7 | 0x3867d4 | 0x3867e4 | 1 | 2 |
| 8 | 0x3867e8 | 0x3867fc | 1 | 2 |
| 9 | 0x3867fc | 0x3867fc | 1 | 1 |
| 10 | 0x3867fc | 0x386818 | 2 | 2 |
| 11 | 0x3867c4 | 0x3867cc | 1 | 2 |
| 12 | 0x386820 | 0x386820 | 2 | 1 |
| 13 | 0x386824 | 0x38682c | 3 | 2 |
| 14 | 0x38682c | 0x386834 | 1 | 1 |
| 15 | 0x386834 | 0x38683c | 2 | 2 |
| 16 | 0x386840 | 0x386844 | 1 | 2 |
| 17 | 0x386848 | 0x386854 | 1 | 2 |
| 18 | 0x386858 | 0x38687c | 1 | 2 |
| 19 | 0x386880 | 0x386880 | 1 | 1 |
| 20 | 0x386884 | 0x38689c | 2 | 2 |
| 21 | 0x38689c | 0x38689c | 1 | 1 |
| 22 | 0x38689c | 0x3868b4 | 2 | 2 |
| 23 | 0x3868b8 | 0x3868bc | 2 | 1 |
| 24 | 0x3868c0 | 0x3868d8 | 2 | 2 |
| 25 | 0x3868ec | 0x3868f0 | 1 | 2 |
| 26 | 0x3868f4 | 0x386908 | 1 | 2 |
| 27 | 0x386908 | 0x386908 | 1 | 1 |
| 28 | 0x386908 | 0x386924 | 2 | 2 |
| 29 | 0x3868dc | 0x3868e4 | 1 | 2 |
| 30 | 0x38692c | 0x38692c | 2 | 1 |
| 31 | 0x386930 | 0x386938 | 3 | 2 |
| 32 | 0x386938 | 0x386940 | 1 | 1 |
| 33 | 0x386940 | 0x386948 | 2 | 2 |
| 34 | 0x38694c | 0x386950 | 4 | 2 |
| 35 | 0x386954 | 0x386964 | 1 | 1 |
| 36 | 0x386968 | 0x386968 | 2 | 1 |
| 37 | 0x38696c | 0x386978 | 2 | 2 |
| 38 | 0x386998 | 0x386998 | 1 | 0 |
| 39 | 0x38697c | 0x386994 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x386718\n0x386753"]
    BB1["Block 1\n0x386754\n0x386767"]
    BB2["Block 2\n0x386768\n0x38676f"]
    BB3["Block 3\n0x386770\n0x3867a3"]
    BB4["Block 4\n0x3867a4\n0x3867a7"]
    BB5["Block 5\n0x3867a8\n0x3867c3"]
    BB6["Block 6\n0x3867c4\n0x3867cf"]
    BB7["Block 7\n0x3867d0\n0x3867d3"]
    BB8["Block 8\n0x3867d4\n0x3867e7"]
    BB9["Block 9\n0x3867e8\n0x38681b"]
    BB10["Block 10\n0x38681c\n0x38681f"]
    BB11["Block 11\n0x386820\n0x386823"]
    BB12["Block 12\n0x386824\n0x38683f"]
    BB13["Block 13\n0x386840\n0x386847"]
    BB14["Block 14\n0x386848\n0x386857"]
    BB15["Block 15\n0x386858\n0x386873"]
    BB16["Block 16\n0x386874\n0x38687f"]
    BB17["Block 17\n0x386880\n0x386883"]
    BB18["Block 18\n0x386884\n0x3868b7"]
    BB19["Block 19\n0x3868b8\n0x3868bf"]
    BB20["Block 20\n0x3868c0\n0x3868db"]
    BB21["Block 21\n0x3868dc\n0x3868e7"]
    BB22["Block 22\n0x3868e8\n0x3868eb"]
    BB23["Block 23\n0x3868ec\n0x3868f3"]
    BB24["Block 24\n0x3868f4\n0x386927"]
    BB25["Block 25\n0x386928\n0x38692b"]
    BB26["Block 26\n0x38692c\n0x38692f"]
    BB27["Block 27\n0x386930\n0x38694b"]
    BB28["Block 28\n0x38694c\n0x386953"]
    BB29["Block 29\n0x386954\n0x386967"]
    BB30["Block 30\n0x386968\n0x38696b"]
    BB31["Block 31\n0x38696c\n0x38697b"]
    BB32["Block 32\n0x38697c\n0x386997"]
    BB33["Block 33\n0x386998\n0x38699b"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB28
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB18
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x386718 | 0x386753 | 15 |
| 1 | 0x386754 | 0x386767 | 5 |
| 2 | 0x386768 | 0x38676f | 2 |
| 3 | 0x386770 | 0x3867a3 | 13 |
| 4 | 0x3867a4 | 0x3867a7 | 1 |
| 5 | 0x3867a8 | 0x3867c3 | 7 |
| 6 | 0x3867c4 | 0x3867cf | 3 |
| 7 | 0x3867d0 | 0x3867d3 | 1 |
| 8 | 0x3867d4 | 0x3867e7 | 5 |
| 9 | 0x3867e8 | 0x38681b | 13 |
| 10 | 0x38681c | 0x38681f | 1 |
| 11 | 0x386820 | 0x386823 | 1 |
| 12 | 0x386824 | 0x38683f | 7 |
| 13 | 0x386840 | 0x386847 | 2 |
| 14 | 0x386848 | 0x386857 | 4 |
| 15 | 0x386858 | 0x386873 | 7 |
| 16 | 0x386874 | 0x38687f | 3 |
| 17 | 0x386880 | 0x386883 | 1 |
| 18 | 0x386884 | 0x3868b7 | 13 |
| 19 | 0x3868b8 | 0x3868bf | 2 |
| 20 | 0x3868c0 | 0x3868db | 7 |
| 21 | 0x3868dc | 0x3868e7 | 3 |
| 22 | 0x3868e8 | 0x3868eb | 1 |
| 23 | 0x3868ec | 0x3868f3 | 2 |
| 24 | 0x3868f4 | 0x386927 | 13 |
| 25 | 0x386928 | 0x38692b | 1 |
| 26 | 0x38692c | 0x38692f | 1 |
| 27 | 0x386930 | 0x38694b | 7 |
| 28 | 0x38694c | 0x386953 | 2 |
| 29 | 0x386954 | 0x386967 | 5 |
| 30 | 0x386968 | 0x38696b | 1 |
| 31 | 0x38696c | 0x38697b | 4 |
| 32 | 0x38697c | 0x386997 | 7 |
| 33 | 0x386998 | 0x38699b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 29 |
| 31 | 32 |
| 31 | 33 |
| 34 | 35 |
| 37 | 38 |
| 37 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| call_arg | callee: (ram, 0x385710, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    GetTexture["GetTexture"]
    GetTexture_caller["GetTexture"]
    GetTexture_caller --> GetTexture
    None_callee[""]
    GetTexture -->|"call"| None_callee
    HashString_callee["HashString"]
    GetTexture -->|"call"| HashString_callee
    HashString_callee["HashString"]
    GetTexture -->|"call"| HashString_callee
    snprintf_callee["snprintf"]
    GetTexture -->|"call"| snprintf_callee
    HashString_callee["HashString"]
    GetTexture -->|"call"| HashString_callee
    HashString_callee["HashString"]
    GetTexture -->|"call"| HashString_callee
    GetRWTexture_callee["GetRWTexture"]
    GetTexture -->|"call"| GetRWTexture_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    GetTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x386734` | No | No |  |
| `HashString` | `—` | `0x31d100` | `0x38677c` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x3867f0` | No | Yes | HashString |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x386874` | No | Yes | snprintf |
| `HashString` | `—` | `0x31d100` | `0x386890` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x3868fc` | No | Yes | HashString |
| `GetRWTexture` | `TextureDatabaseRuntime` | `0x385710` | `0x386960` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x386998` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477c8` | — | — | DATA | No | Yes |
| `0x32ce3c` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x8698e8` | — | — | INDIRECTION | No | Yes |
| `0x892cd8` | — | — | DATA | No | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
