# Function: `ReadMetFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cb988` |
| **Signature** | `void ReadMetFile(char * filename, int textureSize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x7cb988` .. `0x7cbc6f` |

## Function Metadata

**Comment:**

font.cpp:275
DWARF DIE: 122f157
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cb988
 * Signature: void ReadMetFile(char * filename, int textureSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: char[208] | char[208
 */

/* font.cpp:275
   DWARF DIE: 122f157
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadMetFile(char *filename,int textureSize)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  Bool8 BVar4;
  bool bVar5;
  int iVar6;
  int32 iVar7;
  u_native id;
  size_t sVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  uint local_154;
  int iStack_150;
  int local_14c;
  int local_148;
  int iStack_144;
  char local_140 [208];
  
                    /* Unresolved local var: char[200] jStr@[DW_OP_breg31(sp): +48]
                       Unresolved local var: int index@[???]
                       Unresolved local var: bool doIt@[???]
                       Unresolved local var: u_native fd@[???] */
  lVar2 = tpidr_el0;
  lVar9 = *(long *)(lVar2 + 0x28);
  id = CFileMgr::OpenFile(filename,"r");
  fVar12 = (float)textureSize;
  bVar3 = false;
  ForiegnCharFontStart = 0;
  numOfPunctIndexes = 0;
  FullWidthSpaceChar = 0;
  iVar11 = 0;
  do {
    while( true ) {
      bVar5 = CFileMgr::ReadLine(id,local_140,200);
      if (!bVar5) goto LAB_007cbc1c;
      if (bVar3) break;
      iVar6 = strncmp(local_140,"METRICS1",8);
      bVar3 = false;
      if (iVar6 != 0) {
        iVar6 = strncmp(local_140,"JapaneseFont",0xc);
        bVar3 = false;
        if (iVar6 != 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int y2@[???]
                       Unresolved local var: int x2@[???]
                       Unresolved local var: int y1@[???]
                       Unresolved local var: int x1@[???]
                       Unresolved local var: int jmetval@[???] */
          iVar6 = strncmp(local_140,"RussianFont",0xb);
          bVar3 = iVar6 != 0 && local_140[0] == '5';
        }
      }
    }
    sVar8 = strlen(local_140);
    if (sVar8 < 10) break;
    sscanf(local_140,"%d %d %d %d %d",(int *)&local_154,&iStack_144,&local_14c,&local_148,
           &iStack_150);
    BVar4 = CFont::UsingJapaneseLanguage;
    JMet[iVar11].tu1 = (float)iStack_144 / fVar12;
    JMet[iVar11].tv1 = (float)local_14c / fVar12;
    JMet[iVar11].tu2 = (float)local_148 / fVar12;
    JMet[iVar11].tv2 = (float)local_14c / fVar12;
    JMet[iVar11].unicode = (uint16)local_154;
    JMet[iVar11].width = local_148 - iStack_144;
    JMet[iVar11].height = iStack_150 - local_14c;
    JMet[iVar11].tu3 = (float)iStack_144 / fVar12;
    JMet[iVar11].tv3 = (float)iStack_150 / fVar12;
    JMet[iVar11].tu4 = (float)local_148 / fVar12;
    JMet[iVar11].tv4 = (float)iStack_150 / fVar12;
    if (BVar4 != '\0') {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
      if (((((((uint)JPNUnicodePunct[0] == (local_154 & 0xffff)) ||
             ((uint)JPNUnicodePunct[1] == (local_154 & 0xffff))) ||
            ((uint)JPNUnicodePunct[2] == (local_154 & 0xffff))) ||
           (((uint)JPNUnicodePunct[3] == (local_154 & 0xffff) ||
            ((uint)JPNUnicodePunct[4] == (local_154 & 0xffff))))) ||
          (((uint)JPNUnicodePunct[5] == (local_154 & 0xffff) ||
           (((uint)JPNUnicodePunct[6] == (local_154 & 0xffff) ||
            ((uint)JPNUnicodePunct[7] == (local_154 & 0xffff))))))) ||
         ((uint)JPNUnicodePunct[8] == (local_154 & 0xffff))) {
        lVar10 = (long)numOfPunctIndexes;
        numOfPunctIndexes = numOfPunctIndexes + 1;
        JPNIndexPunct[lVar10] = (short)iVar11;
      }
      if ((local_154 & 0xffff) == 0x3000) {
        FullWidthSpaceChar = iVar11;
      }
    }
    if ((ForiegnCharFontStart < 1) && (0x7f < (local_154 & 0xffff))) {
      ForiegnCharFontStart = iVar11;
    }
    iVar6 = iVar11 + 1;
    iVar1 = 3;
    if (iVar11 < 0x707) {
      iVar1 = 0;
    }
    iVar11 = iVar6;
  } while (iVar1 == 0);
LAB_007cbc1c:
  jCount = iVar11;
  iVar7 = CFileMgr::CloseFile(id);
  if (*(long *)(lVar2 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cb9ac` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7cb9b4` | **INT_ADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7cb9b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7cb9b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 4 | `0x7cb9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 5 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cb9cc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cb9cc` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cb9cc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cb9cc` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cb9cc` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cb9cc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cb9cc` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 26 | `0x7cba00` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 27 | `0x7cba0c` | **COPY** | `(unique, 0x100000af, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x7cba10` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7cba1c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 30 | `0x7cba20` | **COPY** | `(ram, 0x98eb2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7cba24` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7cba28` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7cba2c` | **BRANCH** | `` | `(ram, 0x7cba5c, 1)` | Unconditional jump to target address |
| 34 | `0x7cba2c` | **COPY** | `(unique, 0x10000372, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7cba34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7cba40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000ec, 8), (c...` | Direct function call |
| 37 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7cba40` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7cba40` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7cba40` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7cba40` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7cba40` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7cba40` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7cba40` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x864586, 8)` | Direct copy/assignment of a value |
| 58 | `0x7cba48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7cba50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x35, 1)` | Integer equality comparison (==) |
| 60 | `0x7cba58` | **BOOL_AND** | `(unique, 0x100000a9, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 61 | `0x7cba5c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000372, 4), (unique, 0x10000376, 4), (register, 0x40d0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7cba5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7cba5c` | **MULTIEQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000af, 1), (unique, 0x100000aa, 1), (unique, 0x100000ae...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7cba5c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7cba5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7cba68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 85 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7cba68` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7cba68` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7cba68` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7cba68` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7cba68` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7cba68` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7cba6c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 106 | `0x7cba6c` | **CBRANCH** | `` | `(ram, 0x7cbc1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7cba6c` | **COPY** | `(unique, 0x1000037a, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 108 | `0x7cba70` | **CBRANCH** | `` | `(ram, 0x7cbbe0, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 109 | `0x7cba74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7cba78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7cba78` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7cba78` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7cba78` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7cba78` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7cba78` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7cba78` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7cba7c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Unsigned integer less-than (<) |
| 132 | `0x7cba80` | **CBRANCH** | `` | `(ram, 0x7cba90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7cba90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7cba94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7cba98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7cba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7cbaa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7cbaa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7cbaac` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000cc, 8), (u...` | Direct function call |
| 140 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7cbaac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7cbaac` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7cbaac` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7cbaac` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7cbaac` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7cbaac` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7cbaac` | **COPY** | `(unique, 0x100000cc, 8)` | `(const, 0x858b03, 8)` | Direct copy/assignment of a value |
| 161 | `0x7cbaac` | **COPY** | `(unique, 0x1000036d, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 162 | `0x7cbaac` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x7cbac0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffebc, 4)` | P-code operation |
| 164 | `0x7cbac4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffeb4, 4)` | P-code operation |
| 165 | `0x7cbac8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | P-code operation |
| 166 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000315, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x1000031d, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 168 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000325, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x1000032d, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000335, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x1000033d, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000345, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x1000034d, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 174 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000355, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x1000035d, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x7cbacc` | **INT_SEXT** | `(unique, 0x10000365, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x7cbad0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 178 | `0x7cbad4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 179 | `0x7cbad8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point division |
| 180 | `0x7cbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 181 | `0x7cbadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 182 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7cbadc` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7cbadc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7cbadc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7cbadc` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7cbadc` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7cbadc` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7cbadc` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7cbadc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7cbadc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7cbadc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7cbadc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7cbadc` | **PTRADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000315, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7cbadc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000264, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7cbadc` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000011c, 8), (unique, 0x1000031d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7cbadc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000274, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7cbae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 217 | `0x7cbae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 218 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7cbae0` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7cbae0` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7cbae0` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7cbae0` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7cbae0` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7cbae0` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7cbae0` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7cbae0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7cbae0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7cbae0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7cbae0` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7cbae0` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000012c, 8), (unique, 0x10000325, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7cbae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000284, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7cbae0` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000013c, 8), (unique, 0x1000032d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7cbae0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000294, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7cbae4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffeb0, 4)` | P-code operation |
| 253 | `0x7cbae8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffebc, 4)` | Integer subtraction |
| 254 | `0x7cbaec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb4, 4)` | Integer subtraction |
| 255 | `0x7cbaf0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point division |
| 256 | `0x7cbaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 257 | `0x7cbaf4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7cbaf4` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7cbaf4` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7cbaf4` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7cbaf4` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7cbaf4` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7cbaf4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7cbaf4` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x100000fc, 8), (unique, 0x10000335, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x7cbaf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7cbaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 276 | `0x7cbaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 277 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7cbaf8` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7cbaf8` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7cbaf8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7cbaf8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7cbaf8` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000018c, 8), (unique, 0x1000033d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7cbaf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002b4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7cbaf8` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000019c, 8), (unique, 0x10000345, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7cbaf8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100002c4, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7cbafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 312 | `0x7cbafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 313 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7cbafc` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7cbafc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7cbafc` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7cbafc` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7cbafc` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7cbafc` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7cbafc` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7cbafc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7cbafc` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7cbafc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7cbafc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7cbafc` | **PTRADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x1000014c, 8), (unique, 0x1000034d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7cbafc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7cbafc` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000355, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7cbafc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7cbb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 348 | `0x7cbb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 349 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7cbb00` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7cbb00` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7cbb00` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7cbb00` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7cbb00` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7cbb00` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7cbb00` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7cbb00` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7cbb00` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7cbb00` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7cbb00` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7cbb00` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000016c, 8), (unique, 0x1000035d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x7cbb00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7cbb00` | **PTRADD** | `(unique, 0x10000304, 8)` | `(unique, 0x1000017c, 8), (unique, 0x10000365, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7cbb00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000304, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7cbb04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000036d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 384 | `0x7cbb04` | **CBRANCH** | `` | `(ram, 0x7cbbb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7cbb04` | **COPY** | `(unique, 0x1000038e, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 386 | `0x7cbb0c` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 387 | `0x7cbb0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 388 | `0x7cbb0c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb30, 2)` | Zero-extend integer to a larger bit-width |
| 389 | `0x7cbb10` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x7cbb18` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 391 | `0x7cbb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 392 | `0x7cbb18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb32, 2)` | Zero-extend integer to a larger bit-width |
| 393 | `0x7cbb1c` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7cbb24` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 395 | `0x7cbb24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 396 | `0x7cbb24` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb34, 2)` | Zero-extend integer to a larger bit-width |
| 397 | `0x7cbb28` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7cbb30` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 399 | `0x7cbb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 400 | `0x7cbb30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb36, 2)` | Zero-extend integer to a larger bit-width |
| 401 | `0x7cbb34` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7cbb3c` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 403 | `0x7cbb3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 404 | `0x7cbb3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb38, 2)` | Zero-extend integer to a larger bit-width |
| 405 | `0x7cbb40` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x7cbb48` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 407 | `0x7cbb48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 408 | `0x7cbb48` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb3a, 2)` | Zero-extend integer to a larger bit-width |
| 409 | `0x7cbb4c` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7cbb54` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 411 | `0x7cbb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 412 | `0x7cbb54` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb3c, 2)` | Zero-extend integer to a larger bit-width |
| 413 | `0x7cbb58` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x7cbb60` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 415 | `0x7cbb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 416 | `0x7cbb60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb3e, 2)` | Zero-extend integer to a larger bit-width |
| 417 | `0x7cbb64` | **CBRANCH** | `` | `(ram, 0x7cbb74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7cbb6c` | **INT_AND** | `(unique, 0x9700, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 419 | `0x7cbb6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 420 | `0x7cbb6c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98eb40, 2)` | Zero-extend integer to a larger bit-width |
| 421 | `0x7cbb70` | **CBRANCH** | `` | `(ram, 0x7cbb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7cbb80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdcc5cc, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x7cbb84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x1, 4)` | Integer addition |
| 424 | `0x7cbb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 425 | `0x7cbb94` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7cbb94` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7cbb94` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(unique, 0x22f00, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7cbb94` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7cbb94` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7cbb94` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7cbb94` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xdcc5d0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7cbb94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x7cbb98` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 443 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (ram, 0x98eb30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (ram, 0x98eb32, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (ram, 0x98eb34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (ram, 0x98eb36, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (ram, 0x98eb38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (ram, 0x98eb40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7cbb98` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7cbb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3000, 4)` | Integer equality comparison (==) |
| 458 | `0x7cbba0` | **CBRANCH** | `` | `(ram, 0x7cbbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 459 | `0x7cbba0` | **COPY** | `(unique, 0x10000392, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 460 | `0x7cbbac` | **COPY** | `(unique, 0x10000396, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 461 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0xdcc5e4, 4)` | `(unique, 0x1000038e, 4), (unique, 0x10000392, 4), (unique, 0x10000396...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7cbbb0` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7cbbb8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x98eb2c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 476 | `0x7cbbb8` | **CBRANCH** | `` | `(ram, 0x7cbbcc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 477 | `0x7cbbb8` | **COPY** | `(unique, 0x10000382, 4)` | `(ram, 0x98eb2c, 4)` | Direct copy/assignment of a value |
| 478 | `0x7cbbbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 479 | `0x7cbbc0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 480 | `0x7cbbc4` | **CBRANCH** | `` | `(ram, 0x7cbbcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 481 | `0x7cbbc4` | **COPY** | `(unique, 0x10000386, 4)` | `(ram, 0x98eb2c, 4)` | Direct copy/assignment of a value |
| 482 | `0x7cbbc8` | **COPY** | `(unique, 0x1000038a, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 483 | `0x7cbbcc` | **MULTIEQUAL** | `(ram, 0x98eb2c, 4)` | `(unique, 0x10000382, 4), (unique, 0x10000386, 4), (unique, 0x1000038a...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7cbbd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 485 | `0x7cbbd4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x40d0, 4), (const, 0x707, 4)` | Signed integer less-than (<) |
| 486 | `0x7cbbd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 487 | `0x7cbbd4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x7cbbd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000036e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x7cbbd4` | **COPY** | `(unique, 0x1000036e, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 490 | `0x7cbbd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 491 | `0x7cbbd8` | **CBRANCH** | `` | `(ram, 0x7cba5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 492 | `0x7cbbd8` | **COPY** | `(unique, 0x10000376, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 493 | `0x7cbbe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7cbbf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000dc, 8), (c...` | Direct function call |
| 495 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7cbbf0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7cbbf0` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7cbbf0` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7cbbf0` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7cbbf0` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7cbbf0` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7cbbf0` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x864570, 8)` | Direct copy/assignment of a value |
| 516 | `0x7cbbf4` | **COPY** | `(unique, 0x100000ae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 517 | `0x7cbbf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 518 | `0x7cbbf8` | **CBRANCH** | `` | `(ram, 0x7cba5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7cbc00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7cbc0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000e4, 8), (c...` | Direct function call |
| 521 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7cbc0c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 1)` | `(stack, 0xfffffffffffffec0, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7cbc0c` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7cbc0c` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7cbc0c` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7cbc0c` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7cbc0c` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7cbc0c` | **COPY** | `(unique, 0x100000e4, 8)` | `(const, 0x864579, 8)` | Direct copy/assignment of a value |
| 542 | `0x7cbc10` | **COPY** | `(unique, 0x100000ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 543 | `0x7cbc14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 544 | `0x7cbc14` | **CBRANCH** | `` | `(ram, 0x7cba5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 545 | `0x7cbc1c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000037a, 4), (unique, 0x10000376, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7cbc1c` | **MULTIEQUAL** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7cbc2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 560 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7cbc2c` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7cbc2c` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7cbc2c` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7cbc2c` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(unique, 0x1000039a, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7cbc2c` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7cbc2c` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 575 | `0x7cbc38` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 576 | `0x7cbc38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 577 | `0x7cbc38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 578 | `0x7cbc40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 579 | `0x7cbc44` | **CBRANCH** | `` | `(ram, 0x7cbc6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7cbc68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 581 | `0x7cbc68` | **COPY** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4)` | Direct copy/assignment of a value |
| 582 | `0x7cbc68` | **COPY** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2)` | Direct copy/assignment of a value |
| 583 | `0x7cbc68` | **COPY** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2)` | Direct copy/assignment of a value |
| 584 | `0x7cbc68` | **COPY** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2)` | Direct copy/assignment of a value |
| 585 | `0x7cbc68` | **COPY** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2)` | Direct copy/assignment of a value |
| 586 | `0x7cbc68` | **COPY** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2)` | Direct copy/assignment of a value |
| 587 | `0x7cbc68` | **COPY** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2)` | Direct copy/assignment of a value |
| 588 | `0x7cbc68` | **COPY** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2)` | Direct copy/assignment of a value |
| 589 | `0x7cbc68` | **COPY** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2)` | Direct copy/assignment of a value |
| 590 | `0x7cbc68` | **COPY** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2)` | Direct copy/assignment of a value |
| 591 | `0x7cbc68` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 592 | `0x7cbc68` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 593 | `0x7cbc68` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 594 | `0x7cbc68` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |
| 595 | `0x7cbc6c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 596 | `0x7cbc6c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 597 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb2c, 4)` | `(ram, 0x98eb2c, 4)` | Direct copy/assignment of a value |
| 599 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb30, 2)` | `(ram, 0x98eb30, 2)` | Direct copy/assignment of a value |
| 601 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb32, 2)` | `(ram, 0x98eb32, 2)` | Direct copy/assignment of a value |
| 603 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb34, 2)` | `(ram, 0x98eb34, 2)` | Direct copy/assignment of a value |
| 605 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb36, 2)` | `(ram, 0x98eb36, 2)` | Direct copy/assignment of a value |
| 607 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb38, 2)` | `(ram, 0x98eb38, 2)` | Direct copy/assignment of a value |
| 609 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb3a, 2)` | `(ram, 0x98eb3a, 2)` | Direct copy/assignment of a value |
| 611 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb3c, 2)` | `(ram, 0x98eb3c, 2)` | Direct copy/assignment of a value |
| 613 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb3e, 2)` | `(ram, 0x98eb3e, 2)` | Direct copy/assignment of a value |
| 615 | `0x7cbc6c` | **INDIRECT** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7cbc6c` | **COPY** | `(ram, 0x98eb40, 2)` | `(ram, 0x98eb40, 2)` | Direct copy/assignment of a value |
| 617 | `0x7cbc6c` | **INDIRECT** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7cbc6c` | **COPY** | `(ram, 0xdcc5cc, 4)` | `(ram, 0xdcc5cc, 4)` | Direct copy/assignment of a value |
| 619 | `0x7cbc6c` | **INDIRECT** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7cbc6c` | **COPY** | `(ram, 0xdcc5e4, 4)` | `(ram, 0xdcc5e4, 4)` | Direct copy/assignment of a value |
| 621 | `0x7cbc6c` | **INDIRECT** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7cbc6c` | **COPY** | `(ram, 0xde176c, 4)` | `(ram, 0xde176c, 4)` | Direct copy/assignment of a value |
| 623 | `0x7cbc6c` | **INDIRECT** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7cbc6c` | **COPY** | `(ram, 0xde1770, 1)` | `(ram, 0xde1770, 1)` | Direct copy/assignment of a value |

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
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 655 | 911 | 256 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 653 | 911 | 258 |
| iVar1 | (unique, 0x1000036e, 4) | ? | — | 911 | 2352 | 1441 |
| lVar2 | (unique, 0x10000051, 8) | ? | — | 49 | 776 | 727 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1701 | 1701 | 0 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1701 | 1710 | 9 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1705 | 1710 | 5 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1702 | 1710 | 8 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1702 | 1706 | 4 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1706 | 1707 | 1 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 323 | 1710 | 1387 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1703 | 1710 | 7 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1704 | 1710 | 6 |
| bVar5 | (register, 0x4000, 1) | ? | — | 133 | 136 | 3 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 643 | 2354 | 1711 |
| iVar6 | (register, 0x4000, 4) | ? | — | 675 | 678 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 699 | 702 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 722 | 731 | 9 |
| bVar3 | (unique, 0x100000a9, 1) | ? | — | 1634 | 1866 | 232 |
| bVar3 | (unique, 0x100000aa, 1) | ? | — | 143 | 1866 | 1723 |
| bVar3 | (unique, 0x100000ad, 1) | ? | — | 1866 | 1869 | 3 |
| bVar3 | (unique, 0x100000ae, 1) | ? | — | 1866 | 1870 | 4 |
| bVar3 | (unique, 0x100000af, 1) | ? | — | 1866 | 1871 | 5 |
| BVar4 | (unique, 0x1000036d, 1) | ? | — | 396 | 2351 | 1955 |
| sVar8 | (register, 0x4000, 8) | ? | — | 152 | 154 | 2 |
| lVar9 | (register, 0x4040, 8) | ? | — | 50 | 195 | 145 |
| iVar7 | (register, 0x4000, 4) | ? | — | 177 | 253 | 76 |
| id | (register, 0x4000, 8) | ? | — | 70 | 177 | 107 |
| fVar12 | (register, 0x5100, 4) | ? | — | 89 | 374 | 285 |
| lVar10 | (register, 0x4048, 8) | ? | — | 558 | 2314 | 1756 |
| iVar11 | (unique, 0x10000372, 4) | ? | — | 1589 | 2353 | 764 |
| iVar11 | (unique, 0x10000376, 4) | ? | — | 1589 | 2354 | 765 |
| iVar11 | (unique, 0x1000037a, 4) | ? | — | 1590 | 2355 | 765 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 1590 | 2363 | 773 |
| iVar11 | (register, 0x40d0, 4) | ? | — | 643 | 2362 | 1719 |
| filename | (register, 0x4000, 8) | ? | — | 70 | 70 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1657 | 1657 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1657 | 1666 | 9 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1661 | 1666 | 5 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1658 | 1666 | 8 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1658 | 1662 | 4 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1662 | 1663 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 402 | 1666 | 1264 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1659 | 1666 | 7 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 1660 | 1666 | 6 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1679 | 1679 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1679 | 1688 | 9 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1683 | 1688 | 5 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1680 | 1688 | 8 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1680 | 1684 | 4 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1684 | 1685 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 328 | 1688 | 1360 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1681 | 1688 | 7 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1682 | 1688 | 6 |
| textureSize | (register, 0x4008, 4) | ? | — | 89 | 89 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1690 | 1690 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1690 | 1699 | 9 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1694 | 1699 | 5 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1691 | 1699 | 8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1691 | 1695 | 4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1695 | 1696 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 333 | 1699 | 1366 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1692 | 1699 | 7 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1693 | 1699 | 6 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1668 | 1668 | 0 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1668 | 1677 | 9 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1672 | 1677 | 5 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1669 | 1677 | 8 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1669 | 1673 | 4 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1673 | 1674 | 1 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 365 | 1677 | 1312 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1670 | 1677 | 7 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1671 | 1677 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1712 | 1712 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1712 | 1721 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 743 | 1721 | 978 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1713 | 1721 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1713 | 1717 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1717 | 1718 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1718 | 1721 | 3 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1714 | 1721 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | ? | — | 1715 | 1721 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| textureSize | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x7cbbd4 | INT_EQUAL@0x7cbbd8 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x7cba5c | INDIRECT@0x7cba68 |
| bVar3 | (unique, 0x100000aa, 1) | 0x7cba5c | MULTIEQUAL@0x7cba5c, CBRANCH@0x7cba70 |
| iVar11 | (register, 0x40d0, 4) | 0x7cbc1c | COPY@0x7cbc2c |
| iVar11 | (register, 0x40d0, 4) | 0x7cba5c | MULTIEQUAL@0x7cba5c, MULTIEQUAL@0x7cba5c, MULTIEQUAL@0x7cba5c, COPY@0x7cba6c, INT_SEXT@... |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x7cba5c | INDIRECT@0x7cba68 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x7cba5c | INDIRECT@0x7cba68 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x7cba5c | INDIRECT@0x7cba68 |
| iStack_150 | (stack, 0xfffffffffffffeb0, 4) | 0x7cba5c | INDIRECT@0x7cba68 |
| local_140 | (stack, 0xfffffffffffffec0, 1) | 0x7cba5c | INDIRECT@0x7cba68 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 222

## Decompiler AST

Nodes: 1280 | Edges: 1279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cb988 | — |
| block_1 | BlockNode | B1 | 0x7cba5c | — |
| block_2 | BlockNode | B2 | 0x7cba70 | — |
| block_3 | BlockNode | B3 | 0x7cba74 | — |
| block_4 | BlockNode | B4 | 0x7cba90 | — |
| block_5 | BlockNode | B5 | 0x7cbb08 | — |
| block_6 | BlockNode | B6 | 0x7cbb14 | — |
| block_7 | BlockNode | B7 | 0x7cbb20 | — |
| block_8 | BlockNode | B8 | 0x7cbb2c | — |
| block_9 | BlockNode | B9 | 0x7cbb38 | — |
| block_10 | BlockNode | B10 | 0x7cbb44 | — |
| block_11 | BlockNode | B11 | 0x7cbb50 | — |
| block_12 | BlockNode | B12 | 0x7cbb5c | — |
| block_13 | BlockNode | B13 | 0x7cbb68 | — |
| block_14 | BlockNode | B14 | 0x7cbb74 | — |
| block_15 | BlockNode | B15 | 0x7cbb98 | — |
| block_16 | BlockNode | B16 | 0x7cbba4 | — |
| block_17 | BlockNode | B17 | 0x7cbbb0 | — |
| block_18 | BlockNode | B18 | 0x7cbbbc | — |
| block_19 | BlockNode | B19 | 0x7cbbc8 | — |
| block_20 | BlockNode | B20 | 0x7cbbcc | — |
| block_21 | BlockNode | B21 | 0x7cbbd4 | — |
| block_22 | BlockNode | B22 | 0x7cbbd4 | — |
| block_23 | BlockNode | B23 | 0x7cbc1c | — |
| block_24 | BlockNode | B24 | 0x7cbc6c | — |
| block_25 | BlockNode | B25 | 0x7cbc48 | — |
| block_26 | BlockNode | B26 | 0x7cbbe0 | — |
| block_27 | BlockNode | B27 | 0x7cbbfc | — |
| block_28 | BlockNode | B28 | 0x7cba30 | — |
| stmt_0 | StmtNode | call | 0x7cb9ac | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cb9b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7cb9b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cb9b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039e, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7cb9cc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x7cb9cc | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cb9cc | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cb9cc | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cb9cc | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cb9cc | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cb9cc | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cb9cc | 11 |
| expr_23 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cb9cc | 12 |
| expr_25 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cb9cc | 13 |
| expr_27 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cb9cc | 14 |
| expr_29 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cb9cc | 15 |
| expr_31 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cb9cc | 16 |
| expr_33 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cb9cc | 17 |
| expr_35 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cb9cc | 18 |
| expr_37 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cb9cc | 19 |
| expr_39 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cb9cc | 20 |
| expr_41 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cb9cc | 21 |
| expr_43 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cb9cc | 22 |
| expr_45 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cb9cc | 23 |
| expr_47 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cb9cc | 24 |
| expr_49 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cb9cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (const, 0x845fd1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cba00 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cba0c | 27 |
| expr_55 | ExprNode | (unique, 0x100000af, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cba10 | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cba1c | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cba20 | 30 |
| expr_61 | ExprNode | (ram, 0x98eb2c, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cba24 | 31 |
| expr_63 | ExprNode | (ram, 0xdcc5cc, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cba28 | 32 |
| expr_65 | ExprNode | (ram, 0xdcc5e4, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7cba2c | 33 |
| expr_67 | ExprNode | None (ram, 0x7cba5c, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cba2c | 34 |
| expr_69 | ExprNode | (unique, 0x10000372, 4) (register, 0x40d0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cba34 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x7cba40 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_74 | StmtNode | assignment | 0x7cba40 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x2d2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cba40 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x2d2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cba40 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x2d2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cba40 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x2d2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cba40 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x2d2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cba40 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x2d2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cba40 | 43 |
| expr_87 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x2d2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cba40 | 44 |
| expr_89 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x2d2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cba40 | 45 |
| expr_91 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x2d2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cba40 | 46 |
| expr_93 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x2d2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cba40 | 47 |
| expr_95 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x2d2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cba40 | 48 |
| expr_97 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x2d2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cba40 | 49 |
| expr_99 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x2d2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cba40 | 50 |
| expr_101 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x2d2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cba40 | 51 |
| expr_103 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x2d2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cba40 | 52 |
| expr_105 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x2d2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cba40 | 53 |
| expr_107 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x2d2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cba40 | 54 |
| expr_109 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x2d2, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cba40 | 55 |
| expr_111 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x2d2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cba40 | 56 |
| expr_113 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x2d2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cba40 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (const, 0x864586, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7cba48 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7cba50 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x35, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cba58 | 60 |
| expr_121 | ExprNode | (unique, 0x100000a9, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cba5c | 61 |
| expr_123 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000372, 4), (unique, 0x10000376, 4), (regi... | — | — |
| stmt_124 | StmtNode | assignment | 0x7cba5c | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x7cba5c | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7cba5c | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x7cba5c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7cba5c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x7cba5c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x7cba5c | 68 |
| expr_137 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000af, 1), (unique, 0x100000aa, 1), (un... | — | — |
| stmt_138 | StmtNode | assignment | 0x7cba5c | 69 |
| expr_139 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x7cba5c | 70 |
| expr_141 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2)... | — | — |
| stmt_142 | StmtNode | assignment | 0x7cba5c | 71 |
| expr_143 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2)... | — | — |
| stmt_144 | StmtNode | assignment | 0x7cba5c | 72 |
| expr_145 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2)... | — | — |
| stmt_146 | StmtNode | assignment | 0x7cba5c | 73 |
| expr_147 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2)... | — | — |
| stmt_148 | StmtNode | assignment | 0x7cba5c | 74 |
| expr_149 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2)... | — | — |
| stmt_150 | StmtNode | assignment | 0x7cba5c | 75 |
| expr_151 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)... | — | — |
| stmt_152 | StmtNode | assignment | 0x7cba5c | 76 |
| expr_153 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)... | — | — |
| stmt_154 | StmtNode | assignment | 0x7cba5c | 77 |
| expr_155 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7cba5c | 78 |
| expr_157 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2)... | — | — |
| stmt_158 | StmtNode | assignment | 0x7cba5c | 79 |
| expr_159 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x7cba5c | 80 |
| expr_161 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x7cba5c | 81 |
| expr_163 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x7cba5c | 82 |
| expr_165 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)... | — | — |
| stmt_166 | StmtNode | assignment | 0x7cba5c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_168 | StmtNode | call | 0x7cba68 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x7cba68 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x85, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cba68 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x85, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cba68 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x85, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cba68 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cba68 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x85, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7cba68 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x85, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cba68 | 91 |
| expr_183 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x85, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7cba68 | 92 |
| expr_185 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x85, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7cba68 | 93 |
| expr_187 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cba68 | 94 |
| expr_189 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cba68 | 95 |
| expr_191 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x85, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cba68 | 96 |
| expr_193 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x85, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cba68 | 97 |
| expr_195 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x85, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cba68 | 98 |
| expr_197 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x85, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cba68 | 99 |
| expr_199 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x85, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cba68 | 100 |
| expr_201 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x85, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cba68 | 101 |
| expr_203 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x85, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cba68 | 102 |
| expr_205 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x85, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cba68 | 103 |
| expr_207 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x85, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cba68 | 104 |
| expr_209 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cba6c | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x7cba6c | 106 |
| expr_213 | ExprNode | None (ram, 0x7cbc1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7cba6c | 107 |
| expr_215 | ExprNode | (unique, 0x1000037a, 4) (register, 0x40d0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x7cba70 | 108 |
| expr_217 | ExprNode | None (ram, 0x7cbbe0, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cba74 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_220 | StmtNode | call | 0x7cba78 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cba78 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x98, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cba78 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x98, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cba78 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x98, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cba78 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x98, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cba78 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x98, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cba78 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x98, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cba78 | 117 |
| expr_235 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x98, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cba78 | 118 |
| expr_237 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x98, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cba78 | 119 |
| expr_239 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x98, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7cba78 | 120 |
| expr_241 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x98, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cba78 | 121 |
| expr_243 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x98, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cba78 | 122 |
| expr_245 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x98, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cba78 | 123 |
| expr_247 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x98, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cba78 | 124 |
| expr_249 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x98, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cba78 | 125 |
| expr_251 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x98, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cba78 | 126 |
| expr_253 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x98, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cba78 | 127 |
| expr_255 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x98, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cba78 | 128 |
| expr_257 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x98, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cba78 | 129 |
| expr_259 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x98, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cba78 | 130 |
| expr_261 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x98, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cba7c | 131 |
| expr_263 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7cba80 | 132 |
| expr_265 | ExprNode | None (ram, 0x7cba90, 1), (register, 0x105, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cba90 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7cba94 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7cba98 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7cba9c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cbaa0 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cbaa4 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_278 | StmtNode | call | 0x7cbaac | 139 |
| expr_279 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000cc, 8), (uniq... | — | — |
| stmt_280 | StmtNode | assignment | 0x7cbaac | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x12c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cbaac | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x12c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cbaac | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x12c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7cbaac | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x12c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cbaac | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x12c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cbaac | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffec0, 1) (stack, 0xfffffffffffffec0, 1), (const, 0x12c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cbaac | 146 |
| expr_293 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x12c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7cbaac | 147 |
| expr_295 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x12c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7cbaac | 148 |
| expr_297 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x12c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cbaac | 149 |
| expr_299 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x12c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cbaac | 150 |
| expr_301 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x12c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cbaac | 151 |
| expr_303 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x12c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7cbaac | 152 |
| expr_305 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x12c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cbaac | 153 |
| expr_307 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x12c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cbaac | 154 |
| expr_309 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x12c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cbaac | 155 |
| expr_311 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x12c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cbaac | 156 |
| expr_313 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x12c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7cbaac | 157 |
| expr_315 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x12c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7cbaac | 158 |
| expr_317 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x12c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cbaac | 159 |
| expr_319 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x12c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7cbaac | 160 |
| expr_321 | ExprNode | (unique, 0x100000cc, 8) (const, 0x858b03, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7cbaac | 161 |
| expr_323 | ExprNode | (unique, 0x1000036d, 1) (ram, 0xde1770, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cbaac | 162 |
| expr_325 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cbac0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (stack, 0xfffffffffffffebc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cbac4 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (stack, 0xfffffffffffffeb4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cbac8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cbacc | 166 |
| expr_333 | ExprNode | (unique, 0x10000315, 8) (register, 0x40d0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7cbacc | 167 |
| expr_335 | ExprNode | (unique, 0x1000031d, 8) (register, 0x40d0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cbacc | 168 |
| expr_337 | ExprNode | (unique, 0x10000325, 8) (register, 0x40d0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cbacc | 169 |
| expr_339 | ExprNode | (unique, 0x1000032d, 8) (register, 0x40d0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cbacc | 170 |
| expr_341 | ExprNode | (unique, 0x10000335, 8) (register, 0x40d0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7cbacc | 171 |
| expr_343 | ExprNode | (unique, 0x1000033d, 8) (register, 0x40d0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cbacc | 172 |
| expr_345 | ExprNode | (unique, 0x10000345, 8) (register, 0x40d0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7cbacc | 173 |
| expr_347 | ExprNode | (unique, 0x1000034d, 8) (register, 0x40d0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cbacc | 174 |
| expr_349 | ExprNode | (unique, 0x10000355, 8) (register, 0x40d0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7cbacc | 175 |
| expr_351 | ExprNode | (unique, 0x1000035d, 8) (register, 0x40d0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cbacc | 176 |
| expr_353 | ExprNode | (unique, 0x10000365, 8) (register, 0x40d0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cbad0 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7cbad4 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cbad8 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_360 | StmtNode | store | 0x7cbadc | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | store | 0x7cbadc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cbadc | 182 |
| expr_365 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x166, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7cbadc | 183 |
| expr_367 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x168, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7cbadc | 184 |
| expr_369 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x166, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7cbadc | 185 |
| expr_371 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x168, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cbadc | 186 |
| expr_373 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x166, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7cbadc | 187 |
| expr_375 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x168, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cbadc | 188 |
| expr_377 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x166, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cbadc | 189 |
| expr_379 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x168, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7cbadc | 190 |
| expr_381 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x166, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7cbadc | 191 |
| expr_383 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x168, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cbadc | 192 |
| expr_385 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x166, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cbadc | 193 |
| expr_387 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x168, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cbadc | 194 |
| expr_389 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x166, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7cbadc | 195 |
| expr_391 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x168, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cbadc | 196 |
| expr_393 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x166, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7cbadc | 197 |
| expr_395 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x168, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cbadc | 198 |
| expr_397 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x166, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cbadc | 199 |
| expr_399 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x168, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cbadc | 200 |
| expr_401 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x166, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cbadc | 201 |
| expr_403 | ExprNode | (ram, 0x98eb40, 2) (ram, 0x98eb40, 2), (const, 0x168, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cbadc | 202 |
| expr_405 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x166, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7cbadc | 203 |
| expr_407 | ExprNode | (ram, 0xdcc5cc, 4) (ram, 0xdcc5cc, 4), (const, 0x168, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7cbadc | 204 |
| expr_409 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x166, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cbadc | 205 |
| expr_411 | ExprNode | (ram, 0xdcc5e4, 4) (ram, 0xdcc5e4, 4), (const, 0x168, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cbadc | 206 |
| expr_413 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x166, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7cbadc | 207 |
| expr_415 | ExprNode | (ram, 0xde176c, 4) (ram, 0xde176c, 4), (const, 0x168, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7cbadc | 208 |
| expr_417 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x166, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7cbadc | 209 |
| expr_419 | ExprNode | (ram, 0xde1770, 1) (ram, 0xde1770, 1), (const, 0x168, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7cbadc | 210 |
| expr_421 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7cbadc | 211 |
| expr_423 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7cbadc | 212 |
| expr_425 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000010c, 8), (unique, 0x10000315, 8), (co... | — | — |
| stmt_426 | StmtNode | assignment | 0x7cbadc | 213 |
| expr_427 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000264, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7cbadc | 214 |
| expr_429 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000011c, 8), (unique, 0x1000031d, 8), (co... | — | — |
| stmt_430 | StmtNode | assignment | 0x7cbadc | 215 |
| expr_431 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000274, 8), (const, 0xc, 8) | — | — |
| stmt_432 | StmtNode | store | 0x7cbae0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | store | 0x7cbae0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7cbae0 | 218 |
| expr_437 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x16a, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7cbae0 | 219 |
| expr_439 | ExprNode | (ram, 0x98eb2c, 4) (ram, 0x98eb2c, 4), (const, 0x16c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7cbae0 | 220 |
| expr_441 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x16a, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7cbae0 | 221 |
| expr_443 | ExprNode | (ram, 0x98eb30, 2) (ram, 0x98eb30, 2), (const, 0x16c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7cbae0 | 222 |
| expr_445 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x16a, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7cbae0 | 223 |
| expr_447 | ExprNode | (ram, 0x98eb32, 2) (ram, 0x98eb32, 2), (const, 0x16c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7cbae0 | 224 |
| expr_449 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x16a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7cbae0 | 225 |
| expr_451 | ExprNode | (ram, 0x98eb34, 2) (ram, 0x98eb34, 2), (const, 0x16c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7cbae0 | 226 |
| expr_453 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x16a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7cbae0 | 227 |
| expr_455 | ExprNode | (ram, 0x98eb36, 2) (ram, 0x98eb36, 2), (const, 0x16c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7cbae0 | 228 |
| expr_457 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x16a, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7cbae0 | 229 |
| expr_459 | ExprNode | (ram, 0x98eb38, 2) (ram, 0x98eb38, 2), (const, 0x16c, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7cbae0 | 230 |
| expr_461 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x16a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7cbae0 | 231 |
| expr_463 | ExprNode | (ram, 0x98eb3a, 2) (ram, 0x98eb3a, 2), (const, 0x16c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7cbae0 | 232 |
| expr_465 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x16a, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7cbae0 | 233 |
| expr_467 | ExprNode | (ram, 0x98eb3c, 2) (ram, 0x98eb3c, 2), (const, 0x16c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7cbae0 | 234 |
| expr_469 | ExprNode | (ram, 0x98eb3e, 2) (ram, 0x98eb3e, 2), (const, 0x16a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cb9ac | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7cb9b4 | (unique, 0x1000039e, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x1000039e, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x7cb9b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7cb9b4 | (unique, 0xc200, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8) | inferred |
| 4 | 0x7cb9cc | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000bc, 8) | inferred |
| 5 | 0x7cb9cc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x46, 4) | inferred |
| 6 | 0x7cb9cc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x46, 4) | inferred |
| 7 | 0x7cb9cc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x46, 4) | inferred |
| 8 | 0x7cb9cc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x46, 4) | inferred |
| 9 | 0x7cb9cc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x46, 4) | inferred |
| 10 | 0x7cb9cc | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x46, 4) | inferred |
| 11 | 0x7cb9cc | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x46, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x46, 4) | inferred |
| 12 | 0x7cb9cc | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x46, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x46, 4) | inferred |
| 13 | 0x7cb9cc | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x46, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x46, 4) | inferred |
| 14 | 0x7cb9cc | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x46, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x46, 4) | inferred |
| 15 | 0x7cb9cc | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x46, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x46, 4) | inferred |
| 16 | 0x7cb9cc | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x46, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x46, 4) | inferred |
| 17 | 0x7cb9cc | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x46, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x46, 4) | inferred |
| 18 | 0x7cb9cc | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x46, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x46, 4) | inferred |
| 19 | 0x7cb9cc | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x46, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x46, 4) | inferred |
| 20 | 0x7cb9cc | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x46, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x46, 4) | inferred |
| 21 | 0x7cb9cc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x46, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x46, 4) | inferred |
| 22 | 0x7cb9cc | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x46, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x46, 4) | inferred |
| 23 | 0x7cb9cc | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x46, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x46, 4) | inferred |
| 24 | 0x7cb9cc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x46, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x46, 4) | inferred |
| 25 | 0x7cb9cc | (unique, 0x100000bc, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000bc, 8) | (const, 0x845fd1, 8) | inferred |
| 26 | 0x7cba00 | (register, 0x5100, 4) = int2float((register, 0x4008, 4)) | (register, 0x5100, 4) | (register, 0x4008, 4) | inferred |
| 27 | 0x7cba0c | (unique, 0x100000af, 1) = copy((const, 0x0, 1)) | (unique, 0x100000af, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x7cba10 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7cba1c | (register, 0x40b8, 4) = copy((const, 0x3, 4)) | (register, 0x40b8, 4) | (const, 0x3, 4) | inferred |
| 30 | 0x7cba20 | (ram, 0x98eb2c, 4) = copy((const, 0x0, 4)) | (ram, 0x98eb2c, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x7cba24 | (ram, 0xdcc5cc, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc5cc, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7cba28 | (ram, 0xdcc5e4, 4) = copy((const, 0x0, 4)) | (ram, 0xdcc5e4, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7cba2c | branch((ram, 0x7cba5c, 1)) |  | (ram, 0x7cba5c, 1) | inferred |
| 34 | 0x7cba2c | (unique, 0x10000372, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000372, 4) | (register, 0x40d0, 4) | inferred |
| 35 | 0x7cba34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 36 | 0x7cba40 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100000ec, 8), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000ec, 8), ... | inferred |
| 37 | 0x7cba40 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x2d2, 4) | inferred |
| 38 | 0x7cba40 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x2d2, 4) | inferred |
| 39 | 0x7cba40 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x2d2, 4) | inferred |
| 40 | 0x7cba40 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x2d2, 4) | inferred |
| 41 | 0x7cba40 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x2d2, 4) | inferred |
| 42 | 0x7cba40 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x2d2, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x2d2, 4) | inferred |
| 43 | 0x7cba40 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x2d2, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x2d2, 4) | inferred |
| 44 | 0x7cba40 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x2d2, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x2d2, 4) | inferred |
| 45 | 0x7cba40 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x2d2, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x2d2, 4) | inferred |
| 46 | 0x7cba40 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x2d2, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x2d2, 4) | inferred |
| 47 | 0x7cba40 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x2d2, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x2d2, 4) | inferred |
| 48 | 0x7cba40 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x2d2, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x2d2, 4) | inferred |
| 49 | 0x7cba40 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x2d2, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x2d2, 4) | inferred |
| 50 | 0x7cba40 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x2d2, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x2d2, 4) | inferred |
| 51 | 0x7cba40 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x2d2, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x2d2, 4) | inferred |
| 52 | 0x7cba40 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x2d2, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x2d2, 4) | inferred |
| 53 | 0x7cba40 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x2d2, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x2d2, 4) | inferred |
| 54 | 0x7cba40 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x2d2, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x2d2, 4) | inferred |
| 55 | 0x7cba40 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x2d2, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x2d2, 4) | inferred |
| 56 | 0x7cba40 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x2d2, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x2d2, 4) | inferred |
| 57 | 0x7cba40 | (unique, 0x100000ec, 8) = copy((const, 0x864586, 8)) | (unique, 0x100000ec, 8) | (const, 0x864586, 8) | inferred |
| 58 | 0x7cba48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7cba50 | (register, 0x108, 1) = int_equal((stack, 0xfffffffffffffec0, 1), (const, 0x35, 1)) | (register, 0x108, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x35, 1) | inferred |
| 60 | 0x7cba58 | (unique, 0x100000a9, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000a9, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 61 | 0x7cba5c | (register, 0x40d0, 4) = phi((unique, 0x10000372, 4), (unique, 0x10000376, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000372, 4), (unique, 0x10000376, 4), (register, 0x40d0... | inferred |
| 62 | 0x7cba5c | (stack, 0xfffffffffffffeac, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (st... | inferred |
| 63 | 0x7cba5c | (stack, 0xfffffffffffffeb0, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (st... | inferred |
| 64 | 0x7cba5c | (stack, 0xfffffffffffffeb4, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (st... | inferred |
| 65 | 0x7cba5c | (stack, 0xfffffffffffffeb8, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (st... | inferred |
| 66 | 0x7cba5c | (stack, 0xfffffffffffffebc, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (st... | inferred |
| 67 | 0x7cba5c | (stack, 0xfffffffffffffec0, 1) = phi((stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (stack, 0xfffffffffffffec0, 1), (st... | inferred |
| 68 | 0x7cba5c | (unique, 0x100000aa, 1) = phi((unique, 0x100000af, 1), (unique, 0x100000aa, 1), (unique, 0x100000ae, 1), (unique, 0x100000ad, 1), (unique, 0x100000a9, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000af, 1), (unique, 0x100000aa, 1), (unique, 0x100000... | inferred |
| 69 | 0x7cba5c | (ram, 0x98eb2c, 4) = phi((ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0... | inferred |
| 70 | 0x7cba5c | (ram, 0x98eb30, 2) = phi((ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0... | inferred |
| 71 | 0x7cba5c | (ram, 0x98eb32, 2) = phi((ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0... | inferred |
| 72 | 0x7cba5c | (ram, 0x98eb34, 2) = phi((ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0... | inferred |
| 73 | 0x7cba5c | (ram, 0x98eb36, 2) = phi((ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0... | inferred |
| 74 | 0x7cba5c | (ram, 0x98eb38, 2) = phi((ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0... | inferred |
| 75 | 0x7cba5c | (ram, 0x98eb3a, 2) = phi((ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0... | inferred |
| 76 | 0x7cba5c | (ram, 0x98eb3c, 2) = phi((ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0... | inferred |
| 77 | 0x7cba5c | (ram, 0x98eb3e, 2) = phi((ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0... | inferred |
| 78 | 0x7cba5c | (ram, 0x98eb40, 2) = phi((ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0... | inferred |
| 79 | 0x7cba5c | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0... | inferred |
| 80 | 0x7cba5c | (ram, 0xdcc5e4, 4) = phi((ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4), (ram, 0... | inferred |
| 81 | 0x7cba5c | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0... | inferred |
| 82 | 0x7cba5c | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0... | inferred |
| 83 | 0x7cba5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 84 | 0x7cba68 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0xc8, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 85 | 0x7cba68 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x85, 4) | inferred |
| 86 | 0x7cba68 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x85, 4) | inferred |
| 87 | 0x7cba68 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x85, 4) | inferred |
| 88 | 0x7cba68 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x85, 4) | inferred |
| 89 | 0x7cba68 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x85, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x85, 4) | inferred |
| 90 | 0x7cba68 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x85, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x85, 4) | inferred |
| 91 | 0x7cba68 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x85, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x85, 4) | inferred |
| 92 | 0x7cba68 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x85, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x85, 4) | inferred |
| 93 | 0x7cba68 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x85, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x85, 4) | inferred |
| 94 | 0x7cba68 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x85, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x85, 4) | inferred |
| 95 | 0x7cba68 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x85, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x85, 4) | inferred |
| 96 | 0x7cba68 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x85, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x85, 4) | inferred |
| 97 | 0x7cba68 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x85, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x85, 4) | inferred |
| 98 | 0x7cba68 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x85, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x85, 4) | inferred |
| 99 | 0x7cba68 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x85, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x85, 4) | inferred |
| 100 | 0x7cba68 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x85, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x85, 4) | inferred |
| 101 | 0x7cba68 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x85, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x85, 4) | inferred |
| 102 | 0x7cba68 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x85, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x85, 4) | inferred |
| 103 | 0x7cba68 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x85, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x85, 4) | inferred |
| 104 | 0x7cba68 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x85, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x85, 4) | inferred |
| 105 | 0x7cba6c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 106 | 0x7cba6c | if ((unique, 0x30c00, 1)) goto (ram, 0x7cbc1c, 1) |  | (ram, 0x7cbc1c, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x7cba6c | (unique, 0x1000037a, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000037a, 4) | (register, 0x40d0, 4) | inferred |
| 108 | 0x7cba70 | if ((unique, 0x100000aa, 1)) goto (ram, 0x7cbbe0, 1) |  | (ram, 0x7cbbe0, 1), (unique, 0x100000aa, 1) | inferred |
| 109 | 0x7cba74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 110 | 0x7cba78 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x7cba78 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x98, 4) | inferred |
| 112 | 0x7cba78 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x98, 4) | inferred |
| 113 | 0x7cba78 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x98, 4) | inferred |
| 114 | 0x7cba78 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x98, 4) | inferred |
| 115 | 0x7cba78 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x98, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x98, 4) | inferred |
| 116 | 0x7cba78 | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x98, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x98, 4) | inferred |
| 117 | 0x7cba78 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x98, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x98, 4) | inferred |
| 118 | 0x7cba78 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x98, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x98, 4) | inferred |
| 119 | 0x7cba78 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x98, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x98, 4) | inferred |
| 120 | 0x7cba78 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x98, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x98, 4) | inferred |
| 121 | 0x7cba78 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x98, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x98, 4) | inferred |
| 122 | 0x7cba78 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x98, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x98, 4) | inferred |
| 123 | 0x7cba78 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x98, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x98, 4) | inferred |
| 124 | 0x7cba78 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x98, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x98, 4) | inferred |
| 125 | 0x7cba78 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x98, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x98, 4) | inferred |
| 126 | 0x7cba78 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x98, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x98, 4) | inferred |
| 127 | 0x7cba78 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x98, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x98, 4) | inferred |
| 128 | 0x7cba78 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x98, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x98, 4) | inferred |
| 129 | 0x7cba78 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x98, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x98, 4) | inferred |
| 130 | 0x7cba78 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x98, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x98, 4) | inferred |
| 131 | 0x7cba7c | (register, 0x105, 1) = int_less((register, 0x4000, 8), (const, 0xa, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 132 | 0x7cba80 | if ((register, 0x105, 1)) goto (ram, 0x7cba90, 1) |  | (ram, 0x7cba90, 1), (register, 0x105, 1) | inferred |
| 133 | 0x7cba90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 134 | 0x7cba94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | inferred |
| 135 | 0x7cba98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffebc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | inferred |
| 136 | 0x7cba9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 137 | 0x7cbaa0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 138 | 0x7cbaa4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 139 | 0x7cbaac | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x100000cc, 8), (unique, 0x100003a6, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x100000cc, 8), ... | inferred |
| 140 | 0x7cbaac | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x12c, 4) | inferred |
| 141 | 0x7cbaac | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x12c, 4) | inferred |
| 142 | 0x7cbaac | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x12c, 4) | inferred |
| 143 | 0x7cbaac | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x12c, 4) | inferred |
| 144 | 0x7cbaac | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x12c, 4) | inferred |
| 145 | 0x7cbaac | (stack, 0xfffffffffffffec0, 1) = indirect((stack, 0xfffffffffffffec0, 1), (const, 0x12c, 4)) | (stack, 0xfffffffffffffec0, 1) | (stack, 0xfffffffffffffec0, 1), (const, 0x12c, 4) | inferred |
| 146 | 0x7cbaac | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x12c, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x12c, 4) | inferred |
| 147 | 0x7cbaac | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x12c, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x12c, 4) | inferred |
| 148 | 0x7cbaac | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x12c, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x12c, 4) | inferred |
| 149 | 0x7cbaac | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x12c, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x12c, 4) | inferred |
| 150 | 0x7cbaac | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x12c, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x12c, 4) | inferred |
| 151 | 0x7cbaac | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x12c, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x12c, 4) | inferred |
| 152 | 0x7cbaac | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x12c, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x12c, 4) | inferred |
| 153 | 0x7cbaac | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x12c, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x12c, 4) | inferred |
| 154 | 0x7cbaac | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x12c, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x12c, 4) | inferred |
| 155 | 0x7cbaac | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x12c, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x12c, 4) | inferred |
| 156 | 0x7cbaac | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x12c, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x12c, 4) | inferred |
| 157 | 0x7cbaac | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x12c, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x12c, 4) | inferred |
| 158 | 0x7cbaac | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x12c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x12c, 4) | inferred |
| 159 | 0x7cbaac | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x12c, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x12c, 4) | inferred |
| 160 | 0x7cbaac | (unique, 0x100000cc, 8) = copy((const, 0x858b03, 8)) | (unique, 0x100000cc, 8) | (const, 0x858b03, 8) | inferred |
| 161 | 0x7cbaac | (unique, 0x1000036d, 1) = copy((ram, 0xde1770, 1)) | (unique, 0x1000036d, 1) | (ram, 0xde1770, 1) | inferred |
| 162 | 0x7cbaac | (unique, 0x100003a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a6, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x7cbac0 | (register, 0x5000, 4) = int2float((stack, 0xfffffffffffffebc, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffebc, 4) | inferred |
| 164 | 0x7cbac4 | (register, 0x5020, 4) = int2float((stack, 0xfffffffffffffeb4, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffeb4, 4) | inferred |
| 165 | 0x7cbac8 | (register, 0x5040, 4) = int2float((stack, 0xfffffffffffffeb8, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 166 | 0x7cbacc | (unique, 0x10000315, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000315, 8) | (register, 0x40d0, 4) | inferred |
| 167 | 0x7cbacc | (unique, 0x1000031d, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000031d, 8) | (register, 0x40d0, 4) | inferred |
| 168 | 0x7cbacc | (unique, 0x10000325, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000325, 8) | (register, 0x40d0, 4) | inferred |
| 169 | 0x7cbacc | (unique, 0x1000032d, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000032d, 8) | (register, 0x40d0, 4) | inferred |
| 170 | 0x7cbacc | (unique, 0x10000335, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000335, 8) | (register, 0x40d0, 4) | inferred |
| 171 | 0x7cbacc | (unique, 0x1000033d, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000033d, 8) | (register, 0x40d0, 4) | inferred |
| 172 | 0x7cbacc | (unique, 0x10000345, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000345, 8) | (register, 0x40d0, 4) | inferred |
| 173 | 0x7cbacc | (unique, 0x1000034d, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000034d, 8) | (register, 0x40d0, 4) | inferred |
| 174 | 0x7cbacc | (unique, 0x10000355, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000355, 8) | (register, 0x40d0, 4) | inferred |
| 175 | 0x7cbacc | (unique, 0x1000035d, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x1000035d, 8) | (register, 0x40d0, 4) | inferred |
| 176 | 0x7cbacc | (unique, 0x10000365, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0x10000365, 8) | (register, 0x40d0, 4) | inferred |
| 177 | 0x7cbad0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 178 | 0x7cbad4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 179 | 0x7cbad8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 180 | 0x7cbadc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 181 | 0x7cbadc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 182 | 0x7cbadc | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x166, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x166, 4) | inferred |
| 183 | 0x7cbadc | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x168, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x168, 4) | inferred |
| 184 | 0x7cbadc | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x166, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x166, 4) | inferred |
| 185 | 0x7cbadc | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x168, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x168, 4) | inferred |
| 186 | 0x7cbadc | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x166, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x166, 4) | inferred |
| 187 | 0x7cbadc | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x168, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x168, 4) | inferred |
| 188 | 0x7cbadc | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x166, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x166, 4) | inferred |
| 189 | 0x7cbadc | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x168, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x168, 4) | inferred |
| 190 | 0x7cbadc | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x166, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x166, 4) | inferred |
| 191 | 0x7cbadc | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x168, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x168, 4) | inferred |
| 192 | 0x7cbadc | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x166, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x166, 4) | inferred |
| 193 | 0x7cbadc | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x168, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x168, 4) | inferred |
| 194 | 0x7cbadc | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x166, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x166, 4) | inferred |
| 195 | 0x7cbadc | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x168, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x168, 4) | inferred |
| 196 | 0x7cbadc | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x166, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x166, 4) | inferred |
| 197 | 0x7cbadc | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x168, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x168, 4) | inferred |
| 198 | 0x7cbadc | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x166, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x166, 4) | inferred |
| 199 | 0x7cbadc | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x168, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x168, 4) | inferred |
| 200 | 0x7cbadc | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x166, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x166, 4) | inferred |
| 201 | 0x7cbadc | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x168, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x168, 4) | inferred |
| 202 | 0x7cbadc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x166, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x166, 4) | inferred |
| 203 | 0x7cbadc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x168, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x168, 4) | inferred |
| 204 | 0x7cbadc | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x166, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x166, 4) | inferred |
| 205 | 0x7cbadc | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x168, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x168, 4) | inferred |
| 206 | 0x7cbadc | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x166, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x166, 4) | inferred |
| 207 | 0x7cbadc | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x168, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x168, 4) | inferred |
| 208 | 0x7cbadc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x166, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x166, 4) | inferred |
| 209 | 0x7cbadc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x168, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x168, 4) | inferred |
| 210 | 0x7cbadc | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 211 | 0x7cbadc | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 212 | 0x7cbadc | (unique, 0x10000264, 8) = ptradd((unique, 0x1000010c, 8), (unique, 0x10000315, 8), (const, 0x30, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000010c, 8), (unique, 0x10000315, 8), (const, 0x30, 8) | inferred |
| 213 | 0x7cbadc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000264, 8), (const, 0x8, 8) | inferred |
| 214 | 0x7cbadc | (unique, 0x10000274, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0x1000031d, 8), (const, 0x30, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000011c, 8), (unique, 0x1000031d, 8), (const, 0x30, 8) | inferred |
| 215 | 0x7cbadc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000274, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000274, 8), (const, 0xc, 8) | inferred |
| 216 | 0x7cbae0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 217 | 0x7cbae0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 218 | 0x7cbae0 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x16a, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x16a, 4) | inferred |
| 219 | 0x7cbae0 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x16c, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x16c, 4) | inferred |
| 220 | 0x7cbae0 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x16a, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x16a, 4) | inferred |
| 221 | 0x7cbae0 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x16c, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x16c, 4) | inferred |
| 222 | 0x7cbae0 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x16a, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x16a, 4) | inferred |
| 223 | 0x7cbae0 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x16c, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x16c, 4) | inferred |
| 224 | 0x7cbae0 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x16a, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x16a, 4) | inferred |
| 225 | 0x7cbae0 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x16c, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x16c, 4) | inferred |
| 226 | 0x7cbae0 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x16a, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x16a, 4) | inferred |
| 227 | 0x7cbae0 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x16c, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x16c, 4) | inferred |
| 228 | 0x7cbae0 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x16a, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x16a, 4) | inferred |
| 229 | 0x7cbae0 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x16c, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x16c, 4) | inferred |
| 230 | 0x7cbae0 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x16a, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x16a, 4) | inferred |
| 231 | 0x7cbae0 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x16c, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x16c, 4) | inferred |
| 232 | 0x7cbae0 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x16a, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x16a, 4) | inferred |
| 233 | 0x7cbae0 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x16c, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x16c, 4) | inferred |
| 234 | 0x7cbae0 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x16a, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x16a, 4) | inferred |
| 235 | 0x7cbae0 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x16c, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x16c, 4) | inferred |
| 236 | 0x7cbae0 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x16a, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x16a, 4) | inferred |
| 237 | 0x7cbae0 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x16c, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x16c, 4) | inferred |
| 238 | 0x7cbae0 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x16a, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x16a, 4) | inferred |
| 239 | 0x7cbae0 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x16c, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x16c, 4) | inferred |
| 240 | 0x7cbae0 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x16a, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x16a, 4) | inferred |
| 241 | 0x7cbae0 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x16c, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x16c, 4) | inferred |
| 242 | 0x7cbae0 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x16a, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x16a, 4) | inferred |
| 243 | 0x7cbae0 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x16c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x16c, 4) | inferred |
| 244 | 0x7cbae0 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x16a, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x16a, 4) | inferred |
| 245 | 0x7cbae0 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x16c, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x16c, 4) | inferred |
| 246 | 0x7cbae0 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 247 | 0x7cbae0 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 248 | 0x7cbae0 | (unique, 0x10000284, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0x10000325, 8), (const, 0x30, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000012c, 8), (unique, 0x10000325, 8), (const, 0x30, 8) | inferred |
| 249 | 0x7cbae0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000284, 8), (const, 0x10, 8) | inferred |
| 250 | 0x7cbae0 | (unique, 0x10000294, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0x1000032d, 8), (const, 0x30, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000013c, 8), (unique, 0x1000032d, 8), (const, 0x30, 8) | inferred |
| 251 | 0x7cbae0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (unique, 0x10000294, 8), (const, 0x14, 8) | inferred |
| 252 | 0x7cbae4 | (register, 0x5020, 4) = int2float((stack, 0xfffffffffffffeb0, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffeb0, 4) | inferred |
| 253 | 0x7cbae8 | (unique, 0x79a00, 4) = (stack, 0xfffffffffffffeb8, 4) - (stack, 0xfffffffffffffebc, 4) | (unique, 0x79a00, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffebc, 4) | exact |
| 254 | 0x7cbaec | (unique, 0x79a00, 4) = (stack, 0xfffffffffffffeb0, 4) - (stack, 0xfffffffffffffeb4, 4) | (unique, 0x79a00, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb4, 4) | exact |
| 255 | 0x7cbaf0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 256 | 0x7cbaf4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 257 | 0x7cbaf4 | (unique, 0x74a00, 2) = subpiece((stack, 0xfffffffffffffeac, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xfffffffffffffeac, 4), (const, 0x0, 4) | inferred |
| 258 | 0x7cbaf4 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x17d, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x17d, 4) | inferred |
| 259 | 0x7cbaf4 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x17d, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x17d, 4) | inferred |
| 260 | 0x7cbaf4 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x17d, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x17d, 4) | inferred |
| 261 | 0x7cbaf4 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x17d, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x17d, 4) | inferred |
| 262 | 0x7cbaf4 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x17d, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x17d, 4) | inferred |
| 263 | 0x7cbaf4 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x17d, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x17d, 4) | inferred |
| 264 | 0x7cbaf4 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x17d, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x17d, 4) | inferred |
| 265 | 0x7cbaf4 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x17d, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x17d, 4) | inferred |
| 266 | 0x7cbaf4 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x17d, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x17d, 4) | inferred |
| 267 | 0x7cbaf4 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x17d, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x17d, 4) | inferred |
| 268 | 0x7cbaf4 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x17d, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x17d, 4) | inferred |
| 269 | 0x7cbaf4 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x17d, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x17d, 4) | inferred |
| 270 | 0x7cbaf4 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x17d, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x17d, 4) | inferred |
| 271 | 0x7cbaf4 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x17d, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x17d, 4) | inferred |
| 272 | 0x7cbaf4 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 273 | 0x7cbaf4 | (unique, 0x100002a4, 8) = ptradd((unique, 0x100000fc, 8), (unique, 0x10000335, 8), (const, 0x30, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100000fc, 8), (unique, 0x10000335, 8), (const, 0x30, 8) | inferred |
| 274 | 0x7cbaf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a4, 8), (const, 0x4, 8) | inferred |
| 275 | 0x7cbaf8 | *((unique, 0xef00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x79a00, 4) | exact |
| 276 | 0x7cbaf8 | *((unique, 0x73e00, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4) | exact |
| 277 | 0x7cbaf8 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x181, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x181, 4) | inferred |
| 278 | 0x7cbaf8 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x183, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x183, 4) | inferred |
| 279 | 0x7cbaf8 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x181, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x181, 4) | inferred |
| 280 | 0x7cbaf8 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x183, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x183, 4) | inferred |
| 281 | 0x7cbaf8 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x181, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x181, 4) | inferred |
| 282 | 0x7cbaf8 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x183, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x183, 4) | inferred |
| 283 | 0x7cbaf8 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x181, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x181, 4) | inferred |
| 284 | 0x7cbaf8 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x183, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x183, 4) | inferred |
| 285 | 0x7cbaf8 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x181, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x181, 4) | inferred |
| 286 | 0x7cbaf8 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x183, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x183, 4) | inferred |
| 287 | 0x7cbaf8 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x181, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x181, 4) | inferred |
| 288 | 0x7cbaf8 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x183, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x183, 4) | inferred |
| 289 | 0x7cbaf8 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x181, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x181, 4) | inferred |
| 290 | 0x7cbaf8 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x183, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x183, 4) | inferred |
| 291 | 0x7cbaf8 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x181, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x181, 4) | inferred |
| 292 | 0x7cbaf8 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x183, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x183, 4) | inferred |
| 293 | 0x7cbaf8 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x181, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x181, 4) | inferred |
| 294 | 0x7cbaf8 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x183, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x183, 4) | inferred |
| 295 | 0x7cbaf8 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x181, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x181, 4) | inferred |
| 296 | 0x7cbaf8 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x183, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x183, 4) | inferred |
| 297 | 0x7cbaf8 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x181, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x181, 4) | inferred |
| 298 | 0x7cbaf8 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x183, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x183, 4) | inferred |
| 299 | 0x7cbaf8 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x181, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x181, 4) | inferred |
| 300 | 0x7cbaf8 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x183, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x183, 4) | inferred |
| 301 | 0x7cbaf8 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x181, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x181, 4) | inferred |
| 302 | 0x7cbaf8 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x183, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x183, 4) | inferred |
| 303 | 0x7cbaf8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x181, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x181, 4) | inferred |
| 304 | 0x7cbaf8 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x183, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x183, 4) | inferred |
| 305 | 0x7cbaf8 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 306 | 0x7cbaf8 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 307 | 0x7cbaf8 | (unique, 0x100002b4, 8) = ptradd((unique, 0x1000018c, 8), (unique, 0x1000033d, 8), (const, 0x30, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000018c, 8), (unique, 0x1000033d, 8), (const, 0x30, 8) | inferred |
| 308 | 0x7cbaf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100002b4, 8), (const, 0x28, 8) | inferred |
| 309 | 0x7cbaf8 | (unique, 0x100002c4, 8) = ptradd((unique, 0x1000019c, 8), (unique, 0x10000345, 8), (const, 0x30, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000019c, 8), (unique, 0x10000345, 8), (const, 0x30, 8) | inferred |
| 310 | 0x7cbaf8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002c4, 8), (const, 0x2c, 8) | inferred |
| 311 | 0x7cbafc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 312 | 0x7cbafc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 313 | 0x7cbafc | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x185, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x185, 4) | inferred |
| 314 | 0x7cbafc | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x187, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x187, 4) | inferred |
| 315 | 0x7cbafc | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x185, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x185, 4) | inferred |
| 316 | 0x7cbafc | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x187, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x187, 4) | inferred |
| 317 | 0x7cbafc | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x185, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x185, 4) | inferred |
| 318 | 0x7cbafc | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x187, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x187, 4) | inferred |
| 319 | 0x7cbafc | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x185, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x185, 4) | inferred |
| 320 | 0x7cbafc | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x187, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x187, 4) | inferred |
| 321 | 0x7cbafc | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x185, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x185, 4) | inferred |
| 322 | 0x7cbafc | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x187, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x187, 4) | inferred |
| 323 | 0x7cbafc | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x185, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x185, 4) | inferred |
| 324 | 0x7cbafc | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x187, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x187, 4) | inferred |
| 325 | 0x7cbafc | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x185, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x185, 4) | inferred |
| 326 | 0x7cbafc | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x187, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x187, 4) | inferred |
| 327 | 0x7cbafc | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x185, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x185, 4) | inferred |
| 328 | 0x7cbafc | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x187, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x187, 4) | inferred |
| 329 | 0x7cbafc | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x185, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x185, 4) | inferred |
| 330 | 0x7cbafc | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x187, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x187, 4) | inferred |
| 331 | 0x7cbafc | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x185, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x185, 4) | inferred |
| 332 | 0x7cbafc | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x187, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x187, 4) | inferred |
| 333 | 0x7cbafc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x185, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x185, 4) | inferred |
| 334 | 0x7cbafc | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x187, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x187, 4) | inferred |
| 335 | 0x7cbafc | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x185, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x185, 4) | inferred |
| 336 | 0x7cbafc | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x187, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x187, 4) | inferred |
| 337 | 0x7cbafc | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x185, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x185, 4) | inferred |
| 338 | 0x7cbafc | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x187, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x187, 4) | inferred |
| 339 | 0x7cbafc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x185, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x185, 4) | inferred |
| 340 | 0x7cbafc | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x187, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x187, 4) | inferred |
| 341 | 0x7cbafc | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 342 | 0x7cbafc | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 343 | 0x7cbafc | (unique, 0x100002d4, 8) = ptradd((unique, 0x1000014c, 8), (unique, 0x1000034d, 8), (const, 0x30, 8)) | (unique, 0x100002d4, 8) | (unique, 0x1000014c, 8), (unique, 0x1000034d, 8), (const, 0x30, 8) | inferred |
| 344 | 0x7cbafc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d4, 8), (const, 0x18, 8) | inferred |
| 345 | 0x7cbafc | (unique, 0x100002e4, 8) = ptradd((unique, 0x1000015c, 8), (unique, 0x10000355, 8), (const, 0x30, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000015c, 8), (unique, 0x10000355, 8), (const, 0x30, 8) | inferred |
| 346 | 0x7cbafc | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x1c, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e4, 8), (const, 0x1c, 8) | inferred |
| 347 | 0x7cbb00 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 348 | 0x7cbb00 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 349 | 0x7cbb00 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x189, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x189, 4) | inferred |
| 350 | 0x7cbb00 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x18b, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x18b, 4) | inferred |
| 351 | 0x7cbb00 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x189, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x189, 4) | inferred |
| 352 | 0x7cbb00 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x18b, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x18b, 4) | inferred |
| 353 | 0x7cbb00 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x189, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x189, 4) | inferred |
| 354 | 0x7cbb00 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x18b, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x18b, 4) | inferred |
| 355 | 0x7cbb00 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x189, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x189, 4) | inferred |
| 356 | 0x7cbb00 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x18b, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x18b, 4) | inferred |
| 357 | 0x7cbb00 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x189, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x189, 4) | inferred |
| 358 | 0x7cbb00 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x18b, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x18b, 4) | inferred |
| 359 | 0x7cbb00 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x189, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x189, 4) | inferred |
| 360 | 0x7cbb00 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x18b, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x18b, 4) | inferred |
| 361 | 0x7cbb00 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x189, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x189, 4) | inferred |
| 362 | 0x7cbb00 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x18b, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x18b, 4) | inferred |
| 363 | 0x7cbb00 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x189, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x189, 4) | inferred |
| 364 | 0x7cbb00 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x18b, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x18b, 4) | inferred |
| 365 | 0x7cbb00 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x189, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x189, 4) | inferred |
| 366 | 0x7cbb00 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x18b, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x18b, 4) | inferred |
| 367 | 0x7cbb00 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x189, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x189, 4) | inferred |
| 368 | 0x7cbb00 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x18b, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x18b, 4) | inferred |
| 369 | 0x7cbb00 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x189, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x189, 4) | inferred |
| 370 | 0x7cbb00 | (ram, 0xdcc5cc, 4) = indirect((ram, 0xdcc5cc, 4), (const, 0x18b, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (const, 0x18b, 4) | inferred |
| 371 | 0x7cbb00 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x189, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x189, 4) | inferred |
| 372 | 0x7cbb00 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x18b, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x18b, 4) | inferred |
| 373 | 0x7cbb00 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x189, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x189, 4) | inferred |
| 374 | 0x7cbb00 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x18b, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x18b, 4) | inferred |
| 375 | 0x7cbb00 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x189, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x189, 4) | inferred |
| 376 | 0x7cbb00 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x18b, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x18b, 4) | inferred |
| 377 | 0x7cbb00 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 378 | 0x7cbb00 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 379 | 0x7cbb00 | (unique, 0x100002f4, 8) = ptradd((unique, 0x1000016c, 8), (unique, 0x1000035d, 8), (const, 0x30, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000016c, 8), (unique, 0x1000035d, 8), (const, 0x30, 8) | inferred |
| 380 | 0x7cbb00 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f4, 8), (const, 0x20, 8) | inferred |
| 381 | 0x7cbb00 | (unique, 0x10000304, 8) = ptradd((unique, 0x1000017c, 8), (unique, 0x10000365, 8), (const, 0x30, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000017c, 8), (unique, 0x10000365, 8), (const, 0x30, 8) | inferred |
| 382 | 0x7cbb00 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000304, 8), (const, 0x24, 8) | inferred |
| 383 | 0x7cbb04 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000036d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000036d, 1), (const, 0x0, 1) | inferred |
| 384 | 0x7cbb04 | if ((unique, 0x31500, 1)) goto (ram, 0x7cbbb0, 1) |  | (ram, 0x7cbbb0, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x7cbb04 | (unique, 0x1000038e, 4) = copy((ram, 0xdcc5e4, 4)) | (unique, 0x1000038e, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 386 | 0x7cbb0c | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 387 | 0x7cbb0c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 388 | 0x7cbb0c | (register, 0x4048, 4) = int_zext((ram, 0x98eb30, 2)) | (register, 0x4048, 4) | (ram, 0x98eb30, 2) | inferred |
| 389 | 0x7cbb10 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 390 | 0x7cbb18 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 391 | 0x7cbb18 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 392 | 0x7cbb18 | (register, 0x4048, 4) = int_zext((ram, 0x98eb32, 2)) | (register, 0x4048, 4) | (ram, 0x98eb32, 2) | inferred |
| 393 | 0x7cbb1c | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 394 | 0x7cbb24 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 395 | 0x7cbb24 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 396 | 0x7cbb24 | (register, 0x4048, 4) = int_zext((ram, 0x98eb34, 2)) | (register, 0x4048, 4) | (ram, 0x98eb34, 2) | inferred |
| 397 | 0x7cbb28 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 398 | 0x7cbb30 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 399 | 0x7cbb30 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 400 | 0x7cbb30 | (register, 0x4048, 4) = int_zext((ram, 0x98eb36, 2)) | (register, 0x4048, 4) | (ram, 0x98eb36, 2) | inferred |
| 401 | 0x7cbb34 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 402 | 0x7cbb3c | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 403 | 0x7cbb3c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 404 | 0x7cbb3c | (register, 0x4048, 4) = int_zext((ram, 0x98eb38, 2)) | (register, 0x4048, 4) | (ram, 0x98eb38, 2) | inferred |
| 405 | 0x7cbb40 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 406 | 0x7cbb48 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 407 | 0x7cbb48 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 408 | 0x7cbb48 | (register, 0x4048, 4) = int_zext((ram, 0x98eb3a, 2)) | (register, 0x4048, 4) | (ram, 0x98eb3a, 2) | inferred |
| 409 | 0x7cbb4c | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 410 | 0x7cbb54 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 411 | 0x7cbb54 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 412 | 0x7cbb54 | (register, 0x4048, 4) = int_zext((ram, 0x98eb3c, 2)) | (register, 0x4048, 4) | (ram, 0x98eb3c, 2) | inferred |
| 413 | 0x7cbb58 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 414 | 0x7cbb60 | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 415 | 0x7cbb60 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 416 | 0x7cbb60 | (register, 0x4048, 4) = int_zext((ram, 0x98eb3e, 2)) | (register, 0x4048, 4) | (ram, 0x98eb3e, 2) | inferred |
| 417 | 0x7cbb64 | if ((register, 0x108, 1)) goto (ram, 0x7cbb74, 1) |  | (ram, 0x7cbb74, 1), (register, 0x108, 1) | inferred |
| 418 | 0x7cbb6c | (unique, 0x9700, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 419 | 0x7cbb6c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 420 | 0x7cbb6c | (register, 0x4048, 4) = int_zext((ram, 0x98eb40, 2)) | (register, 0x4048, 4) | (ram, 0x98eb40, 2) | inferred |
| 421 | 0x7cbb70 | if ((register, 0x108, 1)) goto (ram, 0x7cbb98, 1) |  | (ram, 0x7cbb98, 1), (register, 0x108, 1) | inferred |
| 422 | 0x7cbb80 | (register, 0x4048, 8) = int_sext((ram, 0xdcc5cc, 4)) | (register, 0x4048, 8) | (ram, 0xdcc5cc, 4) | inferred |
| 423 | 0x7cbb84 | (unique, 0x22f00, 4) = (ram, 0xdcc5cc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdcc5cc, 4), (const, 0x1, 4) | exact |
| 424 | 0x7cbb94 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 425 | 0x7cbb94 | (unique, 0x74c00, 2) = subpiece((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 426 | 0x7cbb94 | (ram, 0x98eb2c, 4) = indirect((ram, 0x98eb2c, 4), (const, 0x240, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (const, 0x240, 4) | inferred |
| 427 | 0x7cbb94 | (ram, 0x98eb30, 2) = indirect((ram, 0x98eb30, 2), (const, 0x240, 4)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (const, 0x240, 4) | inferred |
| 428 | 0x7cbb94 | (ram, 0x98eb32, 2) = indirect((ram, 0x98eb32, 2), (const, 0x240, 4)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (const, 0x240, 4) | inferred |
| 429 | 0x7cbb94 | (ram, 0x98eb34, 2) = indirect((ram, 0x98eb34, 2), (const, 0x240, 4)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (const, 0x240, 4) | inferred |
| 430 | 0x7cbb94 | (ram, 0x98eb36, 2) = indirect((ram, 0x98eb36, 2), (const, 0x240, 4)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (const, 0x240, 4) | inferred |
| 431 | 0x7cbb94 | (ram, 0x98eb38, 2) = indirect((ram, 0x98eb38, 2), (const, 0x240, 4)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (const, 0x240, 4) | inferred |
| 432 | 0x7cbb94 | (ram, 0x98eb3a, 2) = indirect((ram, 0x98eb3a, 2), (const, 0x240, 4)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (const, 0x240, 4) | inferred |
| 433 | 0x7cbb94 | (ram, 0x98eb3c, 2) = indirect((ram, 0x98eb3c, 2), (const, 0x240, 4)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (const, 0x240, 4) | inferred |
| 434 | 0x7cbb94 | (ram, 0x98eb3e, 2) = indirect((ram, 0x98eb3e, 2), (const, 0x240, 4)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (const, 0x240, 4) | inferred |
| 435 | 0x7cbb94 | (ram, 0x98eb40, 2) = indirect((ram, 0x98eb40, 2), (const, 0x240, 4)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (const, 0x240, 4) | inferred |
| 436 | 0x7cbb94 | (ram, 0xdcc5cc, 4) = indirect((unique, 0x22f00, 4), (const, 0x240, 4)) | (ram, 0xdcc5cc, 4) | (unique, 0x22f00, 4), (const, 0x240, 4) | inferred |
| 437 | 0x7cbb94 | (ram, 0xdcc5e4, 4) = indirect((ram, 0xdcc5e4, 4), (const, 0x240, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (const, 0x240, 4) | inferred |
| 438 | 0x7cbb94 | (ram, 0xde176c, 4) = indirect((ram, 0xde176c, 4), (const, 0x240, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (const, 0x240, 4) | inferred |
| 439 | 0x7cbb94 | (ram, 0xde1770, 1) = indirect((ram, 0xde1770, 1), (const, 0x240, 4)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (const, 0x240, 4) | inferred |
| 440 | 0x7cbb94 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5d0, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xdcc5d0, 8) | inferred |
| 441 | 0x7cbb94 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 442 | 0x7cbb98 | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 443 | 0x7cbb98 | (ram, 0x98eb2c, 4) = phi((ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4) | inferred |
| 444 | 0x7cbb98 | (ram, 0x98eb30, 2) = phi((ram, 0x98eb30, 2), (ram, 0x98eb30, 2)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (ram, 0x98eb30, 2) | inferred |
| 445 | 0x7cbb98 | (ram, 0x98eb32, 2) = phi((ram, 0x98eb32, 2), (ram, 0x98eb32, 2)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (ram, 0x98eb32, 2) | inferred |
| 446 | 0x7cbb98 | (ram, 0x98eb34, 2) = phi((ram, 0x98eb34, 2), (ram, 0x98eb34, 2)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (ram, 0x98eb34, 2) | inferred |
| 447 | 0x7cbb98 | (ram, 0x98eb36, 2) = phi((ram, 0x98eb36, 2), (ram, 0x98eb36, 2)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (ram, 0x98eb36, 2) | inferred |
| 448 | 0x7cbb98 | (ram, 0x98eb38, 2) = phi((ram, 0x98eb38, 2), (ram, 0x98eb38, 2)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (ram, 0x98eb38, 2) | inferred |
| 449 | 0x7cbb98 | (ram, 0x98eb3a, 2) = phi((ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2) | inferred |
| 450 | 0x7cbb98 | (ram, 0x98eb3c, 2) = phi((ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2) | inferred |
| 451 | 0x7cbb98 | (ram, 0x98eb3e, 2) = phi((ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2) | inferred |
| 452 | 0x7cbb98 | (ram, 0x98eb40, 2) = phi((ram, 0x98eb40, 2), (ram, 0x98eb40, 2)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (ram, 0x98eb40, 2) | inferred |
| 453 | 0x7cbb98 | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | inferred |
| 454 | 0x7cbb98 | (ram, 0xdcc5e4, 4) = phi((ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4)) | (ram, 0xdcc5e4, 4) | (ram, 0xdcc5e4, 4), (ram, 0xdcc5e4, 4) | inferred |
| 455 | 0x7cbb98 | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4) | inferred |
| 456 | 0x7cbb98 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 457 | 0x7cbb9c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3000, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3000, 4) | inferred |
| 458 | 0x7cbba0 | if ((register, 0x108, 1)) goto (ram, 0x7cbbb0, 1) |  | (ram, 0x7cbbb0, 1), (register, 0x108, 1) | inferred |
| 459 | 0x7cbba0 | (unique, 0x10000392, 4) = copy((ram, 0xdcc5e4, 4)) | (unique, 0x10000392, 4) | (ram, 0xdcc5e4, 4) | inferred |
| 460 | 0x7cbbac | (unique, 0x10000396, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000396, 4) | (register, 0x40d0, 4) | inferred |
| 461 | 0x7cbbb0 | (ram, 0x98eb2c, 4) = phi((ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4)) | (ram, 0x98eb2c, 4) | (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4), (ram, 0x98eb2c, 4) | inferred |
| 462 | 0x7cbbb0 | (ram, 0x98eb30, 2) = phi((ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2)) | (ram, 0x98eb30, 2) | (ram, 0x98eb30, 2), (ram, 0x98eb30, 2), (ram, 0x98eb30, 2) | inferred |
| 463 | 0x7cbbb0 | (ram, 0x98eb32, 2) = phi((ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2)) | (ram, 0x98eb32, 2) | (ram, 0x98eb32, 2), (ram, 0x98eb32, 2), (ram, 0x98eb32, 2) | inferred |
| 464 | 0x7cbbb0 | (ram, 0x98eb34, 2) = phi((ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2)) | (ram, 0x98eb34, 2) | (ram, 0x98eb34, 2), (ram, 0x98eb34, 2), (ram, 0x98eb34, 2) | inferred |
| 465 | 0x7cbbb0 | (ram, 0x98eb36, 2) = phi((ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2)) | (ram, 0x98eb36, 2) | (ram, 0x98eb36, 2), (ram, 0x98eb36, 2), (ram, 0x98eb36, 2) | inferred |
| 466 | 0x7cbbb0 | (ram, 0x98eb38, 2) = phi((ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2)) | (ram, 0x98eb38, 2) | (ram, 0x98eb38, 2), (ram, 0x98eb38, 2), (ram, 0x98eb38, 2) | inferred |
| 467 | 0x7cbbb0 | (ram, 0x98eb3a, 2) = phi((ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2)) | (ram, 0x98eb3a, 2) | (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2), (ram, 0x98eb3a, 2) | inferred |
| 468 | 0x7cbbb0 | (ram, 0x98eb3c, 2) = phi((ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2)) | (ram, 0x98eb3c, 2) | (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2), (ram, 0x98eb3c, 2) | inferred |
| 469 | 0x7cbbb0 | (ram, 0x98eb3e, 2) = phi((ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2)) | (ram, 0x98eb3e, 2) | (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2), (ram, 0x98eb3e, 2) | inferred |
| 470 | 0x7cbbb0 | (ram, 0x98eb40, 2) = phi((ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2)) | (ram, 0x98eb40, 2) | (ram, 0x98eb40, 2), (ram, 0x98eb40, 2), (ram, 0x98eb40, 2) | inferred |
| 471 | 0x7cbbb0 | (ram, 0xdcc5cc, 4) = phi((ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4)) | (ram, 0xdcc5cc, 4) | (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4), (ram, 0xdcc5cc, 4) | inferred |
| 472 | 0x7cbbb0 | (ram, 0xdcc5e4, 4) = phi((unique, 0x1000038e, 4), (unique, 0x10000392, 4), (unique, 0x10000396, 4)) | (ram, 0xdcc5e4, 4) | (unique, 0x1000038e, 4), (unique, 0x10000392, 4), (unique, 0x100003... | inferred |
| 473 | 0x7cbbb0 | (ram, 0xde176c, 4) = phi((ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4)) | (ram, 0xde176c, 4) | (ram, 0xde176c, 4), (ram, 0xde176c, 4), (ram, 0xde176c, 4) | inferred |
| 474 | 0x7cbbb0 | (ram, 0xde1770, 1) = phi((ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1)) | (ram, 0xde1770, 1) | (ram, 0xde1770, 1), (ram, 0xde1770, 1), (ram, 0xde1770, 1) | inferred |
| 475 | 0x7cbbb8 | (unique, 0x2800, 1) = int_sless((ram, 0x98eb2c, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (ram, 0x98eb2c, 4), (const, 0x1, 4) | inferred |
| 476 | 0x7cbbb8 | if ((unique, 0x2800, 1)) goto (ram, 0x7cbbcc, 1) |  | (ram, 0x7cbbcc, 1), (unique, 0x2800, 1) | inferred |
| 477 | 0x7cbbb8 | (unique, 0x10000382, 4) = copy((ram, 0x98eb2c, 4)) | (unique, 0x10000382, 4) | (ram, 0x98eb2c, 4) | inferred |
| 478 | 0x7cbbbc | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0xffff, 4) | inferred |
| 479 | 0x7cbbc0 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (unique, 0x24300, 4) | inferred |
| 480 | 0x7cbbc4 | if ((register, 0x105, 1)) goto (ram, 0x7cbbcc, 1) |  | (ram, 0x7cbbcc, 1), (register, 0x105, 1) | inferred |
| 481 | 0x7cbbc4 | (unique, 0x10000386, 4) = copy((ram, 0x98eb2c, 4)) | (unique, 0x10000386, 4) | (ram, 0x98eb2c, 4) | inferred |
| 482 | 0x7cbbc8 | (unique, 0x1000038a, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000038a, 4) | (register, 0x40d0, 4) | inferred |
| 483 | 0x7cbbcc | (ram, 0x98eb2c, 4) = phi((unique, 0x10000382, 4), (unique, 0x10000386, 4), (unique, 0x1000038a, 4)) | (ram, 0x98eb2c, 4) | (unique, 0x10000382, 4), (unique, 0x10000386, 4), (unique, 0x100003... | inferred |
| 484 | 0x7cbbd0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 485 | 0x7cbbd4 | (unique, 0x4100, 1) = int_sless((register, 0x40d0, 4), (const, 0x707, 4)) | (unique, 0x4100, 1) | (register, 0x40d0, 4), (const, 0x707, 4) | inferred |
| 486 | 0x7cbbd4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 487 | 0x7cbbd4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 488 | 0x7cbbd4 | (unique, 0x3b200, 4) = phi((unique, 0x1000036e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000036e, 4), (unique, 0x3b200, 4) | inferred |
| 489 | 0x7cbbd4 | (unique, 0x1000036e, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000036e, 4) | (register, 0x40b8, 4) | inferred |
| 490 | 0x7cbbd8 | (unique, 0x31500, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 491 | 0x7cbbd8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cba5c, 1) |  | (ram, 0x7cba5c, 1), (unique, 0x31500, 1) | inferred |
| 492 | 0x7cbbd8 | (unique, 0x10000376, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000376, 4) | (unique, 0x22f00, 4) | inferred |
| 493 | 0x7cbbe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 494 | 0x7cbbf0 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x23700, 8), (unique, 0x100000dc, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x23700, 8), (unique, 0x100000dc, 8), ... | inferred |
| 495 | 0x7cbbf0 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x2a3, 4) | inferred |
| 496 | 0x7cbbf0 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x2a3, 4) | inferred |
| 497 | 0x7cbbf0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x2a3, 4) | inferred |
| 498 | 0x7cbbf0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x2a3, 4) | inferred |
| 499 | 0x7cbbf0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x2a3, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x2a3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb988\n0x7cba2c"]
    BB1["Block 1\n0x7cba5c\n0x7cba6c"]
    BB2["Block 2\n0x7cba70\n0x7cba70"]
    BB3["Block 3\n0x7cba74\n0x7cba80"]
    BB4["Block 4\n0x7cba90\n0x7cbb04"]
    BB5["Block 5\n0x7cbb08\n0x7cbb10"]
    BB6["Block 6\n0x7cbb14\n0x7cbb1c"]
    BB7["Block 7\n0x7cbb20\n0x7cbb28"]
    BB8["Block 8\n0x7cbb2c\n0x7cbb34"]
    BB9["Block 9\n0x7cbb38\n0x7cbb40"]
    BB10["Block 10\n0x7cbb44\n0x7cbb4c"]
    BB11["Block 11\n0x7cbb50\n0x7cbb58"]
    BB12["Block 12\n0x7cbb5c\n0x7cbb64"]
    BB13["Block 13\n0x7cbb68\n0x7cbb70"]
    BB14["Block 14\n0x7cbb74\n0x7cbb94"]
    BB15["Block 15\n0x7cbb98\n0x7cbba0"]
    BB16["Block 16\n0x7cbba4\n0x7cbbac"]
    BB17["Block 17\n0x7cbbb0\n0x7cbbb8"]
    BB18["Block 18\n0x7cbbbc\n0x7cbbc4"]
    BB19["Block 19\n0x7cbbc8\n0x7cbbc8"]
    BB20["Block 20\n0x7cbbcc\n0x7cbbd4"]
    BB21["Block 21\n0x7cbbd4\n0x7cbbd4"]
    BB22["Block 22\n0x7cbbd4\n0x7cbbd8"]
    BB23["Block 23\n0x7cbc1c\n0x7cbc44"]
    BB24["Block 24\n0x7cbc6c\n0x7cbc6c"]
    BB25["Block 25\n0x7cbc48\n0x7cbc68"]
    BB26["Block 26\n0x7cbbe0\n0x7cbbf8"]
    BB27["Block 27\n0x7cbbfc\n0x7cbc14"]
    BB28["Block 28\n0x7cba30\n0x7cbc18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB23
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB1
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cb988 | 0x7cba2c | 0 | 1 |
| 1 | 0x7cba5c | 0x7cba6c | 5 | 2 |
| 2 | 0x7cba70 | 0x7cba70 | 1 | 2 |
| 3 | 0x7cba74 | 0x7cba80 | 1 | 2 |
| 4 | 0x7cba90 | 0x7cbb04 | 1 | 2 |
| 5 | 0x7cbb08 | 0x7cbb10 | 1 | 2 |
| 6 | 0x7cbb14 | 0x7cbb1c | 1 | 2 |
| 7 | 0x7cbb20 | 0x7cbb28 | 1 | 2 |
| 8 | 0x7cbb2c | 0x7cbb34 | 1 | 2 |
| 9 | 0x7cbb38 | 0x7cbb40 | 1 | 2 |
| 10 | 0x7cbb44 | 0x7cbb4c | 1 | 2 |
| 11 | 0x7cbb50 | 0x7cbb58 | 1 | 2 |
| 12 | 0x7cbb5c | 0x7cbb64 | 1 | 2 |
| 13 | 0x7cbb68 | 0x7cbb70 | 1 | 2 |
| 14 | 0x7cbb74 | 0x7cbb94 | 9 | 1 |
| 15 | 0x7cbb98 | 0x7cbba0 | 2 | 2 |
| 16 | 0x7cbba4 | 0x7cbbac | 1 | 1 |
| 17 | 0x7cbbb0 | 0x7cbbb8 | 3 | 2 |
| 18 | 0x7cbbbc | 0x7cbbc4 | 1 | 2 |
| 19 | 0x7cbbc8 | 0x7cbbc8 | 1 | 1 |
| 20 | 0x7cbbcc | 0x7cbbd4 | 3 | 2 |
| 21 | 0x7cbbd4 | 0x7cbbd4 | 1 | 1 |
| 22 | 0x7cbbd4 | 0x7cbbd8 | 2 | 2 |
| 23 | 0x7cbc1c | 0x7cbc44 | 3 | 2 |
| 24 | 0x7cbc6c | 0x7cbc6c | 1 | 0 |
| 25 | 0x7cbc48 | 0x7cbc68 | 1 | 0 |
| 26 | 0x7cbbe0 | 0x7cbbf8 | 1 | 2 |
| 27 | 0x7cbbfc | 0x7cbc14 | 1 | 2 |
| 28 | 0x7cba30 | 0x7cbc18 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7cb988\n0x7cba2f"]
    BB1["Block 1\n0x7cba30\n0x7cba5b"]
    BB2["Block 2\n0x7cba5c\n0x7cba6f"]
    BB3["Block 3\n0x7cba70\n0x7cba73"]
    BB4["Block 4\n0x7cba74\n0x7cba83"]
    BB5["Block 5\n0x7cba84\n0x7cba8b"]
    BB6["Block 6\n0x7cba8c\n0x7cba8f"]
    BB7["Block 7\n0x7cba90\n0x7cbaab"]
    BB8["Block 8\n0x7cbaac\n0x7cbb07"]
    BB9["Block 9\n0x7cbb08\n0x7cbb13"]
    BB10["Block 10\n0x7cbb14\n0x7cbb1f"]
    BB11["Block 11\n0x7cbb20\n0x7cbb2b"]
    BB12["Block 12\n0x7cbb2c\n0x7cbb37"]
    BB13["Block 13\n0x7cbb38\n0x7cbb43"]
    BB14["Block 14\n0x7cbb44\n0x7cbb4f"]
    BB15["Block 15\n0x7cbb50\n0x7cbb5b"]
    BB16["Block 16\n0x7cbb5c\n0x7cbb67"]
    BB17["Block 17\n0x7cbb68\n0x7cbb73"]
    BB18["Block 18\n0x7cbb74\n0x7cbb97"]
    BB19["Block 19\n0x7cbb98\n0x7cbba3"]
    BB20["Block 20\n0x7cbba4\n0x7cbbaf"]
    BB21["Block 21\n0x7cbbb0\n0x7cbbbb"]
    BB22["Block 22\n0x7cbbbc\n0x7cbbc7"]
    BB23["Block 23\n0x7cbbc8\n0x7cbbcb"]
    BB24["Block 24\n0x7cbbcc\n0x7cbbdb"]
    BB25["Block 25\n0x7cbbdc\n0x7cbbdf"]
    BB26["Block 26\n0x7cbbe0\n0x7cbbfb"]
    BB27["Block 27\n0x7cbbfc\n0x7cbc17"]
    BB28["Block 28\n0x7cbc18\n0x7cbc1b"]
    BB29["Block 29\n0x7cbc1c\n0x7cbc47"]
    BB30["Block 30\n0x7cbc48\n0x7cbc6b"]
    BB31["Block 31\n0x7cbc6c\n0x7cbc6f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB29
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB29
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB1
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cb988 | 0x7cba2f | 42 |
| 1 | 0x7cba30 | 0x7cba5b | 11 |
| 2 | 0x7cba5c | 0x7cba6f | 5 |
| 3 | 0x7cba70 | 0x7cba73 | 1 |
| 4 | 0x7cba74 | 0x7cba83 | 4 |
| 5 | 0x7cba84 | 0x7cba8b | 2 |
| 6 | 0x7cba8c | 0x7cba8f | 1 |
| 7 | 0x7cba90 | 0x7cbaab | 7 |
| 8 | 0x7cbaac | 0x7cbb07 | 23 |
| 9 | 0x7cbb08 | 0x7cbb13 | 3 |
| 10 | 0x7cbb14 | 0x7cbb1f | 3 |
| 11 | 0x7cbb20 | 0x7cbb2b | 3 |
| 12 | 0x7cbb2c | 0x7cbb37 | 3 |
| 13 | 0x7cbb38 | 0x7cbb43 | 3 |
| 14 | 0x7cbb44 | 0x7cbb4f | 3 |
| 15 | 0x7cbb50 | 0x7cbb5b | 3 |
| 16 | 0x7cbb5c | 0x7cbb67 | 3 |
| 17 | 0x7cbb68 | 0x7cbb73 | 3 |
| 18 | 0x7cbb74 | 0x7cbb97 | 9 |
| 19 | 0x7cbb98 | 0x7cbba3 | 3 |
| 20 | 0x7cbba4 | 0x7cbbaf | 3 |
| 21 | 0x7cbbb0 | 0x7cbbbb | 3 |
| 22 | 0x7cbbbc | 0x7cbbc7 | 3 |
| 23 | 0x7cbbc8 | 0x7cbbcb | 1 |
| 24 | 0x7cbbcc | 0x7cbbdb | 4 |
| 25 | 0x7cbbdc | 0x7cbbdf | 1 |
| 26 | 0x7cbbe0 | 0x7cbbfb | 7 |
| 27 | 0x7cbbfc | 0x7cbc17 | 7 |
| 28 | 0x7cbc18 | 0x7cbc1b | 1 |
| 29 | 0x7cbc1c | 0x7cbc47 | 11 |
| 30 | 0x7cbc48 | 0x7cbc6b | 9 |
| 31 | 0x7cbc6c | 0x7cbc6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 5 | 14 |
| 5 | 15 |
| 15 | 16 |
| 4 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 23 | 24 |
| 23 | 25 |
| 2 | 26 |
| 26 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | textureSize | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ReadMetFile["ReadMetFile"]
    AddRussianTexture_caller["AddRussianTexture"]
    AddRussianTexture_caller --> ReadMetFile
    AddJapaneseTexture_caller["AddJapaneseTexture"]
    AddJapaneseTexture_caller --> ReadMetFile
    None_callee[""]
    ReadMetFile -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    ReadMetFile -->|"call"| OpenFile_callee
    strncmp_callee["strncmp"]
    ReadMetFile -->|"call"| strncmp_callee
    ReadLine_callee["ReadLine"]
    ReadMetFile -->|"call"| ReadLine_callee
    strlen_callee["strlen"]
    ReadMetFile -->|"call"| strlen_callee
    sscanf_callee["sscanf"]
    ReadMetFile -->|"call"| sscanf_callee
    strncmp_callee["strncmp"]
    ReadMetFile -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    ReadMetFile -->|"call"| strncmp_callee
    CloseFile_callee["CloseFile"]
    ReadMetFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ReadMetFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRussianTexture` | `CFont` | `0x7cbe5c` |
| `AddJapaneseTexture` | `CFont` | `0x7cbca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7cb9ac` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7cb9cc` | No | Yes | OpenFile |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x7cba40` | No | Yes | strncmp |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x7cba68` | No | Yes | ReadLine |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x7cba78` | No | Yes | strlen |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cbaac` | No | Yes | sscanf |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x7cbbf0` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x7cbc0c` | No | Yes | strncmp |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7cbc2c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7cbc6c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886378` | — | — | INDIRECTION | No | Yes |
| `0x909ce8` | — | — | DATA | No | Yes |
| `0x7cbec0` | CFont::AddRussianTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd30` | CFont::AddJapaneseTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
