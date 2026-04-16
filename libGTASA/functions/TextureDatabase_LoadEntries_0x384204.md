# Function: `LoadEntries`

> **Qualified Name:** `TextureDatabase::LoadEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x384204` |
| **Signature** | `bool LoadEntries(TextureDatabase * this, bool hashNames, bool fromBackup)` |
| **Return Type** | `bool` |
| **Namespace** | `TextureDatabase` |
| **Class** | `TextureDatabase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 236 |
| **Body Range** | `0x384204` .. `0x3845b3` |

## Function Metadata

**Comment:**

batexdb.cpp:501
DWARF DIE: 14dbc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LoadEntries(TextureDatabase * this, bool hashNames, bool fromBackup)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x384204
 * Qualified namespace: TextureDatabase
 * Class / struct (namespace): TextureDatabase
 * Signature: bool LoadEntries(TextureDatabase * this, bool hashNames, bool fromBackup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: OS_FileOpen @ 0x32f620 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: OS_FileClose @ 0x329050 | (global)
 * CALLEE: LoadEntry @ 0x3839e0 | TextureDatabase
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: TextureDatabase * | TextureDatabase
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: OSFileError | OSFileError
 * TYPE: char | char
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: TextureCategory * | TextureCategory
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: ulong | ulong
 */

/* batexdb.cpp:501
   DWARF DIE: 14dbc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LoadEntries(TextureDatabase * this, bool hashNames, bool
   fromBackup) */

bool __thiscall TextureDatabase::LoadEntries(TextureDatabase *this,bool hashNames,bool fromBackup)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  OSFileError OVar6;
  uint uVar7;
  void *buffer;
  char *pcVar8;
  TextureCategory *pTVar9;
  size_t sVar10;
  byte *__s;
  uint uVar11;
  byte *pbVar12;
  TextureDatabaseEntry *pTVar13;
  ulong uVar14;
  TextureCategory *__src;
  TextureDatabaseEntry *pTVar15;
  void *pvVar16;
  long lVar17;
  OSFile local_370;
  char local_368 [512];
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[256] buff@[DW_OP_breg31(sp): +536]
                       Unresolved local var: char[512] curLine@[DW_OP_breg31(sp): +24]
                       Unresolved local var: OSFile listFile@[???]
                       Unresolved local var: OSFileError err@[???]
                       Unresolved local var: uint fileSize@[???]
                       Unresolved local var: char * totalBuffer@[???]
                       Unresolved local var: char * curByte@[???]
                       Unresolved local var: uint curChar@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (fromBackup) {
    pcVar8 = "texdb/%s/%s.txt.bak";
  }
  else {
    pcVar8 = "texdb/%s/%s.txt";
  }
  snprintf(acStack_168,0x100,pcVar8,this->name,this->name);
  OVar6 = OS_FileOpen(OSFDA_Storage,&local_370,acStack_168,OSFAT_Read);
  bVar5 = false;
  if (OVar6 != OSFE_NoError) goto LAB_00384580;
  uVar7 = OS_FileSize(local_370);
  uVar14 = (ulong)uVar7;
  buffer = malloc(uVar14);
  OVar6 = OS_FileRead(local_370,buffer,uVar7);
  if (OVar6 != OSFE_NoError) {
    free(buffer);
    bVar5 = false;
    goto LAB_00384580;
  }
  OS_FileClose(local_370);
  if (uVar7 != 0) {
    uVar7 = 0;
    pvVar16 = buffer;
LAB_003842dc:
    lVar17 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char readMe@[???] */
      cVar3 = *(char *)((long)pvVar16 + lVar17);
      if (cVar3 == '\n') {
        local_368[uVar7] = '\0';
        if (1 < uVar7) {
          LoadEntry(this,local_368,false);
          uVar7 = 0;
          goto LAB_0038433c;
        }
      }
      else if (cVar3 != '\r') goto LAB_0038431c;
      lVar17 = lVar17 + 1;
      if ((int)uVar14 == (int)lVar17) goto LAB_00384350;
    } while( true );
  }
LAB_00384370:
  free(buffer);
  if ((this->categories).numEntries == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: TextureCategory defaultCategory@[???] */
    pcVar8 = strdup("Default");
                    /* Begin: inline uint Add(TDBArray<TextureCategory> * this, TextureCategory *
                       Item) */
    uVar11 = (this->categories).numAlloced;
    uVar7 = (this->categories).numEntries;
    uVar14 = (ulong)uVar7;
    uVar7 = uVar7 + 1;
                    /* Begin: inline void Realloc(TDBArray<TextureCategory> * this, uint minSize,
                       bool expand)
                       Unresolved local var: uint newSize@[???] */
    if ((uVar11 < uVar7) && (uVar7 = (uVar7 * 3 >> 1) + 3, uVar7 != uVar11)) {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureCategory * newPtr@[???] */
      pTVar9 = malloc((ulong)(uVar7 * 0x18));
      __src = (this->categories).dataPtr;
      if (__src != (TextureCategory *)0x0) {
        memmove(pTVar9,__src,uVar14 * 0x18);
        free(__src);
        uVar14 = (ulong)(this->categories).numEntries;
      }
      (this->categories).numAlloced = uVar7;
      (this->categories).dataPtr = pTVar9;
    }
    pTVar9 = (this->categories).dataPtr + uVar14;
    pTVar9->name = pcVar8;
    pTVar9->onFootPriority = 5;
    pTVar9->slowCarPriority = 5;
    pTVar9->fastCarPriority = 5;
    (this->categories).numEntries = (this->categories).numEntries + 1;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: uint i@[???] */
  if ((hashNames) && (uVar7 = (this->entries).numEntries, uVar7 != 0)) {
    uVar11 = 0;
    do {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: TextureDatabaseEntry * curEntry@[???]
                       Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar13 = (this->entries).dataPtr;
      pcVar8 = pTVar13[uVar11].name;
      sVar10 = strlen(pcVar8);
      if (0x1f < sVar10) {
                    /* Begin: lexical_block_3_1_1
                       Unresolved local var: TextureDatabaseEntry newEntry@[???] */
        __s = (byte *)strdup(pcVar8);
        __s[0x1f] = 0;
                    /* Begin: inline uint HashString(char * name) */
        sVar10 = strlen((char *)__s);
        uVar7 = 0;
                    /* Begin: inline uint HashMem(uchar * mem, uint size)
                       Unresolved local var: uint h@[???]
                       Begin: lexical_block_3_1_1_0_0_0 - Disjoint
                       Unresolved local var: uchar * p@[???] */
        if ((int)sVar10 != 0) {
          uVar14 = sVar10 & 0xffffffff;
          pbVar12 = __s;
          do {
            uVar14 = uVar14 - 1;
            uVar7 = uVar7 * 0x21 + (uint)*pbVar12;
            pbVar12 = pbVar12 + 1;
          } while (uVar14 != 0);
        }
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
        pTVar15 = (TextureDatabaseEntry *)&pTVar13[uVar11].field_12;
        if ((pTVar13[uVar11].flags & 4) == 0) {
          pTVar15 = pTVar13 + uVar11;
        }
        pcVar8 = strdup(pTVar15->name);
                    /* Begin: inline uint Add(TDBArray<TextureDatabaseEntry> * this,
                       TextureDatabaseEntry * Item) */
        uVar1 = (this->entries).numAlloced;
        uVar2 = (this->entries).numEntries;
        uVar14 = (ulong)uVar2;
        uVar2 = uVar2 + 1;
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseEntry> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
        if ((uVar1 < uVar2) && (uVar2 = (uVar2 * 3 >> 1) + 3, uVar2 != uVar1)) {
                    /* Begin: lexical_block_3_1_1_2_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseEntry * newPtr@[???] */
          pTVar13 = malloc((ulong)(uVar2 * 0x1f));
          pTVar15 = (this->entries).dataPtr;
          if (pTVar15 != (TextureDatabaseEntry *)0x0) {
            memmove(pTVar13,pTVar15,uVar14 * 0x1f);
            free(pTVar15);
            uVar14 = (ulong)(this->entries).numEntries;
          }
          (this->entries).numAlloced = uVar2;
          (this->entries).dataPtr = pTVar13;
        }
        pTVar13 = (this->entries).dataPtr + uVar14;
        pTVar13->name = (char *)__s;
        pTVar13->nameHash = uVar7 + (uVar7 >> 5);
        *(undefined4 *)&pTVar13->field_0xc = 0x40000;
        *(undefined1 *)((long)&pTVar13->height + 1) = 0;
        *(undefined2 *)((long)&pTVar13->width + 1) = 0;
        (pTVar13->field_12).matchingName = pcVar8;
        *(undefined4 *)&pTVar13->category = 0;
        uVar7 = (this->entries).numEntries + 1;
        (this->entries).numEntries = uVar7;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  bVar5 = true;
LAB_00384580:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar5;
LAB_0038431c:
  local_368[uVar7] = cVar3;
  uVar7 = uVar7 + 1;
LAB_0038433c:
  uVar11 = ((int)uVar14 + -1) - (int)lVar17;
  uVar14 = (ulong)uVar11;
  pvVar16 = (void *)((long)pvVar16 + lVar17 + 1);
  if (uVar11 == 0) goto LAB_00384350;
  goto LAB_003842dc;
LAB_00384350:
  if (1 < uVar7) {
    local_368[uVar7] = '\0';
    LoadEntry(this,local_368,false);
  }
  goto LAB_00384370;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x384224` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x384228` | **INT_ADD** | `(unique, 0x10000546, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x384228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x384228` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000546, 8)` | Type cast without changing bit representation |
| 4 | `0x384238` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x384238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x38423c` | **CBRANCH** | `` | `(ram, 0x38424c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 7 | `0x384244` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x813f97, 8)` | Direct copy/assignment of a value |
| 8 | `0x384248` | **BRANCH** | `` | `(ram, 0x384254, 1)` | Unconditional jump to target address |
| 9 | `0x384250` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x813f87, 8)` | Direct copy/assignment of a value |
| 10 | `0x384254` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x384254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x384260` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (registe...` | Direct function call |
| 13 | `0x384260` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x384260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x384264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x384268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x384274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique, 0...` | Direct function call |
| 18 | `0x384274` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x384274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x38427c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x384280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x384280` | **CBRANCH** | `` | `(ram, 0x384580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x384288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (stack, 0xfffffffffffffc90, 8)` | Direct function call |
| 24 | `0x384288` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x384288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x38428c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x384294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b0, 8)` | Direct function call |
| 28 | `0x384294` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x384294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3842ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (stack, 0xfffffffffffffc90, 8), (register, 0x4000...` | Direct function call |
| 31 | `0x3842ac` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 8)` | `(stack, 0xfffffffffffffc90, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3842ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3842b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3842b0` | **CBRANCH** | `` | `(ram, 0x3842c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3842b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x3842b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3842bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x3842c0` | **BRANCH** | `` | `(ram, 0x384580, 1)` | Unconditional jump to target address |
| 39 | `0x3842c8` | **CALL** | `` | `(ram, 0x329050, 8), (stack, 0xfffffffffffffc90, 8)` | Direct function call |
| 40 | `0x3842c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3842cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3842cc` | **CBRANCH** | `` | `(ram, 0x384370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3842d0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x3842d8` | **COPY** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x3842dc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3842dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3842dc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000053a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3842dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3842e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3842e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x3842e8` | **INT_ADD** | `(unique, 0x10000556, 8)` | `(unique, 0x1000054e, 8), (register, 0x40d0, 8)` | Integer addition |
| 53 | `0x3842e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x3842e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3842e8` | **CAST** | `(unique, 0x1000054e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 57 | `0x3842e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000556, 8)` | Type cast without changing bit representation |
| 58 | `0x3842ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 59 | `0x3842f0` | **CBRANCH** | `` | `(ram, 0x384300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3842f0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x3842f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3842f8` | **CBRANCH** | `` | `(ram, 0x38430c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x384300` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 64 | `0x384304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x384304` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x384304` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x384304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x384308` | **CBRANCH** | `` | `(ram, 0x384328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x38430c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x38430c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x384310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (register, 0x40d0, 4)` | Integer equality comparison (==) |
| 72 | `0x384310` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x384314` | **CBRANCH** | `` | `(ram, 0x3842e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x38431c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x384320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 76 | `0x384320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x384320` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x384320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000221, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x384324` | **BRANCH** | `` | `(ram, 0x38433c, 1)` | Unconditional jump to target address |
| 80 | `0x384324` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x384328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x384334` | **CALL** | `` | `(ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 83 | `0x384334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x384338` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x38433c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x38433c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000542, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x38433c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x384340` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x78c00, 4), (register, 0x40d0, 4)` | Integer subtraction |
| 89 | `0x384340` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x384340` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x384340` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x384348` | **INT_ADD** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (unique, 0x10000239, 8)` | Integer addition |
| 93 | `0x384348` | **INT_ADD** | `(unique, 0x10000239, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x384348` | **CAST** | `(unique, 0x1000055e, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 95 | `0x384348` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000566, 8)` | Type cast without changing bit representation |
| 96 | `0x38434c` | **CBRANCH** | `` | `(ram, 0x3842dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x384350` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 98 | `0x384350` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x384350` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x384354` | **CBRANCH** | `` | `(ram, 0x384370, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 101 | `0x38435c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x384368` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x384368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x384368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x384368` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x384368` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000259, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x38436c` | **CALL** | `` | `(ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 108 | `0x38436c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x384370` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x384374` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x384374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x384378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x384378` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x384378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x38437c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x38437c` | **CBRANCH** | `` | `(ram, 0x384420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x384388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x100001c9, 8)` | Direct function call |
| 118 | `0x384388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x384388` | **COPY** | `(unique, 0x100001c9, 8)` | `(const, 0x813fab, 8)` | Direct copy/assignment of a value |
| 120 | `0x38438c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 121 | `0x38438c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 122 | `0x38438c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x38438c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x38438c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x38438c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x38438c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000289, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x384394` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x384398` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 129 | `0x38439c` | **CBRANCH** | `` | `(ram, 0x3843f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3843a0` | **INT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 131 | `0x3843a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001aa, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x3843a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 133 | `0x3843ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 134 | `0x3843b0` | **CBRANCH** | `` | `(ram, 0x3843f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3843b8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x18, 4)` | Integer multiplication |
| 136 | `0x3843b8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x3843bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x3843bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3843c0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x3843c0` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3843c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3843c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x3843c8` | **CBRANCH** | `` | `(ram, 0x3843ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3843d0` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x18, 8)` | Integer multiplication |
| 145 | `0x3843dc` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 146 | `0x3843dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3843e4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 148 | `0x3843e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3843e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x3843e8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x3843e8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3843e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3843ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 154 | `0x3843ec` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3843ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3843ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3843ec` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3843f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x3843f0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3843f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3843f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x3843f4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3843f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3843f4` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3843f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x384408` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x38440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 168 | `0x38440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x5, 4)` | Store value to memory address |
| 169 | `0x38440c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x38440c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x38440c` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x38440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x5, 4)` | Store value to memory address |
| 173 | `0x384410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 174 | `0x384410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x384414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x384414` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x384414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x384418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x38441c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 180 | `0x38441c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x38441c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x384420` | **CBRANCH** | `` | `(ram, 0x38457c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 183 | `0x384420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x384424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x384424` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x384424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x384428` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x384428` | **CBRANCH** | `` | `(ram, 0x38457c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x38442c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x384434` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x384434` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x48f00, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x384434` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x384434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x384434` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x384434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x384438` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x384438` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x384438` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x384444` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x384448` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 201 | `0x384448` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x384450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a0, 8)` | Direct function call |
| 203 | `0x384450` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x384454` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 205 | `0x384458` | **CBRANCH** | `` | `(ram, 0x384570, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 206 | `0x38446c` | **CALL** | `(unique, 0x1000056e, 8)` | `(ram, 0x31a9a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 207 | `0x38446c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x38446c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000056e, 8)` | Type cast without changing bit representation |
| 209 | `0x384474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x384474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 211 | `0x384478` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000576, 8)` | Direct function call |
| 212 | `0x384478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x384478` | **CAST** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 214 | `0x38447c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x384480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x384480` | **CBRANCH** | `` | `(ram, 0x3844a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x384480` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x384484` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 219 | `0x384488` | **COPY** | `(unique, 0x1000052a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 220 | `0x38448c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x38448c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 222 | `0x38448c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x38448c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000052a, 8), (unique, 0x10000532, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x38448c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x384490` | **INT_MULT** | `(unique, 0x100001a2, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 226 | `0x384494` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 227 | `0x384498` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100001a2, 4), (register, 0x4058, 4)` | Integer addition |
| 228 | `0x384498` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 229 | `0x38449c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x38449c` | **CBRANCH** | `` | `(ram, 0x38448c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x38449c` | **COPY** | `(unique, 0x10000532, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 232 | `0x3844a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3844a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 234 | `0x3844a4` | **PTRADD** | `(unique, 0x10000379, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x3844a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000379, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3844a8` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x3844a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000389, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3844ac` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x3844ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 240 | `0x3844b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000188, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 241 | `0x3844b0` | **INT_AND** | `(unique, 0x10000188, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise AND |
| 242 | `0x3844b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3844b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3844b4` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000057e, 8)` | Direct copy/assignment of a value |
| 245 | `0x3844b4` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 246 | `0x3844b4` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 247 | `0x3844b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 248 | `0x3844b8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3844bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 250 | `0x3844bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3844c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8)` | Load value from memory address |
| 252 | `0x3844c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 253 | `0x3844c0` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3844c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3844c0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3844c0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3844c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100003b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3844c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x3844cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x47c00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 260 | `0x3844d0` | **CBRANCH** | `` | `(ram, 0x38452c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3844d4` | **INT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 262 | `0x3844d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001b2, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 263 | `0x3844dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 264 | `0x3844e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 265 | `0x3844e4` | **CBRANCH** | `` | `(ram, 0x384528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3844ec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x100001a6, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3844ec` | **INT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Integer multiplication |
| 268 | `0x3844f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 269 | `0x3844f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3844f4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x3844f4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3844f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3844fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x3844fc` | **CBRANCH** | `` | `(ram, 0x384520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x384504` | **INT_MULT** | `(unique, 0x1000018a, 8)` | `(unique, 0x48200, 8), (const, 0x1f, 8)` | Integer multiplication |
| 276 | `0x384510` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 277 | `0x384510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x384518` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 279 | `0x384518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x38451c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x38451c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x38451c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x38451c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x384520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 285 | `0x384520` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x384520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x384520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x384520` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x384524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 290 | `0x384524` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x384524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x38452c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x38452c` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x38452c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x38452c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x38452c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x38453c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x384540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x10000586, 8)` | Store value to memory address |
| 299 | `0x384540` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x384540` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 301 | `0x384544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 302 | `0x384544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058e, 8), (const, 0x40000, 4)` | Store value to memory address |
| 303 | `0x384544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x384544` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x384544` | **CAST** | `(unique, 0x1000058e, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 306 | `0x38454c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 307 | `0x38454c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x24100, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x38454c` | **INT_ADD** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000596, 8), (const, 0x1, 8)` | Integer addition |
| 309 | `0x38454c` | **CAST** | `(unique, 0x10000596, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 310 | `0x38454c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059e, 8)` | Type cast without changing bit representation |
| 311 | `0x384554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 312 | `0x384554` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x24100, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x384554` | **INT_ADD** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x1, 8)` | Integer addition |
| 314 | `0x384554` | **CAST** | `(unique, 0x100005a6, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 315 | `0x384554` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100005ae, 8)` | Type cast without changing bit representation |
| 316 | `0x38455c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 317 | `0x38455c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x38455c` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x384560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (const, 0x0, 4)` | Store value to memory address |
| 320 | `0x384560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x384560` | **CAST** | `(unique, 0x100005be, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 322 | `0x384564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x384564` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x384564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000461, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x384568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 326 | `0x38456c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 327 | `0x38456c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x38456c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x384570` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 330 | `0x384570` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x384570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x384574` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x40d8, 4)` | Unsigned integer less-than (<) |
| 333 | `0x384578` | **CBRANCH** | `` | `(ram, 0x384434, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 334 | `0x38457c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x38457c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 336 | `0x384580` | **INT_ADD** | `(unique, 0x100005c6, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 337 | `0x384580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x384580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x384580` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x384580` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005c6, 8)` | Type cast without changing bit representation |
| 341 | `0x384588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 342 | `0x38458c` | **CBRANCH** | `` | `(ram, 0x3845b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x3845ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 344 | `0x3845ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 345 | `0x3845b0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 346 | `0x3845b0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 347 | `0x3845b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar16 | (unique, 0x23700, 8) | ? | — | 2115 | 3120 | 1005 |
| pvVar16 | (unique, 0x1000053a, 8) | ? | — | 2115 | 3114 | 999 |
| pvVar16 | (register, 0x40c8, 8) | ? | — | 2115 | 3119 | 1004 |
| this | (register, 0x4000, 8) | ? | — | 321 | 3082 | 2761 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 753 | 2137 | 1384 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 215 | 3011 | 2796 |
| lVar17 | (register, 0x40d0, 8) | ? | — | 209 | 2137 | 1928 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1619 | 2996 | 1377 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2993 | 2996 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2994 | 2996 | 2 |
| bVar5 | (register, 0x4000, 1) | ? | — | 2995 | 2996 | 1 |
| OVar6 | (register, 0x4000, 4) | ? | — | 98 | 102 | 4 |
| OVar6 | (register, 0x4000, 4) | ? | — | 119 | 120 | 1 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2440 | 2394 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2440 | 2441 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2441 | 2480 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2442 | 2443 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2443 | 2444 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2444 | 2460 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2460 | 2480 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2445 | 2475 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2475 | 2478 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2462 | 2478 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2446 | 2477 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2476 | 2478 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2462 | 2471 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2446 | 2471 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2471 | 2476 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2463 | 2476 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2447 | 2463 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2447 | 2474 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2448 | 2474 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2448 | 2479 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2449 | 2473 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2450 | 2472 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2451 | 2452 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2452 | 2472 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2472 | 2473 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2473 | 2479 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2469 | 2479 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2453 | 2470 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2453 | 2468 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2454 | 2455 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2455 | 2456 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2456 | 2467 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2457 | 2465 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2458 | 2459 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2459 | 2465 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2465 | 2467 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2467 | 2468 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2468 | 2470 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2469 | 2480 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 136 | 2480 | 2344 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2461 | 2461 | 0 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 216 | 253 | 37 |
| hashNames | (register, 0x4008, 1) | ? | — | 470 | 470 | 0 |
| lVar4 | (unique, 0x100000c6, 8) | ? | — | 45 | 860 | 815 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 2399 | 2399 | 0 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 2399 | 2400 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 107 | 2401 | 2294 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 2401 | 2402 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 119 | 2403 | 2284 |
| local_370 | (stack, 0xfffffffffffffc90, 8) | ? | — | 196 | 2403 | 2207 |
| fromBackup | (register, 0x4010, 1) | ? | — | 58 | 58 | 0 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 63 | 1745 | 1682 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 805 | 1745 | 940 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 339 | 449 | 110 |
| pcVar8 | (register, 0x4000, 8) | ? | — | 597 | 716 | 119 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 78 | 1745 | 1667 |
| pcVar8 | (register, 0x40a0, 8) | ? | — | 492 | 521 | 29 |
| pTVar9 | (register, 0x4000, 8) | ? | — | 404 | 432 | 28 |
| pTVar9 | (register, 0x4040, 8) | ? | — | 3033 | 3105 | 72 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 352 | 2273 | 1921 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 379 | 430 | 51 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 725 | 2224 | 1499 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 551 | 2236 | 1685 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 344 | 352 | 8 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 472 | 2223 | 1751 |
| uVar7 | (unique, 0x10000542, 4) | ? | — | 2195 | 3115 | 920 |
| uVar7 | (register, 0x4000, 4) | ? | — | 107 | 197 | 90 |
| uVar7 | (register, 0x4040, 4) | ? | — | 285 | 2194 | 1909 |
| uVar7 | (register, 0x4040, 4) | ? | — | 244 | 3103 | 2859 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2192 | 2193 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2193 | 2195 | 2 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2195 | 2196 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2236 | 2271 | 35 |
| uVar7 | (register, 0x4040, 4) | ? | — | 574 | 2235 | 1661 |
| uVar7 | (register, 0x4040, 4) | ? | — | 2234 | 2236 | 2 |
| uVar7 | (register, 0x40d8, 4) | ? | — | 2223 | 2224 | 1 |
| uVar7 | (register, 0x40d8, 4) | ? | — | 738 | 2224 | 1486 |
| buffer | (register, 0x4000, 8) | ? | — | 111 | 3114 | 3003 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 734 | 2227 | 1493 |
| uVar11 | (unique, 0x47c00, 4) | ? | — | 341 | 387 | 46 |
| uVar11 | (unique, 0x7b600, 4) | ? | — | 260 | 263 | 3 |
| uVar11 | (register, 0x4040, 4) | ? | — | 734 | 3109 | 2375 |
| uVar11 | (register, 0x4040, 4) | ? | — | 2226 | 2227 | 1 |
| pbVar12 | (unique, 0x1000052a, 8) | ? | — | 2008 | 3112 | 1104 |
| pbVar12 | (unique, 0x10000532, 8) | ? | — | 2008 | 3113 | 1105 |
| pbVar12 | (register, 0x4050, 8) | ? | — | 536 | 2008 | 1472 |
| sVar10 | (register, 0x4000, 8) | ? | — | 495 | 497 | 2 |
| sVar10 | (register, 0x4000, 8) | ? | — | 528 | 1623 | 1095 |
| __s | (register, 0x4000, 8) | ? | — | 525 | 3124 | 2599 |
| __src | (register, 0x40b8, 8) | ? | — | 406 | 425 | 19 |
| pTVar15 | (unique, 0x3b500, 8) | ? | — | 1118 | 3055 | 1937 |
| pTVar15 | (unique, 0x1000051a, 8) | ? | — | 1118 | 3110 | 1992 |
| pTVar15 | (unique, 0x10000522, 8) | ? | — | 1118 | 3111 | 1993 |
| pTVar15 | (register, 0x40b8, 8) | ? | — | 658 | 670 | 12 |
| pTVar13 | (unique, 0x24100, 8) | ? | — | 3070 | 3079 | 9 |
| pTVar13 | (register, 0x4000, 8) | ? | — | 656 | 677 | 21 |
| pTVar13 | (register, 0x40a8, 8) | ? | — | 480 | 3053 | 2573 |
| uVar14 | (unique, 0x48200, 8) | ? | — | 345 | 2114 | 1769 |
| uVar14 | (unique, 0x48200, 8) | ? | — | 603 | 2268 | 1665 |
| uVar14 | (register, 0x4048, 8) | ? | — | 547 | 1962 | 1415 |
| uVar14 | (register, 0x4048, 8) | ? | — | 533 | 1962 | 1429 |
| uVar14 | (register, 0x4048, 8) | ? | — | 547 | 1962 | 1415 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 2084 | 2201 | 117 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 108 | 2084 | 1976 |
| uVar14 | (register, 0x40b0, 8) | ? | — | 263 | 2084 | 1821 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 2114 | 3033 | 919 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 2113 | 2114 | 1 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 428 | 2113 | 1685 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 2160 | 3070 | 910 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 2158 | 2160 | 2 |
| uVar14 | (register, 0x40e0, 8) | ? | — | 673 | 2158 | 1485 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 599 | 645 | 46 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 610 | 2275 | 1665 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 637 | 2272 | 1635 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 602 | 610 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabase * | 1 |
| hashNames | bool | 1 |
| fromBackup | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pvVar16 | (register, 0x40c8, 8) | 0x3842dc | CAST@0x3842e8, CAST@0x384348 |
| lVar17 | (register, 0x40d0, 8) | 0x3842e8 | INT_ADD@0x3842e8, SUBPIECE@0x384340, INT_ADD@0x384348, INT_ADD@0x38430c |
| bVar5 | (register, 0x4000, 1) | 0x384580 | COPY@0x3845ac |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3842dc | MULTIEQUAL@0x3842e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3842e8 | INDIRECT@0x384304, INDIRECT@0x384320, MULTIEQUAL@0x38430c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38430c | MULTIEQUAL@0x3842e8, MULTIEQUAL@0x384350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38433c | MULTIEQUAL@0x3842dc, MULTIEQUAL@0x384350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384350 | INDIRECT@0x384368, MULTIEQUAL@0x384370 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384370 | INDIRECT@0x384374 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3843ec | MULTIEQUAL@0x3843f4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3843f4 | MULTIEQUAL@0x384420 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384420 | MULTIEQUAL@0x384434, MULTIEQUAL@0x38457c, MULTIEQUAL@0x38457c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384434 | INDIRECT@0x384450 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384520 | MULTIEQUAL@0x38452c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38452c | MULTIEQUAL@0x384570 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384570 | MULTIEQUAL@0x384434, MULTIEQUAL@0x38457c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38457c | MULTIEQUAL@0x384580 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x384580 | INT_NOTEQUAL@0x384588, INDIRECT@0x3845b0 |
| pcVar8 | (register, 0x4010, 8) | 0x384254 | CALL@0x384260 |
| uVar7 | (register, 0x4040, 4) | 0x384350 | INT_LESS@0x384350, INT_ZEXT@0x384368 |
| uVar7 | (register, 0x4040, 4) | 0x3842dc | INT_LESS@0x384300, INT_ZEXT@0x3842e0, INT_ADD@0x38431c, INT_ZEXT@0x3842e0, MULTIEQUAL@0... |
| uVar7 | (register, 0x4040, 4) | 0x38433c | MULTIEQUAL@0x3842dc, MULTIEQUAL@0x384350 |
| uVar7 | (register, 0x4040, 4) | 0x38448c | INT_MULT@0x384490 |
| uVar7 | (register, 0x4040, 4) | 0x3844a0 | INT_RIGHT@0x3844ac, INT_ADD@0x3844ac |
| uVar7 | (register, 0x40d8, 4) | 0x384434 | MULTIEQUAL@0x384570 |
| uVar7 | (register, 0x40d8, 4) | 0x384570 | MULTIEQUAL@0x384434, INT_LESS@0x384574 |
| uVar11 | (register, 0x4040, 4) | 0x384434 | INT_ZEXT@0x384438, INT_ZEXT@0x384438, INT_ZEXT@0x384438, INT_ADD@0x384570 |
| pbVar12 | (register, 0x4050, 8) | 0x38448c | PTRADD@0x38448c, LOAD@0x38448c |
| pTVar15 | (unique, 0x3b500, 8) | 0x3844b4 | PTRSUB@0x3844b8 |
| uVar14 | (register, 0x4048, 8) | 0x38448c | INT_SUB@0x384494 |
| uVar14 | (register, 0x40b0, 8) | 0x3842dc | SUBPIECE@0x3842f0 |
| uVar14 | (register, 0x40c8, 8) | 0x3843f4 | PTRADD@0x384408 |
| uVar14 | (register, 0x40c8, 8) | 0x3843ec | MULTIEQUAL@0x3843f4 |
| uVar14 | (register, 0x40e0, 8) | 0x38452c | PTRADD@0x38453c |
| uVar14 | (register, 0x40e0, 8) | 0x384520 | MULTIEQUAL@0x38452c |

### SSA Def-Use Graph

Nodes: 128 | Edges: 368

## Decompiler AST

Nodes: 742 | Edges: 741

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x384204 | — |
| block_1 | BlockNode | B1 | 0x38424c | — |
| block_2 | BlockNode | B2 | 0x384240 | — |
| block_3 | BlockNode | B3 | 0x384254 | — |
| block_4 | BlockNode | B4 | 0x384284 | — |
| block_5 | BlockNode | B5 | 0x3842b4 | — |
| block_6 | BlockNode | B6 | 0x3842c4 | — |
| block_7 | BlockNode | B7 | 0x3842d0 | — |
| block_8 | BlockNode | B8 | 0x3842dc | — |
| block_9 | BlockNode | B9 | 0x3842e8 | — |
| block_10 | BlockNode | B10 | 0x384300 | — |
| block_11 | BlockNode | B11 | 0x384328 | — |
| block_12 | BlockNode | B12 | 0x3842f4 | — |
| block_13 | BlockNode | B13 | 0x3842fc | — |
| block_14 | BlockNode | B14 | 0x38433c | — |
| block_15 | BlockNode | B15 | 0x38430c | — |
| block_16 | BlockNode | B16 | 0x384350 | — |
| block_17 | BlockNode | B17 | 0x384358 | — |
| block_18 | BlockNode | B18 | 0x384370 | — |
| block_19 | BlockNode | B19 | 0x384380 | — |
| block_20 | BlockNode | B20 | 0x3843a0 | — |
| block_21 | BlockNode | B21 | 0x3843b4 | — |
| block_22 | BlockNode | B22 | 0x3843cc | — |
| block_23 | BlockNode | B23 | 0x3843ec | — |
| block_24 | BlockNode | B24 | 0x3843f4 | — |
| block_25 | BlockNode | B25 | 0x384420 | — |
| block_26 | BlockNode | B26 | 0x384424 | — |
| block_27 | BlockNode | B27 | 0x38442c | — |
| block_28 | BlockNode | B28 | 0x384434 | — |
| block_29 | BlockNode | B29 | 0x38445c | — |
| block_30 | BlockNode | B30 | 0x384484 | — |
| block_31 | BlockNode | B31 | 0x38448c | — |
| block_32 | BlockNode | B32 | 0x3844a0 | — |
| block_33 | BlockNode | B33 | 0x3844b4 | — |
| block_34 | BlockNode | B34 | 0x3844b4 | — |
| block_35 | BlockNode | B35 | 0x3844d4 | — |
| block_36 | BlockNode | B36 | 0x3844e8 | — |
| block_37 | BlockNode | B37 | 0x384500 | — |
| block_38 | BlockNode | B38 | 0x384520 | — |
| block_39 | BlockNode | B39 | 0x38452c | — |
| block_40 | BlockNode | B40 | 0x384570 | — |
| block_41 | BlockNode | B41 | 0x38457c | — |
| block_42 | BlockNode | B42 | 0x384580 | — |
| block_43 | BlockNode | B43 | 0x384590 | — |
| block_44 | BlockNode | B44 | 0x3845b0 | — |
| stmt_0 | StmtNode | call | 0x384224 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x384228 | 1 |
| expr_3 | ExprNode | (unique, 0x10000546, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x384228 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x384228 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000546, 8) | — | — |
| stmt_8 | StmtNode | load | 0x384238 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x384238 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x38423c | 6 |
| expr_13 | ExprNode | None (ram, 0x38424c, 1), (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x384244 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (const, 0x813f97, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x384248 | 8 |
| expr_17 | ExprNode | None (ram, 0x384254, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x384250 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (const, 0x813f87, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x384254 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x384254 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_24 | StmtNode | call | 0x384260 | 12 |
| expr_25 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (register, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x384260 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x384260 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x384264 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x384268 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_34 | StmtNode | call | 0x384274 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x384274 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x62, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x384274 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38427c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x384280 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x384280 | 22 |
| expr_45 | ExprNode | None (ram, 0x384580, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | call | 0x384288 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (stack, 0xfffffffffffffc90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x384288 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x384288 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x38428c | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | call | 0x384294 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x384294 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x6f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x384294 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | call | 0x3842ac | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc90, 8), (re... | — | — |
| stmt_62 | StmtNode | assignment | 0x3842ac | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffc90, 8) (stack, 0xfffffffffffffc90, 8), (const, 0x77, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3842ac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3842b0 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3842b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3842c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3842b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3842b8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3842bc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3842c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x384580, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3842c8 | 39 |
| expr_79 | ExprNode | None (ram, 0x329050, 8), (stack, 0xfffffffffffffc90, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3842c8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3842cc | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3842cc | 42 |
| expr_85 | ExprNode | None (ram, 0x384370, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3842d0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3842d8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3842dc | 45 |
| expr_91 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3842dc | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3842dc | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000053a, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3842dc | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3842dc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x3842e0 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3842e0 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3842e8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000556, 8) (unique, 0x1000054e, 8), (register, 0x40d0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3842e8 | 53 |
| expr_107 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3842e8 | 54 |
| expr_109 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3842e8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3842e8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000054e, 8) (register, 0x40c8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3842e8 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000556, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3842ec | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3842f0 | 59 |
| expr_119 | ExprNode | None (ram, 0x384300, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3842f0 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3842f4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xd, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3842f8 | 62 |
| expr_125 | ExprNode | None (ram, 0x38430c, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x384300 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | store | 0x384304 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x384304 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x311, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x384304 | 66 |
| expr_133 | ExprNode | (unique, 0x10000209, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x384304 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | branch | 0x384308 | 68 |
| expr_137 | ExprNode | None (ram, 0x384328, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x38430c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38430c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x384310 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (register, 0x40d0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x384310 | 72 |
| expr_145 | ExprNode | (register, 0x40d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x384314 | 73 |
| expr_147 | ExprNode | None (ram, 0x3842e8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x38431c | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | store | 0x384320 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x384320 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x384320 | 77 |
| expr_155 | ExprNode | (unique, 0x10000221, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x384320 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000221, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | branch | 0x384324 | 79 |
| expr_159 | ExprNode | None (ram, 0x38433c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x384324 | 80 |
| expr_161 | ExprNode | (unique, 0x10000542, 4) (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x384328 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_164 | StmtNode | call | 0x384334 | 82 |
| expr_165 | ExprNode | None (ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x384334 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x31e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x384338 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38433c | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38433c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x10000542, 4), (register, 0x4040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38433c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x384340 | 88 |
| expr_177 | ExprNode | (unique, 0x7b600, 4) (unique, 0x78c00, 4), (register, 0x40d0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x384340 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x384340 | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 8) (unique, 0x7b600, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x384340 | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x384348 | 92 |
| expr_185 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (unique, 0x10000239, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x384348 | 93 |
| expr_187 | ExprNode | (unique, 0x10000239, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x384348 | 94 |
| expr_189 | ExprNode | (unique, 0x1000055e, 8) (register, 0x40c8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x384348 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000566, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x38434c | 96 |
| expr_193 | ExprNode | None (ram, 0x3842dc, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x384350 | 97 |
| expr_195 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x384350 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x384350 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | branch | 0x384354 | 100 |
| expr_201 | ExprNode | None (ram, 0x384370, 1), (register, 0x105, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x38435c | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x384368 | 102 |
| expr_205 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | store | 0x384368 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x384368 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x13f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x384368 | 105 |
| expr_211 | ExprNode | (unique, 0x10000259, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x384368 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000259, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | call | 0x38436c | 107 |
| expr_215 | ExprNode | None (ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x38436c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x384370 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | call | 0x384374 | 110 |
| expr_221 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x384374 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x144, 4) | — | — |
| stmt_224 | StmtNode | load | 0x384378 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x384378 | 113 |
| expr_227 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x384378 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38437c | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x38437c | 116 |
| expr_233 | ExprNode | None (ram, 0x384420, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | call | 0x384388 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x384388 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x384388 | 119 |
| expr_239 | ExprNode | (unique, 0x100001c9, 8) (const, 0x813fab, 8) | — | — |
| stmt_240 | StmtNode | load | 0x38438c | 120 |
| expr_241 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_242 | StmtNode | load | 0x38438c | 121 |
| expr_243 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x38438c | 122 |
| expr_245 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x38438c | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38438c | 124 |
| expr_249 | ExprNode | (unique, 0x10000281, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38438c | 125 |
| expr_251 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x38438c | 126 |
| expr_253 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000289, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x384394 | 127 |
| expr_255 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x384398 | 128 |
| expr_257 | ExprNode | (register, 0x105, 1) (unique, 0x47c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x38439c | 129 |
| expr_259 | ExprNode | None (ram, 0x3843f4, 1), (register, 0x105, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3843a0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001aa, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3843a4 | 131 |
| expr_263 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100001aa, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3843a8 | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3843ac | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3843b0 | 134 |
| expr_269 | ExprNode | None (ram, 0x3843f4, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3843b8 | 135 |
| expr_271 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x18, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3843b8 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3843bc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3843bc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x194, 4) | — | — |
| stmt_278 | StmtNode | load | 0x3843c0 | 139 |
| expr_279 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3843c0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3843c0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3843c8 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3843c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3843ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3843d0 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | call | 0x3843dc | 145 |
| expr_291 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_292 | StmtNode | assignment | 0x3843dc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3843e4 | 147 |
| expr_295 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3843e4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4) | — | — |
| stmt_298 | StmtNode | load | 0x3843e8 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3843e8 | 150 |
| expr_301 | ExprNode | (register, 0x40c8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3843e8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3843e8 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a9, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3843ec | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x22f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3843ec | 154 |
| expr_309 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (register, 0x40c8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3843ec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3843ec | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3843ec | 157 |
| expr_315 | ExprNode | (unique, 0x100002c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3843f0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3843f0 | 159 |
| expr_319 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3843f0 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3843f4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3843f4 | 162 |
| expr_325 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_326 | StmtNode | assignment | 0x3843f4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x3843f4 | 164 |
| expr_329 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3843f4 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d9, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x384408 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | store | 0x38440c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | store | 0x38440c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x38440c | 169 |
| expr_339 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38440c | 170 |
| expr_341 | ExprNode | (unique, 0x1000050a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x38440c | 171 |
| expr_343 | ExprNode | (unique, 0x10000512, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_344 | StmtNode | store | 0x38440c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x5, 4) | — | — |
| stmt_346 | StmtNode | store | 0x384410 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x384410 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | load | 0x384414 | 175 |
| expr_351 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x384414 | 176 |
| expr_353 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x384414 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x384418 | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | store | 0x38441c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x38441c | 180 |
| expr_361 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x38441c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x384420 | 182 |
| expr_365 | ExprNode | None (ram, 0x38457c, 1), (register, 0x4008, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x384420 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | load | 0x384424 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x384424 | 185 |
| expr_371 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x384424 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x384428 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x384428 | 188 |
| expr_377 | ExprNode | None (ram, 0x38457c, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x38442c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | load | 0x384434 | 190 |
| expr_381 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x384434 | 191 |
| expr_383 | ExprNode | (register, 0x40d8, 4) (unique, 0x48f00, 4), (register, 0x40d8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x384434 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x384434 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x384434 | 194 |
| expr_389 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x384434 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000339, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x384438 | 196 |
| expr_393 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x384438 | 197 |
| expr_395 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x384438 | 198 |
| expr_397 | ExprNode | (register, 0x40d0, 8) (register, 0x4040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x384444 | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | load | 0x384448 | 200 |
| expr_401 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x384448 | 201 |
| expr_403 | ExprNode | (unique, 0x10000351, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | call | 0x384450 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x384450 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x384454 | 204 |
| expr_409 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x384458 | 205 |
| expr_411 | ExprNode | None (ram, 0x384570, 1), (register, 0x105, 1) | — | — |
| stmt_412 | StmtNode | call | 0x38446c | 206 |
| expr_413 | ExprNode | (unique, 0x1000056e, 8) (ram, 0x31a9a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x38446c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x209, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x38446c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (unique, 0x1000056e, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x384474 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | store | 0x384474 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | call | 0x384478 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000576, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x384478 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x210, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x384478 | 213 |
| expr_427 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x38447c | 214 |
| expr_429 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x384480 | 215 |
| expr_431 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x384480 | 216 |
| expr_433 | ExprNode | None (ram, 0x3844a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x384480 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x384484 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x384488 | 219 |
| expr_439 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x38448c | 220 |
| expr_441 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | load | 0x38448c | 221 |
| expr_443 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x38448c | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x38448c | 223 |
| expr_447 | ExprNode | (register, 0x4050, 8) (unique, 0x1000052a, 8), (unique, 0x10000532, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x38448c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x384490 | 225 |
| expr_451 | ExprNode | (unique, 0x100001a2, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x384494 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x384224 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x384228 | (unique, 0x10000546, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x10000546, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 2 | 0x384228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x384228 | (unique, 0xc200, 8) = cast((unique, 0x10000546, 8)) | (unique, 0xc200, 8) | (unique, 0x10000546, 8) | inferred |
| 4 | 0x384238 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x384238 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x38423c | if ((register, 0x4010, 1)) goto (ram, 0x38424c, 1) |  | (ram, 0x38424c, 1), (register, 0x4010, 1) | inferred |
| 7 | 0x384244 | (unique, 0x23700, 8) = copy((const, 0x813f97, 8)) | (unique, 0x23700, 8) | (const, 0x813f97, 8) | inferred |
| 8 | 0x384248 | branch((ram, 0x384254, 1)) |  | (ram, 0x384254, 1) | inferred |
| 9 | 0x384250 | (unique, 0x23700, 8) = copy((const, 0x813f87, 8)) | (unique, 0x23700, 8) | (const, 0x813f87, 8) | inferred |
| 10 | 0x384254 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x384254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 12 | 0x384260 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x100, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4018, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x100, 8), (regis... | inferred |
| 13 | 0x384260 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x4e, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x4e, 4) | inferred |
| 14 | 0x384260 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4e, 4) | inferred |
| 15 | 0x384264 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc90, 8) | inferred |
| 16 | 0x384268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 17 | 0x384274 | (register, 0x4000, 4) = (ram, 0x32f620, 8)((const, 0x0, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32f620, 8), (const, 0x0, 4), (unique, 0x23700, 8), (unique,... | inferred |
| 18 | 0x384274 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x62, 4) | inferred |
| 19 | 0x384274 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 20 | 0x38427c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x384280 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x384280 | if ((unique, 0x31300, 1)) goto (ram, 0x384580, 1) |  | (ram, 0x384580, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x384288 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((stack, 0xfffffffffffffc90, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (stack, 0xfffffffffffffc90, 8) | inferred |
| 24 | 0x384288 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x6b, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x6b, 4) | inferred |
| 25 | 0x384288 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6b, 4) | inferred |
| 26 | 0x38428c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x384294 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x384294 | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x6f, 4) | inferred |
| 29 | 0x384294 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6f, 4) | inferred |
| 30 | 0x3842ac | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((stack, 0xfffffffffffffc90, 8), (register, 0x4000, 8), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (stack, 0xfffffffffffffc90, 8), (register, 0x40... | inferred |
| 31 | 0x3842ac | (stack, 0xfffffffffffffc90, 8) = indirect((stack, 0xfffffffffffffc90, 8), (const, 0x77, 4)) | (stack, 0xfffffffffffffc90, 8) | (stack, 0xfffffffffffffc90, 8), (const, 0x77, 4) | inferred |
| 32 | 0x3842ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x77, 4) | inferred |
| 33 | 0x3842b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3842b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3842c4, 1) |  | (ram, 0x3842c4, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x3842b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x3842b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7c, 4) | inferred |
| 37 | 0x3842bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x3842c0 | branch((ram, 0x384580, 1)) |  | (ram, 0x384580, 1) | inferred |
| 39 | 0x3842c8 | (ram, 0x329050, 8)((stack, 0xfffffffffffffc90, 8)) |  | (ram, 0x329050, 8), (stack, 0xfffffffffffffc90, 8) | inferred |
| 40 | 0x3842c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc4, 4) | inferred |
| 41 | 0x3842cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3842cc | if ((unique, 0x31500, 1)) goto (ram, 0x384370, 1) |  | (ram, 0x384370, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3842d0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x3842d8 | (unique, 0x1000053a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x3842dc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3842dc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 47 | 0x3842dc | (register, 0x40c8, 8) = phi((unique, 0x1000053a, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x1000053a, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3842dc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x3842dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 50 | 0x3842e0 | (register, 0x4048, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 51 | 0x3842e0 | (register, 0x4048, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x3842e8 | (unique, 0x10000556, 8) = (unique, 0x1000054e, 8) + (register, 0x40d0, 8) | (unique, 0x10000556, 8) | (unique, 0x1000054e, 8), (register, 0x40d0, 8) | exact |
| 53 | 0x3842e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x3842e8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x3842e8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 56 | 0x3842e8 | (unique, 0x1000054e, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000054e, 8) | (register, 0x40c8, 8) | inferred |
| 57 | 0x3842e8 | (unique, 0xe300, 8) = cast((unique, 0x10000556, 8)) | (unique, 0xe300, 8) | (unique, 0x10000556, 8) | inferred |
| 58 | 0x3842ec | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 59 | 0x3842f0 | if ((register, 0x108, 1)) goto (ram, 0x384300, 1) |  | (ram, 0x384300, 1), (register, 0x108, 1) | inferred |
| 60 | 0x3842f0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x3842f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xd, 1) | inferred |
| 62 | 0x3842f8 | if ((register, 0x108, 1)) goto (ram, 0x38430c, 1) |  | (ram, 0x38430c, 1), (register, 0x108, 1) | inferred |
| 63 | 0x384300 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4040, 4) | inferred |
| 64 | 0x384304 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 65 | 0x384304 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x311, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x311, 4) | inferred |
| 66 | 0x384304 | (unique, 0x10000209, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x10000209, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 67 | 0x384304 | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 68 | 0x384308 | if ((register, 0x105, 1)) goto (ram, 0x384328, 1) |  | (ram, 0x384328, 1), (register, 0x105, 1) | inferred |
| 69 | 0x38430c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 70 | 0x38430c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 71 | 0x384310 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (register, 0x40d0, 4) | inferred |
| 72 | 0x384310 | (register, 0x40d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x384314 | if ((register, 0x108, 1)) goto (ram, 0x3842e8, 1) |  | (ram, 0x3842e8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x38431c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 75 | 0x384320 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 76 | 0x384320 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfd, 4) | inferred |
| 77 | 0x384320 | (unique, 0x10000221, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x10000221, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 78 | 0x384320 | (unique, 0xe300, 8) = ptradd((unique, 0x10000221, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000221, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 79 | 0x384324 | branch((ram, 0x38433c, 1)) |  | (ram, 0x38433c, 1) | inferred |
| 80 | 0x384324 | (unique, 0x10000542, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000542, 4) | (unique, 0x22f00, 4) | inferred |
| 81 | 0x384328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 82 | 0x384334 | (ram, 0x3839e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 83 | 0x384334 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x31e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x31e, 4) | inferred |
| 84 | 0x384338 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x38433c | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 86 | 0x38433c | (register, 0x4040, 4) = phi((unique, 0x10000542, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000542, 4), (register, 0x4040, 4) | inferred |
| 87 | 0x38433c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 88 | 0x384340 | (unique, 0x7b600, 4) = (unique, 0x78c00, 4) - (register, 0x40d0, 4) | (unique, 0x7b600, 4) | (unique, 0x78c00, 4), (register, 0x40d0, 4) | exact |
| 89 | 0x384340 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 90 | 0x384340 | (register, 0x40b0, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x40b0, 8) | (unique, 0x7b600, 4) | inferred |
| 91 | 0x384340 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 92 | 0x384348 | (unique, 0x10000566, 8) = (unique, 0x1000055e, 8) + (unique, 0x10000239, 8) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (unique, 0x10000239, 8) | exact |
| 93 | 0x384348 | (unique, 0x10000239, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x10000239, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 94 | 0x384348 | (unique, 0x1000055e, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000055e, 8) | (register, 0x40c8, 8) | inferred |
| 95 | 0x384348 | (unique, 0x23700, 8) = cast((unique, 0x10000566, 8)) | (unique, 0x23700, 8) | (unique, 0x10000566, 8) | inferred |
| 96 | 0x38434c | if ((register, 0x108, 1)) goto (ram, 0x3842dc, 1) |  | (ram, 0x3842dc, 1), (register, 0x108, 1) | inferred |
| 97 | 0x384350 | (register, 0x105, 1) = int_less((const, 0x1, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x384350 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 99 | 0x384350 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 100 | 0x384354 | if ((register, 0x105, 1)) goto (ram, 0x384370, 1) |  | (ram, 0x384370, 1), (register, 0x105, 1) | inferred |
| 101 | 0x38435c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 102 | 0x384368 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 103 | 0x384368 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 104 | 0x384368 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13f, 4) | inferred |
| 105 | 0x384368 | (unique, 0x10000259, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x10000259, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 106 | 0x384368 | (unique, 0xe300, 8) = ptradd((unique, 0x10000259, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000259, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 107 | 0x38436c | (ram, 0x3839e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x3839e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 108 | 0x38436c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 109 | 0x384370 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 110 | 0x384374 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x384374 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x144, 4) | inferred |
| 112 | 0x384378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x384378 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x384378 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8), (const, 0x4, 8) | inferred |
| 115 | 0x38437c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x38437c | if ((unique, 0x31300, 1)) goto (ram, 0x384420, 1) |  | (ram, 0x384420, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x384388 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x100001c9, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x100001c9, 8) | inferred |
| 118 | 0x384388 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x153, 4) | inferred |
| 119 | 0x384388 | (unique, 0x100001c9, 8) = copy((const, 0x813fab, 8)) | (unique, 0x100001c9, 8) | (const, 0x813fab, 8) | inferred |
| 120 | 0x38438c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 121 | 0x38438c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 122 | 0x38438c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 123 | 0x38438c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 124 | 0x38438c | (unique, 0x10000281, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x38438c | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 126 | 0x38438c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000289, 8), (const, 0x4, 8) | inferred |
| 127 | 0x384394 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 128 | 0x384398 | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 129 | 0x38439c | if ((register, 0x105, 1)) goto (ram, 0x3843f4, 1) |  | (ram, 0x3843f4, 1), (register, 0x105, 1) | inferred |
| 130 | 0x3843a0 | (unique, 0x100001aa, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x100001aa, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 131 | 0x3843a4 | (unique, 0x50c00, 4) = int_right((unique, 0x100001aa, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001aa, 4), (const, 0x1, 4) | inferred |
| 132 | 0x3843a8 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 133 | 0x3843ac | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 134 | 0x3843b0 | if ((register, 0x108, 1)) goto (ram, 0x3843f4, 1) |  | (ram, 0x3843f4, 1), (register, 0x108, 1) | inferred |
| 135 | 0x3843b8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x18, 4) | inferred |
| 136 | 0x3843b8 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 137 | 0x3843bc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x3843bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x194, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x194, 4) | inferred |
| 139 | 0x3843c0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x3843c0 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x3843c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3843c8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3843c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3843ec, 1) |  | (ram, 0x3843ec, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x3843d0 | (register, 0x4010, 8) = int_mult((unique, 0x48200, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x18, 8) | inferred |
| 145 | 0x3843dc | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 146 | 0x3843dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4) | inferred |
| 147 | 0x3843e4 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 148 | 0x3843e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4) | inferred |
| 149 | 0x3843e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x3843e8 | (register, 0x40c8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40c8, 8) | (unique, 0x48f00, 4) | inferred |
| 151 | 0x3843e8 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x3843e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a9, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3843ec | *((unique, 0x100002c1, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (unique, 0x22f00, 4) | exact |
| 154 | 0x3843ec | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 155 | 0x3843ec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 156 | 0x3843ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 157 | 0x3843ec | (unique, 0x100002c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3843f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 159 | 0x3843f0 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 160 | 0x3843f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3843f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x3843f4 | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 163 | 0x3843f4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 164 | 0x3843f4 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 165 | 0x3843f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 166 | 0x384408 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 167 | 0x38440c | *((unique, 0x100002f1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 8) | exact |
| 168 | 0x38440c | *((unique, 0x1000050a, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (const, 0x5, 4) | exact |
| 169 | 0x38440c | (unique, 0x100002f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x38440c | (unique, 0x1000050a, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000050a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 171 | 0x38440c | (unique, 0x10000512, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000512, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 172 | 0x38440c | *((unique, 0x10000512, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (const, 0x5, 4) | exact |
| 173 | 0x384410 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 174 | 0x384410 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 175 | 0x384414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x384414 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 177 | 0x384414 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 178 | 0x384418 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 179 | 0x38441c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 180 | 0x38441c | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 181 | 0x38441c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x4, 8) | inferred |
| 182 | 0x384420 | if ((register, 0x4008, 1)) goto (ram, 0x38457c, 1) |  | (ram, 0x38457c, 1), (register, 0x4008, 1) | inferred |
| 183 | 0x384420 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 184 | 0x384424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x384424 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 186 | 0x384424 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | inferred |
| 187 | 0x384428 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x384428 | if ((unique, 0x31500, 1)) goto (ram, 0x38457c, 1) |  | (ram, 0x38457c, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x38442c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 190 | 0x384434 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x384434 | (register, 0x40d8, 4) = phi((unique, 0x48f00, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x48f00, 4), (register, 0x40d8, 4) | inferred |
| 192 | 0x384434 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 193 | 0x384434 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 194 | 0x384434 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 195 | 0x384434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 196 | 0x384438 | (register, 0x40d0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40d0, 8) | (register, 0x4040, 4) | inferred |
| 197 | 0x384438 | (register, 0x40d0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40d0, 8) | (register, 0x4040, 4) | inferred |
| 198 | 0x384438 | (register, 0x40d0, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40d0, 8) | (register, 0x4040, 4) | inferred |
| 199 | 0x384444 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8) | inferred |
| 200 | 0x384448 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 201 | 0x384448 | (unique, 0x10000351, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 202 | 0x384450 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a0, 8) | inferred |
| 203 | 0x384450 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ef, 4) | inferred |
| 204 | 0x384454 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x384458 | if ((register, 0x105, 1)) goto (ram, 0x384570, 1) |  | (ram, 0x384570, 1), (register, 0x105, 1) | inferred |
| 206 | 0x38446c | (unique, 0x1000056e, 8) = (ram, 0x31a9a0, 8)((register, 0x40a0, 8)) | (unique, 0x1000056e, 8) | (ram, 0x31a9a0, 8), (register, 0x40a0, 8) | inferred |
| 207 | 0x38446c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x209, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x209, 4) | inferred |
| 208 | 0x38446c | (register, 0x4000, 8) = cast((unique, 0x1000056e, 8)) | (register, 0x4000, 8) | (unique, 0x1000056e, 8) | inferred |
| 209 | 0x384474 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 210 | 0x384474 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 211 | 0x384478 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000576, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000576, 8) | inferred |
| 212 | 0x384478 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x210, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x210, 4) | inferred |
| 213 | 0x384478 | (unique, 0x10000576, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x38447c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x384480 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x384480 | if ((unique, 0x31500, 1)) goto (ram, 0x3844a0, 1) |  | (ram, 0x3844a0, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x384480 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 218 | 0x384484 | (register, 0x4048, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 219 | 0x384488 | (unique, 0x1000052a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000052a, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x38448c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x38448c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 222 | 0x38448c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 223 | 0x38448c | (register, 0x4050, 8) = phi((unique, 0x1000052a, 8), (unique, 0x10000532, 8)) | (register, 0x4050, 8) | (unique, 0x1000052a, 8), (unique, 0x10000532, 8) | inferred |
| 224 | 0x38448c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 225 | 0x384490 | (unique, 0x100001a2, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x100001a2, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 226 | 0x384494 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 227 | 0x384498 | (unique, 0x23d00, 4) = (unique, 0x100001a2, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x100001a2, 4), (register, 0x4058, 4) | exact |
| 228 | 0x384498 | (register, 0x4058, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 4) | (unique, 0x49f00, 1) | inferred |
| 229 | 0x38449c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 230 | 0x38449c | if ((unique, 0x31400, 1)) goto (ram, 0x38448c, 1) |  | (ram, 0x38448c, 1), (unique, 0x31400, 1) | inferred |
| 231 | 0x38449c | (unique, 0x10000532, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000532, 8) | (register, 0x4050, 8) | inferred |
| 232 | 0x3844a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 233 | 0x3844a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 234 | 0x3844a4 | (unique, 0x10000379, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)) | (unique, 0x10000379, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8) | inferred |
| 235 | 0x3844a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000379, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000379, 8), (const, 0xe, 8) | inferred |
| 236 | 0x3844a8 | (unique, 0x10000389, 8) = ptradd((register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8)) | (unique, 0x10000389, 8) | (register, 0x40a8, 8), (register, 0x40d0, 8), (const, 0x1f, 8) | inferred |
| 237 | 0x3844a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x17, 8)) | (unique, 0x23700, 8) | (unique, 0x10000389, 8), (const, 0x17, 8) | inferred |
| 238 | 0x3844ac | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 239 | 0x3844ac | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 240 | 0x3844b0 | (register, 0x108, 1) = int_equal((unique, 0x10000188, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000188, 2), (const, 0x0, 2) | inferred |
| 241 | 0x3844b0 | (unique, 0x10000188, 2) = int_and((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x10000188, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 242 | 0x3844b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 243 | 0x3844b4 | (unique, 0x3b500, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 244 | 0x3844b4 | (unique, 0x1000051a, 8) = copy((unique, 0x1000057e, 8)) | (unique, 0x1000051a, 8) | (unique, 0x1000057e, 8) | inferred |
| 245 | 0x3844b4 | (unique, 0x10000522, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000522, 8) | (unique, 0x24100, 8) | inferred |
| 246 | 0x3844b4 | (unique, 0x1000057e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057e, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x3844b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 248 | 0x3844b8 | (unique, 0x10000399, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 249 | 0x3844bc | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x3844bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x255, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x255, 4) | inferred |
| 251 | 0x3844c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100003a9, 8) | exact |
| 252 | 0x3844c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 253 | 0x3844c0 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 254 | 0x3844c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 255 | 0x3844c0 | (unique, 0x100003a9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3844c0 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 257 | 0x3844c0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003b1, 8), (const, 0x4, 8) | inferred |
| 258 | 0x3844c8 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 259 | 0x3844cc | (register, 0x105, 1) = int_less((unique, 0x47c00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x47c00, 4), (unique, 0x22f00, 4) | inferred |
| 260 | 0x3844d0 | if ((register, 0x105, 1)) goto (ram, 0x38452c, 1) |  | (ram, 0x38452c, 1), (register, 0x105, 1) | inferred |
| 261 | 0x3844d4 | (unique, 0x100001b2, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x100001b2, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 262 | 0x3844d8 | (unique, 0x50c00, 4) = int_right((unique, 0x100001b2, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001b2, 4), (const, 0x1, 4) | inferred |
| 263 | 0x3844dc | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 264 | 0x3844e0 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 265 | 0x3844e4 | if ((register, 0x108, 1)) goto (ram, 0x384528, 1) |  | (ram, 0x384528, 1), (register, 0x108, 1) | inferred |
| 266 | 0x3844ec | (register, 0x4000, 8) = int_zext((unique, 0x100001a6, 4)) | (register, 0x4000, 8) | (unique, 0x100001a6, 4) | inferred |
| 267 | 0x3844ec | (unique, 0x100001a6, 4) = int_mult((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x100001a6, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 268 | 0x3844f0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 269 | 0x3844f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x290, 4) | inferred |
| 270 | 0x3844f4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x3844f4 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 272 | 0x3844f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3844fc | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 274 | 0x3844fc | if ((unique, 0x31600, 1)) goto (ram, 0x384520, 1) |  | (ram, 0x384520, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x384504 | (unique, 0x1000018a, 8) = int_mult((unique, 0x48200, 8), (const, 0x1f, 8)) | (unique, 0x1000018a, 8) | (unique, 0x48200, 8), (const, 0x1f, 8) | inferred |
| 276 | 0x384510 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x1000018a, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 277 | 0x384510 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29b, 4) | inferred |
| 278 | 0x384518 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 279 | 0x384518 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29e, 4) | inferred |
| 280 | 0x38451c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x38451c | (register, 0x40e0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40e0, 8) | (unique, 0x48f00, 4) | inferred |
| 282 | 0x38451c | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 283 | 0x38451c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x4, 8) | inferred |
| 284 | 0x384520 | *((unique, 0x100003e9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (unique, 0x22f00, 4) | exact |
| 285 | 0x384520 | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 286 | 0x384520 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 287 | 0x384520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 288 | 0x384520 | (unique, 0x100003e9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x384524 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 290 | 0x384524 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 291 | 0x384524 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f1, 8), (const, 0x8, 8) | inferred |
| 292 | 0x38452c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x38452c | (register, 0x40e0, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40e0, 8) | inferred |
| 294 | 0x38452c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 295 | 0x38452c | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 296 | 0x38452c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 297 | 0x38453c | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x1f, 8) | inferred |
| 298 | 0x384540 | *((unique, 0x10000419, 8)) = (unique, 0x10000586, 8) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (unique, 0x10000586, 8) | exact |
| 299 | 0x384540 | (unique, 0x10000419, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 300 | 0x384540 | (unique, 0x10000586, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x384544 | *((unique, 0xef00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4) | exact |
| 302 | 0x384544 | *((unique, 0x1000058e, 8)) = (const, 0x40000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058e, 8), (const, 0x40000, 4) | exact |
| 303 | 0x384544 | (unique, 0xef00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 304 | 0x384544 | (unique, 0x73e00, 8) = ptrsub((unique, 0x24100, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x24100, 8), (const, 0xc, 8) | inferred |
| 305 | 0x384544 | (unique, 0x1000058e, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000058e, 8) | (unique, 0x73e00, 8) | inferred |
| 306 | 0x38454c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 307 | 0x38454c | (unique, 0x10000431, 8) = ptrsub((unique, 0x24100, 8), (const, 0x15, 8)) | (unique, 0x10000431, 8) | (unique, 0x24100, 8), (const, 0x15, 8) | inferred |
| 308 | 0x38454c | (unique, 0x1000059e, 8) = (unique, 0x10000596, 8) + (const, 0x1, 8) | (unique, 0x1000059e, 8) | (unique, 0x10000596, 8), (const, 0x1, 8) | exact |
| 309 | 0x38454c | (unique, 0x10000596, 8) = cast((unique, 0x10000431, 8)) | (unique, 0x10000596, 8) | (unique, 0x10000431, 8) | inferred |
| 310 | 0x38454c | (unique, 0xbc00, 8) = cast((unique, 0x1000059e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059e, 8) | inferred |
| 311 | 0x384554 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 312 | 0x384554 | (unique, 0x10000441, 8) = ptrsub((unique, 0x24100, 8), (const, 0x13, 8)) | (unique, 0x10000441, 8) | (unique, 0x24100, 8), (const, 0x13, 8) | inferred |
| 313 | 0x384554 | (unique, 0x100005ae, 8) = (unique, 0x100005a6, 8) + (const, 0x1, 8) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x1, 8) | exact |
| 314 | 0x384554 | (unique, 0x100005a6, 8) = cast((unique, 0x10000441, 8)) | (unique, 0x100005a6, 8) | (unique, 0x10000441, 8) | inferred |
| 315 | 0x384554 | (unique, 0xbe00, 8) = cast((unique, 0x100005ae, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005ae, 8) | inferred |
| 316 | 0x38455c | *((unique, 0x100005b6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x4000, 8) | exact |
| 317 | 0x38455c | (unique, 0xcb00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0x17, 8) | inferred |
| 318 | 0x38455c | (unique, 0x100005b6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100005b6, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 319 | 0x384560 | *((unique, 0x100005be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (const, 0x0, 4) | exact |
| 320 | 0x384560 | (unique, 0xc000, 8) = ptrsub((unique, 0x24100, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | inferred |
| 321 | 0x384560 | (unique, 0x100005be, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005be, 8) | (unique, 0xc000, 8) | inferred |
| 322 | 0x384564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x384564 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 324 | 0x384564 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000461, 8), (const, 0x4, 8) | inferred |
| 325 | 0x384568 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 326 | 0x38456c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 327 | 0x38456c | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 328 | 0x38456c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 329 | 0x384570 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 330 | 0x384570 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 331 | 0x384570 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 332 | 0x384574 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x40d8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x40d8, 4) | inferred |
| 333 | 0x384578 | if ((register, 0x105, 1)) goto (ram, 0x384434, 1) |  | (ram, 0x384434, 1), (register, 0x105, 1) | inferred |
| 334 | 0x38457c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 335 | 0x38457c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 336 | 0x384580 | (unique, 0x100005c6, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x100005c6, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 337 | 0x384580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x384580 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 339 | 0x384580 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 340 | 0x384580 | (unique, 0xc200, 8) = cast((unique, 0x100005c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c6, 8) | inferred |
| 341 | 0x384588 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 342 | 0x38458c | if ((register, 0x108, 1)) goto (ram, 0x3845b0, 1) |  | (ram, 0x3845b0, 1), (register, 0x108, 1) | inferred |
| 343 | 0x3845ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 344 | 0x3845ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 345 | 0x3845b0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 346 | 0x3845b0 | return  |  | (const, 0x1, 4) | inferred |
| 347 | 0x3845b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xbe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -888 | local_378 | undefined4 | local | 0 | 0 | 0 |
| -884 | local_374 | undefined2 | local | 0 | 0 | 0 |
| -882 | local_372 | undefined1 | local | 0 | 0 | 0 |
| -880 | local_370 | undefined8 | local | 0 | 0 | 0 |
| -872 | local_368 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x384204\n0x38423c"]
    BB1["Block 1\n0x38424c\n0x384250"]
    BB2["Block 2\n0x384240\n0x384248"]
    BB3["Block 3\n0x384254\n0x384280"]
    BB4["Block 4\n0x384284\n0x3842b0"]
    BB5["Block 5\n0x3842b4\n0x3842c0"]
    BB6["Block 6\n0x3842c4\n0x3842cc"]
    BB7["Block 7\n0x3842d0\n0x3842d8"]
    BB8["Block 8\n0x3842dc\n0x3842e4"]
    BB9["Block 9\n0x3842e8\n0x3842f0"]
    BB10["Block 10\n0x384300\n0x384308"]
    BB11["Block 11\n0x384328\n0x384338"]
    BB12["Block 12\n0x3842f4\n0x3842f8"]
    BB13["Block 13\n0x3842fc\n0x384324"]
    BB14["Block 14\n0x38433c\n0x38434c"]
    BB15["Block 15\n0x38430c\n0x384314"]
    BB16["Block 16\n0x384350\n0x384354"]
    BB17["Block 17\n0x384358\n0x38436c"]
    BB18["Block 18\n0x384370\n0x38437c"]
    BB19["Block 19\n0x384380\n0x38439c"]
    BB20["Block 20\n0x3843a0\n0x3843b0"]
    BB21["Block 21\n0x3843b4\n0x3843c8"]
    BB22["Block 22\n0x3843cc\n0x3843e8"]
    BB23["Block 23\n0x3843ec\n0x3843f0"]
    BB24["Block 24\n0x3843f4\n0x38441c"]
    BB25["Block 25\n0x384420\n0x384420"]
    BB26["Block 26\n0x384424\n0x384428"]
    BB27["Block 27\n0x38442c\n0x384430"]
    BB28["Block 28\n0x384434\n0x384458"]
    BB29["Block 29\n0x38445c\n0x384480"]
    BB30["Block 30\n0x384484\n0x384488"]
    BB31["Block 31\n0x38448c\n0x38449c"]
    BB32["Block 32\n0x3844a0\n0x3844b4"]
    BB33["Block 33\n0x3844b4\n0x3844b4"]
    BB34["Block 34\n0x3844b4\n0x3844d0"]
    BB35["Block 35\n0x3844d4\n0x3844e4"]
    BB36["Block 36\n0x3844e8\n0x3844fc"]
    BB37["Block 37\n0x384500\n0x38451c"]
    BB38["Block 38\n0x384520\n0x384524"]
    BB39["Block 39\n0x38452c\n0x38456c"]
    BB40["Block 40\n0x384570\n0x384578"]
    BB41["Block 41\n0x38457c\n0x38457c"]
    BB42["Block 42\n0x384580\n0x38458c"]
    BB43["Block 43\n0x384590\n0x3845ac"]
    BB44["Block 44\n0x3845b0\n0x3845b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB42
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB42
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB8
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB9
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB28
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x384204 | 0x38423c | 0 | 2 |
| 1 | 0x38424c | 0x384250 | 1 | 1 |
| 2 | 0x384240 | 0x384248 | 1 | 1 |
| 3 | 0x384254 | 0x384280 | 2 | 2 |
| 4 | 0x384284 | 0x3842b0 | 1 | 2 |
| 5 | 0x3842b4 | 0x3842c0 | 1 | 1 |
| 6 | 0x3842c4 | 0x3842cc | 1 | 2 |
| 7 | 0x3842d0 | 0x3842d8 | 1 | 1 |
| 8 | 0x3842dc | 0x3842e4 | 2 | 1 |
| 9 | 0x3842e8 | 0x3842f0 | 2 | 2 |
| 10 | 0x384300 | 0x384308 | 1 | 2 |
| 11 | 0x384328 | 0x384338 | 1 | 1 |
| 12 | 0x3842f4 | 0x3842f8 | 1 | 2 |
| 13 | 0x3842fc | 0x384324 | 1 | 1 |
| 14 | 0x38433c | 0x38434c | 2 | 2 |
| 15 | 0x38430c | 0x384314 | 2 | 2 |
| 16 | 0x384350 | 0x384354 | 2 | 2 |
| 17 | 0x384358 | 0x38436c | 1 | 1 |
| 18 | 0x384370 | 0x38437c | 3 | 2 |
| 19 | 0x384380 | 0x38439c | 1 | 2 |
| 20 | 0x3843a0 | 0x3843b0 | 1 | 2 |
| 21 | 0x3843b4 | 0x3843c8 | 1 | 2 |
| 22 | 0x3843cc | 0x3843e8 | 1 | 1 |
| 23 | 0x3843ec | 0x3843f0 | 2 | 1 |
| 24 | 0x3843f4 | 0x38441c | 3 | 1 |
| 25 | 0x384420 | 0x384420 | 2 | 2 |
| 26 | 0x384424 | 0x384428 | 1 | 2 |
| 27 | 0x38442c | 0x384430 | 1 | 1 |
| 28 | 0x384434 | 0x384458 | 2 | 2 |
| 29 | 0x38445c | 0x384480 | 1 | 2 |
| 30 | 0x384484 | 0x384488 | 1 | 1 |
| 31 | 0x38448c | 0x38449c | 2 | 2 |
| 32 | 0x3844a0 | 0x3844b4 | 2 | 2 |
| 33 | 0x3844b4 | 0x3844b4 | 1 | 1 |
| 34 | 0x3844b4 | 0x3844d0 | 2 | 2 |
| 35 | 0x3844d4 | 0x3844e4 | 1 | 2 |
| 36 | 0x3844e8 | 0x3844fc | 1 | 2 |
| 37 | 0x384500 | 0x38451c | 1 | 1 |
| 38 | 0x384520 | 0x384524 | 2 | 1 |
| 39 | 0x38452c | 0x38456c | 3 | 1 |
| 40 | 0x384570 | 0x384578 | 2 | 2 |
| 41 | 0x38457c | 0x38457c | 3 | 1 |
| 42 | 0x384580 | 0x38458c | 3 | 2 |
| 43 | 0x384590 | 0x3845ac | 1 | 0 |
| 44 | 0x3845b0 | 0x3845b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x384204\n0x38423f"]
    BB1["Block 1\n0x384240\n0x38424b"]
    BB2["Block 2\n0x38424c\n0x384253"]
    BB3["Block 3\n0x384254\n0x384283"]
    BB4["Block 4\n0x384284\n0x3842b3"]
    BB5["Block 5\n0x3842b4\n0x3842c3"]
    BB6["Block 6\n0x3842c4\n0x3842cf"]
    BB7["Block 7\n0x3842d0\n0x3842db"]
    BB8["Block 8\n0x3842dc\n0x3842e7"]
    BB9["Block 9\n0x3842e8\n0x3842f3"]
    BB10["Block 10\n0x3842f4\n0x3842fb"]
    BB11["Block 11\n0x3842fc\n0x3842ff"]
    BB12["Block 12\n0x384300\n0x38430b"]
    BB13["Block 13\n0x38430c\n0x384317"]
    BB14["Block 14\n0x384318\n0x38431b"]
    BB15["Block 15\n0x38431c\n0x384327"]
    BB16["Block 16\n0x384328\n0x38433b"]
    BB17["Block 17\n0x38433c\n0x38434f"]
    BB18["Block 18\n0x384350\n0x384357"]
    BB19["Block 19\n0x384358\n0x38436f"]
    BB20["Block 20\n0x384370\n0x38437f"]
    BB21["Block 21\n0x384380\n0x38439f"]
    BB22["Block 22\n0x3843a0\n0x3843b3"]
    BB23["Block 23\n0x3843b4\n0x3843cb"]
    BB24["Block 24\n0x3843cc\n0x3843eb"]
    BB25["Block 25\n0x3843ec\n0x3843f3"]
    BB26["Block 26\n0x3843f4\n0x38441f"]
    BB27["Block 27\n0x384420\n0x384423"]
    BB28["Block 28\n0x384424\n0x38442b"]
    BB29["Block 29\n0x38442c\n0x384433"]
    BB30["Block 30\n0x384434\n0x38445b"]
    BB31["Block 31\n0x38445c\n0x384483"]
    BB32["Block 32\n0x384484\n0x38448b"]
    BB33["Block 33\n0x38448c\n0x38449f"]
    BB34["Block 34\n0x3844a0\n0x3844d3"]
    BB35["Block 35\n0x3844d4\n0x3844e7"]
    BB36["Block 36\n0x3844e8\n0x3844ff"]
    BB37["Block 37\n0x384500\n0x38451f"]
    BB38["Block 38\n0x384520\n0x384527"]
    BB39["Block 39\n0x384528\n0x38452b"]
    BB40["Block 40\n0x38452c\n0x38456f"]
    BB41["Block 41\n0x384570\n0x38457b"]
    BB42["Block 42\n0x38457c\n0x38457f"]
    BB43["Block 43\n0x384580\n0x38458f"]
    BB44["Block 44\n0x384590\n0x3845af"]
    BB45["Block 45\n0x3845b0\n0x3845b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB43
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB43
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB42
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB30
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x384204 | 0x38423f | 15 |
| 1 | 0x384240 | 0x38424b | 3 |
| 2 | 0x38424c | 0x384253 | 2 |
| 3 | 0x384254 | 0x384283 | 12 |
| 4 | 0x384284 | 0x3842b3 | 12 |
| 5 | 0x3842b4 | 0x3842c3 | 4 |
| 6 | 0x3842c4 | 0x3842cf | 3 |
| 7 | 0x3842d0 | 0x3842db | 3 |
| 8 | 0x3842dc | 0x3842e7 | 3 |
| 9 | 0x3842e8 | 0x3842f3 | 3 |
| 10 | 0x3842f4 | 0x3842fb | 2 |
| 11 | 0x3842fc | 0x3842ff | 1 |
| 12 | 0x384300 | 0x38430b | 3 |
| 13 | 0x38430c | 0x384317 | 3 |
| 14 | 0x384318 | 0x38431b | 1 |
| 15 | 0x38431c | 0x384327 | 3 |
| 16 | 0x384328 | 0x38433b | 5 |
| 17 | 0x38433c | 0x38434f | 5 |
| 18 | 0x384350 | 0x384357 | 2 |
| 19 | 0x384358 | 0x38436f | 6 |
| 20 | 0x384370 | 0x38437f | 4 |
| 21 | 0x384380 | 0x38439f | 8 |
| 22 | 0x3843a0 | 0x3843b3 | 5 |
| 23 | 0x3843b4 | 0x3843cb | 6 |
| 24 | 0x3843cc | 0x3843eb | 8 |
| 25 | 0x3843ec | 0x3843f3 | 2 |
| 26 | 0x3843f4 | 0x38441f | 11 |
| 27 | 0x384420 | 0x384423 | 1 |
| 28 | 0x384424 | 0x38442b | 2 |
| 29 | 0x38442c | 0x384433 | 2 |
| 30 | 0x384434 | 0x38445b | 10 |
| 31 | 0x38445c | 0x384483 | 10 |
| 32 | 0x384484 | 0x38448b | 2 |
| 33 | 0x38448c | 0x38449f | 5 |
| 34 | 0x3844a0 | 0x3844d3 | 13 |
| 35 | 0x3844d4 | 0x3844e7 | 5 |
| 36 | 0x3844e8 | 0x3844ff | 6 |
| 37 | 0x384500 | 0x38451f | 8 |
| 38 | 0x384520 | 0x384527 | 2 |
| 39 | 0x384528 | 0x38452b | 1 |
| 40 | 0x38452c | 0x38456f | 17 |
| 41 | 0x384570 | 0x38457b | 3 |
| 42 | 0x38457c | 0x38457f | 1 |
| 43 | 0x384580 | 0x38458f | 4 |
| 44 | 0x384590 | 0x3845af | 8 |
| 45 | 0x3845b0 | 0x3845b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 9 | 14 |
| 9 | 15 |
| 9 | 16 |
| 16 | 17 |
| 6 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 19 | 24 |
| 18 | 25 |
| 25 | 26 |
| 26 | 27 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 34 | 39 |
| 42 | 43 |
| 42 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabase * |
| parameter | hashNames | bool |
| parameter | fromBackup | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x32f620, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dff0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x329050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3839e0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3839e0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadEntries["LoadEntries"]
    LoadEntries_caller["LoadEntries"]
    LoadEntries_caller --> LoadEntries
    None_callee[""]
    LoadEntries -->|"call"| None_callee
    snprintf_callee["snprintf"]
    LoadEntries -->|"call"| snprintf_callee
    OS_FileOpen_callee["OS_FileOpen"]
    LoadEntries -->|"call"| OS_FileOpen_callee
    OS_FileSize_callee["OS_FileSize"]
    LoadEntries -->|"call"| OS_FileSize_callee
    malloc_callee["malloc"]
    LoadEntries -->|"call"| malloc_callee
    OS_FileRead_callee["OS_FileRead"]
    LoadEntries -->|"call"| OS_FileRead_callee
    free_callee["free"]
    LoadEntries -->|"call"| free_callee
    OS_FileClose_callee["OS_FileClose"]
    LoadEntries -->|"call"| OS_FileClose_callee
    LoadEntry_callee["LoadEntry"]
    LoadEntries -->|"call"| LoadEntry_callee
    LoadEntry_callee["LoadEntry"]
    LoadEntries -->|"call"| LoadEntry_callee
    free_callee["free"]
    LoadEntries -->|"call"| free_callee
    strdup_callee["strdup"]
    LoadEntries -->|"call"| strdup_callee
    malloc_callee["malloc"]
    LoadEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadEntries -->|"call"| memmove_callee
    free_callee["free"]
    LoadEntries -->|"call"| free_callee
    strlen_callee["strlen"]
    LoadEntries -->|"call"| strlen_callee
    strdup_callee["strdup"]
    LoadEntries -->|"call"| strdup_callee
    strlen_callee["strlen"]
    LoadEntries -->|"call"| strlen_callee
    strdup_callee["strdup"]
    LoadEntries -->|"call"| strdup_callee
    malloc_callee["malloc"]
    LoadEntries -->|"call"| malloc_callee
    memmove_callee["memmove"]
    LoadEntries -->|"call"| memmove_callee
    free_callee["free"]
    LoadEntries -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadEntries -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEntries` | `TextureDatabase` | `0x330570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x384224` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x384260` | No | Yes | snprintf |
| `OS_FileOpen` | `—` | `0x32f620` | `0x384274` | No | Yes | OS_FileOpen |
| `OS_FileSize` | `—` | `0x3231b0` | `0x384288` | No | Yes | OS_FileSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x384294` | No | Yes | malloc |
| `OS_FileRead` | `—` | `0x32dff0` | `0x3842ac` | No | Yes | OS_FileRead |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3842b8` | No | Yes | free |
| `OS_FileClose` | `—` | `0x329050` | `0x3842c8` | No | Yes | OS_FileClose |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` | `0x384334` | No | No |  |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` | `0x38436c` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384374` | No | Yes | free |
| `strdup` | `—` | `0x31a9a0` | `0x384388` | No | Yes | strdup |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3843bc` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x3843dc` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3843e4` | No | Yes | free |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x384450` | No | Yes | strlen |
| `strdup` | `—` | `0x31a9a0` | `0x38446c` | No | Yes | strdup |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x384478` | No | Yes | strlen |
| `strdup` | `—` | `0x31a9a0` | `0x3844bc` | No | Yes | strdup |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3844f0` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x384510` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x384518` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3845b0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949368` | — | — | DATA | No | Yes |
| `0x33057c` | TextureDatabase::LoadEntries | TextureDatabase | COMPUTED_CALL | Yes | Yes |
| `0x8697f8` | — | — | INDIRECTION | No | Yes |
| `0x892870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureDatabase::LoadEntries | TextureDatabase | WRITE | Yes | Yes |

## Class Context: `TextureDatabase`

```mermaid
classDiagram
    class TextureDatabase {
        _func_int * * _vptr$TextureDatabase
        char * name
        TDBArray<TextureCategory> categories
        TDBArray<TextureDatabaseEntry> entries
        TDBArray<TextureListingContainer>[6] thumbs
        LoadThumbs()
        LoadDataOffsets()
        GetPNGFilename()
        ~TextureDatabase()
        LoadEntries()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922258`
