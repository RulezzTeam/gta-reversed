# Function: `ReloadEntries`

> **Qualified Name:** `TextureDatabaseRuntime::ReloadEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387330` |
| **Signature** | `void ReloadEntries(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x387330` .. `0x38753b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1314
DWARF DIE: 156ccf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReloadEntries(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387330
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void ReloadEntries(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: LoadEntries @ 0x330570 | TextureDatabase
 * CALLEE: SortEntries @ 0x386cf8 | TextureDatabaseRuntime
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: long * | long
 * TYPE: bool | bool
 * TYPE: void * | void
 */

/* batexdb_runtime.cpp:1314
   DWARF DIE: 156ccf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReloadEntries(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::ReloadEntries(TextureDatabaseRuntime *this)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  void *__s;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  ushort uVar8;
  TextureDatabaseEntry *pTVar9;
  uint uVar10;
  ulong uVar11;
  
                    /* Unresolved local var: TDBArray<TextureDatabaseEntry> oldEntries@[???] */
  uVar10 = (this->super_TextureDatabase).entries.numEntries;
  uVar11 = (ulong)uVar10;
  (this->super_TextureDatabase).categories.numEntries = 0;
                    /* Begin: inline void TDBArray(TDBArray<TextureDatabaseEntry> * this, int
                       allocate)
                       Begin: inline void Preallocate(TDBArray<TextureDatabaseEntry> * this, uint
                       additionalAmount)
                       Begin: inline void Reserve(TDBArray<TextureDatabaseEntry> * this, uint
                       numItems) */
  if (uVar10 == 0) {
    __s = (void *)0x0;
  }
  else {
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseEntry> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???]
                       Begin: lexical_block_2_0_0_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseEntry * newPtr@[???] */
    __s = malloc((ulong)(uVar10 * 0x1f));
  }
                    /* Begin: inline uint AddZeroed(TDBArray<TextureDatabaseEntry> * this, uint
                       numToAdd) */
  memset(__s,0,uVar11 * 0x1f);
  memcpy(__s,(this->super_TextureDatabase).entries.dataPtr,
         (ulong)(this->super_TextureDatabase).entries.numEntries * 0x1f);
  (this->super_TextureDatabase).entries.numEntries = 0;
  bVar3 = TextureDatabase::LoadEntries(&this->super_TextureDatabase,true,false);
  if (bVar3) {
    SortEntries(this,true);
                    /* Begin: lexical_block_6
                       Unresolved local var: uint i@[???] */
    uVar1 = (this->super_TextureDatabase).entries.numEntries;
    if (uVar1 != 0) {
      uVar5 = 0;
      do {
        if ((this->super_TextureDatabase).entries.dataPtr[uVar5].nameHash !=
            *(uint *)((long)__s + (ulong)uVar5 * 0x1f + 8)) goto LAB_00387518;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
                    /* Begin: lexical_block_7
                       Unresolved local var: uint i@[???] */
    if (uVar10 != 0) {
      lVar4 = 0x17;
      do {
        *(undefined8 *)((long)&((this->super_TextureDatabase).entries.dataPtr)->name + lVar4) =
             *(undefined8 *)((long)__s + lVar4);
        pTVar9 = (this->super_TextureDatabase).entries.dataPtr;
        *(ushort *)((long)pTVar9 + lVar4 + -0xb) =
             *(ushort *)((long)__s + lVar4 + -0xb) & 0xf000 |
             *(ushort *)((long)pTVar9 + lVar4 + -0xb) & 0xfff;
        pTVar9 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
        if (((*(byte *)((long)pTVar9 + lVar4 + -9) >> 2 & 1) == 0) &&
           (plVar6 = *(long **)((long)&pTVar9->name + lVar4), plVar6 != (long *)0x0)) {
          lVar7 = *plVar6;
          uVar8 = *(ushort *)(lVar7 + 0x40) & 0xf90f;
          *(ushort *)(lVar7 + 0x40) = uVar8;
          pTVar9 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline bool HasMipBias(TextureDatabaseEntry * this) */
          uVar2 = *(ushort *)((long)pTVar9 + lVar4 + -9);
          if ((uVar2 >> 3 & 1) != 0) {
            uVar8 = uVar8 | 0x80;
            *(ushort *)(lVar7 + 0x40) = uVar8;
            pTVar9 = (this->super_TextureDatabase).entries.dataPtr;
            uVar2 = *(ushort *)((long)pTVar9 + lVar4 + -9);
          }
          uVar10 = (uint)uVar2;
                    /* Begin: inline uint HasDetailTexture(TextureDatabaseEntry * this) */
          if (((uVar2 >> 5 & 1) != 0) && (*(char *)((long)pTVar9 + lVar4 + -6) != '\0')) {
            uVar8 = uVar8 | 0x40;
            *(ushort *)(lVar7 + 0x40) = uVar8;
            uVar10 = (uint)*(ushort *)
                            ((long)(this->super_TextureDatabase).entries.dataPtr + lVar4 + -9);
          }
          if ((uVar10 >> 6 & 1) == 0) {
            if ((uVar10 >> 7 & 1) != 0) goto LAB_00387420;
LAB_003874f4:
            if ((uVar10 >> 8 & 1) != 0) goto LAB_00387438;
LAB_003874f8:
            if ((uVar10 >> 9 & 1) == 0) goto LAB_00387504;
          }
          else {
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: RwRaster * inst@[???] */
            uVar8 = uVar8 | 0x20;
            *(ushort *)(lVar7 + 0x40) = uVar8;
            uVar2 = *(ushort *)((long)(this->super_TextureDatabase).entries.dataPtr + lVar4 + -9);
            uVar10 = (uint)uVar2;
            if ((uVar2 >> 7 & 1) == 0) goto LAB_003874f4;
LAB_00387420:
            uVar8 = uVar8 | 0x10;
            *(ushort *)(lVar7 + 0x40) = uVar8;
            uVar2 = *(ushort *)((long)(this->super_TextureDatabase).entries.dataPtr + lVar4 + -9);
            uVar10 = (uint)uVar2;
            if ((uVar2 >> 8 & 1) == 0) goto LAB_003874f8;
LAB_00387438:
            uVar8 = uVar8 | 0x200;
            *(ushort *)(lVar7 + 0x40) = uVar8;
            if ((*(ushort *)((long)(this->super_TextureDatabase).entries.dataPtr + lVar4 + -9) >> 9
                & 1) == 0) goto LAB_00387504;
          }
          *(ushort *)(lVar7 + 0x40) = uVar8 | 0x400;
        }
LAB_00387504:
        uVar11 = uVar11 - 1;
        lVar4 = lVar4 + 0x1f;
      } while (uVar11 != 0);
      goto LAB_00387518;
    }
  }
                    /* Begin: inline void ~TDBArray(TDBArray<TextureDatabaseEntry> * this)
                       Begin: inline void Dealloc(TDBArray<TextureDatabaseEntry> * this) */
  if (__s == (void *)0x0) {
    return;
  }
LAB_00387518:
  free(__s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x387344` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x387344` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x387344` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100000b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x387344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x387348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x387348` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x387348` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x100000c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x387348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x38734c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x38734c` | **CBRANCH** | `` | `(ram, 0x387364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x387354` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x387354` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Integer multiplication |
| 13 | `0x387358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x387360` | **BRANCH** | `` | `(ram, 0x387368, 1)` | Unconditional jump to target address |
| 15 | `0x387364` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x387368` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x38736c` | **INT_MULT** | `(unique, 0x10000042, 8)` | `(register, 0x40a8, 8), (const, 0x1f, 8)` | Integer multiplication |
| 18 | `0x387378` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 19 | `0x38737c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x38737c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x38737c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x38737c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100000d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38737c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x387380` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x387380` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x387380` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x387380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x38738c` | **INT_MULT** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer multiplication |
| 29 | `0x387390` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 30 | `0x3873a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x3873a0` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3873a0` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3873a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3873a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330570, 8), (unique, 0x100003cb, 8), (const, 0x1, 1), (const,...` | Direct function call |
| 35 | `0x3873a4` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x3873a8` | **CBRANCH** | `` | `(ram, 0x387514, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3873b4` | **CALL** | `` | `(ram, 0x386cf8, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 38 | `0x3873b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3873b8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3873b8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000107, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3873b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3873bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3873bc` | **CBRANCH** | `` | `(ram, 0x3873f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3873c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3873c0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3873c0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000117, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3873c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3873c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x3873c8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x3873c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3873d0` | **INT_MULT** | `(unique, 0x10000062, 8)` | `(register, 0x4058, 8), (const, 0x1f, 8)` | Integer multiplication |
| 52 | `0x3873dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3873dc` | **PTRADD** | `(unique, 0x10000137, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3873dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3873e0` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (unique, 0x1000012f, 8)` | Integer addition |
| 56 | `0x3873e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x3873e0` | **INT_ADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8)` | Integer addition |
| 58 | `0x3873e0` | **CAST** | `(unique, 0x100003d3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 59 | `0x3873e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 60 | `0x3873e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3873e8` | **CBRANCH** | `` | `(ram, 0x387518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3873ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x3873f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 64 | `0x3873f4` | **CBRANCH** | `` | `(ram, 0x3873c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3873f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x3873f8` | **CBRANCH** | `` | `(ram, 0x387514, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3873fc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x17, 8)` | Direct copy/assignment of a value |
| 68 | `0x387404` | **BRANCH** | `` | `(ram, 0x387454, 1)` | Unconditional jump to target address |
| 69 | `0x387408` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4058, 2), (const, 0x20, 2)` | Bitwise OR |
| 70 | `0x38740c` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 71 | `0x38740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 72 | `0x38740c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 73 | `0x387410` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x387410` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x387410` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x10000147, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x387410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x387418` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (unique, 0x10000157, 8)` | Integer addition |
| 78 | `0x387418` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 79 | `0x387418` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x387418` | **INT_ADD** | `(unique, 0x10000157, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 81 | `0x387418` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 82 | `0x387418` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 83 | `0x38741c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 84 | `0x38741c` | **CBRANCH** | `` | `(ram, 0x3874f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x38741c` | **INT_RIGHT** | `(unique, 0x1000007e, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x38741c` | **INT_AND** | `(unique, 0x10000080, 2)` | `(unique, 0x1000007e, 2), (const, 0x1, 2)` | Bitwise AND |
| 87 | `0x387420` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x387420` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4058, 2), (const, 0x10, 2)` | Bitwise OR |
| 89 | `0x387424` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 90 | `0x387424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 91 | `0x387424` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 92 | `0x387428` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x387428` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x387428` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x1000015f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x387428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x387430` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (unique, 0x1000016f, 8)` | Integer addition |
| 97 | `0x387430` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 98 | `0x387430` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x387430` | **INT_ADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 100 | `0x387430` | **CAST** | `(unique, 0x100004cb, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 101 | `0x387430` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 102 | `0x387434` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000084, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 103 | `0x387434` | **CBRANCH** | `` | `(ram, 0x3874f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x387434` | **INT_RIGHT** | `(unique, 0x10000082, 2)` | `(unique, 0x4d600, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x387434` | **INT_AND** | `(unique, 0x10000084, 2)` | `(unique, 0x10000082, 2), (const, 0x1, 2)` | Bitwise AND |
| 106 | `0x387438` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x387438` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4058, 2), (const, 0x200, 2)` | Bitwise OR |
| 108 | `0x38743c` | **INT_ADD** | `(unique, 0x100004db, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 109 | `0x38743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 110 | `0x38743c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004db, 8)` | Type cast without changing bit representation |
| 111 | `0x387440` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x387440` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x387440` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000177, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x387440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x387448` | **INT_ADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (unique, 0x10000187, 8)` | Integer addition |
| 116 | `0x387448` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x387448` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 118 | `0x387448` | **CAST** | `(unique, 0x100004e3, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 119 | `0x387448` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 120 | `0x38744c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 121 | `0x38744c` | **CBRANCH** | `` | `(ram, 0x3874fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x38744c` | **INT_RIGHT** | `(unique, 0x10000086, 2)` | `(unique, 0x4d600, 2), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x38744c` | **INT_AND** | `(unique, 0x10000088, 2)` | `(unique, 0x10000086, 2), (const, 0x1, 2)` | Bitwise AND |
| 124 | `0x387454` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (register, 0x4040, 8)` | Integer addition |
| 125 | `0x387454` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x387454` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x387454` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 128 | `0x387454` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 129 | `0x387458` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 130 | `0x38745c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x38745c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x38745c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000018f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x38745c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x387460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 135 | `0x387460` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x387460` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (register, 0x4040, 8)` | Integer addition |
| 137 | `0x387460` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 138 | `0x387460` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 139 | `0x387464` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x387464` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x387464` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001af, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x387464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x387468` | **INT_ADD** | `(unique, 0x10000403, 8)` | `(unique, 0x100003eb, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 144 | `0x387468` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 145 | `0x387468` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 146 | `0x387470` | **INT_ADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (unique, 0x100001bf, 8)` | Integer addition |
| 147 | `0x387470` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 148 | `0x387470` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 149 | `0x387470` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 150 | `0x387470` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 151 | `0x387474` | **INT_AND** | `(unique, 0x1000009a, 2)` | `(unique, 0x4d600, 2), (const, 0xfff, 2)` | Bitwise AND |
| 152 | `0x387474` | **INT_AND** | `(unique, 0x10000098, 2)` | `(unique, 0x4d600, 2), (const, 0xf000, 2)` | Bitwise AND |
| 153 | `0x387474` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000098, 2), (unique, 0x1000009a, 2)` | Bitwise OR |
| 154 | `0x387478` | **INT_ADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (unique, 0x100001c7, 8)` | Integer addition |
| 155 | `0x387478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 156 | `0x387478` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff5, 8)` | Integer addition |
| 157 | `0x387478` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 158 | `0x387478` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 159 | `0x38747c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x38747c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x38747c` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x38747c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x387484` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (unique, 0x100001df, 8)` | Integer addition |
| 164 | `0x387484` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 165 | `0x387484` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 166 | `0x387484` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 167 | `0x387484` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 168 | `0x387488` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x387488` | **CBRANCH** | `` | `(ram, 0x387504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x387488` | **INT_RIGHT** | `(unique, 0x1000008a, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x387488` | **INT_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008a, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x38748c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 173 | `0x38748c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x38748c` | **INT_ADD** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (register, 0x4040, 8)` | Integer addition |
| 175 | `0x38748c` | **CAST** | `(unique, 0x1000043b, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 176 | `0x38748c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000443, 8)` | Type cast without changing bit representation |
| 177 | `0x387490` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x387490` | **CBRANCH** | `` | `(ram, 0x387504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x387494` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 180 | `0x387498` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 181 | `0x387498` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 182 | `0x387498` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 183 | `0x38749c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xf90f, 2)` | Bitwise AND |
| 184 | `0x3874a0` | **INT_ADD** | `(unique, 0x10000453, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 185 | `0x3874a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 186 | `0x3874a0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000453, 8)` | Type cast without changing bit representation |
| 187 | `0x3874a4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x3874a4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3874a4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x100001f7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3874a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3874ac` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000207, 8)` | Integer addition |
| 192 | `0x3874ac` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 193 | `0x3874ac` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x3874ac` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 195 | `0x3874ac` | **CAST** | `(unique, 0x1000045b, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 196 | `0x3874ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 197 | `0x3874b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 198 | `0x3874b0` | **CBRANCH** | `` | `(ram, 0x3874c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3874b0` | **INT_RIGHT** | `(unique, 0x1000008c, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x3874b0` | **INT_AND** | `(unique, 0x1000008e, 2)` | `(unique, 0x1000008c, 2), (const, 0x1, 2)` | Bitwise AND |
| 201 | `0x3874b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x80, 2)` | Bitwise OR |
| 202 | `0x3874b8` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 203 | `0x3874b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 204 | `0x3874b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 205 | `0x3874bc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3874bc` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x3874bc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000020f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3874bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3874c4` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (unique, 0x1000021f, 8)` | Integer addition |
| 210 | `0x3874c4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 211 | `0x3874c4` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 212 | `0x3874c4` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 213 | `0x3874c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 214 | `0x3874c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 215 | `0x3874c8` | **CBRANCH** | `` | `(ram, 0x3874ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3874c8` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3874c8` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3874c8` | **INT_RIGHT** | `(unique, 0x10000090, 2)` | `(unique, 0x4d600, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x3874c8` | **INT_AND** | `(unique, 0x10000092, 2)` | `(unique, 0x10000090, 2), (const, 0x1, 2)` | Bitwise AND |
| 220 | `0x3874c8` | **MULTIEQUAL** | `(unique, 0x10000072, 2)` | `(unique, 0x24900, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3874d0` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (unique, 0x10000227, 8)` | Integer addition |
| 222 | `0x3874d0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 223 | `0x3874d0` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 224 | `0x3874d0` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 225 | `0x3874d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 226 | `0x3874d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x3874d4` | **CBRANCH** | `` | `(ram, 0x3874ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3874d8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x10000072, 2), (const, 0x40, 2)` | Bitwise OR |
| 229 | `0x3874dc` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 230 | `0x3874dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 231 | `0x3874dc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 232 | `0x3874e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x3874e0` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3874e0` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000022f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3874e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3874e8` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (unique, 0x1000023f, 8)` | Integer addition |
| 237 | `0x3874e8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 238 | `0x3874e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 239 | `0x3874e8` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 240 | `0x3874e8` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 241 | `0x3874e8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 242 | `0x3874ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4060, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x3874ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 244 | `0x3874ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x3874ec` | **CBRANCH** | `` | `(ram, 0x387408, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3874ec` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3874ec` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x10000072, 2), (unique, 0x10000072, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3874f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4060, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x3874f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 250 | `0x3874f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 251 | `0x3874f0` | **CBRANCH** | `` | `(ram, 0x387420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3874f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x3874f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 254 | `0x3874f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x3874f4` | **CBRANCH** | `` | `(ram, 0x387438, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3874f4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3874f4` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3874f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4060, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 259 | `0x3874f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 260 | `0x3874f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x3874f8` | **CBRANCH** | `` | `(ram, 0x387504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3874f8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3874f8` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3874fc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 2), (const, 0x400, 2)` | Bitwise OR |
| 265 | `0x3874fc` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x59b00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x387500` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Integer addition |
| 267 | `0x387500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 268 | `0x387500` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 269 | `0x387504` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 270 | `0x387508` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Integer addition |
| 271 | `0x38750c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x38750c` | **CBRANCH** | `` | `(ram, 0x387454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x387514` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 274 | `0x387514` | **CBRANCH** | `` | `(ram, 0x38752c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 275 | `0x387528` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 276 | `0x387528` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 277 | `0x387538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x48f00, 4) | ? | — | 24 | 1020 | 996 |
| uVar10 | (register, 0x4060, 4) | ? | — | 300 | 1004 | 704 |
| uVar10 | (register, 0x4060, 4) | ? | — | 295 | 1004 | 709 |
| uVar10 | (register, 0x4060, 4) | ? | — | 285 | 1003 | 718 |
| uVar10 | (register, 0x4060, 4) | ? | — | 228 | 1002 | 774 |
| uVar10 | (register, 0x4060, 4) | ? | — | 284 | 1002 | 718 |
| uVar10 | (register, 0x4060, 4) | ? | — | 400 | 1003 | 603 |
| uVar10 | (register, 0x4060, 4) | ? | — | 378 | 1004 | 626 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 310 | 957 | 647 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 25 | 966 | 941 |
| uVar11 | (register, 0x40a8, 8) | ? | — | 310 | 957 | 647 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 75 | 124 | 49 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 228 | 1018 | 790 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 227 | 1016 | 789 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 249 | 1005 | 756 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 399 | 1008 | 609 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 377 | 1010 | 633 |
| this | (register, 0x4000, 8) | ? | — | 73 | 1204 | 1131 |
| uVar8 | (unique, 0x24900, 2) | ? | — | 216 | 1090 | 874 |
| uVar8 | (unique, 0x59b00, 2) | ? | — | 388 | 1080 | 692 |
| uVar8 | (unique, 0x59b00, 2) | ? | — | 366 | 1085 | 719 |
| uVar8 | (unique, 0x59b00, 2) | ? | — | 343 | 1084 | 741 |
| uVar8 | (unique, 0x59b00, 2) | ? | — | 272 | 1087 | 815 |
| uVar8 | (unique, 0x59b00, 2) | ? | — | 238 | 1089 | 851 |
| uVar8 | (unique, 0x10000072, 2) | ? | — | 1086 | 1088 | 2 |
| uVar8 | (register, 0x4058, 2) | ? | — | 305 | 1084 | 779 |
| uVar8 | (register, 0x4058, 2) | ? | — | 1082 | 1083 | 1 |
| uVar8 | (register, 0x4058, 2) | ? | — | 1081 | 1084 | 3 |
| uVar8 | (register, 0x4058, 2) | ? | — | 1080 | 1082 | 2 |
| uVar8 | (register, 0x4058, 2) | ? | — | 1079 | 1085 | 6 |
| uVar8 | (register, 0x4058, 2) | ? | — | 1078 | 1086 | 8 |
| pTVar9 | (register, 0x4050, 8) | ? | — | 184 | 1216 | 1032 |
| pTVar9 | (register, 0x4058, 8) | ? | — | 158 | 1214 | 1056 |
| pTVar9 | (register, 0x4068, 8) | ? | — | 947 | 1227 | 280 |
| pTVar9 | (register, 0x4068, 8) | ? | — | 218 | 1222 | 1004 |
| pTVar9 | (register, 0x4068, 8) | ? | — | 240 | 1225 | 985 |
| plVar6 | (register, 0x4050, 8) | ? | — | 204 | 208 | 4 |
| lVar7 | (register, 0x4050, 8) | ? | — | 208 | 386 | 178 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 314 | 830 | 516 |
| lVar4 | (register, 0x4040, 8) | ? | — | 143 | 1151 | 1008 |
| lVar4 | (register, 0x4040, 8) | ? | — | 137 | 830 | 693 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 120 | 973 | 853 |
| uVar5 | (register, 0x4050, 4) | ? | — | 83 | 973 | 890 |
| uVar5 | (register, 0x4050, 4) | ? | — | 972 | 973 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| __s | (register, 0x4000, 8) | ? | — | 36 | 952 | 916 |
| __s | (register, 0x40a0, 8) | ? | — | 45 | 1207 | 1162 |
| __s | (register, 0x40a0, 8) | ? | — | 425 | 952 | 527 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4060, 4) | 0x3874f8 | INT_RIGHT@0x3874f8 |
| uVar10 | (register, 0x4060, 4) | 0x3874f4 | INT_RIGHT@0x3874f4, MULTIEQUAL@0x3874f8 |
| uVar10 | (register, 0x4060, 4) | 0x3874ec | INT_RIGHT@0x3874ec, INT_RIGHT@0x3874f0, MULTIEQUAL@0x3874f4 |
| uVar11 | (register, 0x40a8, 8) | 0x387454 | INT_SUB@0x387504 |
| uVar2 | (unique, 0x4d600, 2) | 0x3874c8 | INT_ZEXT@0x3874ac, INT_RIGHT@0x3874c8 |
| uVar8 | (unique, 0x10000072, 2) | 0x3874c8 | INT_OR@0x3874d8, MULTIEQUAL@0x3874ec, MULTIEQUAL@0x3874ec |
| uVar8 | (register, 0x4058, 2) | 0x3874fc | INT_OR@0x3874fc |
| uVar8 | (register, 0x4058, 2) | 0x387438 | INT_OR@0x387438 |
| uVar8 | (register, 0x4058, 2) | 0x3874f8 | MULTIEQUAL@0x3874fc |
| uVar8 | (register, 0x4058, 2) | 0x3874f4 | MULTIEQUAL@0x387438, MULTIEQUAL@0x3874f8 |
| uVar8 | (register, 0x4058, 2) | 0x387420 | INT_OR@0x387420 |
| uVar8 | (register, 0x4058, 2) | 0x3874ec | INT_OR@0x387408, MULTIEQUAL@0x3874f4, MULTIEQUAL@0x387420 |
| pTVar9 | (register, 0x4068, 8) | 0x3874c8 | CAST@0x3874d0 |
| lVar4 | (register, 0x4040, 8) | 0x387454 | INT_ADD@0x387454, INT_ADD@0x387460, INT_ADD@0x387470, INT_ADD@0x387478, INT_ADD@0x38748... |
| uVar5 | (register, 0x4050, 4) | 0x3873c8 | INT_ZEXT@0x3873c8, INT_ADD@0x3873ec |
| __s | (register, 0x40a0, 8) | 0x387368 | CALL@0x387378, CALL@0x387390, CAST@0x3873e0, CAST@0x387454, INT_EQUAL@0x387514, CALL@0x... |

### SSA Def-Use Graph

Nodes: 48 | Edges: 172

## Decompiler AST

Nodes: 586 | Edges: 585

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387330 | — |
| block_1 | BlockNode | B1 | 0x387364 | — |
| block_2 | BlockNode | B2 | 0x387350 | — |
| block_3 | BlockNode | B3 | 0x387368 | — |
| block_4 | BlockNode | B4 | 0x3873ac | — |
| block_5 | BlockNode | B5 | 0x3873c0 | — |
| block_6 | BlockNode | B6 | 0x3873c8 | — |
| block_7 | BlockNode | B7 | 0x3873ec | — |
| block_8 | BlockNode | B8 | 0x3873f8 | — |
| block_9 | BlockNode | B9 | 0x3873fc | — |
| block_10 | BlockNode | B10 | 0x387454 | — |
| block_11 | BlockNode | B11 | 0x38748c | — |
| block_12 | BlockNode | B12 | 0x387494 | — |
| block_13 | BlockNode | B13 | 0x3874b4 | — |
| block_14 | BlockNode | B14 | 0x3874c8 | — |
| block_15 | BlockNode | B15 | 0x3874cc | — |
| block_16 | BlockNode | B16 | 0x3874d8 | — |
| block_17 | BlockNode | B17 | 0x3874ec | — |
| block_18 | BlockNode | B18 | 0x387408 | — |
| block_19 | BlockNode | B19 | 0x3874f0 | — |
| block_20 | BlockNode | B20 | 0x3874f4 | — |
| block_21 | BlockNode | B21 | 0x387420 | — |
| block_22 | BlockNode | B22 | 0x387438 | — |
| block_23 | BlockNode | B23 | 0x3874f8 | — |
| block_24 | BlockNode | B24 | 0x3874fc | — |
| block_25 | BlockNode | B25 | 0x387504 | — |
| block_26 | BlockNode | B26 | 0x387514 | — |
| block_27 | BlockNode | B27 | 0x38752c | — |
| block_28 | BlockNode | B28 | 0x387518 | — |
| stmt_0 | StmtNode | load | 0x387344 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387344 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x387344 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387344 | 3 |
| expr_7 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100000b7, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387344 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x387348 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x387348 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387348 | 7 |
| expr_15 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100000c7, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387348 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38734c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x38734c | 10 |
| expr_21 | ExprNode | None (ram, 0x387364, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x387354 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000094, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x387354 | 12 |
| expr_25 | ExprNode | (unique, 0x10000094, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | call | 0x387358 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x387360 | 14 |
| expr_29 | ExprNode | None (ram, 0x387368, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x387364 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x387368 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38736c | 17 |
| expr_35 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a8, 8), (const, 0x1f, 8) | — | — |
| stmt_36 | StmtNode | call | 0x387378 | 18 |
| expr_37 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x38737c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38737c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38737c | 21 |
| expr_43 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38737c | 22 |
| expr_45 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100000d7, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38737c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x387380 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x387380 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x387380 | 26 |
| expr_53 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100000e7, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x387380 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38738c | 28 |
| expr_57 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_58 | StmtNode | call | 0x387390 | 29 |
| expr_59 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_60 | StmtNode | store | 0x3873a0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3873a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3873a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100000f7, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3873a0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3873a4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x330570, 8), (unique, 0x100003cb, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x3873a4 | 35 |
| expr_71 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3873a8 | 36 |
| expr_73 | ExprNode | None (ram, 0x387514, 1), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3873b4 | 37 |
| expr_75 | ExprNode | None (ram, 0x386cf8, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | load | 0x3873b8 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3873b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3873b8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000107, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3873b8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3873bc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3873bc | 43 |
| expr_87 | ExprNode | None (ram, 0x3873f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3873c0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3873c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3873c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000117, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3873c0 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3873c4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3873c8 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3873c8 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3873d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000062, 8) (register, 0x4058, 8), (const, 0x1f, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3873dc | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3873dc | 53 |
| expr_107 | ExprNode | (unique, 0x10000137, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x3873dc | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3873e0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3873e0 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3873e0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000062, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3873e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100003d3, 8) (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3873e0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003db, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3873e4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3873e8 | 61 |
| expr_123 | ExprNode | None (ram, 0x387518, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3873ec | 62 |
| expr_125 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3873f0 | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3873f4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3873c8, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3873f8 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3873f8 | 66 |
| expr_133 | ExprNode | None (ram, 0x387514, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3873fc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x17, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x387404 | 68 |
| expr_137 | ExprNode | None (ram, 0x387454, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x387408 | 69 |
| expr_139 | ExprNode | (unique, 0x59b00, 2) (register, 0x4058, 2), (const, 0x20, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x38740c | 70 |
| expr_141 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_142 | StmtNode | store | 0x38740c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x38740c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_146 | StmtNode | load | 0x387410 | 73 |
| expr_147 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x387410 | 74 |
| expr_149 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x387410 | 75 |
| expr_151 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x10000147, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x387410 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bb, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x387418 | 77 |
| expr_155 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (unique, 0x10000157, 8) | — | — |
| stmt_156 | StmtNode | load | 0x387418 | 78 |
| expr_157 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x387418 | 79 |
| expr_159 | ExprNode | (register, 0x4060, 4) (unique, 0x4d600, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x387418 | 80 |
| expr_161 | ExprNode | (unique, 0x10000157, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x387418 | 81 |
| expr_163 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4060, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x387418 | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004bb, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38741c | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 2), (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x38741c | 84 |
| expr_169 | ExprNode | None (ram, 0x3874f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x38741c | 85 |
| expr_171 | ExprNode | (unique, 0x1000007e, 2) (unique, 0x4d600, 2), (const, 0x7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38741c | 86 |
| expr_173 | ExprNode | (unique, 0x10000080, 2) (unique, 0x1000007e, 2), (const, 0x1, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x387420 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x59b00, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x387420 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 2) (register, 0x4058, 2), (const, 0x10, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x387424 | 89 |
| expr_179 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | store | 0x387424 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x387424 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c3, 8) | — | — |
| stmt_184 | StmtNode | load | 0x387428 | 92 |
| expr_185 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x387428 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x387428 | 94 |
| expr_189 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x1000015f, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x387428 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x387430 | 96 |
| expr_193 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_194 | StmtNode | load | 0x387430 | 97 |
| expr_195 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x387430 | 98 |
| expr_197 | ExprNode | (register, 0x4060, 4) (unique, 0x4d600, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x387430 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x387430 | 100 |
| expr_201 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4060, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x387430 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004d3, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x387434 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000084, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x387434 | 103 |
| expr_207 | ExprNode | None (ram, 0x3874f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x387434 | 104 |
| expr_209 | ExprNode | (unique, 0x10000082, 2) (unique, 0x4d600, 2), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x387434 | 105 |
| expr_211 | ExprNode | (unique, 0x10000084, 2) (unique, 0x10000082, 2), (const, 0x1, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x387438 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (unique, 0x59b00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x387438 | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 2) (register, 0x4058, 2), (const, 0x200, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x38743c | 108 |
| expr_217 | ExprNode | (unique, 0x100004db, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_218 | StmtNode | store | 0x38743c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x38743c | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004db, 8) | — | — |
| stmt_222 | StmtNode | load | 0x387440 | 111 |
| expr_223 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x387440 | 112 |
| expr_225 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x387440 | 113 |
| expr_227 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000177, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x387440 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x387448 | 115 |
| expr_231 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (unique, 0x10000187, 8) | — | — |
| stmt_232 | StmtNode | load | 0x387448 | 116 |
| expr_233 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x387448 | 117 |
| expr_235 | ExprNode | (unique, 0x10000187, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x387448 | 118 |
| expr_237 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4060, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x387448 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100004eb, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x38744c | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000088, 2), (const, 0x0, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x38744c | 121 |
| expr_243 | ExprNode | None (ram, 0x3874fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x38744c | 122 |
| expr_245 | ExprNode | (unique, 0x10000086, 2) (unique, 0x4d600, 2), (const, 0x9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x38744c | 123 |
| expr_247 | ExprNode | (unique, 0x10000088, 2) (unique, 0x10000086, 2), (const, 0x1, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x387454 | 124 |
| expr_249 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x387454 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x387454 | 126 |
| expr_253 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x387454 | 127 |
| expr_255 | ExprNode | (unique, 0x100003e3, 8) (register, 0x40a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x387454 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_258 | StmtNode | load | 0x387458 | 129 |
| expr_259 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | load | 0x38745c | 130 |
| expr_261 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x38745c | 131 |
| expr_263 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x38745c | 132 |
| expr_265 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000018f, 8), (const, 0x20, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38745c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002eb, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x387460 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x387460 | 135 |
| expr_271 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x387460 | 136 |
| expr_273 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x387460 | 137 |
| expr_275 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x387460 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_278 | StmtNode | load | 0x387464 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x387464 | 140 |
| expr_281 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x387464 | 141 |
| expr_283 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001af, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x387464 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x387468 | 143 |
| expr_287 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003eb, 8), (const, 0xfffffffffffffff5, 8) | — | — |
| stmt_288 | StmtNode | load | 0x387468 | 144 |
| expr_289 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x387468 | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000403, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x387470 | 146 |
| expr_293 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (unique, 0x100001bf, 8) | — | — |
| stmt_294 | StmtNode | load | 0x387470 | 147 |
| expr_295 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x387470 | 148 |
| expr_297 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x387470 | 149 |
| expr_299 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4058, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x387470 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000413, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x387474 | 151 |
| expr_303 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x4d600, 2), (const, 0xfff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x387474 | 152 |
| expr_305 | ExprNode | (unique, 0x10000098, 2) (unique, 0x4d600, 2), (const, 0xf000, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x387474 | 153 |
| expr_307 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000098, 2), (unique, 0x1000009a, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x387478 | 154 |
| expr_309 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_310 | StmtNode | store | 0x387478 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x387478 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x387478 | 157 |
| expr_315 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4058, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x387478 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000423, 8) | — | — |
| stmt_318 | StmtNode | load | 0x38747c | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x38747c | 160 |
| expr_321 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x38747c | 161 |
| expr_323 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001cf, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x38747c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x387484 | 163 |
| expr_327 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (unique, 0x100001df, 8) | — | — |
| stmt_328 | StmtNode | load | 0x387484 | 164 |
| expr_329 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x387484 | 165 |
| expr_331 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x387484 | 166 |
| expr_333 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4050, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x387484 | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000433, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x387488 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008b, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x387488 | 169 |
| expr_339 | ExprNode | None (ram, 0x387504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x387488 | 170 |
| expr_341 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x387488 | 171 |
| expr_343 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008a, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | load | 0x38748c | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x38748c | 173 |
| expr_347 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x38748c | 174 |
| expr_349 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x38748c | 175 |
| expr_351 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x38748c | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000443, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x387490 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x387490 | 178 |
| expr_357 | ExprNode | None (ram, 0x387504, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | load | 0x387494 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x387498 | 180 |
| expr_361 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_362 | StmtNode | load | 0x387498 | 181 |
| expr_363 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x387498 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000044b, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x38749c | 183 |
| expr_367 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xf90f, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x3874a0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000453, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_370 | StmtNode | store | 0x3874a0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x3874a0 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000453, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3874a4 | 187 |
| expr_375 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3874a4 | 188 |
| expr_377 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3874a4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x100001f7, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3874a4 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3874ac | 191 |
| expr_383 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (unique, 0x10000207, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3874ac | 192 |
| expr_385 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3874ac | 193 |
| expr_387 | ExprNode | (register, 0x4060, 4) (unique, 0x4d600, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x3874ac | 194 |
| expr_389 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3874ac | 195 |
| expr_391 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4068, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3874ac | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000463, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3874b0 | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 2), (const, 0x0, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x3874b0 | 198 |
| expr_397 | ExprNode | None (ram, 0x3874c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3874b0 | 199 |
| expr_399 | ExprNode | (unique, 0x1000008c, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3874b0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x1000008c, 2), (const, 0x1, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x3874b4 | 201 |
| expr_403 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x80, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x3874b8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3874b8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x3874b8 | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046b, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3874bc | 205 |
| expr_411 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3874bc | 206 |
| expr_413 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3874bc | 207 |
| expr_415 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000020f, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3874bc | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032b, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3874c4 | 209 |
| expr_419 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_420 | StmtNode | load | 0x3874c4 | 210 |
| expr_421 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3874c4 | 211 |
| expr_423 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3874c4 | 212 |
| expr_425 | ExprNode | (unique, 0x10000473, 8) (register, 0x4068, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3874c4 | 213 |
| expr_427 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000047b, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3874c8 | 214 |
| expr_429 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 2), (const, 0x0, 2) | — | — |
| stmt_430 | StmtNode | branch | 0x3874c8 | 215 |
| expr_431 | ExprNode | None (ram, 0x3874ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3874c8 | 216 |
| expr_433 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3874c8 | 217 |
| expr_435 | ExprNode | (unique, 0x4d600, 2) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x3874c8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000090, 2) (unique, 0x4d600, 2), (const, 0x5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3874c8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000092, 2) (unique, 0x10000090, 2), (const, 0x1, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x3874c8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000072, 2) (unique, 0x24900, 2), (unique, 0x59b00, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x3874d0 | 221 |
| expr_443 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (unique, 0x10000227, 8) | — | — |
| stmt_444 | StmtNode | load | 0x3874d0 | 222 |
| expr_445 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3874d0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3874d0 | 224 |
| expr_449 | ExprNode | (unique, 0x10000483, 8) (register, 0x4068, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3874d0 | 225 |
| expr_451 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000048b, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3874d4 | 226 |
| expr_453 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x3874d4 | 227 |
| expr_455 | ExprNode | None (ram, 0x3874ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x3874d8 | 228 |
| expr_457 | ExprNode | (unique, 0x59b00, 2) (unique, 0x10000072, 2), (const, 0x40, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x3874dc | 229 |
| expr_459 | ExprNode | (unique, 0x10000493, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_460 | StmtNode | store | 0x3874dc | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x3874dc | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000493, 8) | — | — |
| stmt_464 | StmtNode | load | 0x3874e0 | 232 |
| expr_465 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3874e0 | 233 |
| expr_467 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3874e0 | 234 |
| expr_469 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000022f, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x387344 | (register, 0x40a8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40a8, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x387344 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x387344 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x20, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100000b7, 8), (const, 0x20, 8) | inferred |
| 4 | 0x387344 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | inferred |
| 5 | 0x387348 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x387348 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x387348 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x10, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100000c7, 8), (const, 0x10, 8) | inferred |
| 8 | 0x387348 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 9 | 0x38734c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x38734c | if ((unique, 0x31500, 1)) goto (ram, 0x387364, 1) |  | (ram, 0x387364, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x387354 | (register, 0x4000, 8) = int_zext((unique, 0x10000094, 4)) | (register, 0x4000, 8) | (unique, 0x10000094, 4) | inferred |
| 12 | 0x387354 | (unique, 0x10000094, 4) = int_mult((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x10000094, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x387358 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x387360 | branch((ram, 0x387368, 1)) |  | (ram, 0x387368, 1) | inferred |
| 15 | 0x387364 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x387368 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 17 | 0x38736c | (unique, 0x10000042, 8) = int_mult((register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x10000042, 8) | (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 18 | 0x387378 | (ram, 0x31fff0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x10000042, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique... | inferred |
| 19 | 0x38737c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x38737c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x38737c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x38737c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x20, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100000d7, 8), (const, 0x20, 8) | inferred |
| 23 | 0x38737c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x387380 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x387380 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x387380 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x20, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100000e7, 8), (const, 0x20, 8) | inferred |
| 27 | 0x387380 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x38738c | (unique, 0x10000052, 8) = int_mult((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 29 | 0x387390 | (ram, 0x31bd80, 8)((register, 0x40a0, 8), (register, 0x4008, 8), (unique, 0x10000052, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a0, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x3873a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x3873a0 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3873a0 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x20, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100000f7, 8), (const, 0x20, 8) | inferred |
| 33 | 0x3873a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0x4, 8) | inferred |
| 34 | 0x3873a4 | (register, 0x4000, 1) = (ram, 0x330570, 8)((unique, 0x100003cb, 8), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x330570, 8), (unique, 0x100003cb, 8), (const, 0x1, 1), (cons... | inferred |
| 35 | 0x3873a4 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x3873a8 | if ((register, 0x4000, 1)) goto (ram, 0x387514, 1) |  | (ram, 0x387514, 1), (register, 0x4000, 1) | inferred |
| 37 | 0x3873b4 | (ram, 0x386cf8, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x386cf8, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 38 | 0x3873b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3873b8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3873b8 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x20, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000107, 8), (const, 0x20, 8) | inferred |
| 41 | 0x3873b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3873bc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3873bc | if ((unique, 0x31500, 1)) goto (ram, 0x3873f8, 1) |  | (ram, 0x3873f8, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3873c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3873c0 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3873c0 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x20, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000117, 8), (const, 0x20, 8) | inferred |
| 47 | 0x3873c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3873c4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x3873c8 | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 50 | 0x3873c8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x3873d0 | (unique, 0x10000062, 8) = int_mult((register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x10000062, 8) | (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 52 | 0x3873dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3873dc | (unique, 0x10000137, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1f, 8)) | (unique, 0x10000137, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x1f, 8) | inferred |
| 54 | 0x3873dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3873e0 | (unique, 0x100003db, 8) = (unique, 0x100003d3, 8) + (unique, 0x1000012f, 8) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (unique, 0x1000012f, 8) | exact |
| 56 | 0x3873e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x3873e0 | (unique, 0x1000012f, 8) = (unique, 0x10000062, 8) + (const, 0x8, 8) | (unique, 0x1000012f, 8) | (unique, 0x10000062, 8), (const, 0x8, 8) | exact |
| 58 | 0x3873e0 | (unique, 0x100003d3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003d3, 8) | (register, 0x40a0, 8) | inferred |
| 59 | 0x3873e0 | (unique, 0xc000, 8) = cast((unique, 0x100003db, 8)) | (unique, 0xc000, 8) | (unique, 0x100003db, 8) | inferred |
| 60 | 0x3873e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x3873e8 | if ((register, 0x108, 1)) goto (ram, 0x387518, 1) |  | (ram, 0x387518, 1), (register, 0x108, 1) | inferred |
| 62 | 0x3873ec | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 63 | 0x3873f0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x3873f4 | if ((register, 0x105, 1)) goto (ram, 0x3873c8, 1) |  | (ram, 0x3873c8, 1), (register, 0x105, 1) | inferred |
| 65 | 0x3873f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3873f8 | if ((unique, 0x31500, 1)) goto (ram, 0x387514, 1) |  | (ram, 0x387514, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x3873fc | (register, 0x4040, 8) = copy((const, 0x17, 8)) | (register, 0x4040, 8) | (const, 0x17, 8) | inferred |
| 68 | 0x387404 | branch((ram, 0x387454, 1)) |  | (ram, 0x387454, 1) | inferred |
| 69 | 0x387408 | (unique, 0x59b00, 2) = int_or((register, 0x4058, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (register, 0x4058, 2), (const, 0x20, 2) | inferred |
| 70 | 0x38740c | (unique, 0x100004ab, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x100004ab, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 71 | 0x38740c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 72 | 0x38740c | (unique, 0xbe00, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ab, 8) | inferred |
| 73 | 0x387410 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x387410 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x387410 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x20, 8)) | (unique, 0x100002bb, 8) | (unique, 0x10000147, 8), (const, 0x20, 8) | inferred |
| 76 | 0x387410 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 77 | 0x387418 | (unique, 0x100004bb, 8) = (unique, 0x100004b3, 8) + (unique, 0x10000157, 8) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (unique, 0x10000157, 8) | exact |
| 78 | 0x387418 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 79 | 0x387418 | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 80 | 0x387418 | (unique, 0x10000157, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000157, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 81 | 0x387418 | (unique, 0x100004b3, 8) = cast((register, 0x4060, 8)) | (unique, 0x100004b3, 8) | (register, 0x4060, 8) | inferred |
| 82 | 0x387418 | (unique, 0xcb00, 8) = cast((unique, 0x100004bb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004bb, 8) | inferred |
| 83 | 0x38741c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000080, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 2), (const, 0x0, 2) | inferred |
| 84 | 0x38741c | if ((unique, 0x30c00, 1)) goto (ram, 0x3874f4, 1) |  | (ram, 0x3874f4, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x38741c | (unique, 0x1000007e, 2) = int_right((unique, 0x4d600, 2), (const, 0x7, 4)) | (unique, 0x1000007e, 2) | (unique, 0x4d600, 2), (const, 0x7, 4) | inferred |
| 86 | 0x38741c | (unique, 0x10000080, 2) = int_and((unique, 0x1000007e, 2), (const, 0x1, 2)) | (unique, 0x10000080, 2) | (unique, 0x1000007e, 2), (const, 0x1, 2) | inferred |
| 87 | 0x387420 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x59b00, 2) | inferred |
| 88 | 0x387420 | (unique, 0x59b00, 2) = int_or((register, 0x4058, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (register, 0x4058, 2), (const, 0x10, 2) | inferred |
| 89 | 0x387424 | (unique, 0x100004c3, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x100004c3, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 90 | 0x387424 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 91 | 0x387424 | (unique, 0xbe00, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c3, 8) | inferred |
| 92 | 0x387428 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x387428 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x387428 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x20, 8)) | (unique, 0x100002cb, 8) | (unique, 0x1000015f, 8), (const, 0x20, 8) | inferred |
| 95 | 0x387428 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (const, 0x8, 8) | inferred |
| 96 | 0x387430 | (unique, 0x100004d3, 8) = (unique, 0x100004cb, 8) + (unique, 0x1000016f, 8) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (unique, 0x1000016f, 8) | exact |
| 97 | 0x387430 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 98 | 0x387430 | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 99 | 0x387430 | (unique, 0x1000016f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 100 | 0x387430 | (unique, 0x100004cb, 8) = cast((register, 0x4060, 8)) | (unique, 0x100004cb, 8) | (register, 0x4060, 8) | inferred |
| 101 | 0x387430 | (unique, 0xcb00, 8) = cast((unique, 0x100004d3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004d3, 8) | inferred |
| 102 | 0x387434 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000084, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000084, 2), (const, 0x0, 2) | inferred |
| 103 | 0x387434 | if ((unique, 0x30c00, 1)) goto (ram, 0x3874f8, 1) |  | (ram, 0x3874f8, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x387434 | (unique, 0x10000082, 2) = int_right((unique, 0x4d600, 2), (const, 0x8, 4)) | (unique, 0x10000082, 2) | (unique, 0x4d600, 2), (const, 0x8, 4) | inferred |
| 105 | 0x387434 | (unique, 0x10000084, 2) = int_and((unique, 0x10000082, 2), (const, 0x1, 2)) | (unique, 0x10000084, 2) | (unique, 0x10000082, 2), (const, 0x1, 2) | inferred |
| 106 | 0x387438 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x59b00, 2) | inferred |
| 107 | 0x387438 | (unique, 0x59b00, 2) = int_or((register, 0x4058, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (register, 0x4058, 2), (const, 0x200, 2) | inferred |
| 108 | 0x38743c | (unique, 0x100004db, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x100004db, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 109 | 0x38743c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 110 | 0x38743c | (unique, 0xbe00, 8) = cast((unique, 0x100004db, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004db, 8) | inferred |
| 111 | 0x387440 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x387440 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x387440 | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x20, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000177, 8), (const, 0x20, 8) | inferred |
| 114 | 0x387440 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x8, 8) | inferred |
| 115 | 0x387448 | (unique, 0x100004eb, 8) = (unique, 0x100004e3, 8) + (unique, 0x10000187, 8) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (unique, 0x10000187, 8) | exact |
| 116 | 0x387448 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x387448 | (unique, 0x10000187, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000187, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 118 | 0x387448 | (unique, 0x100004e3, 8) = cast((register, 0x4060, 8)) | (unique, 0x100004e3, 8) | (register, 0x4060, 8) | inferred |
| 119 | 0x387448 | (unique, 0xcb00, 8) = cast((unique, 0x100004eb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004eb, 8) | inferred |
| 120 | 0x38744c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000088, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 2), (const, 0x0, 2) | inferred |
| 121 | 0x38744c | if ((unique, 0x30c00, 1)) goto (ram, 0x3874fc, 1) |  | (ram, 0x3874fc, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x38744c | (unique, 0x10000086, 2) = int_right((unique, 0x4d600, 2), (const, 0x9, 4)) | (unique, 0x10000086, 2) | (unique, 0x4d600, 2), (const, 0x9, 4) | inferred |
| 123 | 0x38744c | (unique, 0x10000088, 2) = int_and((unique, 0x10000086, 2), (const, 0x1, 2)) | (unique, 0x10000088, 2) | (unique, 0x10000086, 2), (const, 0x1, 2) | inferred |
| 124 | 0x387454 | (unique, 0x100003eb, 8) = (unique, 0x100003e3, 8) + (register, 0x4040, 8) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (register, 0x4040, 8) | exact |
| 125 | 0x387454 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x387454 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 127 | 0x387454 | (unique, 0x100003e3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100003e3, 8) | (register, 0x40a0, 8) | inferred |
| 128 | 0x387454 | (unique, 0x24100, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0x24100, 8) | (unique, 0x100003eb, 8) | inferred |
| 129 | 0x387458 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 130 | 0x38745c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x38745c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x38745c | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x20, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000018f, 8), (const, 0x20, 8) | inferred |
| 133 | 0x38745c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002eb, 8), (const, 0x8, 8) | inferred |
| 134 | 0x387460 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 135 | 0x387460 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 136 | 0x387460 | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (register, 0x4040, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (register, 0x4040, 8) | exact |
| 137 | 0x387460 | (unique, 0x100003f3, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x100003f3, 8) | (unique, 0x1000019f, 8) | inferred |
| 138 | 0x387460 | (unique, 0xe300, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fb, 8) | inferred |
| 139 | 0x387464 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x387464 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x387464 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x20, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001af, 8), (const, 0x20, 8) | inferred |
| 142 | 0x387464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 143 | 0x387468 | (unique, 0x10000403, 8) = (unique, 0x100003eb, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x10000403, 8) | (unique, 0x100003eb, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 144 | 0x387468 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 145 | 0x387468 | (unique, 0xcb00, 8) = cast((unique, 0x10000403, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000403, 8) | inferred |
| 146 | 0x387470 | (unique, 0x10000413, 8) = (unique, 0x1000040b, 8) + (unique, 0x100001bf, 8) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (unique, 0x100001bf, 8) | exact |
| 147 | 0x387470 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 148 | 0x387470 | (unique, 0x100001bf, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x100001bf, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 149 | 0x387470 | (unique, 0x1000040b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000040b, 8) | (register, 0x4058, 8) | inferred |
| 150 | 0x387470 | (unique, 0xcb00, 8) = cast((unique, 0x10000413, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000413, 8) | inferred |
| 151 | 0x387474 | (unique, 0x1000009a, 2) = int_and((unique, 0x4d600, 2), (const, 0xfff, 2)) | (unique, 0x1000009a, 2) | (unique, 0x4d600, 2), (const, 0xfff, 2) | inferred |
| 152 | 0x387474 | (unique, 0x10000098, 2) = int_and((unique, 0x4d600, 2), (const, 0xf000, 2)) | (unique, 0x10000098, 2) | (unique, 0x4d600, 2), (const, 0xf000, 2) | inferred |
| 153 | 0x387474 | (unique, 0x74f00, 2) = int_or((unique, 0x10000098, 2), (unique, 0x1000009a, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000098, 2), (unique, 0x1000009a, 2) | inferred |
| 154 | 0x387478 | (unique, 0x10000423, 8) = (unique, 0x1000041b, 8) + (unique, 0x100001c7, 8) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (unique, 0x100001c7, 8) | exact |
| 155 | 0x387478 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 156 | 0x387478 | (unique, 0x100001c7, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff5, 8) | (unique, 0x100001c7, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff5, 8) | exact |
| 157 | 0x387478 | (unique, 0x1000041b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000041b, 8) | (register, 0x4058, 8) | inferred |
| 158 | 0x387478 | (unique, 0xcb00, 8) = cast((unique, 0x10000423, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000423, 8) | inferred |
| 159 | 0x38747c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x38747c | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x38747c | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x20, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001cf, 8), (const, 0x20, 8) | inferred |
| 162 | 0x38747c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 163 | 0x387484 | (unique, 0x10000433, 8) = (unique, 0x1000042b, 8) + (unique, 0x100001df, 8) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (unique, 0x100001df, 8) | exact |
| 164 | 0x387484 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 165 | 0x387484 | (unique, 0x100001df, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x100001df, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 166 | 0x387484 | (unique, 0x1000042b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000042b, 8) | (register, 0x4050, 8) | inferred |
| 167 | 0x387484 | (unique, 0xcb00, 8) = cast((unique, 0x10000433, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000433, 8) | inferred |
| 168 | 0x387488 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008b, 1), (const, 0x0, 1) | inferred |
| 169 | 0x387488 | if ((unique, 0x30c00, 1)) goto (ram, 0x387504, 1) |  | (ram, 0x387504, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x387488 | (unique, 0x1000008a, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000008a, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 171 | 0x387488 | (unique, 0x1000008b, 1) = int_and((unique, 0x1000008a, 1), (const, 0x1, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008a, 1), (const, 0x1, 1) | inferred |
| 172 | 0x38748c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 173 | 0x38748c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 174 | 0x38748c | (unique, 0x10000443, 8) = (unique, 0x1000043b, 8) + (register, 0x4040, 8) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (register, 0x4040, 8) | exact |
| 175 | 0x38748c | (unique, 0x1000043b, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100001e7, 8) | inferred |
| 176 | 0x38748c | (unique, 0xe300, 8) = cast((unique, 0x10000443, 8)) | (unique, 0xe300, 8) | (unique, 0x10000443, 8) | inferred |
| 177 | 0x387490 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x387490 | if ((unique, 0x31600, 1)) goto (ram, 0x387504, 1) |  | (ram, 0x387504, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x387494 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 180 | 0x387498 | (unique, 0x1000044b, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x1000044b, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 181 | 0x387498 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 182 | 0x387498 | (unique, 0xbe00, 8) = cast((unique, 0x1000044b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044b, 8) | inferred |
| 183 | 0x38749c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xf90f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xf90f, 2) | inferred |
| 184 | 0x3874a0 | (unique, 0x10000453, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x10000453, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 185 | 0x3874a0 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 186 | 0x3874a0 | (unique, 0xbe00, 8) = cast((unique, 0x10000453, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000453, 8) | inferred |
| 187 | 0x3874a4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x3874a4 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3874a4 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x20, 8)) | (unique, 0x1000031b, 8) | (unique, 0x100001f7, 8), (const, 0x20, 8) | inferred |
| 190 | 0x3874a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3874ac | (unique, 0x10000463, 8) = (unique, 0x1000045b, 8) + (unique, 0x10000207, 8) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (unique, 0x10000207, 8) | exact |
| 192 | 0x3874ac | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 193 | 0x3874ac | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 194 | 0x3874ac | (unique, 0x10000207, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 195 | 0x3874ac | (unique, 0x1000045b, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000045b, 8) | (register, 0x4068, 8) | inferred |
| 196 | 0x3874ac | (unique, 0xcb00, 8) = cast((unique, 0x10000463, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000463, 8) | inferred |
| 197 | 0x3874b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 2), (const, 0x0, 2) | inferred |
| 198 | 0x3874b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3874c8, 1) |  | (ram, 0x3874c8, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x3874b0 | (unique, 0x1000008c, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x1000008c, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 200 | 0x3874b0 | (unique, 0x1000008e, 2) = int_and((unique, 0x1000008c, 2), (const, 0x1, 2)) | (unique, 0x1000008e, 2) | (unique, 0x1000008c, 2), (const, 0x1, 2) | inferred |
| 201 | 0x3874b4 | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x80, 2) | inferred |
| 202 | 0x3874b8 | (unique, 0x1000046b, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x1000046b, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 203 | 0x3874b8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 204 | 0x3874b8 | (unique, 0xbe00, 8) = cast((unique, 0x1000046b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046b, 8) | inferred |
| 205 | 0x3874bc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3874bc | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x3874bc | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x20, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000020f, 8), (const, 0x20, 8) | inferred |
| 208 | 0x3874bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3874c4 | (unique, 0x1000047b, 8) = (unique, 0x10000473, 8) + (unique, 0x1000021f, 8) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (unique, 0x1000021f, 8) | exact |
| 210 | 0x3874c4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 211 | 0x3874c4 | (unique, 0x1000021f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000021f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 212 | 0x3874c4 | (unique, 0x10000473, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000473, 8) | (register, 0x4068, 8) | inferred |
| 213 | 0x3874c4 | (unique, 0xcb00, 8) = cast((unique, 0x1000047b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000047b, 8) | inferred |
| 214 | 0x3874c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000092, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 2), (const, 0x0, 2) | inferred |
| 215 | 0x3874c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3874ec, 1) |  | (ram, 0x3874ec, 1), (unique, 0x30c00, 1) | inferred |
| 216 | 0x3874c8 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 217 | 0x3874c8 | (unique, 0x4d600, 2) = phi((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x4d600, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 218 | 0x3874c8 | (unique, 0x10000090, 2) = int_right((unique, 0x4d600, 2), (const, 0x5, 4)) | (unique, 0x10000090, 2) | (unique, 0x4d600, 2), (const, 0x5, 4) | inferred |
| 219 | 0x3874c8 | (unique, 0x10000092, 2) = int_and((unique, 0x10000090, 2), (const, 0x1, 2)) | (unique, 0x10000092, 2) | (unique, 0x10000090, 2), (const, 0x1, 2) | inferred |
| 220 | 0x3874c8 | (unique, 0x10000072, 2) = phi((unique, 0x24900, 2), (unique, 0x59b00, 2)) | (unique, 0x10000072, 2) | (unique, 0x24900, 2), (unique, 0x59b00, 2) | inferred |
| 221 | 0x3874d0 | (unique, 0x1000048b, 8) = (unique, 0x10000483, 8) + (unique, 0x10000227, 8) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (unique, 0x10000227, 8) | exact |
| 222 | 0x3874d0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 223 | 0x3874d0 | (unique, 0x10000227, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 224 | 0x3874d0 | (unique, 0x10000483, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000483, 8) | (register, 0x4068, 8) | inferred |
| 225 | 0x3874d0 | (unique, 0xcb00, 8) = cast((unique, 0x1000048b, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000048b, 8) | inferred |
| 226 | 0x3874d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 227 | 0x3874d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3874ec, 1) |  | (ram, 0x3874ec, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x3874d8 | (unique, 0x59b00, 2) = int_or((unique, 0x10000072, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x10000072, 2), (const, 0x40, 2) | inferred |
| 229 | 0x3874dc | (unique, 0x10000493, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x10000493, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 230 | 0x3874dc | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 231 | 0x3874dc | (unique, 0xbe00, 8) = cast((unique, 0x10000493, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000493, 8) | inferred |
| 232 | 0x3874e0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x3874e0 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x3874e0 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x20, 8)) | (unique, 0x1000033b, 8) | (unique, 0x1000022f, 8), (const, 0x20, 8) | inferred |
| 235 | 0x3874e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8), (const, 0x8, 8) | inferred |
| 236 | 0x3874e8 | (unique, 0x100004a3, 8) = (unique, 0x1000049b, 8) + (unique, 0x1000023f, 8) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (unique, 0x1000023f, 8) | exact |
| 237 | 0x3874e8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 238 | 0x3874e8 | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 239 | 0x3874e8 | (unique, 0x1000023f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff7, 8) | (unique, 0x1000023f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 240 | 0x3874e8 | (unique, 0x1000049b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000049b, 8) | (register, 0x4060, 8) | inferred |
| 241 | 0x3874e8 | (unique, 0xcb00, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004a3, 8) | inferred |
| 242 | 0x3874ec | (unique, 0x30900, 4) = int_right((register, 0x4060, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4060, 4), (const, 0x6, 4) | inferred |
| 243 | 0x3874ec | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 244 | 0x3874ec | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x3874ec | if ((unique, 0x30c00, 1)) goto (ram, 0x387408, 1) |  | (ram, 0x387408, 1), (unique, 0x30c00, 1) | inferred |
| 246 | 0x3874ec | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 247 | 0x3874ec | (register, 0x4058, 2) = phi((unique, 0x10000072, 2), (unique, 0x10000072, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (unique, 0x10000072, 2), (unique, 0x10000072, 2), (unique, 0x59b00, 2) | inferred |
| 248 | 0x3874f0 | (unique, 0x30900, 4) = int_right((register, 0x4060, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4060, 4), (const, 0x7, 4) | inferred |
| 249 | 0x3874f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 250 | 0x3874f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3874f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x387420, 1) |  | (ram, 0x387420, 1), (unique, 0x30c00, 1) | inferred |
| 252 | 0x3874f4 | (unique, 0x30900, 4) = int_right((register, 0x4060, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4060, 4), (const, 0x8, 4) | inferred |
| 253 | 0x3874f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 254 | 0x3874f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 255 | 0x3874f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x387438, 1) |  | (ram, 0x387438, 1), (unique, 0x30c00, 1) | inferred |
| 256 | 0x3874f4 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 257 | 0x3874f4 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x59b00, 2) | inferred |
| 258 | 0x3874f8 | (unique, 0x30900, 4) = int_right((register, 0x4060, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4060, 4), (const, 0x9, 4) | inferred |
| 259 | 0x3874f8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 260 | 0x3874f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 261 | 0x3874f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x387504, 1) |  | (ram, 0x387504, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x3874f8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 263 | 0x3874f8 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x59b00, 2) | inferred |
| 264 | 0x3874fc | (unique, 0x74a00, 2) = int_or((register, 0x4058, 2), (const, 0x400, 2)) | (unique, 0x74a00, 2) | (register, 0x4058, 2), (const, 0x400, 2) | inferred |
| 265 | 0x3874fc | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x59b00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x59b00, 2) | inferred |
| 266 | 0x387500 | (unique, 0x100004f3, 8) = (register, 0x4050, 8) + (const, 0x40, 8) | (unique, 0x100004f3, 8) | (register, 0x4050, 8), (const, 0x40, 8) | exact |
| 267 | 0x387500 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 268 | 0x387500 | (unique, 0xbe00, 8) = cast((unique, 0x100004f3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f3, 8) | inferred |
| 269 | 0x387504 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 270 | 0x387508 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1f, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | exact |
| 271 | 0x38750c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x38750c | if ((unique, 0x31400, 1)) goto (ram, 0x387454, 1) |  | (ram, 0x387454, 1), (unique, 0x31400, 1) | inferred |
| 273 | 0x387514 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x387514 | if ((unique, 0x31600, 1)) goto (ram, 0x38752c, 1) |  | (ram, 0x38752c, 1), (unique, 0x31600, 1) | inferred |
| 275 | 0x387528 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 276 | 0x387528 | return  |  | (const, 0x0, 8) | inferred |
| 277 | 0x387538 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x387330\n0x38734c"]
    BB1["Block 1\n0x387364\n0x387364"]
    BB2["Block 2\n0x387350\n0x387360"]
    BB3["Block 3\n0x387368\n0x3873a8"]
    BB4["Block 4\n0x3873ac\n0x3873bc"]
    BB5["Block 5\n0x3873c0\n0x3873c4"]
    BB6["Block 6\n0x3873c8\n0x3873e8"]
    BB7["Block 7\n0x3873ec\n0x3873f4"]
    BB8["Block 8\n0x3873f8\n0x3873f8"]
    BB9["Block 9\n0x3873fc\n0x387404"]
    BB10["Block 10\n0x387454\n0x387488"]
    BB11["Block 11\n0x38748c\n0x387490"]
    BB12["Block 12\n0x387494\n0x3874b0"]
    BB13["Block 13\n0x3874b4\n0x3874c4"]
    BB14["Block 14\n0x3874c8\n0x3874c8"]
    BB15["Block 15\n0x3874cc\n0x3874d4"]
    BB16["Block 16\n0x3874d8\n0x3874e8"]
    BB17["Block 17\n0x3874ec\n0x3874ec"]
    BB18["Block 18\n0x387408\n0x38741c"]
    BB19["Block 19\n0x3874f0\n0x3874f0"]
    BB20["Block 20\n0x3874f4\n0x3874f4"]
    BB21["Block 21\n0x387420\n0x387434"]
    BB22["Block 22\n0x387438\n0x38744c"]
    BB23["Block 23\n0x3874f8\n0x3874f8"]
    BB24["Block 24\n0x3874fc\n0x387500"]
    BB25["Block 25\n0x387504\n0x38750c"]
    BB26["Block 26\n0x387514\n0x387514"]
    BB27["Block 27\n0x38752c\n0x387538"]
    BB28["Block 28\n0x387518\n0x387528"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB10
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387330 | 0x38734c | 0 | 2 |
| 1 | 0x387364 | 0x387364 | 1 | 1 |
| 2 | 0x387350 | 0x387360 | 1 | 1 |
| 3 | 0x387368 | 0x3873a8 | 2 | 2 |
| 4 | 0x3873ac | 0x3873bc | 1 | 2 |
| 5 | 0x3873c0 | 0x3873c4 | 1 | 1 |
| 6 | 0x3873c8 | 0x3873e8 | 2 | 2 |
| 7 | 0x3873ec | 0x3873f4 | 1 | 2 |
| 8 | 0x3873f8 | 0x3873f8 | 2 | 2 |
| 9 | 0x3873fc | 0x387404 | 1 | 1 |
| 10 | 0x387454 | 0x387488 | 2 | 2 |
| 11 | 0x38748c | 0x387490 | 1 | 2 |
| 12 | 0x387494 | 0x3874b0 | 1 | 2 |
| 13 | 0x3874b4 | 0x3874c4 | 1 | 1 |
| 14 | 0x3874c8 | 0x3874c8 | 2 | 2 |
| 15 | 0x3874cc | 0x3874d4 | 1 | 2 |
| 16 | 0x3874d8 | 0x3874e8 | 1 | 1 |
| 17 | 0x3874ec | 0x3874ec | 3 | 2 |
| 18 | 0x387408 | 0x38741c | 1 | 2 |
| 19 | 0x3874f0 | 0x3874f0 | 1 | 2 |
| 20 | 0x3874f4 | 0x3874f4 | 2 | 2 |
| 21 | 0x387420 | 0x387434 | 2 | 2 |
| 22 | 0x387438 | 0x38744c | 2 | 2 |
| 23 | 0x3874f8 | 0x3874f8 | 2 | 2 |
| 24 | 0x3874fc | 0x387500 | 2 | 1 |
| 25 | 0x387504 | 0x38750c | 5 | 2 |
| 26 | 0x387514 | 0x387514 | 2 | 2 |
| 27 | 0x38752c | 0x387538 | 1 | 0 |
| 28 | 0x387518 | 0x387528 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x387330\n0x38734f"]
    BB1["Block 1\n0x387350\n0x387363"]
    BB2["Block 2\n0x387364\n0x387367"]
    BB3["Block 3\n0x387368\n0x3873ab"]
    BB4["Block 4\n0x3873ac\n0x3873bf"]
    BB5["Block 5\n0x3873c0\n0x3873c7"]
    BB6["Block 6\n0x3873c8\n0x3873eb"]
    BB7["Block 7\n0x3873ec\n0x3873f7"]
    BB8["Block 8\n0x3873f8\n0x3873fb"]
    BB9["Block 9\n0x3873fc\n0x387407"]
    BB10["Block 10\n0x387408\n0x38741f"]
    BB11["Block 11\n0x387420\n0x387437"]
    BB12["Block 12\n0x387438\n0x38744f"]
    BB13["Block 13\n0x387450\n0x387453"]
    BB14["Block 14\n0x387454\n0x38748b"]
    BB15["Block 15\n0x38748c\n0x387493"]
    BB16["Block 16\n0x387494\n0x3874b3"]
    BB17["Block 17\n0x3874b4\n0x3874c7"]
    BB18["Block 18\n0x3874c8\n0x3874cb"]
    BB19["Block 19\n0x3874cc\n0x3874d7"]
    BB20["Block 20\n0x3874d8\n0x3874eb"]
    BB21["Block 21\n0x3874ec\n0x3874ef"]
    BB22["Block 22\n0x3874f0\n0x3874f3"]
    BB23["Block 23\n0x3874f4\n0x3874f7"]
    BB24["Block 24\n0x3874f8\n0x3874fb"]
    BB25["Block 25\n0x3874fc\n0x387503"]
    BB26["Block 26\n0x387504\n0x38750f"]
    BB27["Block 27\n0x387510\n0x387513"]
    BB28["Block 28\n0x387514\n0x387517"]
    BB29["Block 29\n0x387518\n0x38752b"]
    BB30["Block 30\n0x38752c\n0x38753b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB26
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB11
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB12
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB14
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387330 | 0x38734f | 8 |
| 1 | 0x387350 | 0x387363 | 5 |
| 2 | 0x387364 | 0x387367 | 1 |
| 3 | 0x387368 | 0x3873ab | 17 |
| 4 | 0x3873ac | 0x3873bf | 5 |
| 5 | 0x3873c0 | 0x3873c7 | 2 |
| 6 | 0x3873c8 | 0x3873eb | 9 |
| 7 | 0x3873ec | 0x3873f7 | 3 |
| 8 | 0x3873f8 | 0x3873fb | 1 |
| 9 | 0x3873fc | 0x387407 | 3 |
| 10 | 0x387408 | 0x38741f | 6 |
| 11 | 0x387420 | 0x387437 | 6 |
| 12 | 0x387438 | 0x38744f | 6 |
| 13 | 0x387450 | 0x387453 | 1 |
| 14 | 0x387454 | 0x38748b | 14 |
| 15 | 0x38748c | 0x387493 | 2 |
| 16 | 0x387494 | 0x3874b3 | 8 |
| 17 | 0x3874b4 | 0x3874c7 | 5 |
| 18 | 0x3874c8 | 0x3874cb | 1 |
| 19 | 0x3874cc | 0x3874d7 | 3 |
| 20 | 0x3874d8 | 0x3874eb | 5 |
| 21 | 0x3874ec | 0x3874ef | 1 |
| 22 | 0x3874f0 | 0x3874f3 | 1 |
| 23 | 0x3874f4 | 0x3874f7 | 1 |
| 24 | 0x3874f8 | 0x3874fb | 1 |
| 25 | 0x3874fc | 0x387503 | 2 |
| 26 | 0x387504 | 0x38750f | 3 |
| 27 | 0x387510 | 0x387513 | 1 |
| 28 | 0x387514 | 0x387517 | 1 |
| 29 | 0x387518 | 0x38752b | 5 |
| 30 | 0x38752c | 0x38753b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 10 | 25 |
| 3 | 26 |
| 26 | 27 |
| 3 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330570, 8) |
| call_arg | callee: (ram, 0x386cf8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReloadEntries["ReloadEntries"]
    malloc_callee["malloc"]
    ReloadEntries -->|"call"| malloc_callee
    memset_callee["memset"]
    ReloadEntries -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    ReloadEntries -->|"call"| memcpy_callee
    LoadEntries_callee["LoadEntries"]
    ReloadEntries -->|"call"| LoadEntries_callee
    SortEntries_callee["SortEntries"]
    ReloadEntries -->|"call"| SortEntries_callee
    free_callee["free"]
    ReloadEntries -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x387358` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x387378` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x387390` | No | Yes | memcpy |
| `LoadEntries` | `TextureDatabase` | `0x330570` | `0x3873a4` | No | Yes | LoadEntries |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` | `0x3873b4` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x387528` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869918` | — | — | INDIRECTION | No | Yes |
| `0x892dc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TextureDatabaseRuntime::ReloadEntries | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
