# Function: `NvFOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bbe4` |
| **Signature** | `NvFile * NvFOpen(char * appPrefix, char * path, bool userOnly, bool checkAPK)` |
| **Return Type** | `NvFile *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x41bbe4` .. `0x41be43` |

## Function Metadata

**Comment:**

nv_file.cpp:49
DWARF DIE: 232236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41bbe4
 * Signature: NvFile * NvFOpen(char * appPrefix, char * path, bool userOnly, bool checkAPK)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: AAssetManager_open @ 0x322950 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: FILE * | FILE
 * TYPE: ulong | ulong
 */

/* nv_file.cpp:49
   DWARF DIE: 232236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

NvFile * NvFOpen(char *appPrefix,char *path,bool userOnly,bool checkAPK)

{
  long lVar1;
  char **ppcVar2;
  byte bVar3;
  int iVar4;
  undefined4 *__ptr;
  size_t sVar5;
  long lVar6;
  FILE *pFVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  char acStack_258 [512];
  long local_58;
  
                    /* Unresolved local var: bool ReadApkAsZip@[???]
                       Unresolved local var: char[512] buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: NvFileHandle * handle@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __ptr = malloc(0x10);
  bVar3 = NvFOpen(char_const*,char_const*,bool,bool)::ReadApkAsZip;
  if (appPrefix == (char *)0x0) {
    if (*path == '/') {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar9 = strstr(path,"/data/app");
      if (pcVar9 == (char *)0x0) {
        if (NvFOpen::baseRootIndex == -1) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: char * baseStr@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          pcVar9 = strstr(StorageRootBuffer,"/Android");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
          if ((pcVar9 == (char *)0x0) &&
             (pcVar9 = strstr(StorageRootBuffer,"/android"), pcVar9 == (char *)0x0)) {
            strcpy(NvFOpen::baseRoot,StorageBaseRootBuffer);
            sVar5 = strlen(NvFOpen::baseRoot);
            NvFOpen::baseRootIndex = (int)sVar5;
          }
          else {
            NvFOpen::baseRootIndex = (int)pcVar9 + -0x9b46a8;
            strncpy(NvFOpen::baseRoot,StorageRootBuffer,(long)NvFOpen::baseRootIndex);
            NvFOpen::baseRoot[NvFOpen::baseRootIndex] = '\0';
          }
        }
        pcVar9 = "%s/%s";
        pcVar8 = NvFOpen::baseRoot;
        goto LAB_0041bda0;
      }
      NvFOpen(char_const*,char_const*,bool,bool)::ReadApkAsZip = 1;
      sVar5 = strlen(path);
      memcpy(acStack_258,path,sVar5 + 1);
    }
    else {
      pcVar8 = StorageRootBuffer;
      pcVar9 = "%s%s";
LAB_0041bda0:
      sprintf(acStack_258,pcVar9,pcVar8,path);
    }
    *__ptr = 0;
LAB_0041bdb0:
    *(undefined8 *)(__ptr + 2) = 0;
  }
  else {
    sprintf(acStack_258,"%s/%s%s",StorageRootBuffer,appPrefix,path);
    *__ptr = 0;
    ppcVar2 = assetsFiles.dataPtr;
    if ((((bVar3 & 1) != 0) || (!checkAPK)) || (userOnly)) goto LAB_0041bdb0;
                    /* Begin: inline NvAPKFile * NvAPKOpen(char * path)
                       Unresolved local var: char * newPath@[???]
                       Unresolved local var: NvAPKFile * file@[???]
                       Begin: inline char * FindFileName(char * path)
                       Begin: lexical_block_2_0_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<char_*> * this) */
    uVar10 = (ulong)assetsFiles.numEntries;
    pcVar9 = path;
    if (assetsFiles.numEntries != 0) {
      uVar11 = 0;
      do {
        pcVar9 = ppcVar2[uVar11];
        iVar4 = strcasecmp(path,pcVar9);
        if (iVar4 == 0) break;
        uVar11 = uVar11 + 1;
        pcVar9 = path;
      } while (uVar11 < uVar10);
    }
    lVar6 = AAssetManager_open(s_manager,pcVar9,0);
    *(long *)(__ptr + 2) = lVar6;
    if (lVar6 != 0) goto LAB_0041bde8;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: FILE * fp@[???] */
  pFVar7 = fopen(acStack_258,"rb");
  if (pFVar7 == (FILE *)0x0) {
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  else {
    *__ptr = 1;
    *(FILE **)(__ptr + 2) = pFVar7;
  }
LAB_0041bde8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __ptr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41bc00` | **CALLOTHER** | `(unique, 0x10000090, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x41bc04` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x41bc04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x41bc04` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 4 | `0x41bc20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x10, 8)` | Direct function call |
| 5 | `0x41bc20` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41bc20` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41bc20` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41bc20` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41bc20` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41bc20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41bc20` | **COPY** | `(unique, 0x100001a4, 1)` | `(ram, 0x9b8280, 1)` | Direct copy/assignment of a value |
| 12 | `0x41bc28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x41bc28` | **CBRANCH** | `` | `(ram, 0x41bca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41bc44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41bc50` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000fb, 8), (u...` | Direct function call |
| 16 | `0x41bc50` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41bc50` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41bc50` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41bc50` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41bc50` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41bc50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41bc50` | **COPY** | `(unique, 0x100000fb, 8)` | `(const, 0x837807, 8)` | Direct copy/assignment of a value |
| 23 | `0x41bc50` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41bc54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x41bc54` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41bc54` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41bc54` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41bc54` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41bc54` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41bc54` | **COPY** | `(unique, 0x1000019c, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 31 | `0x41bc58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x41bc58` | **CBRANCH** | `` | `(ram, 0x41bdb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x41bc58` | **INT_AND** | `(unique, 0x100000dc, 1)` | `(unique, 0x100001a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x41bc5c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 35 | `0x41bc5c` | **CBRANCH** | `` | `(ram, 0x41bdb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41bc60` | **CBRANCH** | `` | `(ram, 0x41bdb0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41bc6c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(ram, 0x9b609c, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x41bc70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b609c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x41bc70` | **CBRANCH** | `` | `(ram, 0x41bd00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x41bc70` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 41 | `0x41bc78` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x41bc7c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x41bc7c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x41bc7c` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x41bc7c` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41bc7c` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41bc7c` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41bc7c` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41bc7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41bc7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019c, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x41bc88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x40a8, 8)` | Direct function call |
| 52 | `0x41bc88` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41bc88` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41bc88` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41bc88` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41bc88` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41bc88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41bc8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x41bc8c` | **CBRANCH** | `` | `(ram, 0x41bcfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x41bc8c` | **COPY** | `(unique, 0x100001ad, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 61 | `0x41bc90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x41bc94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 63 | `0x41bc98` | **CBRANCH** | `` | `(ram, 0x41bc7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 64 | `0x41bc98` | **COPY** | `(unique, 0x100001b5, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 65 | `0x41bca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 66 | `0x41bca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 67 | `0x41bca8` | **CBRANCH** | `` | `(ram, 0x41bce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x41bcb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x100000e3, 8)` | Direct function call |
| 69 | `0x41bcb8` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41bcb8` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41bcb8` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41bcb8` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x41bcb8` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41bcb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41bcb8` | **COPY** | `(unique, 0x100000e3, 8)` | `(const, 0x8377eb, 8)` | Direct copy/assignment of a value |
| 76 | `0x41bcbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x41bcbc` | **CBRANCH** | `` | `(ram, 0x41bd24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x41bccc` | **COPY** | `(ram, 0x9b8280, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x41bcd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x41bcd0` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41bcd0` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x41bcd0` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x41bcd0` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41bcd0` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x41bcd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41bcd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x41bcd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x41bce0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 89 | `0x41bce0` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x41bce0` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x41bce0` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41bce0` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x41bce0` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x41bce0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x41bce4` | **BRANCH** | `` | `(ram, 0x41bdac, 1)` | Unconditional jump to target address |
| 96 | `0x41bcec` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x41bcf4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83780a, 8)` | Direct copy/assignment of a value |
| 98 | `0x41bcf8` | **BRANCH** | `` | `(ram, 0x41bda0, 1)` | Unconditional jump to target address |
| 99 | `0x41bd00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100001a5, 8), (unique, 0x100001ad, 8), (unique, 0x100001b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x41bd00` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x41bd00` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x41bd00` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x41bd00` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x41bd00` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x41bd00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x41bd10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x40a0, 8), (const...` | Direct function call |
| 107 | `0x41bd10` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41bd10` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41bd10` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41bd10` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41bd10` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41bd10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41bd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x41bd18` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41bd18` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x41bd18` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x41bd18` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x41bd18` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x41bd18` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x41bd18` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 121 | `0x41bd1c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x41bd1c` | **CBRANCH** | `` | `(ram, 0x41bde8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x41bd2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc88, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 124 | `0x41bd30` | **CBRANCH** | `` | `(ram, 0x41bd90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x41bd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x1000011b, 8), (unique, 0x100000eb, 8)` | Direct function call |
| 126 | `0x41bd48` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x41bd48` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x41bd48` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x41bd48` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x41bd48` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x41bd48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41bd48` | **COPY** | `(unique, 0x100000eb, 8)` | `(const, 0x8377f5, 8)` | Direct copy/assignment of a value |
| 133 | `0x41bd48` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x41bd4c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x41bd4c` | **CBRANCH** | `` | `(ram, 0x41bd68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x41bd60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x10000123, 8), (unique, 0x100000f3, 8)` | Direct function call |
| 137 | `0x41bd60` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x41bd60` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x41bd60` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x41bd60` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x41bd60` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x41bd60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41bd60` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x8377fe, 8)` | Direct copy/assignment of a value |
| 144 | `0x41bd60` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x41bd64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 146 | `0x41bd64` | **CBRANCH** | `` | `(ram, 0x41be18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x41bd68` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x41bd68` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x41bd68` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x41bd68` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x41bd68` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x41bd68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x41bd6c` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000c4, 4), (const, 0xff64b958, 4)` | Integer addition |
| 154 | `0x41bd74` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x41bd74` | **SUBPIECE** | `(unique, 0x100000c4, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 156 | `0x41bd84` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000133, 8), (unique, 0x1000012b, 8),...` | Direct function call |
| 157 | `0x41bd84` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(register, 0x4040, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41bd84` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41bd84` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41bd84` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x41bd84` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41bd84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41bd84` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x41bd84` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x9b8200, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x41bd88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95dc88, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x41bd8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x41bd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x41bd8c` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41bd8c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41bd8c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41bd8c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41bd8c` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x41bd8c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0x9b8200, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x41bd90` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x41bd90` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x41bd90` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x41bd90` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x41bd90` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x41bd90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x41bd98` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8371f5, 8)` | Direct copy/assignment of a value |
| 181 | `0x41bd9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b8200, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x41bda0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x41bda0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x41bda0` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x41bda0` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x41bda0` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x41bda0` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x41bda0` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x41bda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x41bda0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x41bda8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 192 | `0x41bda8` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41bda8` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41bda8` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41bda8` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41bda8` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41bda8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41bdac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x41bdac` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41bdac` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x41bdac` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41bdac` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x41bdac` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41bdac` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x41bdac` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41bdac` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x41bdac` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41bdac` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x41bdac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x41bdb0` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x41bdb0` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x41bdb0` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x41bdb0` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x41bdb0` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x41bdb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x41bdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x41bdb4` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41bdb4` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41bdb4` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x41bdb4` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x41bdb4` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x41bdb4` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x41bdb4` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 224 | `0x41bdb8` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x41bdb8` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x41bdb8` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x41bdb8` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x41bdb8` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x41bdb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x41bdb8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x41bdc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x41bdc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x23700, 8), (unique, 0x1000010b, 8)` | Direct function call |
| 233 | `0x41bdc4` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41bdc4` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x41bdc4` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41bdc4` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41bdc4` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41bdc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41bdc4` | **COPY** | `(unique, 0x1000010b, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 240 | `0x41bdc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 241 | `0x41bdc8` | **CBRANCH** | `` | `(ram, 0x41bddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 242 | `0x41bdd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4)` | Store value to memory address |
| 243 | `0x41bdd0` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41bdd0` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x41bdd0` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41bdd0` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x41bdd0` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41bdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (register, 0x4000, 8)` | Store value to memory address |
| 249 | `0x41bdd4` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41bdd4` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41bdd4` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41bdd4` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x41bdd4` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41bdd4` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 255 | `0x41bdd8` | **BRANCH** | `` | `(ram, 0x41bde8, 1)` | Unconditional jump to target address |
| 256 | `0x41bde0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 257 | `0x41bde0` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41bde0` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x41bde0` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x41bde0` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41bde0` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41bde0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x41bde4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 264 | `0x41bde8` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000090, 8), (const, 0x28, 8)` | Integer addition |
| 265 | `0x41bde8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x41bde8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x41bde8` | **MULTIEQUAL** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x41bde8` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x41bde8` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x41bde8` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x41bde8` | **MULTIEQUAL** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x41bde8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x41bde8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 274 | `0x41bdf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 275 | `0x41bdf4` | **CBRANCH** | `` | `(ram, 0x41be40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x41bdf8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 277 | `0x41be14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 278 | `0x41be14` | **COPY** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4)` | Direct copy/assignment of a value |
| 279 | `0x41be14` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 280 | `0x41be14` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 281 | `0x41be14` | **COPY** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8)` | Direct copy/assignment of a value |
| 282 | `0x41be14` | **COPY** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1)` | Direct copy/assignment of a value |
| 283 | `0x41be2c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000143, 8), (unique, 0x10000153, 8)` | Direct function call |
| 284 | `0x41be2c` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x41be2c` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x41be2c` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x41be2c` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41be2c` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41be2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41be2c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x9b8200, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x41be2c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x9b8281, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x41be34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000014b, 8)` | Direct function call |
| 293 | `0x41be34` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41be34` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41be34` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41be34` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41be34` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41be34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41be34` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x9b8200, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x41be38` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x41be3c` | **BRANCH** | `` | `(ram, 0x41bd90, 1)` | Unconditional jump to target address |
| 302 | `0x41be40` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 303 | `0x41be40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 304 | `0x41be40` | **INDIRECT** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x41be40` | **COPY** | `(ram, 0x95dc88, 4)` | `(ram, 0x95dc88, 4)` | Direct copy/assignment of a value |
| 306 | `0x41be40` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41be40` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 308 | `0x41be40` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x41be40` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 310 | `0x41be40` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x41be40` | **COPY** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8)` | Direct copy/assignment of a value |
| 312 | `0x41be40` | **INDIRECT** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x41be40` | **COPY** | `(ram, 0x9b8280, 1)` | `(ram, 0x9b8280, 1)` | Direct copy/assignment of a value |
| 314 | `0x41be40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| appPrefix | (register, 0x4000, 8) | ? | — | 52 | 79 | 27 |
| path | (register, 0x4008, 8) | ? | — | 79 | 1596 | 1517 |
| userOnly | (register, 0x4010, 1) | ? | — | 97 | 97 | 0 |
| checkAPK | (register, 0x4018, 1) | ? | — | 90 | 90 | 0 |
| lVar1 | (unique, 0x10000090, 8) | ? | — | 39 | 479 | 440 |
| bVar3 | (unique, 0x100001a4, 1) | ? | — | 1116 | 1593 | 477 |
| ppcVar2 | (unique, 0x1000019c, 8) | ? | — | 1584 | 1592 | 8 |
| __ptr | (register, 0x4000, 8) | ? | — | 50 | 1589 | 1539 |
| __ptr | (register, 0x4098, 8) | ? | — | 199 | 1058 | 859 |
| __ptr | (register, 0x4098, 8) | ? | — | 247 | 1058 | 811 |
| iVar4 | (register, 0x4000, 4) | ? | — | 122 | 123 | 1 |
| lVar6 | (register, 0x4000, 8) | ? | — | 151 | 156 | 5 |
| sVar5 | (register, 0x4000, 8) | ? | — | 426 | 869 | 443 |
| sVar5 | (register, 0x4000, 8) | ? | — | 289 | 293 | 4 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 396 | 943 | 547 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 409 | 943 | 534 |
| pcVar8 | (register, 0x4010, 8) | ? | — | 432 | 943 | 511 |
| pFVar7 | (register, 0x4000, 8) | ? | — | 175 | 182 | 7 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 108 | 132 | 24 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 1289 | 1249 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1289 | 1311 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1299 | 1313 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1300 | 1306 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1300 | 1306 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1290 | 1307 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1297 | 1298 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1298 | 1312 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1301 | 1305 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1301 | 1309 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1291 | 1310 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1292 | 1310 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1295 | 1310 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1295 | 1307 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1307 | 1311 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1296 | 1311 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1296 | 1312 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1312 | 1313 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1309 | 1313 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1302 | 1309 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1302 | 1308 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1303 | 1308 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 192 | 1308 | 1116 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1293 | 1294 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1294 | 1307 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1304 | 1304 | 0 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 389 | 916 | 527 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 437 | 916 | 479 |
| pcVar9 | (unique, 0x100001a5, 8) | ? | — | 1059 | 1594 | 535 |
| pcVar9 | (unique, 0x100001ad, 8) | ? | — | 1059 | 1595 | 536 |
| pcVar9 | (unique, 0x100001b5, 8) | ? | — | 1059 | 1596 | 537 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 279 | 280 | 1 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 888 | 1111 | 223 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 340 | 888 | 548 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 355 | 888 | 533 |
| pcVar9 | (register, 0x4008, 8) | ? | — | 409 | 916 | 507 |
| pcVar9 | (register, 0x40a0, 8) | ? | — | 151 | 1059 | 908 |
| pcVar9 | (register, 0x40a8, 8) | ? | — | 118 | 1595 | 1477 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 128 | 1086 | 958 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 128 | 1584 | 1456 |
| uVar11 | (register, 0x40c8, 8) | ? | — | 113 | 1086 | 973 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| appPrefix | char * | 1 |
| path | char * | 1 |
| userOnly | bool | 1 |
| checkAPK | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| appPrefix | char * | (register, 0x4000, 8) |
| __ptr | undefined4 * | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| pFVar7 | FILE * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |
| pcVar9 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (register, 0x4098, 8) | 0x41bde8 | COPY@0x41bdf8 |
| pcVar8 | (register, 0x4010, 8) | 0x41bda0 | CALL@0x41bda8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bc7c | INDIRECT@0x41bc88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bd00 | INDIRECT@0x41bd10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bd68 | INDIRECT@0x41bd84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bd90 | MULTIEQUAL@0x41bda0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bda0 | INDIRECT@0x41bda8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bdac | MULTIEQUAL@0x41bdb0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bdb0 | MULTIEQUAL@0x41bdb8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bdb8 | INDIRECT@0x41bdc4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x41bde8 | INT_NOTEQUAL@0x41bdf0, INDIRECT@0x41be40 |
| pcVar9 | (register, 0x4000, 8) | 0x41bd68 | SUBPIECE@0x41bd74 |
| pcVar9 | (register, 0x4008, 8) | 0x41bda0 | CALL@0x41bda8 |
| pcVar9 | (register, 0x40a0, 8) | 0x41bd00 | CALL@0x41bd10 |
| uVar11 | (register, 0x40c8, 8) | 0x41bc7c | PTRADD@0x41bc7c, INT_ADD@0x41bc90 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 155

## Decompiler AST

Nodes: 659 | Edges: 658

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41bbe4 | — |
| block_1 | BlockNode | B1 | 0x41bca0 | — |
| block_2 | BlockNode | B2 | 0x41bce8 | — |
| block_3 | BlockNode | B3 | 0x41bcac | — |
| block_4 | BlockNode | B4 | 0x41bd24 | — |
| block_5 | BlockNode | B5 | 0x41bd34 | — |
| block_6 | BlockNode | B6 | 0x41bd50 | — |
| block_7 | BlockNode | B7 | 0x41bd68 | — |
| block_8 | BlockNode | B8 | 0x41be18 | — |
| block_9 | BlockNode | B9 | 0x41bd90 | — |
| block_10 | BlockNode | B10 | 0x41bda0 | — |
| block_11 | BlockNode | B11 | 0x41bcc0 | — |
| block_12 | BlockNode | B12 | 0x41bdac | — |
| block_13 | BlockNode | B13 | 0x41bc2c | — |
| block_14 | BlockNode | B14 | 0x41bc5c | — |
| block_15 | BlockNode | B15 | 0x41bc60 | — |
| block_16 | BlockNode | B16 | 0x41bdb0 | — |
| block_17 | BlockNode | B17 | 0x41bc64 | — |
| block_18 | BlockNode | B18 | 0x41bc74 | — |
| block_19 | BlockNode | B19 | 0x41bc7c | — |
| block_20 | BlockNode | B20 | 0x41bc90 | — |
| block_21 | BlockNode | B21 | 0x41bd00 | — |
| block_22 | BlockNode | B22 | 0x41bdb8 | — |
| block_23 | BlockNode | B23 | 0x41bddc | — |
| block_24 | BlockNode | B24 | 0x41bdcc | — |
| block_25 | BlockNode | B25 | 0x41bde8 | — |
| block_26 | BlockNode | B26 | 0x41bdf8 | — |
| block_27 | BlockNode | B27 | 0x41be40 | — |
| stmt_0 | StmtNode | call | 0x41bc00 | 0 |
| expr_1 | ExprNode | (unique, 0x10000090, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41bc04 | 1 |
| expr_3 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x10000090, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41bc04 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41bc04 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41bc20 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41bc20 | 5 |
| expr_11 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41bc20 | 6 |
| expr_13 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41bc20 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41bc20 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41bc20 | 9 |
| expr_19 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41bc20 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41bc20 | 11 |
| expr_23 | ExprNode | (unique, 0x100001a4, 1) (ram, 0x9b8280, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41bc28 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x41bc28 | 13 |
| expr_27 | ExprNode | None (ram, 0x41bca0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41bc44 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x41bc50 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000fb, 8), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x41bc50 | 16 |
| expr_33 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41bc50 | 17 |
| expr_35 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41bc50 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x4f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41bc50 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x4f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41bc50 | 20 |
| expr_41 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x4f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41bc50 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41bc50 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fb, 8) (const, 0x837807, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41bc50 | 23 |
| expr_47 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x41bc54 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41bc54 | 25 |
| expr_51 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41bc54 | 26 |
| expr_53 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41bc54 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41bc54 | 28 |
| expr_57 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41bc54 | 29 |
| expr_59 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41bc54 | 30 |
| expr_61 | ExprNode | (unique, 0x1000019c, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41bc58 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x41bc58 | 32 |
| expr_65 | ExprNode | None (ram, 0x41bdb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41bc58 | 33 |
| expr_67 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100001a4, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41bc5c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x41bc5c | 35 |
| expr_71 | ExprNode | None (ram, 0x41bdb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x41bc60 | 36 |
| expr_73 | ExprNode | None (ram, 0x41bdb0, 1), (register, 0x4010, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41bc6c | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (ram, 0x9b609c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41bc70 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b609c, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41bc70 | 39 |
| expr_79 | ExprNode | None (ram, 0x41bd00, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x41bc70 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41bc78 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x41bc7c | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41bc7c | 43 |
| expr_87 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41bc7c | 44 |
| expr_89 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41bc7c | 45 |
| expr_91 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41bc7c | 46 |
| expr_93 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41bc7c | 47 |
| expr_95 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41bc7c | 48 |
| expr_97 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x41bc7c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x41bc7c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019c, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | call | 0x41bc88 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x41bc88 | 52 |
| expr_105 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x7a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41bc88 | 53 |
| expr_107 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41bc88 | 54 |
| expr_109 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41bc88 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41bc88 | 56 |
| expr_113 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x7a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41bc88 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41bc8c | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x41bc8c | 59 |
| expr_119 | ExprNode | None (ram, 0x41bcfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x41bc8c | 60 |
| expr_121 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41bc90 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41bc94 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x41bc98 | 63 |
| expr_127 | ExprNode | None (ram, 0x41bc7c, 1), (register, 0x105, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x41bc98 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | load | 0x41bca0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41bca4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2f, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x41bca8 | 67 |
| expr_135 | ExprNode | None (ram, 0x41bce8, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x41bcb8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x41bcb8 | 69 |
| expr_139 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x117, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41bcb8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x117, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41bcb8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x117, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41bcb8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x117, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x41bcb8 | 73 |
| expr_147 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x117, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41bcb8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41bcb8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e3, 8) (const, 0x8377eb, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41bcbc | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x41bcbc | 77 |
| expr_155 | ExprNode | None (ram, 0x41bd24, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x41bccc | 78 |
| expr_157 | ExprNode | (ram, 0x9b8280, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x41bcd0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41bcd0 | 80 |
| expr_161 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x121, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x41bcd0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x121, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41bcd0 | 82 |
| expr_165 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x121, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x41bcd0 | 83 |
| expr_167 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x121, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41bcd0 | 84 |
| expr_169 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x121, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41bcd0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x121, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41bcd4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41bcd8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x41bce0 | 88 |
| expr_177 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_178 | StmtNode | assignment | 0x41bce0 | 89 |
| expr_179 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x132, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41bce0 | 90 |
| expr_181 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x132, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41bce0 | 91 |
| expr_183 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x132, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41bce0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x132, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41bce0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x132, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41bce0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x41bce4 | 95 |
| expr_191 | ExprNode | None (ram, 0x41bdac, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x41bcec | 96 |
| expr_193 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x41bcf4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (const, 0x83780a, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x41bcf8 | 98 |
| expr_197 | ExprNode | None (ram, 0x41bda0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x41bd00 | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001a5, 8), (unique, 0x100001ad, 8), (uniq... | — | — |
| stmt_200 | StmtNode | assignment | 0x41bd00 | 100 |
| expr_201 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41bd00 | 101 |
| expr_203 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41bd00 | 102 |
| expr_205 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41bd00 | 103 |
| expr_207 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x41bd00 | 104 |
| expr_209 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x41bd00 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | call | 0x41bd10 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x40... | — | — |
| stmt_214 | StmtNode | assignment | 0x41bd10 | 107 |
| expr_215 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x97, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41bd10 | 108 |
| expr_217 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x97, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41bd10 | 109 |
| expr_219 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x97, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41bd10 | 110 |
| expr_221 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41bd10 | 111 |
| expr_223 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x97, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41bd10 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | — | — |
| stmt_226 | StmtNode | store | 0x41bd18 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x41bd18 | 114 |
| expr_229 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x9b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41bd18 | 115 |
| expr_231 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x9b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41bd18 | 116 |
| expr_233 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x9b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41bd18 | 117 |
| expr_235 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x9b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41bd18 | 118 |
| expr_237 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x9b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41bd18 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x41bd18 | 120 |
| expr_241 | ExprNode | (unique, 0x100001cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41bd1c | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x41bd1c | 122 |
| expr_245 | ExprNode | None (ram, 0x41bde8, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x41bd2c | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (ram, 0x95dc88, 4), (const, 0xffffffff, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x41bd30 | 124 |
| expr_249 | ExprNode | None (ram, 0x41bd90, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | call | 0x41bd48 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x1000011b, 8), (unique, 0... | — | — |
| stmt_252 | StmtNode | assignment | 0x41bd48 | 126 |
| expr_253 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x154, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x41bd48 | 127 |
| expr_255 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x154, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41bd48 | 128 |
| expr_257 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x41bd48 | 129 |
| expr_259 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x154, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41bd48 | 130 |
| expr_261 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x154, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41bd48 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x154, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41bd48 | 132 |
| expr_265 | ExprNode | (unique, 0x100000eb, 8) (const, 0x8377f5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x41bd48 | 133 |
| expr_267 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x41bd4c | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x41bd4c | 135 |
| expr_271 | ExprNode | None (ram, 0x41bd68, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | call | 0x41bd60 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x10000123, 8), (unique, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x41bd60 | 137 |
| expr_275 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x163, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x41bd60 | 138 |
| expr_277 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x163, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x41bd60 | 139 |
| expr_279 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x163, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x41bd60 | 140 |
| expr_281 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x163, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41bd60 | 141 |
| expr_283 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x163, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41bd60 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x163, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41bd60 | 143 |
| expr_287 | ExprNode | (unique, 0x100000f3, 8) (const, 0x8377fe, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x41bd60 | 144 |
| expr_289 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x41bd64 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x41bd64 | 146 |
| expr_293 | ExprNode | None (ram, 0x41be18, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x41bd68 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41bd68 | 148 |
| expr_297 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41bd68 | 149 |
| expr_299 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x41bd68 | 150 |
| expr_301 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x41bd68 | 151 |
| expr_303 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x41bd68 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x41bd6c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c4, 4), (const, 0xff64b958, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41bd74 | 154 |
| expr_309 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41bd74 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c4, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x41bd84 | 156 |
| expr_313 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000133, 8), (unique, 0x1000012b, 8), (r... | — | — |
| stmt_314 | StmtNode | assignment | 0x41bd84 | 157 |
| expr_315 | ExprNode | (ram, 0x95dc88, 4) (register, 0x4040, 4), (const, 0x175, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41bd84 | 158 |
| expr_317 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x175, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41bd84 | 159 |
| expr_319 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x175, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41bd84 | 160 |
| expr_321 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x175, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41bd84 | 161 |
| expr_323 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x175, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41bd84 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x175, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41bd84 | 163 |
| expr_327 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x41bd84 | 164 |
| expr_329 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0x9b8200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x41bd88 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (ram, 0x95dc88, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41bd8c | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_334 | StmtNode | store | 0x41bd8c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x41bd8c | 168 |
| expr_337 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x17f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41bd8c | 169 |
| expr_339 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x17f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41bd8c | 170 |
| expr_341 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x17f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41bd8c | 171 |
| expr_343 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x17f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41bd8c | 172 |
| expr_345 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x17f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x41bd8c | 173 |
| expr_347 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0x9b8200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x41bd90 | 174 |
| expr_349 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x41bd90 | 175 |
| expr_351 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x41bd90 | 176 |
| expr_353 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x41bd90 | 177 |
| expr_355 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x41bd90 | 178 |
| expr_357 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x41bd90 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x41bd98 | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (const, 0x8371f5, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x41bd9c | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x9b8200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x41bda0 | 182 |
| expr_365 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x41bda0 | 183 |
| expr_367 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x41bda0 | 184 |
| expr_369 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x41bda0 | 185 |
| expr_371 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x41bda0 | 186 |
| expr_373 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x41bda0 | 187 |
| expr_375 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x41bda0 | 188 |
| expr_377 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x41bda0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x41bda0 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x41bda8 | 191 |
| expr_383 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_384 | StmtNode | assignment | 0x41bda8 | 192 |
| expr_385 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x199, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41bda8 | 193 |
| expr_387 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x199, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41bda8 | 194 |
| expr_389 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x199, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41bda8 | 195 |
| expr_391 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x199, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41bda8 | 196 |
| expr_393 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x199, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41bda8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x199, 4) | — | — |
| stmt_396 | StmtNode | store | 0x41bdac | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41bdac | 199 |
| expr_399 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0x136, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41bdac | 200 |
| expr_401 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41bdac | 201 |
| expr_403 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x136, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41bdac | 202 |
| expr_405 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41bdac | 203 |
| expr_407 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x136, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41bdac | 204 |
| expr_409 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x41bdac | 205 |
| expr_411 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x136, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41bdac | 206 |
| expr_413 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x41bdac | 207 |
| expr_415 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0x136, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41bdac | 208 |
| expr_417 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x41bdac | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x41bdb0 | 210 |
| expr_421 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)... | — | — |
| stmt_422 | StmtNode | assignment | 0x41bdb0 | 211 |
| expr_423 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)... | — | — |
| stmt_424 | StmtNode | assignment | 0x41bdb0 | 212 |
| expr_425 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x41bdb0 | 213 |
| expr_427 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)... | — | — |
| stmt_428 | StmtNode | assignment | 0x41bdb0 | 214 |
| expr_429 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)... | — | — |
| stmt_430 | StmtNode | assignment | 0x41bdb0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | store | 0x41bdb4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41bdb4 | 217 |
| expr_435 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0xfd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41bdb4 | 218 |
| expr_437 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0xfd, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x41bdb4 | 219 |
| expr_439 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0xfd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x41bdb4 | 220 |
| expr_441 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0xfd, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x41bdb4 | 221 |
| expr_443 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (const, 0xfd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x41bdb4 | 222 |
| expr_445 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x41bdb4 | 223 |
| expr_447 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x41bdb8 | 224 |
| expr_449 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x41bdb8 | 225 |
| expr_451 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x41bdb8 | 226 |
| expr_453 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x41bdb8 | 227 |
| expr_455 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x41bdb8 | 228 |
| expr_457 | ExprNode | (ram, 0x9b8280, 1) (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x41bdb8 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x41bdb8 | 230 |
| expr_461 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x41bdc0 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x41bdc4 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_466 | StmtNode | assignment | 0x41bdc4 | 233 |
| expr_467 | ExprNode | (ram, 0x95dc88, 4) (ram, 0x95dc88, 4), (const, 0xaf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x41bdc4 | 234 |
| expr_469 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0xaf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x41bdc4 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41bc00 | (unique, 0x10000090, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000090, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x41bc04 | (unique, 0x100001bd, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100001bd, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 2 | 0x41bc04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x41bc04 | (unique, 0xc200, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8) | inferred |
| 4 | 0x41bc20 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x10, 8) | inferred |
| 5 | 0x41bc20 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x32, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x32, 4) | inferred |
| 6 | 0x41bc20 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x32, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x32, 4) | inferred |
| 7 | 0x41bc20 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x32, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x32, 4) | inferred |
| 8 | 0x41bc20 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x32, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x32, 4) | inferred |
| 9 | 0x41bc20 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x32, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x32, 4) | inferred |
| 10 | 0x41bc20 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 11 | 0x41bc20 | (unique, 0x100001a4, 1) = copy((ram, 0x9b8280, 1)) | (unique, 0x100001a4, 1) | (ram, 0x9b8280, 1) | inferred |
| 12 | 0x41bc28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x41bc28 | if ((unique, 0x31600, 1)) goto (ram, 0x41bca0, 1) |  | (ram, 0x41bca0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x41bc44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 15 | 0x41bc50 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x100000fb, 8), (unique, 0x10000113, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x100000fb, 8), ... | inferred |
| 16 | 0x41bc50 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x4f, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x41bc50 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x4f, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x4f, 4) | inferred |
| 18 | 0x41bc50 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x4f, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x4f, 4) | inferred |
| 19 | 0x41bc50 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x4f, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x4f, 4) | inferred |
| 20 | 0x41bc50 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x4f, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x4f, 4) | inferred |
| 21 | 0x41bc50 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4f, 4) | inferred |
| 22 | 0x41bc50 | (unique, 0x100000fb, 8) = copy((const, 0x837807, 8)) | (unique, 0x100000fb, 8) | (const, 0x837807, 8) | inferred |
| 23 | 0x41bc50 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 24 | 0x41bc54 | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 25 | 0x41bc54 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x52, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x52, 4) | inferred |
| 26 | 0x41bc54 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x52, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x52, 4) | inferred |
| 27 | 0x41bc54 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x52, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x52, 4) | inferred |
| 28 | 0x41bc54 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x52, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x52, 4) | inferred |
| 29 | 0x41bc54 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x52, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x52, 4) | inferred |
| 30 | 0x41bc54 | (unique, 0x1000019c, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x1000019c, 8) | (ram, 0x9b60a0, 8) | inferred |
| 31 | 0x41bc58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000dc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 1), (const, 0x0, 1) | inferred |
| 32 | 0x41bc58 | if ((unique, 0x30c00, 1)) goto (ram, 0x41bdb0, 1) |  | (ram, 0x41bdb0, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x41bc58 | (unique, 0x100000dc, 1) = int_and((unique, 0x100001a4, 1), (const, 0x1, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100001a4, 1), (const, 0x1, 1) | inferred |
| 34 | 0x41bc5c | (unique, 0x30c00, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x30c00, 1) | (register, 0x4018, 1) | inferred |
| 35 | 0x41bc5c | if ((unique, 0x30c00, 1)) goto (ram, 0x41bdb0, 1) |  | (ram, 0x41bdb0, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x41bc60 | if ((register, 0x4010, 1)) goto (ram, 0x41bdb0, 1) |  | (ram, 0x41bdb0, 1), (register, 0x4010, 1) | inferred |
| 37 | 0x41bc6c | (register, 0x40b0, 8) = int_zext((ram, 0x9b609c, 4)) | (register, 0x40b0, 8) | (ram, 0x9b609c, 4) | inferred |
| 38 | 0x41bc70 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b609c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b609c, 4), (const, 0x0, 4) | inferred |
| 39 | 0x41bc70 | if ((unique, 0x31500, 1)) goto (ram, 0x41bd00, 1) |  | (ram, 0x41bd00, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x41bc70 | (unique, 0x100001a5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001a5, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x41bc78 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x41bc7c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x41bc7c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x41bc7c | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 45 | 0x41bc7c | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 46 | 0x41bc7c | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 47 | 0x41bc7c | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 48 | 0x41bc7c | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 49 | 0x41bc7c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 50 | 0x41bc7c | (unique, 0xe300, 8) = ptradd((unique, 0x1000019c, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019c, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x41bc88 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x40a8, 8) | inferred |
| 52 | 0x41bc88 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x7a, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x7a, 4) | inferred |
| 53 | 0x41bc88 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x7a, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x7a, 4) | inferred |
| 54 | 0x41bc88 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x7a, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x7a, 4) | inferred |
| 55 | 0x41bc88 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x7a, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x7a, 4) | inferred |
| 56 | 0x41bc88 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x7a, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x7a, 4) | inferred |
| 57 | 0x41bc88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7a, 4) | inferred |
| 58 | 0x41bc8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x41bc8c | if ((unique, 0x31500, 1)) goto (ram, 0x41bcfc, 1) |  | (ram, 0x41bcfc, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x41bc8c | (unique, 0x100001ad, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100001ad, 8) | (register, 0x40a8, 8) | inferred |
| 61 | 0x41bc90 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 62 | 0x41bc94 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 63 | 0x41bc98 | if ((register, 0x105, 1)) goto (ram, 0x41bc7c, 1) |  | (ram, 0x41bc7c, 1), (register, 0x105, 1) | inferred |
| 64 | 0x41bc98 | (unique, 0x100001b5, 8) = copy((register, 0x4008, 8)) | (unique, 0x100001b5, 8) | (register, 0x4008, 8) | inferred |
| 65 | 0x41bca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 66 | 0x41bca4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2f, 1) | inferred |
| 67 | 0x41bca8 | if ((register, 0x108, 1)) goto (ram, 0x41bce8, 1) |  | (ram, 0x41bce8, 1), (register, 0x108, 1) | inferred |
| 68 | 0x41bcb8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x100000e3, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x100000e3, 8) | inferred |
| 69 | 0x41bcb8 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x117, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x117, 4) | inferred |
| 70 | 0x41bcb8 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x117, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x117, 4) | inferred |
| 71 | 0x41bcb8 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x117, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x117, 4) | inferred |
| 72 | 0x41bcb8 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x117, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x117, 4) | inferred |
| 73 | 0x41bcb8 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x117, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x117, 4) | inferred |
| 74 | 0x41bcb8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x117, 4) | inferred |
| 75 | 0x41bcb8 | (unique, 0x100000e3, 8) = copy((const, 0x8377eb, 8)) | (unique, 0x100000e3, 8) | (const, 0x8377eb, 8) | inferred |
| 76 | 0x41bcbc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x41bcbc | if ((unique, 0x31600, 1)) goto (ram, 0x41bd24, 1) |  | (ram, 0x41bd24, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x41bccc | (ram, 0x9b8280, 1) = copy((const, 0x1, 1)) | (ram, 0x9b8280, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x41bcd0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x41bcd0 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x121, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x121, 4) | inferred |
| 81 | 0x41bcd0 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x121, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x121, 4) | inferred |
| 82 | 0x41bcd0 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x121, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x121, 4) | inferred |
| 83 | 0x41bcd0 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x121, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x121, 4) | inferred |
| 84 | 0x41bcd0 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x121, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x121, 4) | inferred |
| 85 | 0x41bcd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x121, 4) | inferred |
| 86 | 0x41bcd4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 87 | 0x41bcd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 88 | 0x41bce0 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 89 | 0x41bce0 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x132, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x132, 4) | inferred |
| 90 | 0x41bce0 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x132, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x132, 4) | inferred |
| 91 | 0x41bce0 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x132, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x132, 4) | inferred |
| 92 | 0x41bce0 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x132, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x132, 4) | inferred |
| 93 | 0x41bce0 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x132, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x132, 4) | inferred |
| 94 | 0x41bce0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x132, 4) | inferred |
| 95 | 0x41bce4 | branch((ram, 0x41bdac, 1)) |  | (ram, 0x41bdac, 1) | inferred |
| 96 | 0x41bcec | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 97 | 0x41bcf4 | (unique, 0x23700, 8) = copy((const, 0x83780a, 8)) | (unique, 0x23700, 8) | (const, 0x83780a, 8) | inferred |
| 98 | 0x41bcf8 | branch((ram, 0x41bda0, 1)) |  | (ram, 0x41bda0, 1) | inferred |
| 99 | 0x41bd00 | (register, 0x40a0, 8) = phi((unique, 0x100001a5, 8), (unique, 0x100001ad, 8), (unique, 0x100001b5, 8)) | (register, 0x40a0, 8) | (unique, 0x100001a5, 8), (unique, 0x100001ad, 8), (unique, 0x100001... | inferred |
| 100 | 0x41bd00 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 101 | 0x41bd00 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 102 | 0x41bd00 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 103 | 0x41bd00 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 104 | 0x41bd00 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 105 | 0x41bd00 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 106 | 0x41bd10 | (register, 0x4000, 8) = (ram, 0x322950, 8)((ram, 0x9b60b0, 8), (register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x40a0, 8), (con... | inferred |
| 107 | 0x41bd10 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x97, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x97, 4) | inferred |
| 108 | 0x41bd10 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x97, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x97, 4) | inferred |
| 109 | 0x41bd10 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x97, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x97, 4) | inferred |
| 110 | 0x41bd10 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x97, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x97, 4) | inferred |
| 111 | 0x41bd10 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x97, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x97, 4) | inferred |
| 112 | 0x41bd10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x97, 4) | inferred |
| 113 | 0x41bd18 | *((unique, 0x100001cd, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (register, 0x4000, 8) | exact |
| 114 | 0x41bd18 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x9b, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x9b, 4) | inferred |
| 115 | 0x41bd18 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x9b, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x9b, 4) | inferred |
| 116 | 0x41bd18 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x9b, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x9b, 4) | inferred |
| 117 | 0x41bd18 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x9b, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x9b, 4) | inferred |
| 118 | 0x41bd18 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x9b, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x9b, 4) | inferred |
| 119 | 0x41bd18 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x41bd18 | (unique, 0x100001cd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001cd, 8) | (register, 0x40a0, 8) | inferred |
| 121 | 0x41bd1c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x41bd1c | if ((unique, 0x31400, 1)) goto (ram, 0x41bde8, 1) |  | (ram, 0x41bde8, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x41bd2c | (register, 0x108, 1) = int_equal((ram, 0x95dc88, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0x95dc88, 4), (const, 0xffffffff, 4) | inferred |
| 124 | 0x41bd30 | if ((register, 0x108, 1)) goto (ram, 0x41bd90, 1) |  | (ram, 0x41bd90, 1), (register, 0x108, 1) | inferred |
| 125 | 0x41bd48 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x1000011b, 8), (unique, 0x100000eb, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x1000011b, 8), (unique, 0x100000eb, 8) | inferred |
| 126 | 0x41bd48 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x154, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x154, 4) | inferred |
| 127 | 0x41bd48 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x154, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x154, 4) | inferred |
| 128 | 0x41bd48 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x154, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x154, 4) | inferred |
| 129 | 0x41bd48 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x154, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x154, 4) | inferred |
| 130 | 0x41bd48 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x154, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x154, 4) | inferred |
| 131 | 0x41bd48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x154, 4) | inferred |
| 132 | 0x41bd48 | (unique, 0x100000eb, 8) = copy((const, 0x8377f5, 8)) | (unique, 0x100000eb, 8) | (const, 0x8377f5, 8) | inferred |
| 133 | 0x41bd48 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 134 | 0x41bd4c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x41bd4c | if ((unique, 0x31400, 1)) goto (ram, 0x41bd68, 1) |  | (ram, 0x41bd68, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x41bd60 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x10000123, 8), (unique, 0x100000f3, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x10000123, 8), (unique, 0x100000f3, 8) | inferred |
| 137 | 0x41bd60 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x163, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x163, 4) | inferred |
| 138 | 0x41bd60 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x163, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x163, 4) | inferred |
| 139 | 0x41bd60 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x163, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x163, 4) | inferred |
| 140 | 0x41bd60 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x163, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x163, 4) | inferred |
| 141 | 0x41bd60 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x163, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x163, 4) | inferred |
| 142 | 0x41bd60 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x163, 4) | inferred |
| 143 | 0x41bd60 | (unique, 0x100000f3, 8) = copy((const, 0x8377fe, 8)) | (unique, 0x100000f3, 8) | (const, 0x8377fe, 8) | inferred |
| 144 | 0x41bd60 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 145 | 0x41bd64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x41bd64 | if ((unique, 0x31600, 1)) goto (ram, 0x41be18, 1) |  | (ram, 0x41be18, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x41bd68 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x41bd68 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 149 | 0x41bd68 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 150 | 0x41bd68 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 151 | 0x41bd68 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 152 | 0x41bd68 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 153 | 0x41bd6c | (register, 0x4040, 4) = (unique, 0x100000c4, 4) + (const, 0xff64b958, 4) | (register, 0x4040, 4) | (unique, 0x100000c4, 4), (const, 0xff64b958, 4) | exact |
| 154 | 0x41bd74 | (register, 0x4010, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4010, 8) | (register, 0x4040, 4) | inferred |
| 155 | 0x41bd74 | (unique, 0x100000c4, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000c4, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x41bd84 | (ram, 0x32f890, 8)((unique, 0x10000133, 8), (unique, 0x1000012b, 8), (register, 0x4010, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000133, 8), (unique, 0x1000012b, 8... | inferred |
| 157 | 0x41bd84 | (ram, 0x95dc88, 4) = indirect((register, 0x4040, 4), (const, 0x175, 4)) | (ram, 0x95dc88, 4) | (register, 0x4040, 4), (const, 0x175, 4) | inferred |
| 158 | 0x41bd84 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x175, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x175, 4) | inferred |
| 159 | 0x41bd84 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x175, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x175, 4) | inferred |
| 160 | 0x41bd84 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x175, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x175, 4) | inferred |
| 161 | 0x41bd84 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x175, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x175, 4) | inferred |
| 162 | 0x41bd84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x175, 4) | inferred |
| 163 | 0x41bd84 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 164 | 0x41bd84 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8200, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x9b8200, 8) | inferred |
| 165 | 0x41bd88 | (register, 0x4040, 8) = int_sext((ram, 0x95dc88, 4)) | (register, 0x4040, 8) | (ram, 0x95dc88, 4) | inferred |
| 166 | 0x41bd8c | (unique, 0xe300, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 167 | 0x41bd8c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 168 | 0x41bd8c | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x17f, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x17f, 4) | inferred |
| 169 | 0x41bd8c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x17f, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x17f, 4) | inferred |
| 170 | 0x41bd8c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x17f, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x17f, 4) | inferred |
| 171 | 0x41bd8c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x17f, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x17f, 4) | inferred |
| 172 | 0x41bd8c | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x17f, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x17f, 4) | inferred |
| 173 | 0x41bd8c | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8200, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0x9b8200, 8) | inferred |
| 174 | 0x41bd90 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (register, 0x4000, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (register, 0x4000, 4) | inferred |
| 175 | 0x41bd90 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 176 | 0x41bd90 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 177 | 0x41bd90 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 178 | 0x41bd90 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 179 | 0x41bd90 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 180 | 0x41bd98 | (unique, 0x23700, 8) = copy((const, 0x8371f5, 8)) | (unique, 0x23700, 8) | (const, 0x8371f5, 8) | inferred |
| 181 | 0x41bd9c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8200, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x9b8200, 8) | inferred |
| 182 | 0x41bda0 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x41bda0 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 184 | 0x41bda0 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 185 | 0x41bda0 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 186 | 0x41bda0 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 187 | 0x41bda0 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 188 | 0x41bda0 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 189 | 0x41bda0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 190 | 0x41bda0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 191 | 0x41bda8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 192 | 0x41bda8 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x199, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x199, 4) | inferred |
| 193 | 0x41bda8 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x199, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x199, 4) | inferred |
| 194 | 0x41bda8 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x199, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x199, 4) | inferred |
| 195 | 0x41bda8 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x199, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x199, 4) | inferred |
| 196 | 0x41bda8 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x199, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x199, 4) | inferred |
| 197 | 0x41bda8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x199, 4) | inferred |
| 198 | 0x41bdac | *((register, 0x4000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 4) | exact |
| 199 | 0x41bdac | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x136, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x136, 4) | inferred |
| 200 | 0x41bdac | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 201 | 0x41bdac | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x136, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x136, 4) | inferred |
| 202 | 0x41bdac | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 203 | 0x41bdac | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x136, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x136, 4) | inferred |
| 204 | 0x41bdac | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 205 | 0x41bdac | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x136, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x136, 4) | inferred |
| 206 | 0x41bdac | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 207 | 0x41bdac | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x136, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x136, 4) | inferred |
| 208 | 0x41bdac | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 209 | 0x41bdac | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 210 | 0x41bdb0 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0... | inferred |
| 211 | 0x41bdb0 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0... | inferred |
| 212 | 0x41bdb0 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0... | inferred |
| 213 | 0x41bdb0 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0... | inferred |
| 214 | 0x41bdb0 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0... | inferred |
| 215 | 0x41bdb0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 216 | 0x41bdb4 | *((unique, 0x100001c5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c5, 8), (const, 0x0, 8) | exact |
| 217 | 0x41bdb4 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xfd, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xfd, 4) | inferred |
| 218 | 0x41bdb4 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xfd, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xfd, 4) | inferred |
| 219 | 0x41bdb4 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xfd, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xfd, 4) | inferred |
| 220 | 0x41bdb4 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xfd, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xfd, 4) | inferred |
| 221 | 0x41bdb4 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xfd, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xfd, 4) | inferred |
| 222 | 0x41bdb4 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 223 | 0x41bdb4 | (unique, 0x100001c5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a0, 8) | inferred |
| 224 | 0x41bdb8 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 225 | 0x41bdb8 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 226 | 0x41bdb8 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 227 | 0x41bdb8 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 228 | 0x41bdb8 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 229 | 0x41bdb8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 230 | 0x41bdb8 | (register, 0x40a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 231 | 0x41bdc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 232 | 0x41bdc4 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x23700, 8), (unique, 0x1000010b, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x23700, 8), (unique, 0x1000010b, 8) | inferred |
| 233 | 0x41bdc4 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xaf, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xaf, 4) | inferred |
| 234 | 0x41bdc4 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xaf, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xaf, 4) | inferred |
| 235 | 0x41bdc4 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xaf, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xaf, 4) | inferred |
| 236 | 0x41bdc4 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xaf, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xaf, 4) | inferred |
| 237 | 0x41bdc4 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xaf, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xaf, 4) | inferred |
| 238 | 0x41bdc4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xaf, 4) | inferred |
| 239 | 0x41bdc4 | (unique, 0x1000010b, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000010b, 8) | (const, 0x83e378, 8) | inferred |
| 240 | 0x41bdc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x41bdc8 | if ((unique, 0x31600, 1)) goto (ram, 0x41bddc, 1) |  | (ram, 0x41bddc, 1), (unique, 0x31600, 1) | inferred |
| 242 | 0x41bdd0 | *((register, 0x4000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | exact |
| 243 | 0x41bdd0 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xb4, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xb4, 4) | inferred |
| 244 | 0x41bdd0 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xb4, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xb4, 4) | inferred |
| 245 | 0x41bdd0 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xb4, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xb4, 4) | inferred |
| 246 | 0x41bdd0 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xb4, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xb4, 4) | inferred |
| 247 | 0x41bdd0 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xb4, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xb4, 4) | inferred |
| 248 | 0x41bdd4 | *((unique, 0x100001d5, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (register, 0x4000, 8) | exact |
| 249 | 0x41bdd4 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xb6, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xb6, 4) | inferred |
| 250 | 0x41bdd4 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xb6, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xb6, 4) | inferred |
| 251 | 0x41bdd4 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xb6, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xb6, 4) | inferred |
| 252 | 0x41bdd4 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xb6, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xb6, 4) | inferred |
| 253 | 0x41bdd4 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xb6, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xb6, 4) | inferred |
| 254 | 0x41bdd4 | (unique, 0x100001d5, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001d5, 8) | (register, 0x40a0, 8) | inferred |
| 255 | 0x41bdd8 | branch((ram, 0x41bde8, 1)) |  | (ram, 0x41bde8, 1) | inferred |
| 256 | 0x41bde0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x41bde0 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xf6, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xf6, 4) | inferred |
| 258 | 0x41bde0 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xf6, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xf6, 4) | inferred |
| 259 | 0x41bde0 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xf6, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xf6, 4) | inferred |
| 260 | 0x41bde0 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xf6, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xf6, 4) | inferred |
| 261 | 0x41bde0 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xf6, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xf6, 4) | inferred |
| 262 | 0x41bde0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf6, 4) | inferred |
| 263 | 0x41bde4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 264 | 0x41bde8 | (unique, 0x100001dd, 8) = (unique, 0x10000090, 8) + (const, 0x28, 8) | (unique, 0x100001dd, 8) | (unique, 0x10000090, 8), (const, 0x28, 8) | exact |
| 265 | 0x41bde8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x41bde8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 267 | 0x41bde8 | (ram, 0x95dc88, 4) = phi((ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (ram, 0x95dc88, 4), (ram, 0x95dc88, 4) | inferred |
| 268 | 0x41bde8 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 269 | 0x41bde8 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 270 | 0x41bde8 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 271 | 0x41bde8 | (ram, 0x9b8280, 1) = phi((ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (ram, 0x9b8280, 1), (ram, 0x9b8280, 1) | inferred |
| 272 | 0x41bde8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 273 | 0x41bde8 | (unique, 0xc200, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8) | inferred |
| 274 | 0x41bdf0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 275 | 0x41bdf4 | if ((register, 0x108, 1)) goto (ram, 0x41be40, 1) |  | (ram, 0x41be40, 1), (register, 0x108, 1) | inferred |
| 276 | 0x41bdf8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 277 | 0x41be14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x41be14 | (ram, 0x95dc88, 4) = copy((ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4) | inferred |
| 279 | 0x41be14 | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 280 | 0x41be14 | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 281 | 0x41be14 | (ram, 0x9b60b0, 8) = copy((ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8) | inferred |
| 282 | 0x41be14 | (ram, 0x9b8280, 1) = copy((ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1) | inferred |
| 283 | 0x41be2c | (ram, 0x32b850, 8)((unique, 0x10000143, 8), (unique, 0x10000153, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000143, 8), (unique, 0x10000153, 8) | inferred |
| 284 | 0x41be2c | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x1a7, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x1a7, 4) | inferred |
| 285 | 0x41be2c | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x1a7, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x1a7, 4) | inferred |
| 286 | 0x41be2c | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x1a7, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x1a7, 4) | inferred |
| 287 | 0x41be2c | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x1a7, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x1a7, 4) | inferred |
| 288 | 0x41be2c | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x1a7, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x1a7, 4) | inferred |
| 289 | 0x41be2c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1a7, 4) | inferred |
| 290 | 0x41be2c | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8200, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x9b8200, 8) | inferred |
| 291 | 0x41be2c | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8281, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x9b8281, 8) | inferred |
| 292 | 0x41be34 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000014b, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000014b, 8) | inferred |
| 293 | 0x41be34 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0x1aa, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0x1aa, 4) | inferred |
| 294 | 0x41be34 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x1aa, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x1aa, 4) | inferred |
| 295 | 0x41be34 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x1aa, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x1aa, 4) | inferred |
| 296 | 0x41be34 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x1aa, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x1aa, 4) | inferred |
| 297 | 0x41be34 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0x1aa, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0x1aa, 4) | inferred |
| 298 | 0x41be34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4) | inferred |
| 299 | 0x41be34 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b8200, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x9b8200, 8) | inferred |
| 300 | 0x41be38 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 301 | 0x41be3c | branch((ram, 0x41bd90, 1)) |  | (ram, 0x41bd90, 1) | inferred |
| 302 | 0x41be40 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 303 | 0x41be40 | return  |  | (const, 0x1, 4) | inferred |
| 304 | 0x41be40 | (ram, 0x95dc88, 4) = indirect((ram, 0x95dc88, 4), (const, 0xf1, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4), (const, 0xf1, 4) | inferred |
| 305 | 0x41be40 | (ram, 0x95dc88, 4) = copy((ram, 0x95dc88, 4)) | (ram, 0x95dc88, 4) | (ram, 0x95dc88, 4) | inferred |
| 306 | 0x41be40 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0xf1, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0xf1, 4) | inferred |
| 307 | 0x41be40 | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 308 | 0x41be40 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0xf1, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0xf1, 4) | inferred |
| 309 | 0x41be40 | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 310 | 0x41be40 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0xf1, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0xf1, 4) | inferred |
| 311 | 0x41be40 | (ram, 0x9b60b0, 8) = copy((ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8) | inferred |
| 312 | 0x41be40 | (ram, 0x9b8280, 1) = indirect((ram, 0x9b8280, 1), (const, 0xf1, 4)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1), (const, 0xf1, 4) | inferred |
| 313 | 0x41be40 | (ram, 0x9b8280, 1) = copy((ram, 0x9b8280, 1)) | (ram, 0x9b8280, 1) | (ram, 0x9b8280, 1) | inferred |
| 314 | 0x41be40 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4) | inferred |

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

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x41bbe4\n0x41bc28"]
    BB1["Block 1\n0x41bca0\n0x41bca8"]
    BB2["Block 2\n0x41bce8\n0x41bcf8"]
    BB3["Block 3\n0x41bcac\n0x41bcbc"]
    BB4["Block 4\n0x41bd24\n0x41bd30"]
    BB5["Block 5\n0x41bd34\n0x41bd4c"]
    BB6["Block 6\n0x41bd50\n0x41bd64"]
    BB7["Block 7\n0x41bd68\n0x41bd8c"]
    BB8["Block 8\n0x41be18\n0x41be3c"]
    BB9["Block 9\n0x41bd90\n0x41bd9c"]
    BB10["Block 10\n0x41bda0\n0x41bda8"]
    BB11["Block 11\n0x41bcc0\n0x41bce4"]
    BB12["Block 12\n0x41bdac\n0x41bdac"]
    BB13["Block 13\n0x41bc2c\n0x41bc58"]
    BB14["Block 14\n0x41bc5c\n0x41bc5c"]
    BB15["Block 15\n0x41bc60\n0x41bc60"]
    BB16["Block 16\n0x41bdb0\n0x41bdb4"]
    BB17["Block 17\n0x41bc64\n0x41bc70"]
    BB18["Block 18\n0x41bc74\n0x41bc78"]
    BB19["Block 19\n0x41bc7c\n0x41bc8c"]
    BB20["Block 20\n0x41bc90\n0x41bc98"]
    BB21["Block 21\n0x41bd00\n0x41bd1c"]
    BB22["Block 22\n0x41bdb8\n0x41bdc8"]
    BB23["Block 23\n0x41bddc\n0x41bde4"]
    BB24["Block 24\n0x41bdcc\n0x41bdd8"]
    BB25["Block 25\n0x41bde8\n0x41bdf4"]
    BB26["Block 26\n0x41bdf8\n0x41be14"]
    BB27["Block 27\n0x41be40\n0x41be40"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bbe4 | 0x41bc28 | 0 | 2 |
| 1 | 0x41bca0 | 0x41bca8 | 1 | 2 |
| 2 | 0x41bce8 | 0x41bcf8 | 1 | 1 |
| 3 | 0x41bcac | 0x41bcbc | 1 | 2 |
| 4 | 0x41bd24 | 0x41bd30 | 1 | 2 |
| 5 | 0x41bd34 | 0x41bd4c | 1 | 2 |
| 6 | 0x41bd50 | 0x41bd64 | 1 | 2 |
| 7 | 0x41bd68 | 0x41bd8c | 2 | 1 |
| 8 | 0x41be18 | 0x41be3c | 1 | 1 |
| 9 | 0x41bd90 | 0x41bd9c | 3 | 1 |
| 10 | 0x41bda0 | 0x41bda8 | 2 | 1 |
| 11 | 0x41bcc0 | 0x41bce4 | 1 | 1 |
| 12 | 0x41bdac | 0x41bdac | 2 | 1 |
| 13 | 0x41bc2c | 0x41bc58 | 1 | 2 |
| 14 | 0x41bc5c | 0x41bc5c | 1 | 2 |
| 15 | 0x41bc60 | 0x41bc60 | 1 | 2 |
| 16 | 0x41bdb0 | 0x41bdb4 | 4 | 1 |
| 17 | 0x41bc64 | 0x41bc70 | 1 | 2 |
| 18 | 0x41bc74 | 0x41bc78 | 1 | 1 |
| 19 | 0x41bc7c | 0x41bc8c | 2 | 2 |
| 20 | 0x41bc90 | 0x41bc98 | 1 | 2 |
| 21 | 0x41bd00 | 0x41bd1c | 3 | 2 |
| 22 | 0x41bdb8 | 0x41bdc8 | 2 | 2 |
| 23 | 0x41bddc | 0x41bde4 | 1 | 1 |
| 24 | 0x41bdcc | 0x41bdd8 | 1 | 1 |
| 25 | 0x41bde8 | 0x41bdf4 | 3 | 2 |
| 26 | 0x41bdf8 | 0x41be14 | 1 | 0 |
| 27 | 0x41be40 | 0x41be40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x41bbe4\n0x41bc2b"]
    BB1["Block 1\n0x41bc2c\n0x41bc4f"]
    BB2["Block 2\n0x41bc50\n0x41bc5b"]
    BB3["Block 3\n0x41bc5c\n0x41bc5f"]
    BB4["Block 4\n0x41bc60\n0x41bc63"]
    BB5["Block 5\n0x41bc64\n0x41bc73"]
    BB6["Block 6\n0x41bc74\n0x41bc7b"]
    BB7["Block 7\n0x41bc7c\n0x41bc8f"]
    BB8["Block 8\n0x41bc90\n0x41bc9b"]
    BB9["Block 9\n0x41bc9c\n0x41bc9f"]
    BB10["Block 10\n0x41bca0\n0x41bcab"]
    BB11["Block 11\n0x41bcac\n0x41bcbf"]
    BB12["Block 12\n0x41bcc0\n0x41bce7"]
    BB13["Block 13\n0x41bce8\n0x41bcfb"]
    BB14["Block 14\n0x41bcfc\n0x41bcff"]
    BB15["Block 15\n0x41bd00\n0x41bd1f"]
    BB16["Block 16\n0x41bd20\n0x41bd23"]
    BB17["Block 17\n0x41bd24\n0x41bd33"]
    BB18["Block 18\n0x41bd34\n0x41bd4f"]
    BB19["Block 19\n0x41bd50\n0x41bd67"]
    BB20["Block 20\n0x41bd68\n0x41bd8f"]
    BB21["Block 21\n0x41bd90\n0x41bd9f"]
    BB22["Block 22\n0x41bda0\n0x41bdab"]
    BB23["Block 23\n0x41bdac\n0x41bdaf"]
    BB24["Block 24\n0x41bdb0\n0x41bdb7"]
    BB25["Block 25\n0x41bdb8\n0x41bdcb"]
    BB26["Block 26\n0x41bdcc\n0x41bddb"]
    BB27["Block 27\n0x41bddc\n0x41bde7"]
    BB28["Block 28\n0x41bde8\n0x41bdf7"]
    BB29["Block 29\n0x41bdf8\n0x41be17"]
    BB30["Block 30\n0x41be18\n0x41be3f"]
    BB31["Block 31\n0x41be40\n0x41be43"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"UNCONDITIONAL JUMP"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41bbe4 | 0x41bc2b | 18 |
| 1 | 0x41bc2c | 0x41bc4f | 9 |
| 2 | 0x41bc50 | 0x41bc5b | 3 |
| 3 | 0x41bc5c | 0x41bc5f | 1 |
| 4 | 0x41bc60 | 0x41bc63 | 1 |
| 5 | 0x41bc64 | 0x41bc73 | 4 |
| 6 | 0x41bc74 | 0x41bc7b | 2 |
| 7 | 0x41bc7c | 0x41bc8f | 5 |
| 8 | 0x41bc90 | 0x41bc9b | 3 |
| 9 | 0x41bc9c | 0x41bc9f | 1 |
| 10 | 0x41bca0 | 0x41bcab | 3 |
| 11 | 0x41bcac | 0x41bcbf | 5 |
| 12 | 0x41bcc0 | 0x41bce7 | 10 |
| 13 | 0x41bce8 | 0x41bcfb | 5 |
| 14 | 0x41bcfc | 0x41bcff | 1 |
| 15 | 0x41bd00 | 0x41bd1f | 8 |
| 16 | 0x41bd20 | 0x41bd23 | 1 |
| 17 | 0x41bd24 | 0x41bd33 | 4 |
| 18 | 0x41bd34 | 0x41bd4f | 7 |
| 19 | 0x41bd50 | 0x41bd67 | 6 |
| 20 | 0x41bd68 | 0x41bd8f | 10 |
| 21 | 0x41bd90 | 0x41bd9f | 4 |
| 22 | 0x41bda0 | 0x41bdab | 3 |
| 23 | 0x41bdac | 0x41bdaf | 1 |
| 24 | 0x41bdb0 | 0x41bdb7 | 2 |
| 25 | 0x41bdb8 | 0x41bdcb | 5 |
| 26 | 0x41bdcc | 0x41bddb | 4 |
| 27 | 0x41bddc | 0x41bde7 | 3 |
| 28 | 0x41bde8 | 0x41bdf7 | 4 |
| 29 | 0x41bdf8 | 0x41be17 | 8 |
| 30 | 0x41be18 | 0x41be3f | 10 |
| 31 | 0x41be40 | 0x41be43 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 4 | 9 |
| 1 | 10 |
| 3 | 11 |
| 1 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 0 | 22 |
| 22 | 23 |
| 22 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | appPrefix | char * |
| parameter | path | char * |
| parameter | userOnly | bool |
| parameter | checkAPK | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x322950, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100001c5, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    NvFOpen["NvFOpen"]
    load_file_caller["load_file"]
    load_file_caller --> NvFOpen
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> NvFOpen
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> NvFOpen
    None_callee[""]
    NvFOpen -->|"call"| None_callee
    malloc_callee["malloc"]
    NvFOpen -->|"call"| malloc_callee
    sprintf_callee["sprintf"]
    NvFOpen -->|"call"| sprintf_callee
    strcasecmp_callee["strcasecmp"]
    NvFOpen -->|"call"| strcasecmp_callee
    strstr_callee["strstr"]
    NvFOpen -->|"call"| strstr_callee
    strlen_callee["strlen"]
    NvFOpen -->|"call"| strlen_callee
    memcpy_callee["memcpy"]
    NvFOpen -->|"call"| memcpy_callee
    AAssetManager_open_callee["AAssetManager_open"]
    NvFOpen -->|"call"| AAssetManager_open_callee
    strstr_callee["strstr"]
    NvFOpen -->|"call"| strstr_callee
    strstr_callee["strstr"]
    NvFOpen -->|"call"| strstr_callee
    strncpy_callee["strncpy"]
    NvFOpen -->|"call"| strncpy_callee
    sprintf_callee["sprintf"]
    NvFOpen -->|"call"| sprintf_callee
    fopen_callee["fopen"]
    NvFOpen -->|"call"| fopen_callee
    free_callee["free"]
    NvFOpen -->|"call"| free_callee
    strcpy_callee["strcpy"]
    NvFOpen -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    NvFOpen -->|"call"| strlen_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    NvFOpen -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `load_file` | `—` | `0x4315cc` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x41bc00` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41bc20` | No | Yes | malloc |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x41bc50` | No | Yes | sprintf |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x41bc88` | No | Yes | strcasecmp |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41bcb8` | No | Yes | strstr |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41bcd0` | No | Yes | strlen |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x41bce0` | No | Yes | memcpy |
| `AAssetManager_open` | `<EXTERNAL>` | `0x322950` | `0x41bd10` | No | Yes | AAssetManager_open |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41bd48` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x41bd60` | No | Yes | strstr |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x41bd84` | No | Yes | strncpy |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x41bda8` | No | Yes | sprintf |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x41bdc4` | No | Yes | fopen |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41bde0` | No | Yes | free |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41be2c` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41be34` | No | Yes | strlen |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x41be40` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ceb8` | — | — | INDIRECTION | No | Yes |
| `0x8a0ac8` | — | — | DATA | No | Yes |
| `0x42b368` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4315f8` | load_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ba14` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ba30` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NvFOpen | — | WRITE | Yes | Yes |
