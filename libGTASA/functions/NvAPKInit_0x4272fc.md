# Function: `NvAPKInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4272fc` |
| **Signature** | `void NvAPKInit(jobject.conflict assetManager)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x4272fc` .. `0x427597` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:43
DWARF DIE: 245187
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4272fc
 * Signature: void NvAPKInit(jobject.conflict assetManager)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AAssetManager_fromJava @ 0x331580 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: AAssetManager_open @ 0x322950 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: AAssetManager * | AAssetManager
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: ulong | ulong
 */

/* nv_apk_file.cpp:43
   DWARF DIE: 245187
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvAPKInit(jobject_conflict assetManager)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char **ppcVar4;
  int iVar5;
  JNIEnv_conflict *pJVar6;
  jobject_conflict p_Var7;
  AAssetManager *pAVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char **ppcVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  
                    /* Unresolved local var: jobject.conflict assMan@[???]
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jobject.conflict global_asset_manager@[???]
                       Unresolved local var: NvAPKFile * file@[???] */
  pJVar6 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
  p_Var7 = (*pJVar6->functions->NewGlobalRef)(pJVar6,assetManager);
  pAVar8 = (AAssetManager *)AAssetManager_fromJava(pJVar6,p_Var7);
  ppcVar13 = assetsFiles.dataPtr;
                    /* Begin: inline NvAPKFile * NvAPKOpen(char * path)
                       Unresolved local var: char * newPath@[???]
                       Unresolved local var: NvAPKFile * file@[???]
                       Begin: inline char * FindFileName(char * path)
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<char_*> * this) */
  uVar15 = (ulong)assetsFiles.numEntries;
  s_manager = pAVar8;
  if (assetsFiles.numEntries == 0) {
    pcVar14 = "assetfile.txt";
  }
  else {
    uVar16 = 0;
    do {
      pcVar14 = ppcVar13[uVar16];
      iVar5 = strcasecmp("assetfile.txt",pcVar14);
      if (iVar5 == 0) break;
      uVar16 = uVar16 + 1;
      pcVar14 = "assetfile.txt";
    } while (uVar16 < uVar15);
  }
  lVar9 = AAssetManager_open(pAVar8,pcVar14,0);
  if (lVar9 != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: size_t size@[???]
                       Unresolved local var: char * buff@[???]
                       Unresolved local var: char * start@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int isWhiteSpace@[???]
                       Unresolved local var: int lineCount@[???]
                       Unresolved local var: int num@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    uVar16 = AAsset_getLength(lVar9);
    pcVar14 = malloc(uVar16 + 1);
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    lVar10 = AAsset_getLength(lVar9);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    lVar11 = AAsset_getLength(lVar9);
    lVar12 = AAsset_getRemainingLength(lVar9);
    uVar15 = (lVar12 - lVar11) + lVar10;
    if ((int)uVar16 <= (int)uVar15) {
      uVar15 = uVar16;
    }
    AAsset_read(lVar9,pcVar14,(long)(int)uVar15);
    uVar18 = 0;
    uVar15 = 0;
    assetsFiles.numEntries = 0;
    pcVar17 = pcVar14;
    if (uVar16 != 0) {
      bVar3 = false;
      do {
        if ((pcVar14[uVar15] == '\r') || (pcVar14[uVar15] == '\n')) {
          pcVar14[uVar15] = '\0';
          if (!bVar3) {
                    /* Begin: inline uint Add(OSArray<char_*> * this, char * * Item)
                       Begin: inline void CheckSize(OSArray<char_*> * this, uint neededSize) */
            uVar1 = assetsFiles.numAlloced;
            ppcVar13 = assetsFiles.dataPtr;
            if (assetsFiles.numAlloced < uVar18 + 1) {
              uVar1 = ((uVar18 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<char_*> * this, uint newSize)
                       Unresolved local var: char * * newPtr@[???] */
              ppcVar13 = malloc((ulong)uVar1 << 3);
              ppcVar4 = assetsFiles.dataPtr;
              if (assetsFiles.dataPtr != (char **)0x0) {
                memcpy(ppcVar13,assetsFiles.dataPtr,(ulong)uVar18 << 3);
                free(ppcVar4);
                uVar18 = assetsFiles.numEntries;
              }
            }
            assetsFiles.dataPtr = ppcVar13;
            assetsFiles.numAlloced = uVar1;
            assetsFiles.dataPtr[uVar18] = pcVar17;
            uVar18 = assetsFiles.numEntries + 1;
            assetsFiles.numEntries = uVar18;
          }
          pcVar17 = pcVar14 + uVar15 + 1;
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    uVar1 = assetsFiles.numAlloced;
    if (2 < (long)pcVar14 - (long)pcVar17) {
                    /* Begin: inline uint Add(OSArray<char_*> * this, char * * Item)
                       Begin: inline void CheckSize(OSArray<char_*> * this, uint neededSize) */
      pcVar14[uVar15] = '\0';
      uVar2 = assetsFiles.numAlloced;
      ppcVar13 = assetsFiles.dataPtr;
      if (uVar1 < uVar18 + 1) {
        uVar2 = ((uVar18 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<char_*> * this, uint newSize)
                       Unresolved local var: char * * newPtr@[???] */
        ppcVar13 = malloc((ulong)uVar2 << 3);
        ppcVar4 = assetsFiles.dataPtr;
        if (assetsFiles.dataPtr != (char **)0x0) {
          memcpy(ppcVar13,assetsFiles.dataPtr,(ulong)uVar18 << 3);
          free(ppcVar4);
          uVar18 = assetsFiles.numEntries;
        }
      }
      assetsFiles.dataPtr = ppcVar13;
      assetsFiles.numAlloced = uVar2;
      assetsFiles.dataPtr[uVar18] = pcVar17;
      assetsFiles.numEntries = assetsFiles.numEntries + 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42731c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x42731c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42731c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42731c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42731c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x427324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 6 | `0x427324` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x42732c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x42732c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x427330` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x427330` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x427330` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x427330` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x427330` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42733c` | **CALL** | `(unique, 0x10000200, 8)` | `(ram, 0x331580, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x42733c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42733c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42733c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42733c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42733c` | **COPY** | `(unique, 0x10000118, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 20 | `0x42733c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 21 | `0x427348` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(ram, 0x9b609c, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x427358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b609c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x427358` | **CBRANCH** | `` | `(ram, 0x427390, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x427358` | **COPY** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x427364` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x427368` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83735a, 8)` | Direct copy/assignment of a value |
| 27 | `0x42736c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x42736c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x42736c` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x42736c` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x42736c` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x42736c` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(unique, 0x100001f8, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x42736c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000118, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x427378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000d9, 8), (register, 0x40a8, 8)` | Direct function call |
| 35 | `0x427378` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x427378` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x427378` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x427378` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x427378` | **COPY** | `(unique, 0x100000d9, 8)` | `(const, 0x83735a, 8)` | Direct copy/assignment of a value |
| 40 | `0x42737c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x42737c` | **CBRANCH** | `` | `(ram, 0x42739c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x42737c` | **COPY** | `(unique, 0x10000148, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 43 | `0x427380` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x427384` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 45 | `0x427388` | **CBRANCH** | `` | `(ram, 0x42736c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x427388` | **COPY** | `(unique, 0x10000150, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x427394` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x83735a, 8)` | Direct copy/assignment of a value |
| 48 | `0x427398` | **BRANCH** | `` | `(ram, 0x4273a0, 1)` | Unconditional jump to target address |
| 49 | `0x427398` | **COPY** | `(unique, 0x10000140, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4273a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x10000150...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4273a0` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4273a0` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4273a0` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4273a0` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(unique, 0x100001f8, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4273ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322950, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 56 | `0x4273ac` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4273ac` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4273ac` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4273ac` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4273b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x4273b4` | **CBRANCH** | `` | `(ram, 0x42757c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4273bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x4273bc` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4273bc` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4273bc` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4273bc` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4273c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x4273c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x4273c8` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4273c8` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4273c8` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4273c8` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4273d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x4273d4` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4273d4` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4273d4` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4273d4` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4273e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x4273e0` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4273e0` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4273e0` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4273e0` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4273ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x4273ec` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4273ec` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4273ec` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4273ec` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4273f0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 89 | `0x4273f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer addition |
| 90 | `0x4273f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x4273f8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x4273fc` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40a0, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 93 | `0x4273fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4273fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000130, 8), (unique, 0x10000138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4273fc` | **COPY** | `(unique, 0x10000130, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 96 | `0x4273fc` | **COPY** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x427400` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x427400` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x42740c` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 100 | `0x42740c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42740c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42740c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42740c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x427410` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x427414` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x427418` | **COPY** | `(ram, 0x9b609c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x42741c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x42741c` | **CBRANCH** | `` | `(ram, 0x4274e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x42741c` | **COPY** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x427420` | **COPY** | `(unique, 0x100000d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x42742c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x42742c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x42742c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000160, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x42742c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x42742c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x42742c` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x42742c` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x42742c` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x42742c` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x42742c` | **MULTIEQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x100000d4, 1), (unique, 0x100000d1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x427430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 122 | `0x427434` | **CBRANCH** | `` | `(ram, 0x427440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x427438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 124 | `0x42743c` | **CBRANCH** | `` | `(ram, 0x4274b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x427440` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x427440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x427440` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x427440` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x427440` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x427440` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x427444` | **CBRANCH** | `` | `(ram, 0x4274cc, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 132 | `0x427444` | **BOOL_NEGATE** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d0, 1)` | Boolean NOT (logical negation) |
| 133 | `0x427444` | **COPY** | `(unique, 0x100001a0, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 134 | `0x42744c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x427450` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9b6098, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 136 | `0x427454` | **CBRANCH** | `` | `(ram, 0x4274b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x427454` | **COPY** | `(unique, 0x10000168, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 138 | `0x427454` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0x9b6098, 4)` | Direct copy/assignment of a value |
| 139 | `0x427454` | **COPY** | `(unique, 0x100001a8, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 140 | `0x42745c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x42746c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 142 | `0x42746c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x42746c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 144 | `0x427470` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Left bit shift |
| 145 | `0x427474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x427474` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x427474` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x427474` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x427474` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x427474` | **COPY** | `(unique, 0x10000120, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 151 | `0x427480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x427480` | **CBRANCH** | `` | `(ram, 0x4274a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x427480` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 154 | `0x427480` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 155 | `0x427480` | **COPY** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x427484` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x427488` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 158 | `0x427494` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b60a0, 8), (regis...` | Direct function call |
| 159 | `0x427494` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x427494` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x427494` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x427494` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x42749c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000120, 8)` | Direct function call |
| 164 | `0x42749c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x42749c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x42749c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x42749c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4274a0` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 169 | `0x4274a0` | **COPY** | `(unique, 0x10000188, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 170 | `0x4274a0` | **COPY** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 171 | `0x4274b0` | **COPY** | `(unique, 0x100000d2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 172 | `0x4274b4` | **BRANCH** | `` | `(ram, 0x4274d8, 1)` | Unconditional jump to target address |
| 173 | `0x4274bc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x4274bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 175 | `0x4274bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000168, 4), (unique, 0x1000016c, 4), (unique, 0x10000170...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4274bc` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4274bc` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x10000188...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4274bc` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4274bc` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4274bc` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4274bc` | **MULTIEQUAL** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001a8, 8), (unique, 0x100001b0, 8), (unique, 0x100001b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4274bc` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4274bc` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4274bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4274bc` | **COPY** | `(ram, 0x9b6098, 4)` | `(unique, 0x1000018c, 4)` | Direct copy/assignment of a value |
| 186 | `0x4274bc` | **COPY** | `(ram, 0x9b60a0, 8)` | `(unique, 0x100001c0, 8)` | Direct copy/assignment of a value |
| 187 | `0x4274c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b609c, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x4274c8` | **COPY** | `(unique, 0x100001a4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 189 | `0x4274cc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4274cc` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4274cc` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4274cc` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4274cc` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4274d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4274d0` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 196 | `0x4274d4` | **COPY** | `(unique, 0x100000d3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x4274d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x4274d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4274d8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4274d8` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4274d8` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4274d8` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4274d8` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4274d8` | **MULTIEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d3, 1), (unique, 0x100000d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4274e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 206 | `0x4274e0` | **CBRANCH** | `` | `(ram, 0x42742c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4274ec` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000208, 8), (unique, 0x10000210, 8)` | Integer subtraction |
| 208 | `0x4274ec` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000160, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4274ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4274ec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4274ec` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4274ec` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4274ec` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4274ec` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4274ec` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x9b6098, 4)` | Direct copy/assignment of a value |
| 216 | `0x4274ec` | **CAST** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 217 | `0x4274ec` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 218 | `0x4274f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 219 | `0x4274f4` | **CBRANCH** | `` | `(ram, 0x42757c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x427500` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x427504` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x427504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 223 | `0x427504` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x427504` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x427504` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x427504` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x427508` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000114, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 228 | `0x42750c` | **CBRANCH** | `` | `(ram, 0x427568, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 229 | `0x42750c` | **COPY** | `(unique, 0x10000174, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 230 | `0x42750c` | **COPY** | `(unique, 0x10000190, 4)` | `(ram, 0x9b6098, 4)` | Direct copy/assignment of a value |
| 231 | `0x42750c` | **COPY** | `(unique, 0x100001c8, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 232 | `0x427514` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 233 | `0x427524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 234 | `0x427524` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 235 | `0x427524` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 236 | `0x427528` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Left bit shift |
| 237 | `0x42752c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 238 | `0x42752c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42752c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42752c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x42752c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x42752c` | **COPY** | `(unique, 0x10000128, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 243 | `0x427538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b60a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x427538` | **CBRANCH** | `` | `(ram, 0x42755c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x427538` | **COPY** | `(unique, 0x10000178, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 246 | `0x427538` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 247 | `0x427538` | **COPY** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 248 | `0x42753c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x427540` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 250 | `0x42754c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b60a0, 8), (regis...` | Direct function call |
| 251 | `0x42754c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x42754c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x42754c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x42754c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x427554` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000128, 8)` | Direct function call |
| 256 | `0x427554` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x427554` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x427554` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x427554` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x427558` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 261 | `0x427558` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 262 | `0x427558` | **COPY** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 263 | `0x42756c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x42756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 265 | `0x42756c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000178, 4), (unique, 0x1000017c...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x42756c` | **INDIRECT** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x42756c` | **MULTIEQUAL** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x10000198...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x42756c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x42756c` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x42756c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x42756c` | **MULTIEQUAL** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001c8, 8), (unique, 0x100001d0, 8), (unique, 0x100001d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x42756c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x42756c` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x42756c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x42756c` | **COPY** | `(ram, 0x9b6098, 4)` | `(unique, 0x1000019c, 4)` | Direct copy/assignment of a value |
| 276 | `0x42756c` | **COPY** | `(ram, 0x9b60a0, 8)` | `(unique, 0x100001e0, 8)` | Direct copy/assignment of a value |
| 277 | `0x427574` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b609c, 4), (const, 0x1, 4)` | Integer addition |
| 278 | `0x42757c` | **MULTIEQUAL** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x42757c` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x42757c` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x42757c` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x427594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 283 | `0x427594` | **COPY** | `(ram, 0x9b6098, 4)` | `(ram, 0x9b6098, 4)` | Direct copy/assignment of a value |
| 284 | `0x427594` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 285 | `0x427594` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 286 | `0x427594` | **COPY** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x100000d0, 1) | ? | — | 1766 | 1771 | 5 |
| bVar3 | (unique, 0x100000d1, 1) | ? | — | 1766 | 1767 | 1 |
| bVar3 | (unique, 0x100000d2, 1) | ? | — | 1767 | 1768 | 1 |
| bVar3 | (unique, 0x100000d3, 1) | ? | — | 1767 | 1769 | 2 |
| bVar3 | (unique, 0x100000d4, 1) | ? | — | 1766 | 1770 | 4 |
| ppcVar4 | (unique, 0x10000120, 8) | ? | — | 283 | 1787 | 1504 |
| ppcVar4 | (unique, 0x10000128, 8) | ? | — | 419 | 1788 | 1369 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 263 | 1804 | 1541 |
| uVar1 | (unique, 0x10000114, 4) | ? | — | 376 | 1785 | 1409 |
| uVar1 | (unique, 0x10000180, 4) | ? | — | 1317 | 1802 | 485 |
| uVar1 | (unique, 0x10000184, 4) | ? | — | 1317 | 1803 | 486 |
| uVar1 | (unique, 0x10000188, 4) | ? | — | 1317 | 1804 | 487 |
| uVar1 | (unique, 0x1000018c, 4) | ? | — | 1317 | 1805 | 488 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 399 | 1808 | 1409 |
| uVar2 | (unique, 0x10000190, 4) | ? | — | 1321 | 1806 | 485 |
| uVar2 | (unique, 0x10000194, 4) | ? | — | 1321 | 1807 | 486 |
| uVar2 | (unique, 0x10000198, 4) | ? | — | 1321 | 1808 | 487 |
| uVar2 | (unique, 0x1000019c, 4) | ? | — | 1321 | 1809 | 488 |
| lVar11 | (register, 0x4000, 8) | ? | — | 146 | 151 | 5 |
| lVar12 | (register, 0x4000, 8) | ? | — | 150 | 151 | 1 |
| lVar9 | (register, 0x4000, 8) | ? | — | 122 | 179 | 57 |
| lVar10 | (register, 0x4000, 8) | ? | — | 142 | 155 | 13 |
| p_Var7 | (register, 0x4000, 8) | ? | — | 54 | 58 | 4 |
| assetManager | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 122 | 1823 | 1701 |
| iVar5 | (register, 0x4000, 4) | ? | — | 95 | 96 | 1 |
| pJVar6 | (register, 0x4000, 8) | ? | — | 45 | 1776 | 1731 |
| pcVar17 | (unique, 0x23700, 8) | ? | — | 320 | 1205 | 885 |
| pcVar17 | (unique, 0x10000160, 8) | ? | — | 1206 | 1795 | 589 |
| pcVar17 | (register, 0x40b8, 8) | ? | — | 433 | 1825 | 1392 |
| pcVar17 | (register, 0x40b8, 8) | ? | — | 1205 | 1207 | 2 |
| pcVar17 | (register, 0x40b8, 8) | ? | — | 297 | 1206 | 909 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 304 | 1811 | 1507 |
| uVar18 | (unique, 0x10000168, 4) | ? | — | 1263 | 1796 | 533 |
| uVar18 | (unique, 0x1000016c, 4) | ? | — | 1263 | 1797 | 534 |
| uVar18 | (unique, 0x10000170, 4) | ? | — | 1263 | 1798 | 535 |
| uVar18 | (unique, 0x10000174, 4) | ? | — | 1268 | 1799 | 531 |
| uVar18 | (unique, 0x10000178, 4) | ? | — | 1268 | 1800 | 532 |
| uVar18 | (unique, 0x1000017c, 4) | ? | — | 1268 | 1801 | 533 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 429 | 1268 | 839 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 293 | 1263 | 970 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1262 | 1267 | 5 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 236 | 1797 | 1561 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 365 | 1800 | 1435 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1259 | 1261 | 2 |
| uVar18 | (register, 0x40c8, 4) | ? | — | 1260 | 1267 | 7 |
| uVar15 | (unique, 0x23700, 8) | ? | — | 328 | 1233 | 905 |
| uVar15 | (unique, 0x24100, 8) | ? | — | 155 | 1789 | 1634 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 685 | 1083 | 398 |
| uVar15 | (unique, 0x10000130, 8) | ? | — | 685 | 1789 | 1104 |
| uVar15 | (unique, 0x10000138, 8) | ? | — | 685 | 1790 | 1105 |
| uVar15 | (register, 0x40b0, 8) | ? | — | 69 | 105 | 36 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 374 | 1233 | 859 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 195 | 1780 | 1585 |
| uVar15 | (register, 0x40d0, 8) | ? | — | 182 | 1233 | 1051 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 101 | 1209 | 1108 |
| uVar16 | (register, 0x4000, 8) | ? | — | 128 | 1790 | 1662 |
| uVar16 | (register, 0x40b8, 8) | ? | — | 101 | 1778 | 1677 |
| uVar16 | (register, 0x40b8, 8) | ? | — | 79 | 1209 | 1130 |
| ppcVar13 | (unique, 0x10000118, 8) | ? | — | 1778 | 1786 | 8 |
| ppcVar13 | (unique, 0x100001a8, 8) | ? | — | 1383 | 1812 | 429 |
| ppcVar13 | (unique, 0x100001b0, 8) | ? | — | 1383 | 1813 | 430 |
| ppcVar13 | (unique, 0x100001b8, 8) | ? | — | 1383 | 1814 | 431 |
| ppcVar13 | (unique, 0x100001c0, 8) | ? | — | 1383 | 1815 | 432 |
| ppcVar13 | (unique, 0x100001c8, 8) | ? | — | 1387 | 1816 | 429 |
| ppcVar13 | (unique, 0x100001d0, 8) | ? | — | 1387 | 1817 | 430 |
| ppcVar13 | (unique, 0x100001d8, 8) | ? | — | 1387 | 1818 | 431 |
| ppcVar13 | (unique, 0x100001e0, 8) | ? | — | 1387 | 1819 | 432 |
| ppcVar13 | (register, 0x4000, 8) | ? | — | 269 | 1814 | 1545 |
| ppcVar13 | (register, 0x4000, 8) | ? | — | 405 | 1818 | 1413 |
| pcVar14 | (unique, 0x10000140, 8) | ? | — | 1187 | 1791 | 604 |
| pcVar14 | (unique, 0x10000148, 8) | ? | — | 1187 | 1792 | 605 |
| pcVar14 | (unique, 0x10000150, 8) | ? | — | 1187 | 1793 | 606 |
| pcVar14 | (register, 0x4000, 8) | ? | — | 138 | 1824 | 1686 |
| pcVar14 | (register, 0x40a0, 8) | ? | — | 122 | 1187 | 1065 |
| pcVar14 | (register, 0x40a8, 8) | ? | — | 91 | 1792 | 1701 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| assetManager | typedef jobject.conflict _jobject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x100000d0, 1) | 0x42742c | BOOL_NEGATE@0x427444 |
| bVar3 | (unique, 0x100000d1, 1) | 0x4274d8 | MULTIEQUAL@0x42742c |
| uVar1 | (unique, 0x1000018c, 4) | 0x4274bc | COPY@0x4274bc |
| uVar2 | (unique, 0x1000019c, 4) | 0x42756c | COPY@0x42756c |
| pcVar17 | (register, 0x40b8, 8) | 0x4274ec | CAST@0x4274ec, STORE@0x42756c |
| pcVar17 | (register, 0x40b8, 8) | 0x4274d8 | MULTIEQUAL@0x42742c, MULTIEQUAL@0x4274ec |
| pcVar17 | (register, 0x40b8, 8) | 0x42742c | STORE@0x4274bc, MULTIEQUAL@0x4274d8 |
| uVar18 | (register, 0x40c8, 4) | 0x42756c | INT_ZEXT@0x42756c |
| uVar18 | (register, 0x40c8, 4) | 0x4274bc | INT_ZEXT@0x4274bc |
| uVar18 | (register, 0x40c8, 4) | 0x4274cc | MULTIEQUAL@0x4274d8 |
| uVar18 | (register, 0x40c8, 4) | 0x42742c | INT_ADD@0x42744c, COPY@0x427454, COPY@0x427480, INT_ZEXT@0x427484, MULTIEQUAL@0x4274cc,... |
| uVar18 | (register, 0x40c8, 4) | 0x4274ec | INT_ADD@0x427500, COPY@0x42750c, COPY@0x427538, INT_ZEXT@0x42753c |
| uVar18 | (register, 0x40c8, 4) | 0x4274d8 | MULTIEQUAL@0x42742c, MULTIEQUAL@0x4274ec |
| uVar15 | (unique, 0x3b500, 8) | 0x4273fc | SUBPIECE@0x427400 |
| uVar15 | (register, 0x40d0, 8) | 0x4274ec | PTRADD@0x427504 |
| uVar15 | (register, 0x40d0, 8) | 0x42742c | PTRADD@0x42742c, PTRADD@0x427440, INT_ADD@0x4274d0, INT_ADD@0x4274d8 |
| uVar16 | (register, 0x40b8, 8) | 0x42736c | PTRADD@0x42736c, INT_ADD@0x427380 |
| ppcVar13 | (unique, 0x100001c0, 8) | 0x4274bc | COPY@0x4274bc |
| ppcVar13 | (unique, 0x100001e0, 8) | 0x42756c | COPY@0x42756c |
| pcVar14 | (register, 0x40a0, 8) | 0x4273a0 | CALL@0x4273ac |

### SSA Def-Use Graph

Nodes: 76 | Edges: 202

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4272fc | — |
| block_1 | BlockNode | B1 | 0x427390 | — |
| block_2 | BlockNode | B2 | 0x42735c | — |
| block_3 | BlockNode | B3 | 0x42736c | — |
| block_4 | BlockNode | B4 | 0x427380 | — |
| block_5 | BlockNode | B5 | 0x4273a0 | — |
| block_6 | BlockNode | B6 | 0x4273b8 | — |
| block_7 | BlockNode | B7 | 0x4273fc | — |
| block_8 | BlockNode | B8 | 0x4273fc | — |
| block_9 | BlockNode | B9 | 0x427420 | — |
| block_10 | BlockNode | B10 | 0x42742c | — |
| block_11 | BlockNode | B11 | 0x427438 | — |
| block_12 | BlockNode | B12 | 0x427440 | — |
| block_13 | BlockNode | B13 | 0x427448 | — |
| block_14 | BlockNode | B14 | 0x427458 | — |
| block_15 | BlockNode | B15 | 0x427484 | — |
| block_16 | BlockNode | B16 | 0x4274bc | — |
| block_17 | BlockNode | B17 | 0x4274cc | — |
| block_18 | BlockNode | B18 | 0x4274b0 | — |
| block_19 | BlockNode | B19 | 0x4274d8 | — |
| block_20 | BlockNode | B20 | 0x4274ec | — |
| block_21 | BlockNode | B21 | 0x4274f8 | — |
| block_22 | BlockNode | B22 | 0x427510 | — |
| block_23 | BlockNode | B23 | 0x42753c | — |
| block_24 | BlockNode | B24 | 0x42756c | — |
| block_25 | BlockNode | B25 | 0x42757c | — |
| stmt_0 | StmtNode | call | 0x42731c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42731c | 1 |
| expr_3 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42731c | 2 |
| expr_5 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42731c | 3 |
| expr_7 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42731c | 4 |
| expr_9 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | load | 0x427324 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x427324 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x42732c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x42732c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x427330 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x427330 | 10 |
| expr_21 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x427330 | 11 |
| expr_23 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x427330 | 12 |
| expr_25 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x427330 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | call | 0x42733c | 14 |
| expr_29 | ExprNode | (unique, 0x10000200, 8) (ram, 0x331580, 8), (register, 0x4000, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x42733c | 15 |
| expr_31 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42733c | 16 |
| expr_33 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42733c | 17 |
| expr_35 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42733c | 18 |
| expr_37 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42733c | 19 |
| expr_39 | ExprNode | (unique, 0x10000118, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42733c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x427348 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (ram, 0x9b609c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x427358 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b609c, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x427358 | 23 |
| expr_47 | ExprNode | None (ram, 0x427390, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x427358 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x427364 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x427368 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x83735a, 8) | — | — |
| stmt_54 | StmtNode | load | 0x42736c | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42736c | 28 |
| expr_57 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42736c | 29 |
| expr_59 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42736c | 30 |
| expr_61 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42736c | 31 |
| expr_63 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42736c | 32 |
| expr_65 | ExprNode | (ram, 0x9b60b0, 8) (unique, 0x100001f8, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42736c | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000118, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | call | 0x427378 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000d9, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x427378 | 35 |
| expr_71 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x427378 | 36 |
| expr_73 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x427378 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x427378 | 38 |
| expr_77 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x427378 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d9, 8) (const, 0x83735a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42737c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x42737c | 41 |
| expr_83 | ExprNode | None (ram, 0x42739c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x42737c | 42 |
| expr_85 | ExprNode | (unique, 0x10000148, 8) (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x427380 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x427384 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x427388 | 45 |
| expr_91 | ExprNode | None (ram, 0x42736c, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x427388 | 46 |
| expr_93 | ExprNode | (unique, 0x10000150, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x427394 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x83735a, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x427398 | 48 |
| expr_97 | ExprNode | None (ram, 0x4273a0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x427398 | 49 |
| expr_99 | ExprNode | (unique, 0x10000140, 8) (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4273a0 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000140, 8), (unique, 0x10000148, 8), (uniq... | — | — |
| stmt_102 | StmtNode | assignment | 0x4273a0 | 51 |
| expr_103 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4273a0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4273a0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4273a0 | 54 |
| expr_109 | ExprNode | (ram, 0x9b60b0, 8) (unique, 0x100001f8, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b... | — | — |
| stmt_110 | StmtNode | call | 0x4273ac | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x322950, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x4273ac | 56 |
| expr_113 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4273ac | 57 |
| expr_115 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4273ac | 58 |
| expr_117 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x7a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4273ac | 59 |
| expr_119 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x7a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4273b4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x4273b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x42757c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x4273bc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4273bc | 63 |
| expr_127 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4273bc | 64 |
| expr_129 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x80, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4273bc | 65 |
| expr_131 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x80, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4273bc | 66 |
| expr_133 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4273c4 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | call | 0x4273c8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4273c8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x8a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4273c8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4273c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4273c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | call | 0x4273d4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4273d4 | 74 |
| expr_149 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x8e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4273d4 | 75 |
| expr_151 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4273d4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x8e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4273d4 | 77 |
| expr_155 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x8e, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4273e0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4273e0 | 79 |
| expr_159 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x92, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4273e0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x92, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4273e0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x92, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4273e0 | 82 |
| expr_165 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x92, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4273ec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4273ec | 84 |
| expr_169 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x96, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4273ec | 85 |
| expr_171 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4273ec | 86 |
| expr_173 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4273ec | 87 |
| expr_175 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x96, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4273f0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4273f4 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4273f8 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4273f8 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4273fc | 92 |
| expr_185 | ExprNode | (unique, 0x4100, 1) (register, 0x40a0, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4273fc | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4273fc | 94 |
| expr_189 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000130, 8), (unique, 0x10000138, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4273fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (unique, 0x24100, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4273fc | 96 |
| expr_193 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x427400 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x427400 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | call | 0x42740c | 99 |
| expr_199 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_200 | StmtNode | assignment | 0x42740c | 100 |
| expr_201 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0xb3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x42740c | 101 |
| expr_203 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0xb3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x42740c | 102 |
| expr_205 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0xb3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x42740c | 103 |
| expr_207 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0xb3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x427410 | 104 |
| expr_209 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x427414 | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x427418 | 106 |
| expr_213 | ExprNode | (ram, 0x9b609c, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x42741c | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x42741c | 108 |
| expr_217 | ExprNode | None (ram, 0x4274e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x42741c | 109 |
| expr_219 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x427420 | 110 |
| expr_221 | ExprNode | (unique, 0x100000d4, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x42742c | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | load | 0x42742c | 112 |
| expr_225 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x42742c | 113 |
| expr_227 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000160, 8), (register, 0x40b8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x42742c | 114 |
| expr_229 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x42742c | 115 |
| expr_231 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x42742c | 116 |
| expr_233 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x42742c | 117 |
| expr_235 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x42742c | 118 |
| expr_237 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x42742c | 119 |
| expr_239 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x42742c | 120 |
| expr_241 | ExprNode | (unique, 0x100000d0, 1) (unique, 0x100000d4, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x427430 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xd, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x427434 | 122 |
| expr_245 | ExprNode | None (ram, 0x427440, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x427438 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x42743c | 124 |
| expr_249 | ExprNode | None (ram, 0x4274b0, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x427440 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | store | 0x427440 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x427440 | 127 |
| expr_255 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0xe3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x427440 | 128 |
| expr_257 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0xe3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x427440 | 129 |
| expr_259 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x427440 | 130 |
| expr_261 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0xe3, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x427444 | 131 |
| expr_263 | ExprNode | None (ram, 0x4274cc, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x427444 | 132 |
| expr_265 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000d0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x427444 | 133 |
| expr_267 | ExprNode | (unique, 0x100001a0, 4) (ram, 0x9b609c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x42744c | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x427450 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (ram, 0x9b6098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x427454 | 136 |
| expr_273 | ExprNode | None (ram, 0x4274b8, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x427454 | 137 |
| expr_275 | ExprNode | (unique, 0x10000168, 4) (register, 0x40c8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x427454 | 138 |
| expr_277 | ExprNode | (unique, 0x10000180, 4) (ram, 0x9b6098, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x427454 | 139 |
| expr_279 | ExprNode | (unique, 0x100001a8, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x42745c | 140 |
| expr_281 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x42746c | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x42746c | 142 |
| expr_285 | ExprNode | (register, 0x40e0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x42746c | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x427470 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x40e0, 8), (const, 0x3, 8) | — | — |
| stmt_290 | StmtNode | call | 0x427474 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x427474 | 146 |
| expr_293 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x10d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x427474 | 147 |
| expr_295 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x10d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x427474 | 148 |
| expr_297 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x10d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x427474 | 149 |
| expr_299 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x10d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x427474 | 150 |
| expr_301 | ExprNode | (unique, 0x10000120, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x427480 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b60a0, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x427480 | 152 |
| expr_305 | ExprNode | None (ram, 0x4274a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x427480 | 153 |
| expr_307 | ExprNode | (unique, 0x1000016c, 4) (register, 0x40c8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x427480 | 154 |
| expr_309 | ExprNode | (unique, 0x10000184, 4) (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x427480 | 155 |
| expr_311 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x427484 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x427488 | 157 |
| expr_315 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_316 | StmtNode | call | 0x427494 | 158 |
| expr_317 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b60a0, 8), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x427494 | 159 |
| expr_319 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x118, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x427494 | 160 |
| expr_321 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x118, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x427494 | 161 |
| expr_323 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x118, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x427494 | 162 |
| expr_325 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x118, 4) | — | — |
| stmt_326 | StmtNode | call | 0x42749c | 163 |
| expr_327 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000120, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x42749c | 164 |
| expr_329 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x11b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x42749c | 165 |
| expr_331 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x11b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x42749c | 166 |
| expr_333 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x11b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x42749c | 167 |
| expr_335 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x11b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4274a0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000170, 4) (ram, 0x9b609c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4274a0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000188, 4) (unique, 0x22f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4274a0 | 170 |
| expr_341 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4274b0 | 171 |
| expr_343 | ExprNode | (unique, 0x100000d2, 1) (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x4274b4 | 172 |
| expr_345 | ExprNode | None (ram, 0x4274d8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4274bc | 173 |
| expr_347 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_348 | StmtNode | store | 0x4274bc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4274bc | 175 |
| expr_351 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000168, 4), (unique, 0x1000016c, 4), (uniq... | — | — |
| stmt_352 | StmtNode | assignment | 0x4274bc | 176 |
| expr_353 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x129, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4274bc | 177 |
| expr_355 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x10000180, 4), (unique, 0x10000184, 4), (un... | — | — |
| stmt_356 | StmtNode | assignment | 0x4274bc | 178 |
| expr_357 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x129, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4274bc | 179 |
| expr_359 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4274bc | 180 |
| expr_361 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x129, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4274bc | 181 |
| expr_363 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001a8, 8), (unique, 0x100001b0, 8), (un... | — | — |
| stmt_364 | StmtNode | assignment | 0x4274bc | 182 |
| expr_365 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x129, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4274bc | 183 |
| expr_367 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4274bc | 184 |
| expr_369 | ExprNode | (unique, 0xe300, 8) (ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4274bc | 185 |
| expr_371 | ExprNode | (ram, 0x9b6098, 4) (unique, 0x1000018c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4274bc | 186 |
| expr_373 | ExprNode | (ram, 0x9b60a0, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4274c4 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b609c, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4274c8 | 188 |
| expr_377 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4274cc | 189 |
| expr_379 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4274cc | 190 |
| expr_381 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4274cc | 191 |
| expr_383 | ExprNode | (ram, 0x9b609c, 4) (unique, 0x100001a0, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4274cc | 192 |
| expr_385 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4274cc | 193 |
| expr_387 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4274d0 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10000101, 8), (const, ... | — | — |
| stmt_390 | StmtNode | assignment | 0x4274d0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000101, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4274d4 | 196 |
| expr_393 | ExprNode | (unique, 0x100000d3, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4274d8 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4274d8 | 198 |
| expr_397 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4274d8 | 199 |
| expr_399 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4274d8 | 200 |
| expr_401 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4274d8 | 201 |
| expr_403 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4274d8 | 202 |
| expr_405 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4274d8 | 203 |
| expr_407 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4274d8 | 204 |
| expr_409 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d3, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4274e0 | 205 |
| expr_411 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x4274e0 | 206 |
| expr_413 | ExprNode | None (ram, 0x42742c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4274ec | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (unique, 0x10000208, 8), (unique, 0x10000210, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4274ec | 208 |
| expr_417 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000160, 8), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4274ec | 209 |
| expr_419 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4274ec | 210 |
| expr_421 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4274ec | 211 |
| expr_423 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4274ec | 212 |
| expr_425 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4274ec | 213 |
| expr_427 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4274ec | 214 |
| expr_429 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4274ec | 215 |
| expr_431 | ExprNode | (unique, 0x10000114, 4) (ram, 0x9b6098, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4274ec | 216 |
| expr_433 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4274ec | 217 |
| expr_435 | ExprNode | (unique, 0x10000210, 8) (register, 0x40b8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4274f4 | 218 |
| expr_437 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x4274f4 | 219 |
| expr_439 | ExprNode | None (ram, 0x42757c, 1), (unique, 0x2400, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x427500 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x427504 | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1... | — | — |
| stmt_444 | StmtNode | store | 0x427504 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x427504 | 223 |
| expr_447 | ExprNode | (ram, 0x9b6098, 4) (ram, 0x9b6098, 4), (const, 0x177, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x427504 | 224 |
| expr_449 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x177, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x427504 | 225 |
| expr_451 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x177, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x427504 | 226 |
| expr_453 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x177, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x427508 | 227 |
| expr_455 | ExprNode | (register, 0x105, 1) (unique, 0x10000114, 4), (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | branch | 0x42750c | 228 |
| expr_457 | ExprNode | None (ram, 0x427568, 1), (register, 0x105, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x42750c | 229 |
| expr_459 | ExprNode | (unique, 0x10000174, 4) (register, 0x40c8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x42750c | 230 |
| expr_461 | ExprNode | (unique, 0x10000190, 4) (ram, 0x9b6098, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x42750c | 231 |
| expr_463 | ExprNode | (unique, 0x100001c8, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x427514 | 232 |
| expr_465 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x427524 | 233 |
| expr_467 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x427524 | 234 |
| expr_469 | ExprNode | (register, 0x40a8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x427524 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x427528 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42731c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x42731c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x2d, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x2d, 4) | inferred |
| 2 | 0x42731c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x2d, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x2d, 4) | inferred |
| 3 | 0x42731c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x2d, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x2d, 4) | inferred |
| 4 | 0x42731c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x2d, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x427324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 6 | 0x427324 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x42732c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x42732c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x427330 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x427330 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x36, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x36, 4) | inferred |
| 11 | 0x427330 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x36, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x36, 4) | inferred |
| 12 | 0x427330 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x36, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x36, 4) | inferred |
| 13 | 0x427330 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x36, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x36, 4) | inferred |
| 14 | 0x42733c | (unique, 0x10000200, 8) = (ram, 0x331580, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000200, 8) | (ram, 0x331580, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x42733c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x3a, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x42733c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x3a, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x42733c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x3a, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x42733c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x3a, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x42733c | (unique, 0x10000118, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x10000118, 8) | (ram, 0x9b60a0, 8) | inferred |
| 20 | 0x42733c | (register, 0x4000, 8) = cast((unique, 0x10000200, 8)) | (register, 0x4000, 8) | (unique, 0x10000200, 8) | inferred |
| 21 | 0x427348 | (register, 0x40b0, 8) = int_zext((ram, 0x9b609c, 4)) | (register, 0x40b0, 8) | (ram, 0x9b609c, 4) | inferred |
| 22 | 0x427358 | (unique, 0x31500, 1) = int_equal((ram, 0x9b609c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b609c, 4), (const, 0x0, 4) | inferred |
| 23 | 0x427358 | if ((unique, 0x31500, 1)) goto (ram, 0x427390, 1) |  | (ram, 0x427390, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x427358 | (unique, 0x100001f8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x427364 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x427368 | (unique, 0x23700, 8) = copy((const, 0x83735a, 8)) | (unique, 0x23700, 8) | (const, 0x83735a, 8) | inferred |
| 27 | 0x42736c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x42736c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x42736c | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 30 | 0x42736c | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 31 | 0x42736c | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 32 | 0x42736c | (ram, 0x9b60b0, 8) = phi((unique, 0x100001f8, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (unique, 0x100001f8, 8), (ram, 0x9b60b0, 8) | inferred |
| 33 | 0x42736c | (unique, 0xe300, 8) = ptradd((unique, 0x10000118, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000118, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 34 | 0x427378 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000d9, 8), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000d9, 8), (register, 0x40a8, 8) | inferred |
| 35 | 0x427378 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x5f, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x427378 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x5f, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x5f, 4) | inferred |
| 37 | 0x427378 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x5f, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x427378 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x5f, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x427378 | (unique, 0x100000d9, 8) = copy((const, 0x83735a, 8)) | (unique, 0x100000d9, 8) | (const, 0x83735a, 8) | inferred |
| 40 | 0x42737c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x42737c | if ((unique, 0x31500, 1)) goto (ram, 0x42739c, 1) |  | (ram, 0x42739c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x42737c | (unique, 0x10000148, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000148, 8) | (register, 0x40a8, 8) | inferred |
| 43 | 0x427380 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 44 | 0x427384 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 45 | 0x427388 | if ((register, 0x105, 1)) goto (ram, 0x42736c, 1) |  | (ram, 0x42736c, 1), (register, 0x105, 1) | inferred |
| 46 | 0x427388 | (unique, 0x10000150, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000150, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x427394 | (register, 0x40a0, 8) = copy((const, 0x83735a, 8)) | (register, 0x40a0, 8) | (const, 0x83735a, 8) | inferred |
| 48 | 0x427398 | branch((ram, 0x4273a0, 1)) |  | (ram, 0x4273a0, 1) | inferred |
| 49 | 0x427398 | (unique, 0x10000140, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000140, 8) | (register, 0x40a0, 8) | inferred |
| 50 | 0x4273a0 | (register, 0x40a0, 8) = phi((unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x10000150, 8)) | (register, 0x40a0, 8) | (unique, 0x10000140, 8), (unique, 0x10000148, 8), (unique, 0x100001... | inferred |
| 51 | 0x4273a0 | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 52 | 0x4273a0 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 53 | 0x4273a0 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 54 | 0x4273a0 | (ram, 0x9b60b0, 8) = phi((unique, 0x100001f8, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (unique, 0x100001f8, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 55 | 0x4273ac | (register, 0x4000, 8) = (ram, 0x322950, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x322950, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 56 | 0x4273ac | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x7a, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x7a, 4) | inferred |
| 57 | 0x4273ac | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x7a, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x7a, 4) | inferred |
| 58 | 0x4273ac | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x7a, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x7a, 4) | inferred |
| 59 | 0x4273ac | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x7a, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x7a, 4) | inferred |
| 60 | 0x4273b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4273b4 | if ((unique, 0x31600, 1)) goto (ram, 0x42757c, 1) |  | (ram, 0x42757c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x4273bc | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4273bc | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x80, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x80, 4) | inferred |
| 64 | 0x4273bc | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x80, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x80, 4) | inferred |
| 65 | 0x4273bc | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x80, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x80, 4) | inferred |
| 66 | 0x4273bc | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x80, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x80, 4) | inferred |
| 67 | 0x4273c4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 68 | 0x4273c8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x4273c8 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x8a, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x8a, 4) | inferred |
| 70 | 0x4273c8 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x8a, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x8a, 4) | inferred |
| 71 | 0x4273c8 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x8a, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x8a, 4) | inferred |
| 72 | 0x4273c8 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x8a, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x8a, 4) | inferred |
| 73 | 0x4273d4 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x4273d4 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x8e, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x8e, 4) | inferred |
| 75 | 0x4273d4 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x8e, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x8e, 4) | inferred |
| 76 | 0x4273d4 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x8e, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x8e, 4) | inferred |
| 77 | 0x4273d4 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x8e, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x8e, 4) | inferred |
| 78 | 0x4273e0 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x4273e0 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x92, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x92, 4) | inferred |
| 80 | 0x4273e0 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x92, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x92, 4) | inferred |
| 81 | 0x4273e0 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x92, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x92, 4) | inferred |
| 82 | 0x4273e0 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x92, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x92, 4) | inferred |
| 83 | 0x4273ec | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x4273ec | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x96, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x96, 4) | inferred |
| 85 | 0x4273ec | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x96, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x96, 4) | inferred |
| 86 | 0x4273ec | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x96, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x96, 4) | inferred |
| 87 | 0x4273ec | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x96, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x96, 4) | inferred |
| 88 | 0x4273f0 | (register, 0x4040, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 89 | 0x4273f4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 90 | 0x4273f8 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 91 | 0x4273f8 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4273fc | (unique, 0x4100, 1) = int_slessequal((register, 0x40a0, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (register, 0x40a0, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x4273fc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 94 | 0x4273fc | (unique, 0x3b500, 8) = phi((unique, 0x10000130, 8), (unique, 0x10000138, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000130, 8), (unique, 0x10000138, 8) | inferred |
| 95 | 0x4273fc | (unique, 0x10000130, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000130, 8) | (unique, 0x24100, 8) | inferred |
| 96 | 0x4273fc | (unique, 0x10000138, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x427400 | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 98 | 0x427400 | (register, 0x4040, 4) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 99 | 0x42740c | (ram, 0x31cd40, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 100 | 0x42740c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0xb3, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0xb3, 4) | inferred |
| 101 | 0x42740c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xb3, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xb3, 4) | inferred |
| 102 | 0x42740c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xb3, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xb3, 4) | inferred |
| 103 | 0x42740c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xb3, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xb3, 4) | inferred |
| 104 | 0x427410 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x427414 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x427418 | (ram, 0x9b609c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b609c, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x42741c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x42741c | if ((unique, 0x31600, 1)) goto (ram, 0x4274e8, 1) |  | (ram, 0x4274e8, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x42741c | (unique, 0x10000160, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x427420 | (unique, 0x100000d4, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d4, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x42742c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 112 | 0x42742c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x42742c | (register, 0x40b8, 8) = phi((unique, 0x10000160, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000160, 8), (register, 0x40b8, 8) | inferred |
| 114 | 0x42742c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 115 | 0x42742c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 116 | 0x42742c | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 117 | 0x42742c | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 118 | 0x42742c | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 119 | 0x42742c | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 120 | 0x42742c | (unique, 0x100000d0, 1) = phi((unique, 0x100000d4, 1), (unique, 0x100000d1, 1)) | (unique, 0x100000d0, 1) | (unique, 0x100000d4, 1), (unique, 0x100000d1, 1) | inferred |
| 121 | 0x427430 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xd, 1) | inferred |
| 122 | 0x427434 | if ((register, 0x108, 1)) goto (ram, 0x427440, 1) |  | (ram, 0x427440, 1), (register, 0x108, 1) | inferred |
| 123 | 0x427438 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 124 | 0x42743c | if ((register, 0x108, 1)) goto (ram, 0x4274b0, 1) |  | (ram, 0x4274b0, 1), (register, 0x108, 1) | inferred |
| 125 | 0x427440 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 126 | 0x427440 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 127 | 0x427440 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0xe3, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0xe3, 4) | inferred |
| 128 | 0x427440 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xe3, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xe3, 4) | inferred |
| 129 | 0x427440 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xe3, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xe3, 4) | inferred |
| 130 | 0x427440 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xe3, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xe3, 4) | inferred |
| 131 | 0x427444 | if ((unique, 0x100000d5, 1)) goto (ram, 0x4274cc, 1) |  | (ram, 0x4274cc, 1), (unique, 0x100000d5, 1) | inferred |
| 132 | 0x427444 | (unique, 0x100000d5, 1) = bool_negate((unique, 0x100000d0, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d0, 1) | inferred |
| 133 | 0x427444 | (unique, 0x100001a0, 4) = copy((ram, 0x9b609c, 4)) | (unique, 0x100001a0, 4) | (ram, 0x9b609c, 4) | inferred |
| 134 | 0x42744c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 135 | 0x427450 | (register, 0x105, 1) = int_less((ram, 0x9b6098, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9b6098, 4), (unique, 0x22f00, 4) | inferred |
| 136 | 0x427454 | if ((register, 0x105, 1)) goto (ram, 0x4274b8, 1) |  | (ram, 0x4274b8, 1), (register, 0x105, 1) | inferred |
| 137 | 0x427454 | (unique, 0x10000168, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000168, 4) | (register, 0x40c8, 4) | inferred |
| 138 | 0x427454 | (unique, 0x10000180, 4) = copy((ram, 0x9b6098, 4)) | (unique, 0x10000180, 4) | (ram, 0x9b6098, 4) | inferred |
| 139 | 0x427454 | (unique, 0x100001a8, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x100001a8, 8) | (ram, 0x9b60a0, 8) | inferred |
| 140 | 0x42745c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 141 | 0x42746c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 142 | 0x42746c | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 143 | 0x42746c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 144 | 0x427470 | (register, 0x4000, 8) = int_left((register, 0x40e0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40e0, 8), (const, 0x3, 8) | inferred |
| 145 | 0x427474 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x427474 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x10d, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x10d, 4) | inferred |
| 147 | 0x427474 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x10d, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x10d, 4) | inferred |
| 148 | 0x427474 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x10d, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x10d, 4) | inferred |
| 149 | 0x427474 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x10d, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x10d, 4) | inferred |
| 150 | 0x427474 | (unique, 0x10000120, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x10000120, 8) | (ram, 0x9b60a0, 8) | inferred |
| 151 | 0x427480 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b60a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60a0, 8), (const, 0x0, 8) | inferred |
| 152 | 0x427480 | if ((unique, 0x31600, 1)) goto (ram, 0x4274a4, 1) |  | (ram, 0x4274a4, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x427480 | (unique, 0x1000016c, 4) = copy((register, 0x40c8, 4)) | (unique, 0x1000016c, 4) | (register, 0x40c8, 4) | inferred |
| 154 | 0x427480 | (unique, 0x10000184, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000184, 4) | (unique, 0x22f00, 4) | inferred |
| 155 | 0x427480 | (unique, 0x100001b0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x427484 | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 157 | 0x427488 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 158 | 0x427494 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b60a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b60a0, 8), (reg... | inferred |
| 159 | 0x427494 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x118, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x118, 4) | inferred |
| 160 | 0x427494 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x118, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x118, 4) | inferred |
| 161 | 0x427494 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x118, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x118, 4) | inferred |
| 162 | 0x427494 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x118, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x118, 4) | inferred |
| 163 | 0x42749c | (ram, 0x32dd10, 8)((unique, 0x10000120, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000120, 8) | inferred |
| 164 | 0x42749c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x11b, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x11b, 4) | inferred |
| 165 | 0x42749c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x11b, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x11b, 4) | inferred |
| 166 | 0x42749c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x11b, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x11b, 4) | inferred |
| 167 | 0x42749c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x11b, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x11b, 4) | inferred |
| 168 | 0x4274a0 | (unique, 0x10000170, 4) = copy((ram, 0x9b609c, 4)) | (unique, 0x10000170, 4) | (ram, 0x9b609c, 4) | inferred |
| 169 | 0x4274a0 | (unique, 0x10000188, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000188, 4) | (unique, 0x22f00, 4) | inferred |
| 170 | 0x4274a0 | (unique, 0x100001b8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x4274b0 | (unique, 0x100000d2, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d2, 1) | (const, 0x0, 1) | inferred |
| 172 | 0x4274b4 | branch((ram, 0x4274d8, 1)) |  | (ram, 0x4274d8, 1) | inferred |
| 173 | 0x4274bc | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 174 | 0x4274bc | *((unique, 0xe300, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8) | exact |
| 175 | 0x4274bc | (register, 0x40c8, 4) = phi((unique, 0x10000168, 4), (unique, 0x1000016c, 4), (unique, 0x10000170, 4)) | (register, 0x40c8, 4) | (unique, 0x10000168, 4), (unique, 0x1000016c, 4), (unique, 0x100001... | inferred |
| 176 | 0x4274bc | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x129, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x129, 4) | inferred |
| 177 | 0x4274bc | (unique, 0x1000018c, 4) = phi((unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x10000188, 4)) | (unique, 0x1000018c, 4) | (unique, 0x10000180, 4), (unique, 0x10000184, 4), (unique, 0x100001... | inferred |
| 178 | 0x4274bc | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x129, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x129, 4) | inferred |
| 179 | 0x4274bc | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 180 | 0x4274bc | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x129, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x129, 4) | inferred |
| 181 | 0x4274bc | (unique, 0x100001c0, 8) = phi((unique, 0x100001a8, 8), (unique, 0x100001b0, 8), (unique, 0x100001b8, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001a8, 8), (unique, 0x100001b0, 8), (unique, 0x100001... | inferred |
| 182 | 0x4274bc | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x129, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x129, 4) | inferred |
| 183 | 0x4274bc | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 184 | 0x4274bc | (unique, 0xe300, 8) = ptradd((ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 185 | 0x4274bc | (ram, 0x9b6098, 4) = copy((unique, 0x1000018c, 4)) | (ram, 0x9b6098, 4) | (unique, 0x1000018c, 4) | inferred |
| 186 | 0x4274bc | (ram, 0x9b60a0, 8) = copy((unique, 0x100001c0, 8)) | (ram, 0x9b60a0, 8) | (unique, 0x100001c0, 8) | inferred |
| 187 | 0x4274c4 | (unique, 0x22f00, 4) = (ram, 0x9b609c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b609c, 4), (const, 0x1, 4) | exact |
| 188 | 0x4274c8 | (unique, 0x100001a4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a4, 4) | (unique, 0x22f00, 4) | inferred |
| 189 | 0x4274cc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 190 | 0x4274cc | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 191 | 0x4274cc | (ram, 0x9b609c, 4) = phi((unique, 0x100001a0, 4), (unique, 0x100001a4, 4)) | (ram, 0x9b609c, 4) | (unique, 0x100001a0, 4), (unique, 0x100001a4, 4) | inferred |
| 192 | 0x4274cc | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 193 | 0x4274cc | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 194 | 0x4274d0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 195 | 0x4274d0 | (unique, 0x10000101, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x10000101, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 196 | 0x4274d4 | (unique, 0x100000d3, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d3, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x4274d8 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 198 | 0x4274d8 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 199 | 0x4274d8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 200 | 0x4274d8 | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 201 | 0x4274d8 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 202 | 0x4274d8 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 203 | 0x4274d8 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 204 | 0x4274d8 | (unique, 0x100000d1, 1) = phi((unique, 0x100000d3, 1), (unique, 0x100000d2, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d3, 1), (unique, 0x100000d2, 1) | inferred |
| 205 | 0x4274e0 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x4274e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x42742c, 1) |  | (ram, 0x42742c, 1), (unique, 0x1d00, 1) | inferred |
| 207 | 0x4274ec | (register, 0x4040, 8) = (unique, 0x10000208, 8) - (unique, 0x10000210, 8) | (register, 0x4040, 8) | (unique, 0x10000208, 8), (unique, 0x10000210, 8) | exact |
| 208 | 0x4274ec | (register, 0x40b8, 8) = phi((unique, 0x10000160, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000160, 8), (register, 0x40b8, 8) | inferred |
| 209 | 0x4274ec | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x4274ec | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 211 | 0x4274ec | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 212 | 0x4274ec | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 213 | 0x4274ec | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 214 | 0x4274ec | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 215 | 0x4274ec | (unique, 0x10000114, 4) = copy((ram, 0x9b6098, 4)) | (unique, 0x10000114, 4) | (ram, 0x9b6098, 4) | inferred |
| 216 | 0x4274ec | (unique, 0x10000208, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x4274ec | (unique, 0x10000210, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000210, 8) | (register, 0x40b8, 8) | inferred |
| 218 | 0x4274f4 | (unique, 0x2400, 1) = int_sless((const, 0x2, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x2, 8), (register, 0x4040, 8) | inferred |
| 219 | 0x4274f4 | if ((unique, 0x2400, 1)) goto (ram, 0x42757c, 1) |  | (ram, 0x42757c, 1), (unique, 0x2400, 1) | inferred |
| 220 | 0x427500 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 221 | 0x427504 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 222 | 0x427504 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 223 | 0x427504 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x177, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x177, 4) | inferred |
| 224 | 0x427504 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x177, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x177, 4) | inferred |
| 225 | 0x427504 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x177, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x177, 4) | inferred |
| 226 | 0x427504 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x177, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x177, 4) | inferred |
| 227 | 0x427508 | (register, 0x105, 1) = int_less((unique, 0x10000114, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x10000114, 4), (unique, 0x22f00, 4) | inferred |
| 228 | 0x42750c | if ((register, 0x105, 1)) goto (ram, 0x427568, 1) |  | (ram, 0x427568, 1), (register, 0x105, 1) | inferred |
| 229 | 0x42750c | (unique, 0x10000174, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000174, 4) | (register, 0x40c8, 4) | inferred |
| 230 | 0x42750c | (unique, 0x10000190, 4) = copy((ram, 0x9b6098, 4)) | (unique, 0x10000190, 4) | (ram, 0x9b6098, 4) | inferred |
| 231 | 0x42750c | (unique, 0x100001c8, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x100001c8, 8) | (ram, 0x9b60a0, 8) | inferred |
| 232 | 0x427514 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 233 | 0x427524 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 234 | 0x427524 | (register, 0x40a8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a8, 8) | (unique, 0x22f00, 4) | inferred |
| 235 | 0x427524 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 236 | 0x427528 | (register, 0x4000, 8) = int_left((register, 0x40a8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 237 | 0x42752c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x42752c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x195, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x195, 4) | inferred |
| 239 | 0x42752c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x195, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x195, 4) | inferred |
| 240 | 0x42752c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x195, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x195, 4) | inferred |
| 241 | 0x42752c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x195, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x195, 4) | inferred |
| 242 | 0x42752c | (unique, 0x10000128, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x10000128, 8) | (ram, 0x9b60a0, 8) | inferred |
| 243 | 0x427538 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b60a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b60a0, 8), (const, 0x0, 8) | inferred |
| 244 | 0x427538 | if ((unique, 0x31600, 1)) goto (ram, 0x42755c, 1) |  | (ram, 0x42755c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x427538 | (unique, 0x10000178, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000178, 4) | (register, 0x40c8, 4) | inferred |
| 246 | 0x427538 | (unique, 0x10000194, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000194, 4) | (unique, 0x22f00, 4) | inferred |
| 247 | 0x427538 | (unique, 0x100001d0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x42753c | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 249 | 0x427540 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 250 | 0x42754c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9b60a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9b60a0, 8), (reg... | inferred |
| 251 | 0x42754c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x1a0, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x1a0, 4) | inferred |
| 252 | 0x42754c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x1a0, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x1a0, 4) | inferred |
| 253 | 0x42754c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x1a0, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x1a0, 4) | inferred |
| 254 | 0x42754c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x1a0, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x1a0, 4) | inferred |
| 255 | 0x427554 | (ram, 0x32dd10, 8)((unique, 0x10000128, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000128, 8) | inferred |
| 256 | 0x427554 | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x1a3, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x1a3, 4) | inferred |
| 257 | 0x427554 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x1a3, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x1a3, 4) | inferred |
| 258 | 0x427554 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x1a3, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x1a3, 4) | inferred |
| 259 | 0x427554 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x1a3, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x1a3, 4) | inferred |
| 260 | 0x427558 | (unique, 0x1000017c, 4) = copy((ram, 0x9b609c, 4)) | (unique, 0x1000017c, 4) | (ram, 0x9b609c, 4) | inferred |
| 261 | 0x427558 | (unique, 0x10000198, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000198, 4) | (unique, 0x22f00, 4) | inferred |
| 262 | 0x427558 | (unique, 0x100001d8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8) | inferred |
| 263 | 0x42756c | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 264 | 0x42756c | *((unique, 0xe300, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 8) | exact |
| 265 | 0x42756c | (register, 0x40c8, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000178, 4), (unique, 0x1000017c, 4)) | (register, 0x40c8, 4) | (unique, 0x10000174, 4), (unique, 0x10000178, 4), (unique, 0x100001... | inferred |
| 266 | 0x42756c | (ram, 0x9b6098, 4) = indirect((ram, 0x9b6098, 4), (const, 0x1b1, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (const, 0x1b1, 4) | inferred |
| 267 | 0x42756c | (unique, 0x1000019c, 4) = phi((unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x10000198, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000190, 4), (unique, 0x10000194, 4), (unique, 0x100001... | inferred |
| 268 | 0x42756c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x1b1, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x1b1, 4) | inferred |
| 269 | 0x42756c | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 270 | 0x42756c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x1b1, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x1b1, 4) | inferred |
| 271 | 0x42756c | (unique, 0x100001e0, 8) = phi((unique, 0x100001c8, 8), (unique, 0x100001d0, 8), (unique, 0x100001d8, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001c8, 8), (unique, 0x100001d0, 8), (unique, 0x100001... | inferred |
| 272 | 0x42756c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x1b1, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x1b1, 4) | inferred |
| 273 | 0x42756c | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 274 | 0x42756c | (unique, 0xe300, 8) = ptradd((ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9b60a0, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 275 | 0x42756c | (ram, 0x9b6098, 4) = copy((unique, 0x1000019c, 4)) | (ram, 0x9b6098, 4) | (unique, 0x1000019c, 4) | inferred |
| 276 | 0x42756c | (ram, 0x9b60a0, 8) = copy((unique, 0x100001e0, 8)) | (ram, 0x9b60a0, 8) | (unique, 0x100001e0, 8) | inferred |
| 277 | 0x427574 | (unique, 0x22f00, 4) = (ram, 0x9b609c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b609c, 4), (const, 0x1, 4) | exact |
| 278 | 0x42757c | (ram, 0x9b6098, 4) = phi((ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4), (ram, 0x9b6098, 4), (ram, 0x9b6098, 4) | inferred |
| 279 | 0x42757c | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (unique, 0x22f00, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (unique, 0x22f00, 4) | inferred |
| 280 | 0x42757c | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 281 | 0x42757c | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 282 | 0x427594 | return  |  | (const, 0x0, 8) | inferred |
| 283 | 0x427594 | (ram, 0x9b6098, 4) = copy((ram, 0x9b6098, 4)) | (ram, 0x9b6098, 4) | (ram, 0x9b6098, 4) | inferred |
| 284 | 0x427594 | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 285 | 0x427594 | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 286 | 0x427594 | (ram, 0x9b60b0, 8) = copy((ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4272fc\n0x427358"]
    BB1["Block 1\n0x427390\n0x427398"]
    BB2["Block 2\n0x42735c\n0x427368"]
    BB3["Block 3\n0x42736c\n0x42737c"]
    BB4["Block 4\n0x427380\n0x427388"]
    BB5["Block 5\n0x4273a0\n0x4273b4"]
    BB6["Block 6\n0x4273b8\n0x4273fc"]
    BB7["Block 7\n0x4273fc\n0x4273fc"]
    BB8["Block 8\n0x4273fc\n0x42741c"]
    BB9["Block 9\n0x427420\n0x427428"]
    BB10["Block 10\n0x42742c\n0x427434"]
    BB11["Block 11\n0x427438\n0x42743c"]
    BB12["Block 12\n0x427440\n0x427444"]
    BB13["Block 13\n0x427448\n0x427454"]
    BB14["Block 14\n0x427458\n0x427480"]
    BB15["Block 15\n0x427484\n0x4274a0"]
    BB16["Block 16\n0x4274bc\n0x4274c8"]
    BB17["Block 17\n0x4274cc\n0x4274d4"]
    BB18["Block 18\n0x4274b0\n0x4274b4"]
    BB19["Block 19\n0x4274d8\n0x4274e0"]
    BB20["Block 20\n0x4274ec\n0x4274f4"]
    BB21["Block 21\n0x4274f8\n0x42750c"]
    BB22["Block 22\n0x427510\n0x427538"]
    BB23["Block 23\n0x42753c\n0x427558"]
    BB24["Block 24\n0x42756c\n0x427578"]
    BB25["Block 25\n0x42757c\n0x427594"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4272fc | 0x427358 | 0 | 2 |
| 1 | 0x427390 | 0x427398 | 1 | 1 |
| 2 | 0x42735c | 0x427368 | 1 | 1 |
| 3 | 0x42736c | 0x42737c | 2 | 2 |
| 4 | 0x427380 | 0x427388 | 1 | 2 |
| 5 | 0x4273a0 | 0x4273b4 | 3 | 2 |
| 6 | 0x4273b8 | 0x4273fc | 1 | 2 |
| 7 | 0x4273fc | 0x4273fc | 1 | 1 |
| 8 | 0x4273fc | 0x42741c | 2 | 2 |
| 9 | 0x427420 | 0x427428 | 1 | 1 |
| 10 | 0x42742c | 0x427434 | 2 | 2 |
| 11 | 0x427438 | 0x42743c | 1 | 2 |
| 12 | 0x427440 | 0x427444 | 2 | 2 |
| 13 | 0x427448 | 0x427454 | 1 | 2 |
| 14 | 0x427458 | 0x427480 | 1 | 2 |
| 15 | 0x427484 | 0x4274a0 | 1 | 1 |
| 16 | 0x4274bc | 0x4274c8 | 3 | 1 |
| 17 | 0x4274cc | 0x4274d4 | 2 | 1 |
| 18 | 0x4274b0 | 0x4274b4 | 1 | 1 |
| 19 | 0x4274d8 | 0x4274e0 | 2 | 2 |
| 20 | 0x4274ec | 0x4274f4 | 2 | 2 |
| 21 | 0x4274f8 | 0x42750c | 1 | 2 |
| 22 | 0x427510 | 0x427538 | 1 | 2 |
| 23 | 0x42753c | 0x427558 | 1 | 1 |
| 24 | 0x42756c | 0x427578 | 3 | 1 |
| 25 | 0x42757c | 0x427594 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x4272fc\n0x42735b"]
    BB1["Block 1\n0x42735c\n0x42736b"]
    BB2["Block 2\n0x42736c\n0x42737f"]
    BB3["Block 3\n0x427380\n0x42738b"]
    BB4["Block 4\n0x42738c\n0x42738f"]
    BB5["Block 5\n0x427390\n0x42739b"]
    BB6["Block 6\n0x42739c\n0x42739f"]
    BB7["Block 7\n0x4273a0\n0x4273b7"]
    BB8["Block 8\n0x4273b8\n0x42741f"]
    BB9["Block 9\n0x427420\n0x42742b"]
    BB10["Block 10\n0x42742c\n0x427437"]
    BB11["Block 11\n0x427438\n0x42743f"]
    BB12["Block 12\n0x427440\n0x427447"]
    BB13["Block 13\n0x427448\n0x427457"]
    BB14["Block 14\n0x427458\n0x427483"]
    BB15["Block 15\n0x427484\n0x4274a3"]
    BB16["Block 16\n0x4274a4\n0x4274af"]
    BB17["Block 17\n0x4274b0\n0x4274b7"]
    BB18["Block 18\n0x4274b8\n0x4274bb"]
    BB19["Block 19\n0x4274bc\n0x4274cb"]
    BB20["Block 20\n0x4274cc\n0x4274d7"]
    BB21["Block 21\n0x4274d8\n0x4274e3"]
    BB22["Block 22\n0x4274e4\n0x4274e7"]
    BB23["Block 23\n0x4274e8\n0x4274eb"]
    BB24["Block 24\n0x4274ec\n0x4274f7"]
    BB25["Block 25\n0x4274f8\n0x42750f"]
    BB26["Block 26\n0x427510\n0x42753b"]
    BB27["Block 27\n0x42753c\n0x42755b"]
    BB28["Block 28\n0x42755c\n0x427567"]
    BB29["Block 29\n0x427568\n0x42756b"]
    BB30["Block 30\n0x42756c\n0x42757b"]
    BB31["Block 31\n0x42757c\n0x427597"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4272fc | 0x42735b | 24 |
| 1 | 0x42735c | 0x42736b | 4 |
| 2 | 0x42736c | 0x42737f | 5 |
| 3 | 0x427380 | 0x42738b | 3 |
| 4 | 0x42738c | 0x42738f | 1 |
| 5 | 0x427390 | 0x42739b | 3 |
| 6 | 0x42739c | 0x42739f | 1 |
| 7 | 0x4273a0 | 0x4273b7 | 6 |
| 8 | 0x4273b8 | 0x42741f | 26 |
| 9 | 0x427420 | 0x42742b | 3 |
| 10 | 0x42742c | 0x427437 | 3 |
| 11 | 0x427438 | 0x42743f | 2 |
| 12 | 0x427440 | 0x427447 | 2 |
| 13 | 0x427448 | 0x427457 | 4 |
| 14 | 0x427458 | 0x427483 | 11 |
| 15 | 0x427484 | 0x4274a3 | 8 |
| 16 | 0x4274a4 | 0x4274af | 3 |
| 17 | 0x4274b0 | 0x4274b7 | 2 |
| 18 | 0x4274b8 | 0x4274bb | 1 |
| 19 | 0x4274bc | 0x4274cb | 4 |
| 20 | 0x4274cc | 0x4274d7 | 3 |
| 21 | 0x4274d8 | 0x4274e3 | 3 |
| 22 | 0x4274e4 | 0x4274e7 | 1 |
| 23 | 0x4274e8 | 0x4274eb | 1 |
| 24 | 0x4274ec | 0x4274f7 | 3 |
| 25 | 0x4274f8 | 0x42750f | 6 |
| 26 | 0x427510 | 0x42753b | 11 |
| 27 | 0x42753c | 0x42755b | 8 |
| 28 | 0x42755c | 0x427567 | 3 |
| 29 | 0x427568 | 0x42756b | 1 |
| 30 | 0x42756c | 0x42757b | 4 |
| 31 | 0x42757c | 0x427597 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 11 | 18 |
| 10 | 19 |
| 8 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | assetManager | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x331580, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322950, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvAPKInit["NvAPKInit"]
    Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit_caller["Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit"]
    Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit_caller --> NvAPKInit
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NvAPKInit -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NvAPKInit --->|"indirect"| None_callee
    AAssetManager_fromJava_callee["AAssetManager_fromJava"]
    NvAPKInit -->|"call"| AAssetManager_fromJava_callee
    strcasecmp_callee["strcasecmp"]
    NvAPKInit -->|"call"| strcasecmp_callee
    AAssetManager_open_callee["AAssetManager_open"]
    NvAPKInit -->|"call"| AAssetManager_open_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKInit -->|"call"| AAsset_getLength_callee
    malloc_callee["malloc"]
    NvAPKInit -->|"call"| malloc_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKInit -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKInit -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKInit -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NvAPKInit -->|"call"| AAsset_read_callee
    malloc_callee["malloc"]
    NvAPKInit -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    NvAPKInit -->|"call"| memcpy_callee
    free_callee["free"]
    NvAPKInit -->|"call"| free_callee
    malloc_callee["malloc"]
    NvAPKInit -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    NvAPKInit -->|"call"| memcpy_callee
    free_callee["free"]
    NvAPKInit -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit` | `—` | `0x427e98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42731c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x427330` | Yes | No |  |
| `AAssetManager_fromJava` | `<EXTERNAL>` | `0x331580` | `0x42733c` | No | Yes | AAssetManager_fromJava |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x427378` | No | Yes | strcasecmp |
| `AAssetManager_open` | `<EXTERNAL>` | `0x322950` | `0x4273ac` | No | Yes | AAssetManager_open |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4273bc` | No | Yes | AAsset_getLength |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4273c8` | No | Yes | malloc |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4273d4` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4273e0` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x4273ec` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x42740c` | No | Yes | AAsset_read |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x427474` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x427494` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x42749c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x42752c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x42754c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x427554` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d788` | — | — | INDIRECTION | No | Yes |
| `0x8a3000` | — | — | DATA | No | Yes |
| `0x427e9c` | Java_com_nvidia_devtech_NvEventQueueActivity_jniNvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | NvAPKInit | — | WRITE | Yes | Yes |
