# Function: `LoadFontValues`

> **Qualified Name:** `CFont::LoadFontValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc540` |
| **Signature** | `void LoadFontValues(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x7cc540` .. `0x7cc823` |

## Function Metadata

**Comment:**

font.cpp:731
DWARF DIE: 122f5a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc540
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void LoadFontValues(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 */

/* font.cpp:731
   DWARF DIE: 122f5a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::LoadFontValues(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int32 iVar5;
  u_native fid;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  char acStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: char[32] title@[DW_OP_breg31(sp): +88]
                       Unresolved local var: int32[8] num@[DW_OP_breg31(sp): +56]
                       Unresolved local var: uint8 font_number_in_use@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("DATA\\FONTS.DAT","rb");
  pcVar6 = CFileLoader::LoadLine(fid);
  if (pcVar6 != (char *)0x0) {
    uVar7 = 0;
    do {
      if ((*pcVar6 != '\0') && (*pcVar6 != '#')) {
        sscanf(pcVar6,"%s",acStack_88);
        iVar4 = strcmp(acStack_88,"[TOTAL_FONTS]");
        if (iVar4 == 0) {
          pcVar6 = CFileLoader::LoadLine(fid);
          sscanf(pcVar6,"%d",(int *)&local_a8);
        }
        else {
          iVar4 = strcmp(acStack_88,"[FONT_ID]");
          if (iVar4 == 0) {
            pcVar6 = CFileLoader::LoadLine(fid);
            sscanf(pcVar6,"%d",(int *)&local_a8);
            uVar7 = local_a8;
          }
          else {
            iVar4 = strcmp(acStack_88,"[REPLACEMENT_SPACE_CHAR]");
            if (iVar4 == 0) {
              pcVar6 = CFileLoader::LoadLine(fid);
              sscanf(pcVar6,"%d",(int *)&local_a8);
              Size[uVar7 & 0xff].x[0xd0] = (uint8)local_a8;
            }
            else {
              iVar4 = strcmp(acStack_88,"[PROP]");
              if (iVar4 == 0) {
                uVar8 = 0;
                uVar2 = uVar7 & 0xff;
                do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint16 char_num@[???] */
                  pcVar6 = CFileLoader::LoadLine(fid);
                  sscanf(pcVar6,"%d  %d  %d  %d  %d  %d  %d  %d",(int *)&local_a8,&iStack_a4,
                         &local_a0,&iStack_9c,&local_98,&iStack_94,&local_90,&local_8c);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: uint8 c@[???] */
                  Size[uVar2].x[uVar8] = (uint8)local_a8;
                  Size[uVar2].x[uVar8 + 1] = (uint8)iStack_a4;
                  Size[uVar2].x[uVar8 + 2] = (uint8)local_a0;
                  Size[uVar2].x[uVar8 + 3] = (uint8)iStack_9c;
                  Size[uVar2].x[uVar8 + 4] = (uint8)local_98;
                  Size[uVar2].x[uVar8 + 5] = (uint8)iStack_94;
                  Size[uVar2].x[uVar8 + 6] = (uint8)local_90;
                  uVar1 = uVar8 + 7;
                  uVar8 = uVar8 + 8 & 0xffff;
                  Size[uVar2].x[uVar1] = (uint8)local_8c;
                } while (uVar8 < 0xd0);
              }
              else {
                iVar4 = strcmp(acStack_88,"[UNPROP]");
                if (iVar4 == 0) {
                  pcVar6 = CFileLoader::LoadLine(fid);
                  sscanf(pcVar6,"%d",(int *)&local_a8);
                  Size[uVar7 & 0xff].NonProportionalWidth = (uint8)local_a8;
                }
              }
            }
          }
        }
      }
      pcVar6 = CFileLoader::LoadLine(fid);
    } while (pcVar6 != (char *)0x0);
  }
  iVar5 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc560` | **CALLOTHER** | `(unique, 0x100000dd, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7cc564` | **INT_ADD** | `(unique, 0x100003d7, 8)` | `(unique, 0x100000dd, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7cc564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7cc564` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d7, 8)` | Type cast without changing bit representation |
| 4 | `0x7cc574` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 5 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7cc574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7cc574` | **COPY** | `(unique, 0x1000010e, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 15 | `0x7cc588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000116, 8), (unique, 0x10000106, 8)` | Direct function call |
| 16 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7cc588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7cc588` | **COPY** | `(unique, 0x10000106, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 26 | `0x7cc588` | **COPY** | `(unique, 0x10000116, 8)` | `(const, 0x864641, 8)` | Direct copy/assignment of a value |
| 27 | `0x7cc590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7cc590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7cc594` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7cc594` | **CBRANCH** | `` | `(ram, 0x7cc7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7cc5a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7cc5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7cc5ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7cc5b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7cc5b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7cc5b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7cc5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7cc5c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7cc5c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 48 | `0x7cc5c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7cc5c8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7cc5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7cc5cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x7cc5cc` | **CBRANCH** | `` | `(ram, 0x7cc7dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7cc5cc` | **COPY** | `(unique, 0x100003bf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 62 | `0x7cc5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 63 | `0x7cc5d4` | **CBRANCH** | `` | `(ram, 0x7cc7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7cc5d4` | **COPY** | `(unique, 0x100003c3, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 65 | `0x7cc5dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7cc5e4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (...` | Direct function call |
| 67 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7cc5e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7cc5e4` | **COPY** | `(unique, 0x100000fe, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 77 | `0x7cc5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7cc5f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 79 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7cc5f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7cc5f4` | **COPY** | `(unique, 0x1000011e, 8)` | `(const, 0x864650, 8)` | Direct copy/assignment of a value |
| 89 | `0x7cc5f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x7cc5f8` | **CBRANCH** | `` | `(ram, 0x7cc680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7cc600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7cc608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000126, 8)` | Direct function call |
| 93 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7cc608` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7cc608` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x86465e, 8)` | Direct copy/assignment of a value |
| 103 | `0x7cc60c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x7cc60c` | **CBRANCH** | `` | `(ram, 0x7cc69c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7cc614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7cc61c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000012e, 8)` | Direct function call |
| 107 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7cc61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7cc61c` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x864668, 8)` | Direct copy/assignment of a value |
| 117 | `0x7cc620` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x7cc620` | **CBRANCH** | `` | `(ram, 0x7cc6bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7cc624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7cc62c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000136, 8)` | Direct function call |
| 121 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7cc62c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7cc62c` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x864681, 8)` | Direct copy/assignment of a value |
| 131 | `0x7cc630` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 132 | `0x7cc630` | **CBRANCH** | `` | `(ram, 0x7cc6f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7cc638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7cc640` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000186, 8)` | Direct function call |
| 135 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7cc640` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7cc640` | **COPY** | `(unique, 0x10000186, 8)` | `(const, 0x8646a7, 8)` | Direct copy/assignment of a value |
| 145 | `0x7cc644` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x7cc644` | **CBRANCH** | `` | `(ram, 0x7cc7dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7cc644` | **COPY** | `(unique, 0x100003c7, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 148 | `0x7cc64c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7cc64c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7cc654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7cc65c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000014e, 8), (...` | Direct function call |
| 160 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7cc65c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7cc65c` | **COPY** | `(unique, 0x1000014e, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 170 | `0x7cc65c` | **CAST** | `(unique, 0x100003ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 171 | `0x7cc66c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 172 | `0x7cc674` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x7cc678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 174 | `0x7cc678` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x7cc678` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7cc678` | **PTRADD** | `(unique, 0x10000396, 8)` | `(unique, 0x100001a6, 8), (unique, 0x83300, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7cc678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000396, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7cc67c` | **BRANCH** | `` | `(ram, 0x7cc7dc, 1)` | Unconditional jump to target address |
| 179 | `0x7cc67c` | **COPY** | `(unique, 0x100003cb, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 180 | `0x7cc684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7cc684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7cc68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7cc694` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015e, 8), (...` | Direct function call |
| 192 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7cc694` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7cc694` | **COPY** | `(unique, 0x1000015e, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 202 | `0x7cc694` | **CAST** | `(unique, 0x100003df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 203 | `0x7cc698` | **BRANCH** | `` | `(ram, 0x7cc7dc, 1)` | Unconditional jump to target address |
| 204 | `0x7cc6a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7cc6a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7cc6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7cc6b0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000016e, 8), (...` | Direct function call |
| 216 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7cc6b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7cc6b0` | **COPY** | `(unique, 0x1000016e, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 226 | `0x7cc6b0` | **CAST** | `(unique, 0x100003e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 227 | `0x7cc6b8` | **BRANCH** | `` | `(ram, 0x7cc7dc, 1)` | Unconditional jump to target address |
| 228 | `0x7cc6b8` | **COPY** | `(unique, 0x100003d3, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 229 | `0x7cc6c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 230 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7cc6c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7cc6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7cc6d0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8), (...` | Direct function call |
| 241 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7cc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7cc6d0` | **COPY** | `(unique, 0x1000017e, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 251 | `0x7cc6d0` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 252 | `0x7cc6e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 253 | `0x7cc6e8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x7cc6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 255 | `0x7cc6ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x7cc6ec` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7cc6ec` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000196, 8), (unique, 0x83300, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7cc6ec` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7cc6ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ae, 8), (const, 0xd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7cc6f0` | **BRANCH** | `` | `(ram, 0x7cc7dc, 1)` | Unconditional jump to target address |
| 261 | `0x7cc6f0` | **COPY** | `(unique, 0x100003cf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 262 | `0x7cc710` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 263 | `0x7cc714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 264 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 266 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 267 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 270 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x7cc714` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 272 | `0x7cc720` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x7cc720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7cc724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7cc724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7cc72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7cc74c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000013e, 8), (...` | Direct function call |
| 294 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7cc74c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7cc74c` | **COPY** | `(unique, 0x1000013e, 8)` | `(const, 0x864688, 8)` | Direct copy/assignment of a value |
| 304 | `0x7cc74c` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x7cc75c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 306 | `0x7cc760` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0xdcc428, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7cc768` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x7cc768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 309 | `0x7cc768` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x7cc768` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x7cc768` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7cc768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002de, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x7cc76c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x7cc76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 315 | `0x7cc76c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x7cc76c` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7cc76c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7cc76c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f6, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7cc774` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 320 | `0x7cc778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 321 | `0x7cc778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 322 | `0x7cc778` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x7cc778` | **PTRADD** | `(unique, 0x10000306, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x7cc778` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7cc778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x7cc77c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer addition |
| 327 | `0x7cc780` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x7cc780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 329 | `0x7cc780` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x7cc780` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7cc780` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7cc780` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000326, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7cc788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 334 | `0x7cc78c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x7cc78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 336 | `0x7cc78c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7cc78c` | **PTRADD** | `(unique, 0x10000336, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x7cc78c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7cc78c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7cc794` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x5, 4)` | Integer addition |
| 341 | `0x7cc798` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x7cc798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 343 | `0x7cc798` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x7cc798` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x7cc798` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7cc798` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000356, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x7cc79c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x6, 4)` | Integer addition |
| 348 | `0x7cc7a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x7cc7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 350 | `0x7cc7a0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x7cc7a0` | **PTRADD** | `(unique, 0x10000366, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x7cc7a0` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7cc7a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036e, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x7cc7a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Integer addition |
| 355 | `0x7cc7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x7, 4)` | Integer addition |
| 356 | `0x7cc7b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 357 | `0x7cc7b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0xd0, 4)` | Unsigned integer less-than (<) |
| 358 | `0x7cc7b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x7cc7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 360 | `0x7cc7b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7cc7b8` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7cc7b8` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7cc7b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000386, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7cc7bc` | **CBRANCH** | `` | `(ram, 0x7cc720, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 365 | `0x7cc7dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7cc7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7cc7e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7cc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7cc7e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x7cc7e4` | **CBRANCH** | `` | `(ram, 0x7cc5c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 387 | `0x7cc7e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7cc7ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 389 | `0x7cc7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7cc7f0` | **INT_ADD** | `(unique, 0x10000407, 8)` | `(unique, 0x100000dd, 8), (const, 0x28, 8)` | Integer addition |
| 391 | `0x7cc7f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x7cc7f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000407, 8)` | Type cast without changing bit representation |
| 393 | `0x7cc7f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 394 | `0x7cc7fc` | **CBRANCH** | `` | `(ram, 0x7cc820, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7cc81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x7cc820` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 397 | `0x7cc820` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 398 | `0x7cc820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 393 | 2373 | 1980 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 560 | 577 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 200 | 201 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 219 | 220 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 238 | 239 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 250 | 251 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 269 | 270 | 1 |
| lVar3 | (unique, 0x100000dd, 8) | ? | — | 45 | 741 | 696 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1832 | 1832 | 0 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1832 | 1833 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1833 | 1834 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1834 | 1857 | 23 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1835 | 1857 | 22 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1835 | 1836 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1836 | 1839 | 3 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1839 | 1842 | 3 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1842 | 1845 | 3 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1845 | 1855 | 10 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1848 | 1854 | 6 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1849 | 1850 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1850 | 1854 | 4 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1837 | 1838 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1838 | 1854 | 16 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1840 | 1841 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1841 | 1854 | 13 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1843 | 1844 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1844 | 1854 | 10 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1846 | 1855 | 9 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1846 | 1847 | 1 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 868 | 1855 | 987 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1851 | 1854 | 3 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1851 | 1857 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1806 | 1806 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1806 | 1807 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1807 | 1808 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1808 | 1831 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1809 | 1831 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1809 | 1810 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1810 | 1813 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1813 | 1816 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1816 | 1819 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1819 | 1829 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1822 | 1828 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1823 | 1824 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1824 | 1828 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1811 | 1812 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1812 | 1828 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1814 | 1815 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1815 | 1828 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1817 | 1818 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1818 | 1828 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1820 | 1829 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1820 | 1821 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 867 | 1829 | 962 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1825 | 1828 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1825 | 1831 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1754 | 1754 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1754 | 1755 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1755 | 1756 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1756 | 1779 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1757 | 1779 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1757 | 1758 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1758 | 1761 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1761 | 1764 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1764 | 1767 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1767 | 1777 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1770 | 1776 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1771 | 1772 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 860 | 1776 | 916 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1759 | 1760 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1760 | 1776 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1762 | 1763 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1763 | 2409 | 646 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1765 | 1766 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 861 | 1776 | 915 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1768 | 1777 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1768 | 1769 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 865 | 1777 | 912 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1773 | 1776 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1773 | 1779 | 6 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1884 | 1884 | 0 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1884 | 1885 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1885 | 1886 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1886 | 1909 | 23 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1887 | 1909 | 22 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1887 | 1888 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1888 | 1891 | 3 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1891 | 1894 | 3 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1894 | 1897 | 3 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1897 | 1907 | 10 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1900 | 1906 | 6 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1901 | 1902 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1902 | 1906 | 4 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1889 | 1890 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1890 | 1906 | 16 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1892 | 1893 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1893 | 1906 | 13 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1895 | 1896 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1896 | 1906 | 10 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1898 | 1907 | 9 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1898 | 1899 | 1 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 870 | 1907 | 1037 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1903 | 1906 | 3 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1903 | 1909 | 6 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1962 | 1916 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1962 | 1963 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1963 | 1964 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1964 | 1987 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1965 | 1987 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1965 | 1966 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1966 | 1969 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1969 | 1972 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1972 | 1975 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1975 | 1985 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1978 | 1984 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1979 | 1980 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1980 | 1984 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1967 | 1968 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1968 | 1984 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1970 | 1971 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1971 | 1984 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1973 | 1974 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1974 | 1984 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1976 | 1985 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1976 | 1977 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1977 | 1985 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1981 | 1984 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1981 | 1987 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1982 | 1986 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 325 | 1983 | 1658 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1983 | 1983 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1936 | 1936 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1936 | 1937 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1937 | 1938 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1938 | 1961 | 23 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1939 | 1961 | 22 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1939 | 1940 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1940 | 1943 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1943 | 1946 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1946 | 1949 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1949 | 1959 | 10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1952 | 1958 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1953 | 1954 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1954 | 1958 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1941 | 1942 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1942 | 1958 | 16 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1944 | 1945 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1945 | 1958 | 13 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1947 | 1948 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1948 | 1958 | 10 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1950 | 1959 | 9 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1950 | 1951 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 872 | 1959 | 1087 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1955 | 1958 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1955 | 1961 | 6 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1780 | 1780 | 0 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1780 | 1781 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1781 | 1782 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1782 | 1805 | 23 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1783 | 1805 | 22 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1783 | 1784 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1784 | 1787 | 3 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1787 | 1790 | 3 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1790 | 1793 | 3 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1793 | 1803 | 10 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1796 | 1802 | 6 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1797 | 1798 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1798 | 1802 | 4 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1785 | 1786 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1786 | 1802 | 16 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1788 | 1789 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1789 | 1802 | 13 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1791 | 1792 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1792 | 1802 | 10 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1794 | 1803 | 9 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1794 | 1795 | 1 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 866 | 1803 | 937 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1799 | 1802 | 3 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1799 | 1805 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1910 | 1910 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1910 | 1911 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1911 | 1912 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1912 | 1935 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1913 | 1935 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1913 | 1914 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1914 | 1917 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1917 | 1920 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1920 | 1923 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1923 | 1933 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1926 | 1932 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1927 | 1928 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1928 | 1932 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1915 | 1916 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1916 | 1932 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1918 | 1919 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1919 | 1932 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1921 | 1922 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1922 | 1932 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1924 | 1933 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1924 | 1925 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 871 | 1933 | 1062 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1929 | 1932 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1929 | 1935 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1858 | 1858 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1858 | 1859 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1859 | 1860 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1860 | 1883 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1861 | 1883 | 22 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1861 | 1862 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1862 | 1865 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1865 | 1868 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1868 | 1871 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1871 | 1881 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1874 | 1880 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1875 | 1876 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1876 | 1880 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1863 | 1864 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1864 | 1880 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1866 | 1867 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1867 | 1880 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1869 | 1870 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1870 | 1880 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1872 | 1881 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1872 | 1873 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 869 | 1881 | 1012 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1877 | 1880 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1877 | 1883 | 6 |
| uVar8 | (unique, 0x24300, 4) | ? | — | 564 | 1573 | 1009 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 437 | 1573 | 1136 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 1572 | 1573 | 1 |
| fid | (register, 0x4000, 8) | ? | — | 77 | 664 | 587 |
| iVar5 | (register, 0x4000, 4) | ? | — | 316 | 378 | 62 |
| uVar7 | (unique, 0x100003bf, 4) | ? | — | 1554 | 2404 | 850 |
| uVar7 | (unique, 0x100003c3, 4) | ? | — | 1554 | 2405 | 851 |
| uVar7 | (unique, 0x100003c7, 4) | ? | — | 1554 | 2406 | 852 |
| uVar7 | (unique, 0x100003cb, 4) | ? | — | 1554 | 2407 | 853 |
| uVar7 | (unique, 0x100003cf, 4) | ? | — | 1554 | 2408 | 854 |
| uVar7 | (unique, 0x100003d3, 4) | ? | — | 1554 | 2409 | 855 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 298 | 2408 | 2110 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1552 | 1553 | 1 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1553 | 1554 | 1 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 152 | 1178 | 1026 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 80 | 1178 | 1098 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 311 | 1178 | 867 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 664 | 681 | 17 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 640 | 657 | 17 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 603 | 620 | 17 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 406 | 429 | 23 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 274 | 291 | 17 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| iStack_9c | (stack, 0xffffffffffffff64, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| iStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x7cc7e8 | INDIRECT@0x7cc7ec |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| iStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7cc5c8 | INDIRECT@0x7cc5e4, MULTIEQUAL@0x7cc7dc, MULTIEQUAL@0x7cc7dc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7cc720 | INDIRECT@0x7cc724 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7cc7dc | INDIRECT@0x7cc7e0 |
| uVar8 | (register, 0x40a8, 4) | 0x7cc720 | INT_ADD@0x7cc75c, INT_ZEXT@0x7cc768, INT_ADD@0x7cc774, INT_ADD@0x7cc77c, INT_ADD@0x7cc7... |
| uVar7 | (register, 0x40a8, 4) | 0x7cc5c8 | COPY@0x7cc5cc, COPY@0x7cc5d4, INT_AND@0x7cc6e0, COPY@0x7cc6f0, INT_AND@0x7cc714, COPY@0... |
| uVar7 | (register, 0x40a8, 4) | 0x7cc7dc | MULTIEQUAL@0x7cc5c8 |
| pcVar6 | (register, 0x4000, 8) | 0x7cc5c8 | LOAD@0x7cc5c8, CALL@0x7cc5e4 |

### SSA Def-Use Graph

Nodes: 249 | Edges: 611

## Decompiler AST

Nodes: 818 | Edges: 817

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc540 | — |
| block_1 | BlockNode | B1 | 0x7cc598 | — |
| block_2 | BlockNode | B2 | 0x7cc5c8 | — |
| block_3 | BlockNode | B3 | 0x7cc5d0 | — |
| block_4 | BlockNode | B4 | 0x7cc5d8 | — |
| block_5 | BlockNode | B5 | 0x7cc680 | — |
| block_6 | BlockNode | B6 | 0x7cc5fc | — |
| block_7 | BlockNode | B7 | 0x7cc69c | — |
| block_8 | BlockNode | B8 | 0x7cc610 | — |
| block_9 | BlockNode | B9 | 0x7cc6bc | — |
| block_10 | BlockNode | B10 | 0x7cc624 | — |
| block_11 | BlockNode | B11 | 0x7cc6f4 | — |
| block_12 | BlockNode | B12 | 0x7cc720 | — |
| block_13 | BlockNode | B13 | 0x7cc634 | — |
| block_14 | BlockNode | B14 | 0x7cc648 | — |
| block_15 | BlockNode | B15 | 0x7cc7dc | — |
| block_16 | BlockNode | B16 | 0x7cc7e8 | — |
| block_17 | BlockNode | B17 | 0x7cc800 | — |
| block_18 | BlockNode | B18 | 0x7cc820 | — |
| stmt_0 | StmtNode | call | 0x7cc560 | 0 |
| expr_1 | ExprNode | (unique, 0x100000dd, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc564 | 1 |
| expr_3 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100000dd, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7cc564 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc564 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d7, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7cc574 | 4 |
| expr_9 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cc574 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc574 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cc574 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cc574 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc574 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc574 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cc574 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cc574 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cc574 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7cc574 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010e, 8) (const, 0x856ffd, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7cc588 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000116, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7cc588 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cc588 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cc588 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc588 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cc588 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc588 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cc588 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cc588 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x4d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cc588 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cc588 | 25 |
| expr_51 | ExprNode | (unique, 0x10000106, 8) (const, 0x83e378, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cc588 | 26 |
| expr_53 | ExprNode | (unique, 0x10000116, 8) (const, 0x864641, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7cc590 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cc590 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cc590 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cc590 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cc590 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cc590 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cc590 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cc590 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cc590 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cc590 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cc594 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7cc594 | 38 |
| expr_77 | ExprNode | None (ram, 0x7cc7e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7cc5a0 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7cc5a8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cc5ac | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cc5b0 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cc5b4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cc5b8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cc5bc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cc5c0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7cc5c8 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7cc5c8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cc5c8 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cc5c8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x7cc5c8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7cc5c8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x7cc5c8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7cc5c8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7cc5c8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7cc5c8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7cc5c8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7cc5c8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x7cc5cc | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7cc5cc | 60 |
| expr_121 | ExprNode | None (ram, 0x7cc7dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cc5cc | 61 |
| expr_123 | ExprNode | (unique, 0x100003bf, 4) (register, 0x40a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cc5d0 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x7cc5d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x7cc7dc, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7cc5d4 | 64 |
| expr_129 | ExprNode | (unique, 0x100003c3, 4) (register, 0x40a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cc5dc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7cc5e4 | 66 |
| expr_133 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8), (uni... | — | — |
| stmt_134 | StmtNode | assignment | 0x7cc5e4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cc5e4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cc5e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7cc5e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cc5e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7cc5e4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cc5e4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cc5e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cc5e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7cc5e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (const, 0x8362cc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cc5ec | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_156 | StmtNode | call | 0x7cc5f4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_158 | StmtNode | assignment | 0x7cc5f4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cc5f4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cc5f4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xc8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7cc5f4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xc8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cc5f4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cc5f4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cc5f4 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cc5f4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cc5f4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7cc5f4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000011e, 8) (const, 0x864650, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cc5f8 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7cc5f8 | 90 |
| expr_181 | ExprNode | None (ram, 0x7cc680, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7cc600 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7cc608 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_186 | StmtNode | assignment | 0x7cc608 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cc608 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cc608 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xdb, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cc608 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cc608 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cc608 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7cc608 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xdb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cc608 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cc608 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cc608 | 102 |
| expr_205 | ExprNode | (unique, 0x10000126, 8) (const, 0x86465e, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7cc60c | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x7cc60c | 104 |
| expr_209 | ExprNode | None (ram, 0x7cc69c, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cc614 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7cc61c | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_214 | StmtNode | assignment | 0x7cc61c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xee, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7cc61c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cc61c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xee, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7cc61c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xee, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cc61c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cc61c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xee, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cc61c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xee, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cc61c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cc61c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cc61c | 116 |
| expr_233 | ExprNode | (unique, 0x1000012e, 8) (const, 0x864668, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cc620 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7cc620 | 118 |
| expr_237 | ExprNode | None (ram, 0x7cc6bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cc624 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_240 | StmtNode | call | 0x7cc62c | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_242 | StmtNode | assignment | 0x7cc62c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7cc62c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7cc62c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cc62c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7cc62c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cc62c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xfa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7cc62c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cc62c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cc62c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cc62c | 130 |
| expr_261 | ExprNode | (unique, 0x10000136, 8) (const, 0x864681, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cc630 | 131 |
| expr_263 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7cc630 | 132 |
| expr_265 | ExprNode | None (ram, 0x7cc6f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cc638 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_268 | StmtNode | call | 0x7cc640 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_270 | StmtNode | assignment | 0x7cc640 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x10d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7cc640 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cc640 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x10d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cc640 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x10d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7cc640 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x10d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cc640 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cc640 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cc640 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7cc640 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cc640 | 144 |
| expr_289 | ExprNode | (unique, 0x10000186, 8) (const, 0x8646a7, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cc644 | 145 |
| expr_291 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7cc644 | 146 |
| expr_293 | ExprNode | None (ram, 0x7cc7dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7cc644 | 147 |
| expr_295 | ExprNode | (unique, 0x100003c7, 4) (register, 0x40a8, 4) | — | — |
| stmt_296 | StmtNode | call | 0x7cc64c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cc64c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cc64c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cc64c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7cc64c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cc64c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cc64c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cc64c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7cc64c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7cc64c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7cc654 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_318 | StmtNode | call | 0x7cc65c | 159 |
| expr_319 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000014e, 8), (uni... | — | — |
| stmt_320 | StmtNode | assignment | 0x7cc65c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7cc65c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x123, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cc65c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x123, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cc65c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7cc65c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cc65c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cc65c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x123, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7cc65c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x123, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cc65c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cc65c | 169 |
| expr_339 | ExprNode | (unique, 0x1000014e, 8) (const, 0x8646a4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cc65c | 170 |
| expr_341 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7cc66c | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cc674 | 172 |
| expr_345 | ExprNode | (unique, 0x83300, 8) (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | store | 0x7cc678 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7cc678 | 174 |
| expr_349 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff58, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7cc678 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xdcc428, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cc678 | 176 |
| expr_353 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100001a6, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_354 | StmtNode | assignment | 0x7cc678 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000396, 8), (const, 0xd1, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x7cc67c | 178 |
| expr_357 | ExprNode | None (ram, 0x7cc7dc, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cc67c | 179 |
| expr_359 | ExprNode | (unique, 0x100003cb, 4) (register, 0x40a8, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7cc684 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7cc684 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x298, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cc684 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x298, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7cc684 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x298, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7cc684 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x298, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7cc684 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x298, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cc684 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x298, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7cc684 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x298, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cc684 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x298, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cc684 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x298, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7cc68c | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_382 | StmtNode | call | 0x7cc694 | 191 |
| expr_383 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015e, 8), (uni... | — | — |
| stmt_384 | StmtNode | assignment | 0x7cc694 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cc694 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x2a9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7cc694 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7cc694 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7cc694 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7cc694 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x2a9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cc694 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x2a9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cc694 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cc694 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2a9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cc694 | 201 |
| expr_403 | ExprNode | (unique, 0x1000015e, 8) (const, 0x8646a4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cc694 | 202 |
| expr_405 | ExprNode | (unique, 0x100003df, 8) (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x7cc698 | 203 |
| expr_407 | ExprNode | None (ram, 0x7cc7dc, 1) | — | — |
| stmt_408 | StmtNode | call | 0x7cc6a0 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cc6a0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x280, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cc6a0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x280, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7cc6a0 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x280, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7cc6a0 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x280, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7cc6a0 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7cc6a0 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x280, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7cc6a0 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x280, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7cc6a0 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x280, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7cc6a0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x280, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7cc6a8 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_430 | StmtNode | call | 0x7cc6b0 | 215 |
| expr_431 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000016e, 8), (uni... | — | — |
| stmt_432 | StmtNode | assignment | 0x7cc6b0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x291, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7cc6b0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x291, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7cc6b0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x291, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7cc6b0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x291, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7cc6b0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x291, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7cc6b0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x291, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7cc6b0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x291, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7cc6b0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x291, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7cc6b0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x291, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7cc6b0 | 225 |
| expr_451 | ExprNode | (unique, 0x1000016e, 8) (const, 0x8646a4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7cc6b0 | 226 |
| expr_453 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x7cc6b8 | 227 |
| expr_455 | ExprNode | None (ram, 0x7cc7dc, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7cc6b8 | 228 |
| expr_457 | ExprNode | (unique, 0x100003d3, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_458 | StmtNode | call | 0x7cc6c0 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7cc6c0 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x25b, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7cc6c0 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x25b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7cc6c0 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x25b, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7cc6c0 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x25b, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7cc6c0 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x25b, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7cc6c0 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x25b, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7cc6c0 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x25b, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7cc6c0 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x25b, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7cc6c0 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x25b, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7cc6c8 | 239 |
| expr_479 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc560 | (unique, 0x100000dd, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000dd, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7cc564 | (unique, 0x100003d7, 8) = (unique, 0x100000dd, 8) + (const, 0x28, 8) | (unique, 0x100003d7, 8) | (unique, 0x100000dd, 8), (const, 0x28, 8) | exact |
| 2 | 0x7cc564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7cc564 | (unique, 0xc200, 8) = cast((unique, 0x100003d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d7, 8) | inferred |
| 4 | 0x7cc574 | (ram, 0x319540, 8)((unique, 0x1000010e, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000010e, 8) | inferred |
| 5 | 0x7cc574 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x7cc574 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x7cc574 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x7cc574 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x7cc574 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x7cc574 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x7cc574 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x7cc574 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x7cc574 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x7cc574 | (unique, 0x1000010e, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000010e, 8) | (const, 0x856ffd, 8) | inferred |
| 15 | 0x7cc588 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000116, 8), (unique, 0x10000106, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000116, 8), (unique, 0x10000106, 8) | inferred |
| 16 | 0x7cc588 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x7cc588 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x7cc588 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x7cc588 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x4d, 4) | inferred |
| 20 | 0x7cc588 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x7cc588 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x4d, 4) | inferred |
| 22 | 0x7cc588 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x7cc588 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x4d, 4) | inferred |
| 24 | 0x7cc588 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4d, 4) | inferred |
| 25 | 0x7cc588 | (unique, 0x10000106, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000106, 8) | (const, 0x83e378, 8) | inferred |
| 26 | 0x7cc588 | (unique, 0x10000116, 8) = copy((const, 0x864641, 8)) | (unique, 0x10000116, 8) | (const, 0x864641, 8) | inferred |
| 27 | 0x7cc590 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7cc590 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x50, 4) | inferred |
| 29 | 0x7cc590 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x50, 4) | inferred |
| 30 | 0x7cc590 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x50, 4) | inferred |
| 31 | 0x7cc590 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x50, 4) | inferred |
| 32 | 0x7cc590 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x50, 4) | inferred |
| 33 | 0x7cc590 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x50, 4) | inferred |
| 34 | 0x7cc590 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x50, 4) | inferred |
| 35 | 0x7cc590 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x50, 4) | inferred |
| 36 | 0x7cc590 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x50, 4) | inferred |
| 37 | 0x7cc594 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7cc594 | if ((unique, 0x31600, 1)) goto (ram, 0x7cc7e8, 1) |  | (ram, 0x7cc7e8, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7cc5a0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x7cc5a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 41 | 0x7cc5ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 42 | 0x7cc5b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 43 | 0x7cc5b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 44 | 0x7cc5b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 45 | 0x7cc5bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 46 | 0x7cc5c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 47 | 0x7cc5c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 48 | 0x7cc5c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7cc5c8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 50 | 0x7cc5c8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 51 | 0x7cc5c8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 52 | 0x7cc5c8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 53 | 0x7cc5c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 54 | 0x7cc5c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 55 | 0x7cc5c8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 56 | 0x7cc5c8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 57 | 0x7cc5c8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 58 | 0x7cc5c8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x7cc5cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 60 | 0x7cc5cc | if ((unique, 0x31500, 1)) goto (ram, 0x7cc7dc, 1) |  | (ram, 0x7cc7dc, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x7cc5cc | (unique, 0x100003bf, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003bf, 4) | (register, 0x40a8, 4) | inferred |
| 62 | 0x7cc5d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 63 | 0x7cc5d4 | if ((register, 0x108, 1)) goto (ram, 0x7cc7dc, 1) |  | (ram, 0x7cc7dc, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7cc5d4 | (unique, 0x100003c3, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003c3, 4) | (register, 0x40a8, 4) | inferred |
| 65 | 0x7cc5dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 66 | 0x7cc5e4 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000fe, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000fe, 8),... | inferred |
| 67 | 0x7cc5e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb7, 4) | inferred |
| 68 | 0x7cc5e4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xb7, 4) | inferred |
| 69 | 0x7cc5e4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xb7, 4) | inferred |
| 70 | 0x7cc5e4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xb7, 4) | inferred |
| 71 | 0x7cc5e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xb7, 4) | inferred |
| 72 | 0x7cc5e4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xb7, 4) | inferred |
| 73 | 0x7cc5e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb7, 4) | inferred |
| 74 | 0x7cc5e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb7, 4) | inferred |
| 75 | 0x7cc5e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb7, 4) | inferred |
| 76 | 0x7cc5e4 | (unique, 0x100000fe, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x100000fe, 8) | (const, 0x8362cc, 8) | inferred |
| 77 | 0x7cc5ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 78 | 0x7cc5f4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000011e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000011e, 8) | inferred |
| 79 | 0x7cc5f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xc8, 4) | inferred |
| 80 | 0x7cc5f4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4) | inferred |
| 81 | 0x7cc5f4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xc8, 4) | inferred |
| 82 | 0x7cc5f4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xc8, 4) | inferred |
| 83 | 0x7cc5f4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc8, 4) | inferred |
| 84 | 0x7cc5f4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4) | inferred |
| 85 | 0x7cc5f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc8, 4) | inferred |
| 86 | 0x7cc5f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc8, 4) | inferred |
| 87 | 0x7cc5f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | inferred |
| 88 | 0x7cc5f4 | (unique, 0x1000011e, 8) = copy((const, 0x864650, 8)) | (unique, 0x1000011e, 8) | (const, 0x864650, 8) | inferred |
| 89 | 0x7cc5f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 90 | 0x7cc5f8 | if ((unique, 0x31500, 1)) goto (ram, 0x7cc680, 1) |  | (ram, 0x7cc680, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x7cc600 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 92 | 0x7cc608 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000126, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000126, 8) | inferred |
| 93 | 0x7cc608 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xdb, 4) | inferred |
| 94 | 0x7cc608 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xdb, 4) | inferred |
| 95 | 0x7cc608 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xdb, 4) | inferred |
| 96 | 0x7cc608 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xdb, 4) | inferred |
| 97 | 0x7cc608 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdb, 4) | inferred |
| 98 | 0x7cc608 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xdb, 4) | inferred |
| 99 | 0x7cc608 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdb, 4) | inferred |
| 100 | 0x7cc608 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdb, 4) | inferred |
| 101 | 0x7cc608 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 102 | 0x7cc608 | (unique, 0x10000126, 8) = copy((const, 0x86465e, 8)) | (unique, 0x10000126, 8) | (const, 0x86465e, 8) | inferred |
| 103 | 0x7cc60c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x7cc60c | if ((unique, 0x31500, 1)) goto (ram, 0x7cc69c, 1) |  | (ram, 0x7cc69c, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x7cc614 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 106 | 0x7cc61c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x1000012e, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x1000012e, 8) | inferred |
| 107 | 0x7cc61c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xee, 4) | inferred |
| 108 | 0x7cc61c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xee, 4) | inferred |
| 109 | 0x7cc61c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xee, 4) | inferred |
| 110 | 0x7cc61c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xee, 4) | inferred |
| 111 | 0x7cc61c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | inferred |
| 112 | 0x7cc61c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xee, 4) | inferred |
| 113 | 0x7cc61c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xee, 4) | inferred |
| 114 | 0x7cc61c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xee, 4) | inferred |
| 115 | 0x7cc61c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 116 | 0x7cc61c | (unique, 0x1000012e, 8) = copy((const, 0x864668, 8)) | (unique, 0x1000012e, 8) | (const, 0x864668, 8) | inferred |
| 117 | 0x7cc620 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x7cc620 | if ((unique, 0x31500, 1)) goto (ram, 0x7cc6bc, 1) |  | (ram, 0x7cc6bc, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x7cc624 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 120 | 0x7cc62c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000136, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000136, 8) | inferred |
| 121 | 0x7cc62c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfa, 4) | inferred |
| 122 | 0x7cc62c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xfa, 4) | inferred |
| 123 | 0x7cc62c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xfa, 4) | inferred |
| 124 | 0x7cc62c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xfa, 4) | inferred |
| 125 | 0x7cc62c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xfa, 4) | inferred |
| 126 | 0x7cc62c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xfa, 4) | inferred |
| 127 | 0x7cc62c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | inferred |
| 128 | 0x7cc62c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfa, 4) | inferred |
| 129 | 0x7cc62c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | inferred |
| 130 | 0x7cc62c | (unique, 0x10000136, 8) = copy((const, 0x864681, 8)) | (unique, 0x10000136, 8) | (const, 0x864681, 8) | inferred |
| 131 | 0x7cc630 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 132 | 0x7cc630 | if ((unique, 0x31500, 1)) goto (ram, 0x7cc6f4, 1) |  | (ram, 0x7cc6f4, 1), (unique, 0x31500, 1) | inferred |
| 133 | 0x7cc638 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 134 | 0x7cc640 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x10000186, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000186, 8) | inferred |
| 135 | 0x7cc640 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x10d, 4) | inferred |
| 136 | 0x7cc640 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x10d, 4) | inferred |
| 137 | 0x7cc640 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x10d, 4) | inferred |
| 138 | 0x7cc640 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x10d, 4) | inferred |
| 139 | 0x7cc640 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x10d, 4) | inferred |
| 140 | 0x7cc640 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x10d, 4) | inferred |
| 141 | 0x7cc640 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | inferred |
| 142 | 0x7cc640 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | inferred |
| 143 | 0x7cc640 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 144 | 0x7cc640 | (unique, 0x10000186, 8) = copy((const, 0x8646a7, 8)) | (unique, 0x10000186, 8) | (const, 0x8646a7, 8) | inferred |
| 145 | 0x7cc644 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 146 | 0x7cc644 | if ((unique, 0x31300, 1)) goto (ram, 0x7cc7dc, 1) |  | (ram, 0x7cc7dc, 1), (unique, 0x31300, 1) | inferred |
| 147 | 0x7cc644 | (unique, 0x100003c7, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003c7, 4) | (register, 0x40a8, 4) | inferred |
| 148 | 0x7cc64c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x7cc64c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 150 | 0x7cc64c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x112, 4) | inferred |
| 151 | 0x7cc64c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x112, 4) | inferred |
| 152 | 0x7cc64c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x112, 4) | inferred |
| 153 | 0x7cc64c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | inferred |
| 154 | 0x7cc64c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x112, 4) | inferred |
| 155 | 0x7cc64c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | inferred |
| 156 | 0x7cc64c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | inferred |
| 157 | 0x7cc64c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x112, 4) | inferred |
| 158 | 0x7cc654 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 159 | 0x7cc65c | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000014e, 8), (unique, 0x100003ff, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000014e, 8),... | inferred |
| 160 | 0x7cc65c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x123, 4) | inferred |
| 161 | 0x7cc65c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x123, 4) | inferred |
| 162 | 0x7cc65c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x123, 4) | inferred |
| 163 | 0x7cc65c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x123, 4) | inferred |
| 164 | 0x7cc65c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x123, 4) | inferred |
| 165 | 0x7cc65c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x123, 4) | inferred |
| 166 | 0x7cc65c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x123, 4) | inferred |
| 167 | 0x7cc65c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x123, 4) | inferred |
| 168 | 0x7cc65c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x123, 4) | inferred |
| 169 | 0x7cc65c | (unique, 0x1000014e, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x1000014e, 8) | (const, 0x8646a4, 8) | inferred |
| 170 | 0x7cc65c | (unique, 0x100003ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ff, 8) | (unique, 0x23700, 8) | inferred |
| 171 | 0x7cc66c | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 172 | 0x7cc674 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 173 | 0x7cc678 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 174 | 0x7cc678 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff58, 4), (const, 0x0, 4) | inferred |
| 175 | 0x7cc678 | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 176 | 0x7cc678 | (unique, 0x10000396, 8) = ptradd((unique, 0x100001a6, 8), (unique, 0x83300, 8), (const, 0xd2, 8)) | (unique, 0x10000396, 8) | (unique, 0x100001a6, 8), (unique, 0x83300, 8), (const, 0xd2, 8) | inferred |
| 177 | 0x7cc678 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000396, 8), (const, 0xd1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000396, 8), (const, 0xd1, 8) | inferred |
| 178 | 0x7cc67c | branch((ram, 0x7cc7dc, 1)) |  | (ram, 0x7cc7dc, 1) | inferred |
| 179 | 0x7cc67c | (unique, 0x100003cb, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003cb, 4) | (register, 0x40a8, 4) | inferred |
| 180 | 0x7cc684 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x7cc684 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x298, 4) | inferred |
| 182 | 0x7cc684 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x298, 4) | inferred |
| 183 | 0x7cc684 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x298, 4) | inferred |
| 184 | 0x7cc684 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x298, 4) | inferred |
| 185 | 0x7cc684 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x298, 4) | inferred |
| 186 | 0x7cc684 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x298, 4) | inferred |
| 187 | 0x7cc684 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x298, 4) | inferred |
| 188 | 0x7cc684 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x298, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x298, 4) | inferred |
| 189 | 0x7cc684 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x298, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x298, 4) | inferred |
| 190 | 0x7cc68c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 191 | 0x7cc694 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000015e, 8), (unique, 0x100003df, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000015e, 8),... | inferred |
| 192 | 0x7cc694 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4) | inferred |
| 193 | 0x7cc694 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2a9, 4) | inferred |
| 194 | 0x7cc694 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2a9, 4) | inferred |
| 195 | 0x7cc694 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x2a9, 4) | inferred |
| 196 | 0x7cc694 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x2a9, 4) | inferred |
| 197 | 0x7cc694 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x2a9, 4) | inferred |
| 198 | 0x7cc694 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a9, 4) | inferred |
| 199 | 0x7cc694 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a9, 4) | inferred |
| 200 | 0x7cc694 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2a9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2a9, 4) | inferred |
| 201 | 0x7cc694 | (unique, 0x1000015e, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x1000015e, 8) | (const, 0x8646a4, 8) | inferred |
| 202 | 0x7cc694 | (unique, 0x100003df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003df, 8) | (unique, 0x23700, 8) | inferred |
| 203 | 0x7cc698 | branch((ram, 0x7cc7dc, 1)) |  | (ram, 0x7cc7dc, 1) | inferred |
| 204 | 0x7cc6a0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x7cc6a0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x280, 4) | inferred |
| 206 | 0x7cc6a0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x280, 4) | inferred |
| 207 | 0x7cc6a0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x280, 4) | inferred |
| 208 | 0x7cc6a0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x280, 4) | inferred |
| 209 | 0x7cc6a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x280, 4) | inferred |
| 210 | 0x7cc6a0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x280, 4) | inferred |
| 211 | 0x7cc6a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x280, 4) | inferred |
| 212 | 0x7cc6a0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x280, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x280, 4) | inferred |
| 213 | 0x7cc6a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x280, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x280, 4) | inferred |
| 214 | 0x7cc6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 215 | 0x7cc6b0 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000016e, 8), (unique, 0x100003e7, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000016e, 8),... | inferred |
| 216 | 0x7cc6b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x291, 4) | inferred |
| 217 | 0x7cc6b0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x291, 4) | inferred |
| 218 | 0x7cc6b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x291, 4) | inferred |
| 219 | 0x7cc6b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x291, 4) | inferred |
| 220 | 0x7cc6b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x291, 4) | inferred |
| 221 | 0x7cc6b0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x291, 4) | inferred |
| 222 | 0x7cc6b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x291, 4) | inferred |
| 223 | 0x7cc6b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x291, 4) | inferred |
| 224 | 0x7cc6b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x291, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x291, 4) | inferred |
| 225 | 0x7cc6b0 | (unique, 0x1000016e, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x1000016e, 8) | (const, 0x8646a4, 8) | inferred |
| 226 | 0x7cc6b0 | (unique, 0x100003e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e7, 8) | (unique, 0x23700, 8) | inferred |
| 227 | 0x7cc6b8 | branch((ram, 0x7cc7dc, 1)) |  | (ram, 0x7cc7dc, 1) | inferred |
| 228 | 0x7cc6b8 | (unique, 0x100003d3, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100003d3, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 229 | 0x7cc6c0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 230 | 0x7cc6c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x25b, 4) | inferred |
| 231 | 0x7cc6c0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x25b, 4) | inferred |
| 232 | 0x7cc6c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x25b, 4) | inferred |
| 233 | 0x7cc6c0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x25b, 4) | inferred |
| 234 | 0x7cc6c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x25b, 4) | inferred |
| 235 | 0x7cc6c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x25b, 4) | inferred |
| 236 | 0x7cc6c0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x25b, 4) | inferred |
| 237 | 0x7cc6c0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x25b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x25b, 4) | inferred |
| 238 | 0x7cc6c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25b, 4) | inferred |
| 239 | 0x7cc6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 240 | 0x7cc6d0 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000017e, 8), (unique, 0x100003ef, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000017e, 8),... | inferred |
| 241 | 0x7cc6d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x26c, 4) | inferred |
| 242 | 0x7cc6d0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x26c, 4) | inferred |
| 243 | 0x7cc6d0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x26c, 4) | inferred |
| 244 | 0x7cc6d0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x26c, 4) | inferred |
| 245 | 0x7cc6d0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x26c, 4) | inferred |
| 246 | 0x7cc6d0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x26c, 4) | inferred |
| 247 | 0x7cc6d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x26c, 4) | inferred |
| 248 | 0x7cc6d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x26c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x26c, 4) | inferred |
| 249 | 0x7cc6d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x26c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x26c, 4) | inferred |
| 250 | 0x7cc6d0 | (unique, 0x1000017e, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x1000017e, 8) | (const, 0x8646a4, 8) | inferred |
| 251 | 0x7cc6d0 | (unique, 0x100003ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ef, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x7cc6e0 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 253 | 0x7cc6e8 | (unique, 0x83300, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x83300, 8) | (unique, 0x24300, 4) | inferred |
| 254 | 0x7cc6ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 255 | 0x7cc6ec | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff58, 4), (const, 0x0, 4) | inferred |
| 256 | 0x7cc6ec | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 257 | 0x7cc6ec | (unique, 0x100003a6, 8) = ptradd((unique, 0x10000196, 8), (unique, 0x83300, 8), (const, 0xd2, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000196, 8), (unique, 0x83300, 8), (const, 0xd2, 8) | inferred |
| 258 | 0x7cc6ec | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7cc6ec | (unique, 0xbc00, 8) = ptradd((unique, 0x100003ae, 8), (const, 0xd0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ae, 8), (const, 0xd0, 8), (const, 0x1, 8) | inferred |
| 260 | 0x7cc6f0 | branch((ram, 0x7cc7dc, 1)) |  | (ram, 0x7cc7dc, 1) | inferred |
| 261 | 0x7cc6f0 | (unique, 0x100003cf, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100003cf, 4) | (register, 0x40a8, 4) | inferred |
| 262 | 0x7cc710 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 263 | 0x7cc714 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xff, 4) | inferred |
| 264 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 265 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 266 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 267 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 268 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 269 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 270 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 271 | 0x7cc714 | (register, 0x40b0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b0, 8) | (unique, 0x24300, 4) | inferred |
| 272 | 0x7cc720 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x24300, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x24300, 4) | inferred |
| 273 | 0x7cc720 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 274 | 0x7cc720 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 275 | 0x7cc720 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 276 | 0x7cc720 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 277 | 0x7cc720 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 278 | 0x7cc720 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 279 | 0x7cc720 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 280 | 0x7cc720 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 281 | 0x7cc720 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 282 | 0x7cc724 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x7cc724 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x196, 4) | inferred |
| 284 | 0x7cc724 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x196, 4) | inferred |
| 285 | 0x7cc724 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x196, 4) | inferred |
| 286 | 0x7cc724 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x196, 4) | inferred |
| 287 | 0x7cc724 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x196, 4) | inferred |
| 288 | 0x7cc724 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x196, 4) | inferred |
| 289 | 0x7cc724 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x196, 4) | inferred |
| 290 | 0x7cc724 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x196, 4) | inferred |
| 291 | 0x7cc724 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x196, 4) | inferred |
| 292 | 0x7cc72c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 293 | 0x7cc74c | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x1000013e, 8), (unique, 0x100003f7, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1000013e, 8),... | inferred |
| 294 | 0x7cc74c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ad, 4) | inferred |
| 295 | 0x7cc74c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1ad, 4) | inferred |
| 296 | 0x7cc74c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ad, 4) | inferred |
| 297 | 0x7cc74c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ad, 4) | inferred |
| 298 | 0x7cc74c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ad, 4) | inferred |
| 299 | 0x7cc74c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1ad, 4) | inferred |
| 300 | 0x7cc74c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ad, 4) | inferred |
| 301 | 0x7cc74c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ad, 4) | inferred |
| 302 | 0x7cc74c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ad, 4) | inferred |
| 303 | 0x7cc74c | (unique, 0x1000013e, 8) = copy((const, 0x864688, 8)) | (unique, 0x1000013e, 8) | (const, 0x864688, 8) | inferred |
| 304 | 0x7cc74c | (unique, 0x100003f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f7, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x7cc75c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 306 | 0x7cc760 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc428, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0xdcc428, 8) | inferred |
| 307 | 0x7cc768 | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 308 | 0x7cc768 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 309 | 0x7cc768 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff58, 4), (const, 0x0, 4) | inferred |
| 310 | 0x7cc768 | (unique, 0x100002d6, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x100002d6, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 311 | 0x7cc768 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7cc768 | (unique, 0xe300, 8) = ptradd((unique, 0x100002de, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002de, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 313 | 0x7cc76c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 314 | 0x7cc76c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 315 | 0x7cc76c | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff5c, 4), (const, 0x0, 4) | inferred |
| 316 | 0x7cc76c | (unique, 0x100002ee, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 317 | 0x7cc76c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 318 | 0x7cc76c | (unique, 0xe300, 8) = ptradd((unique, 0x100002f6, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f6, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 319 | 0x7cc774 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x2, 4) | exact |
| 320 | 0x7cc778 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 321 | 0x7cc778 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 322 | 0x7cc778 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff60, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | inferred |
| 323 | 0x7cc778 | (unique, 0x10000306, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 324 | 0x7cc778 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 325 | 0x7cc778 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 326 | 0x7cc77c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | exact |
| 327 | 0x7cc780 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 328 | 0x7cc780 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 329 | 0x7cc780 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff64, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | inferred |
| 330 | 0x7cc780 | (unique, 0x1000031e, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x1000031e, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 331 | 0x7cc780 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7cc780 | (unique, 0xe300, 8) = ptradd((unique, 0x10000326, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000326, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 333 | 0x7cc788 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x4, 4) | exact |
| 334 | 0x7cc78c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 335 | 0x7cc78c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 336 | 0x7cc78c | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff68, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | inferred |
| 337 | 0x7cc78c | (unique, 0x10000336, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 338 | 0x7cc78c | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000336, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7cc78c | (unique, 0xe300, 8) = ptradd((unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 340 | 0x7cc794 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x5, 4) | exact |
| 341 | 0x7cc798 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 342 | 0x7cc798 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 343 | 0x7cc798 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 344 | 0x7cc798 | (unique, 0x1000034e, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 345 | 0x7cc798 | (unique, 0x10000356, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 346 | 0x7cc798 | (unique, 0xe300, 8) = ptradd((unique, 0x10000356, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000356, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 347 | 0x7cc79c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x6, 4) | exact |
| 348 | 0x7cc7a0 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 349 | 0x7cc7a0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 350 | 0x7cc7a0 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 351 | 0x7cc7a0 | (unique, 0x10000366, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 352 | 0x7cc7a0 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7cc7a0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036e, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036e, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 354 | 0x7cc7a8 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x8, 4) | exact |
| 355 | 0x7cc7ac | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x7, 4) | exact |
| 356 | 0x7cc7b0 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 357 | 0x7cc7b4 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0xd0, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0xd0, 4) | inferred |
| 358 | 0x7cc7b8 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 359 | 0x7cc7b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 360 | 0x7cc7b8 | (unique, 0x74900, 1) = subpiece((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 361 | 0x7cc7b8 | (unique, 0x1000037e, 8) = ptradd((unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000018e, 8), (register, 0x40b0, 8), (const, 0xd2, 8) | inferred |
| 362 | 0x7cc7b8 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 363 | 0x7cc7b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000386, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000386, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 364 | 0x7cc7bc | if ((register, 0x105, 1)) goto (ram, 0x7cc720, 1) |  | (ram, 0x7cc720, 1), (register, 0x105, 1) | inferred |
| 365 | 0x7cc7dc | (register, 0x40a8, 4) = phi((unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003c7, 4), (unique, 0x100003cb, 4), (unique, 0x100003cf, 4), (unique, 0x100003d3, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x100003bf, 4), (unique, 0x100003c3, 4), (unique, 0x100003... | inferred |
| 366 | 0x7cc7dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 367 | 0x7cc7dc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 368 | 0x7cc7dc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 369 | 0x7cc7dc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 370 | 0x7cc7dc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 371 | 0x7cc7dc | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 372 | 0x7cc7dc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 373 | 0x7cc7dc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 374 | 0x7cc7dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 375 | 0x7cc7e0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x7cc7e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x137, 4) | inferred |
| 377 | 0x7cc7e0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x137, 4) | inferred |
| 378 | 0x7cc7e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x137, 4) | inferred |
| 379 | 0x7cc7e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x137, 4) | inferred |
| 380 | 0x7cc7e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x137, 4) | inferred |
| 381 | 0x7cc7e0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x137, 4) | inferred |
| 382 | 0x7cc7e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x137, 4) | inferred |
| 383 | 0x7cc7e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x137, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x137, 4) | inferred |
| 384 | 0x7cc7e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x137, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x137, 4) | inferred |
| 385 | 0x7cc7e4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7cc7e4 | if ((unique, 0x31400, 1)) goto (ram, 0x7cc5c8, 1) |  | (ram, 0x7cc5c8, 1), (unique, 0x31400, 1) | inferred |
| 387 | 0x7cc7e8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 388 | 0x7cc7ec | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x7cc7ec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13c, 4) | inferred |
| 390 | 0x7cc7f0 | (unique, 0x10000407, 8) = (unique, 0x100000dd, 8) + (const, 0x28, 8) | (unique, 0x10000407, 8) | (unique, 0x100000dd, 8), (const, 0x28, 8) | exact |
| 391 | 0x7cc7f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x7cc7f0 | (unique, 0xc200, 8) = cast((unique, 0x10000407, 8)) | (unique, 0xc200, 8) | (unique, 0x10000407, 8) | inferred |
| 393 | 0x7cc7f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 394 | 0x7cc7fc | if ((register, 0x108, 1)) goto (ram, 0x7cc820, 1) |  | (ram, 0x7cc820, 1), (register, 0x108, 1) | inferred |
| 395 | 0x7cc81c | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x7cc820 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 397 | 0x7cc820 | return  |  | (const, 0x1, 4) | inferred |
| 398 | 0x7cc820 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc540\n0x7cc594"]
    BB1["Block 1\n0x7cc598\n0x7cc5c4"]
    BB2["Block 2\n0x7cc5c8\n0x7cc5cc"]
    BB3["Block 3\n0x7cc5d0\n0x7cc5d4"]
    BB4["Block 4\n0x7cc5d8\n0x7cc5f8"]
    BB5["Block 5\n0x7cc680\n0x7cc698"]
    BB6["Block 6\n0x7cc5fc\n0x7cc60c"]
    BB7["Block 7\n0x7cc69c\n0x7cc6b8"]
    BB8["Block 8\n0x7cc610\n0x7cc620"]
    BB9["Block 9\n0x7cc6bc\n0x7cc6f0"]
    BB10["Block 10\n0x7cc624\n0x7cc630"]
    BB11["Block 11\n0x7cc6f4\n0x7cc71c"]
    BB12["Block 12\n0x7cc720\n0x7cc7bc"]
    BB13["Block 13\n0x7cc634\n0x7cc644"]
    BB14["Block 14\n0x7cc648\n0x7cc67c"]
    BB15["Block 15\n0x7cc7dc\n0x7cc7e4"]
    BB16["Block 16\n0x7cc7e8\n0x7cc7fc"]
    BB17["Block 17\n0x7cc800\n0x7cc81c"]
    BB18["Block 18\n0x7cc820\n0x7cc820"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc540 | 0x7cc594 | 0 | 2 |
| 1 | 0x7cc598 | 0x7cc5c4 | 1 | 1 |
| 2 | 0x7cc5c8 | 0x7cc5cc | 2 | 2 |
| 3 | 0x7cc5d0 | 0x7cc5d4 | 1 | 2 |
| 4 | 0x7cc5d8 | 0x7cc5f8 | 1 | 2 |
| 5 | 0x7cc680 | 0x7cc698 | 1 | 1 |
| 6 | 0x7cc5fc | 0x7cc60c | 1 | 2 |
| 7 | 0x7cc69c | 0x7cc6b8 | 1 | 1 |
| 8 | 0x7cc610 | 0x7cc620 | 1 | 2 |
| 9 | 0x7cc6bc | 0x7cc6f0 | 1 | 1 |
| 10 | 0x7cc624 | 0x7cc630 | 1 | 2 |
| 11 | 0x7cc6f4 | 0x7cc71c | 1 | 1 |
| 12 | 0x7cc720 | 0x7cc7bc | 2 | 2 |
| 13 | 0x7cc634 | 0x7cc644 | 1 | 2 |
| 14 | 0x7cc648 | 0x7cc67c | 1 | 1 |
| 15 | 0x7cc7dc | 0x7cc7e4 | 8 | 2 |
| 16 | 0x7cc7e8 | 0x7cc7fc | 2 | 2 |
| 17 | 0x7cc800 | 0x7cc81c | 1 | 0 |
| 18 | 0x7cc820 | 0x7cc820 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc540\n0x7cc597"]
    BB1["Block 1\n0x7cc598\n0x7cc5c7"]
    BB2["Block 2\n0x7cc5c8\n0x7cc5cf"]
    BB3["Block 3\n0x7cc5d0\n0x7cc5d7"]
    BB4["Block 4\n0x7cc5d8\n0x7cc5e3"]
    BB5["Block 5\n0x7cc5e4\n0x7cc5fb"]
    BB6["Block 6\n0x7cc5fc\n0x7cc60f"]
    BB7["Block 7\n0x7cc610\n0x7cc623"]
    BB8["Block 8\n0x7cc624\n0x7cc633"]
    BB9["Block 9\n0x7cc634\n0x7cc647"]
    BB10["Block 10\n0x7cc648\n0x7cc65b"]
    BB11["Block 11\n0x7cc65c\n0x7cc67f"]
    BB12["Block 12\n0x7cc680\n0x7cc693"]
    BB13["Block 13\n0x7cc694\n0x7cc69b"]
    BB14["Block 14\n0x7cc69c\n0x7cc6af"]
    BB15["Block 15\n0x7cc6b0\n0x7cc6bb"]
    BB16["Block 16\n0x7cc6bc\n0x7cc6cf"]
    BB17["Block 17\n0x7cc6d0\n0x7cc6f3"]
    BB18["Block 18\n0x7cc6f4\n0x7cc71f"]
    BB19["Block 19\n0x7cc720\n0x7cc74b"]
    BB20["Block 20\n0x7cc74c\n0x7cc7bf"]
    BB21["Block 21\n0x7cc7c0\n0x7cc7db"]
    BB22["Block 22\n0x7cc7dc\n0x7cc7e7"]
    BB23["Block 23\n0x7cc7e8\n0x7cc7ff"]
    BB24["Block 24\n0x7cc800\n0x7cc81f"]
    BB25["Block 25\n0x7cc820\n0x7cc823"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc540 | 0x7cc597 | 22 |
| 1 | 0x7cc598 | 0x7cc5c7 | 12 |
| 2 | 0x7cc5c8 | 0x7cc5cf | 2 |
| 3 | 0x7cc5d0 | 0x7cc5d7 | 2 |
| 4 | 0x7cc5d8 | 0x7cc5e3 | 3 |
| 5 | 0x7cc5e4 | 0x7cc5fb | 6 |
| 6 | 0x7cc5fc | 0x7cc60f | 5 |
| 7 | 0x7cc610 | 0x7cc623 | 5 |
| 8 | 0x7cc624 | 0x7cc633 | 4 |
| 9 | 0x7cc634 | 0x7cc647 | 5 |
| 10 | 0x7cc648 | 0x7cc65b | 5 |
| 11 | 0x7cc65c | 0x7cc67f | 9 |
| 12 | 0x7cc680 | 0x7cc693 | 5 |
| 13 | 0x7cc694 | 0x7cc69b | 2 |
| 14 | 0x7cc69c | 0x7cc6af | 5 |
| 15 | 0x7cc6b0 | 0x7cc6bb | 3 |
| 16 | 0x7cc6bc | 0x7cc6cf | 5 |
| 17 | 0x7cc6d0 | 0x7cc6f3 | 9 |
| 18 | 0x7cc6f4 | 0x7cc71f | 11 |
| 19 | 0x7cc720 | 0x7cc74b | 11 |
| 20 | 0x7cc74c | 0x7cc7bf | 29 |
| 21 | 0x7cc7c0 | 0x7cc7db | 7 |
| 22 | 0x7cc7dc | 0x7cc7e7 | 3 |
| 23 | 0x7cc7e8 | 0x7cc7ff | 6 |
| 24 | 0x7cc800 | 0x7cc81f | 8 |
| 25 | 0x7cc820 | 0x7cc823 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 2 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadFontValues["LoadFontValues"]
    LoadFontValues_caller["LoadFontValues"]
    LoadFontValues_caller --> LoadFontValues
    None_callee[""]
    LoadFontValues -->|"call"| None_callee
    SetDir_callee["SetDir"]
    LoadFontValues -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadFontValues -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadFontValues -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFontValues -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFontValues -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFontValues -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadFontValues -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadFontValues -->|"call"| sscanf_callee
    LoadLine_callee["LoadLine"]
    LoadFontValues -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadFontValues -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFontValues -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFontValues` | `CFont` | `0x327bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7cc560` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x7cc574` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7cc588` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc590` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc5e4` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7cc5f4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7cc608` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7cc61c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7cc62c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7cc640` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc64c` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc65c` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc684` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc694` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc6a0` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc6b0` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc6c0` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc6d0` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc724` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7cc74c` | No | Yes | sscanf |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7cc7e0` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7cc7ec` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7cc820` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e88` | — | — | DATA | No | Yes |
| `0x327bbc` | CFont::LoadFontValues | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886400` | — | — | INDIRECTION | No | Yes |
| `0x909ec0` | — | — | DATA | No | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

