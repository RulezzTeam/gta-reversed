# Function: `LoadObjectTypes`

> **Qualified Name:** `CFileLoader::LoadObjectTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6525ac` |
| **Signature** | `void LoadObjectTypes(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x6525ac` .. `0x65295b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:651
DWARF DIE: bfbf76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6525ac
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadObjectTypes(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: ? @ (unique, 0x10000129, 8) | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FileLoader_overlay.cpp:651
   DWARF DIE: bfbf76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadObjectTypes(char *pFilename)

{
  char cVar1;
  long lVar2;
  int32 iVar3;
  u_native fid;
  char *pcVar4;
  int iVar5;
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[255] strFilename@[DW_OP_breg31(sp): +184]
                       Unresolved local var: int32 minIndex@[???]
                       Unresolved local var: int32 maxIndex@[???]
                       Unresolved local var: int32 pathNode@[???]
                       Unresolved local var: int32 currentMlo@[???]
                       Unresolved local var: IDELoadingStatus status@[???]
                       Unresolved local var: int32 lineNum@[???]
                       Unresolved local var: u_native id@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: int32 pathType@[???]
                       Unresolved local var: int32 pathId@[???]
                       Unresolved local var: int32 index@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  fid = CFileMgr::OpenFile(pFilename,"rb");
  strcpy(acStack_168,pFilename);
  pcVar4 = LoadLine(fid);
  if (pcVar4 != (char *)0x0) {
    iVar5 = 0;
    do {
      cVar1 = *pcVar4;
      if ((cVar1 != '\0') && (cVar1 != '#')) {
        if (iVar5 == 0) {
          switch(cVar1) {
          case '2':
            if (((pcVar4[1] != 'd') || (pcVar4[2] != 'f')) || (pcVar4[3] != 'x'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 10;
            break;
          default:
switchD_006526cc_caseD_33:
            iVar5 = 0;
            break;
          case 'a':
            if (((pcVar4[1] != 'n') || (pcVar4[2] != 'i')) || (pcVar4[3] != 'm'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 6;
            break;
          case 'c':
            if (((pcVar4[1] != 'a') || (pcVar4[2] != 'r')) || (pcVar4[3] != 's'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 7;
            break;
          case 'h':
            if (((pcVar4[1] != 'i') || (pcVar4[2] != 'e')) || (pcVar4[3] != 'r'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 5;
            break;
          case 'o':
            if (((pcVar4[1] != 'b') || (pcVar4[2] != 'j')) || (pcVar4[3] != 's'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 1;
            break;
          case 'p':
            if (pcVar4[1] == 'a') {
              if ((pcVar4[2] != 't') || (pcVar4[3] != 'h')) goto switchD_006526cc_caseD_33;
              iVar5 = 9;
            }
            else {
              if (((pcVar4[1] != 'e') || (pcVar4[2] != 'd')) || (pcVar4[3] != 's'))
              goto switchD_006526cc_caseD_33;
              iVar5 = 8;
            }
            break;
          case 't':
            if (((pcVar4[1] == 'o') && (pcVar4[2] == 'b')) && (pcVar4[3] == 'j')) {
              iVar5 = 3;
            }
            else {
              if ((pcVar4[1] != 'x') || (pcVar4[2] != 'd')) goto switchD_006526cc_caseD_33;
              iVar5 = 0xb;
              if (pcVar4[3] != 'p') {
                iVar5 = 0;
              }
            }
            break;
          case 'w':
            if (((pcVar4[1] != 'e') || (pcVar4[2] != 'a')) || (pcVar4[3] != 'p'))
            goto switchD_006526cc_caseD_33;
            iVar5 = 4;
          }
        }
        else {
          if (((cVar1 == 'e') && (pcVar4[1] == 'n')) && (pcVar4[2] == 'd'))
          goto switchD_006526cc_caseD_33;
          if (iVar5 - 1U < 0xb) {
                    /* WARNING: Could not recover jumptable at 0x006526ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(&DAT_00857570 + *(int *)(&DAT_00857570 + (ulong)(iVar5 - 1U) * 4)))();
            return;
          }
        }
      }
      pcVar4 = LoadLine(fid);
    } while (pcVar4 != (char *)0x0);
  }
  iVar3 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6525cc` | **CALLOTHER** | `(unique, 0x1000003f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6525d0` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6525d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6525d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 4 | `0x6525e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 5 | `0x6525e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6525e4` | **COPY** | `(unique, 0x100000f7, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 7 | `0x6525ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6525f4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x6525f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6525fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x6525fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x652600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x652600` | **CBRANCH** | `` | `(ram, 0x652920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x652610` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x65262c` | **BRANCH** | `` | `(ram, 0x652660, 1)` | Unconditional jump to target address |
| 16 | `0x652660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x652660` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x652660` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x652660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x652664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x652664` | **CBRANCH** | `` | `(ram, 0x652914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x652668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 23 | `0x65266c` | **CBRANCH** | `` | `(ram, 0x652914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x652670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x652670` | **CBRANCH** | `` | `(ram, 0x6526b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x652674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 27 | `0x652678` | **CBRANCH** | `` | `(ram, 0x652694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x65267c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x65267c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x652680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 31 | `0x652684` | **CBRANCH** | `` | `(ram, 0x652694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x652688` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x652688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x65268c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 35 | `0x652690` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x652698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer subtraction |
| 37 | `0x652698` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x6526a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 39 | `0x6526a0` | **CBRANCH** | `` | `(ram, 0x652914, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6526a4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 41 | `0x6526a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ff, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6526a4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 43 | `0x6526a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x6526a4` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x857570, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6526a4` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 46 | `0x6526a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6526a8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x857570, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6526ac` | **CALLIND** | `` | `(unique, 0x10000129, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x6526ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 50 | `0x6526ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6526ac` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 52 | `0x6526cc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 53 | `0x6526d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6526d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x6526d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 56 | `0x6526d8` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6526dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6526dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x6526e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x66, 1)` | Integer inequality comparison (!=) |
| 60 | `0x6526e4` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6526e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6526e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x6526ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| 64 | `0x6526f0` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6526f4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 66 | `0x6526f8` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 67 | `0x65276c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x65276c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x652770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer inequality comparison (!=) |
| 70 | `0x652774` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x652778` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x652778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x65277c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 74 | `0x652780` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x652784` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x652784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x652788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6d, 1)` | Integer inequality comparison (!=) |
| 78 | `0x65278c` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x652790` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 80 | `0x652794` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 81 | `0x652798` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x652798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x65279c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer inequality comparison (!=) |
| 84 | `0x6527a0` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6527a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6527a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x6527a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 88 | `0x6527ac` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6527b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6527b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6527b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 92 | `0x6527b8` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6527bc` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 94 | `0x6527c0` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 95 | `0x6527c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6527c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x6527c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x69, 1)` | Integer inequality comparison (!=) |
| 98 | `0x6527cc` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6527d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6527d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x6527d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 102 | `0x6527d8` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6527dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6527dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x6527e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x72, 1)` | Integer inequality comparison (!=) |
| 106 | `0x6527e4` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6527e8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 108 | `0x6527ec` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 109 | `0x6527f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6527f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x6527f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x62, 1)` | Integer inequality comparison (!=) |
| 112 | `0x6527f8` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6527fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6527fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x652800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6a, 1)` | Integer inequality comparison (!=) |
| 116 | `0x652804` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x652808` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x652808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x65280c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 120 | `0x652810` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x652814` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 122 | `0x652818` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 123 | `0x65281c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x65281c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x652820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 126 | `0x652824` | **CBRANCH** | `` | `(ram, 0x6528f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x652828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 128 | `0x65282c` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x652830` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x652830` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x652834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 132 | `0x652838` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x65283c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x65283c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x652840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x73, 1)` | Integer inequality comparison (!=) |
| 136 | `0x652844` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x652848` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 138 | `0x65284c` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 139 | `0x652850` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x652850` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x652854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Integer equality comparison (==) |
| 142 | `0x652858` | **CBRANCH** | `` | `(ram, 0x6528a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x65285c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x65285c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x652860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x62, 1)` | Integer equality comparison (==) |
| 146 | `0x652864` | **CBRANCH** | `` | `(ram, 0x6528a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x652868` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x652868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x65286c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6a, 1)` | Integer equality comparison (==) |
| 150 | `0x652870` | **CBRANCH** | `` | `(ram, 0x6528a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x652874` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 152 | `0x652878` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 153 | `0x65287c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x65287c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x652880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer inequality comparison (!=) |
| 156 | `0x652884` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x652888` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x652888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x65288c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x61, 1)` | Integer inequality comparison (!=) |
| 160 | `0x652890` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x652894` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x652894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x652898` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 1)` | Integer inequality comparison (!=) |
| 164 | `0x65289c` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6528a0` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 166 | `0x6528a4` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 167 | `0x6528a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6528a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 169 | `0x6528ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x78, 1)` | Integer inequality comparison (!=) |
| 170 | `0x6528b0` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6528b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6528b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6528b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 174 | `0x6528bc` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6528c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x6528c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x6528c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 1)` | Integer inequality comparison (!=) |
| 178 | `0x6528c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x6528c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x6528c8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 181 | `0x6528f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6528f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x6528f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| 184 | `0x6528f8` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x6528fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6528fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x652900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x68, 1)` | Integer inequality comparison (!=) |
| 188 | `0x652904` | **CBRANCH** | `` | `(ram, 0x652910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x652908` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 190 | `0x65290c` | **BRANCH** | `` | `(ram, 0x652914, 1)` | Unconditional jump to target address |
| 191 | `0x652910` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x652914` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x652918` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x652918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65291c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x65291c` | **CBRANCH** | `` | `(ram, 0x652660, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x652920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x652924` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 199 | `0x652924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x652928` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x1000003f, 8), (const, 0x28, 8)` | Integer addition |
| 201 | `0x652928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x652928` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 203 | `0x652930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 204 | `0x652934` | **CBRANCH** | `` | `(ram, 0x652958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x652954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x652958` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 207 | `0x652958` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 208 | `0x652958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1219 | 1173 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1219 | 1220 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1220 | 1221 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1221 | 1227 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1222 | 1227 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1225 | 1225 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1222 | 1227 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1223 | 1226 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 214 | 1224 | 1010 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1224 | 1224 | 0 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 446 | 1167 | 721 |
| iVar5 | (register, 0x40d0, 4) | ? | — | 1154 | 1167 | 13 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 123 | 1167 | 1044 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1165 | 1166 | 1 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1166 | 1167 | 1 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1178 | 11 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1177 | 10 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1176 | 9 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1174 | 7 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1173 | 6 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1172 | 5 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1171 | 4 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1170 | 3 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1169 | 2 |
| iVar5 | (register, 0x40e0, 4) | ? | — | 1167 | 1168 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 60 | 71 | 11 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 108 | 1007 | 899 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 74 | 1007 | 933 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 200 | 1007 | 807 |
| fid | (register, 0x4000, 8) | ? | — | 60 | 205 | 145 |
| iVar3 | (register, 0x4000, 4) | ? | — | 205 | 268 | 63 |
| lVar2 | (unique, 0x1000003f, 8) | ? | — | 45 | 793 | 748 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 108 | 302 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x652660 | INDIRECT@0x6526ac, INDIRECT@0x652918 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x652920 | INDIRECT@0x652924 |
| iVar5 | (register, 0x40e0, 4) | 0x652660 | INT_EQUAL@0x652670, INT_SUB@0x652698, MULTIEQUAL@0x652914, MULTIEQUAL@0x652914, MULTIEQ... |
| iVar5 | (register, 0x40e0, 4) | 0x652914 | MULTIEQUAL@0x652660 |
| pcVar4 | (register, 0x4000, 8) | 0x652660 | LOAD@0x652660, PTRADD@0x65287c, PTRADD@0x652888, PTRADD@0x652894, PTRADD@0x652850, PTRA... |

### SSA Def-Use Graph

Nodes: 33 | Edges: 111

## Decompiler AST

Nodes: 475 | Edges: 474

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6525ac | — |
| block_1 | BlockNode | B1 | 0x652604 | — |
| block_2 | BlockNode | B2 | 0x652660 | — |
| block_3 | BlockNode | B3 | 0x652668 | — |
| block_4 | BlockNode | B4 | 0x652670 | — |
| block_5 | BlockNode | B5 | 0x6526b8 | — |
| block_6 | BlockNode | B6 | 0x65287c | — |
| block_7 | BlockNode | B7 | 0x652888 | — |
| block_8 | BlockNode | B8 | 0x652894 | — |
| block_9 | BlockNode | B9 | 0x6528a0 | — |
| block_10 | BlockNode | B10 | 0x652850 | — |
| block_11 | BlockNode | B11 | 0x65285c | — |
| block_12 | BlockNode | B12 | 0x652868 | — |
| block_13 | BlockNode | B13 | 0x6528a8 | — |
| block_14 | BlockNode | B14 | 0x6528b4 | — |
| block_15 | BlockNode | B15 | 0x6528c0 | — |
| block_16 | BlockNode | B16 | 0x6528c8 | — |
| block_17 | BlockNode | B17 | 0x652874 | — |
| block_18 | BlockNode | B18 | 0x65281c | — |
| block_19 | BlockNode | B19 | 0x6528f0 | — |
| block_20 | BlockNode | B20 | 0x6528fc | — |
| block_21 | BlockNode | B21 | 0x652908 | — |
| block_22 | BlockNode | B22 | 0x652828 | — |
| block_23 | BlockNode | B23 | 0x652830 | — |
| block_24 | BlockNode | B24 | 0x65283c | — |
| block_25 | BlockNode | B25 | 0x652848 | — |
| block_26 | BlockNode | B26 | 0x6527f0 | — |
| block_27 | BlockNode | B27 | 0x6527fc | — |
| block_28 | BlockNode | B28 | 0x652808 | — |
| block_29 | BlockNode | B29 | 0x652814 | — |
| block_30 | BlockNode | B30 | 0x6527c4 | — |
| block_31 | BlockNode | B31 | 0x6527d0 | — |
| block_32 | BlockNode | B32 | 0x6527dc | — |
| block_33 | BlockNode | B33 | 0x6527e8 | — |
| block_34 | BlockNode | B34 | 0x652798 | — |
| block_35 | BlockNode | B35 | 0x6527a4 | — |
| block_36 | BlockNode | B36 | 0x6527b0 | — |
| block_37 | BlockNode | B37 | 0x6527bc | — |
| block_38 | BlockNode | B38 | 0x65276c | — |
| block_39 | BlockNode | B39 | 0x652778 | — |
| block_40 | BlockNode | B40 | 0x652784 | — |
| block_41 | BlockNode | B41 | 0x652790 | — |
| block_42 | BlockNode | B42 | 0x6526d0 | — |
| block_43 | BlockNode | B43 | 0x6526dc | — |
| block_44 | BlockNode | B44 | 0x6526e8 | — |
| block_45 | BlockNode | B45 | 0x6526f4 | — |
| block_46 | BlockNode | B46 | 0x652674 | — |
| block_47 | BlockNode | B47 | 0x65267c | — |
| block_48 | BlockNode | B48 | 0x652688 | — |
| block_49 | BlockNode | B49 | 0x652910 | — |
| block_50 | BlockNode | B50 | 0x652694 | — |
| block_51 | BlockNode | B51 | 0x6526a4 | — |
| block_52 | BlockNode | B52 | 0x652914 | — |
| block_53 | BlockNode | B53 | 0x652920 | — |
| block_54 | BlockNode | B54 | 0x652958 | — |
| block_55 | BlockNode | B55 | 0x652938 | — |
| stmt_0 | StmtNode | call | 0x6525cc | 0 |
| expr_1 | ExprNode | (unique, 0x1000003f, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6525d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000119, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6525d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6525d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6525e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x6525e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6525e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f7, 8) (const, 0x83e378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6525ec | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6525f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6525f4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | call | 0x6525fc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6525fc | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x652600 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x652600 | 13 |
| expr_27 | ExprNode | None (ram, 0x652920, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x652610 | 14 |
| expr_29 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x65262c | 15 |
| expr_31 | ExprNode | None (ram, 0x652660, 1) | — | — |
| stmt_32 | StmtNode | load | 0x652660 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x652660 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x652660 | 18 |
| expr_37 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x652660 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x652664 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x652664 | 21 |
| expr_43 | ExprNode | None (ram, 0x652914, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x652668 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x65266c | 23 |
| expr_47 | ExprNode | None (ram, 0x652914, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x652670 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x40e0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x652670 | 25 |
| expr_51 | ExprNode | None (ram, 0x6526b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x652674 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x652678 | 27 |
| expr_55 | ExprNode | None (ram, 0x652694, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x65267c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | load | 0x65267c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x652680 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x652684 | 31 |
| expr_63 | ExprNode | None (ram, 0x652694, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x652688 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x652688 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x65268c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x652690 | 35 |
| expr_71 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x652698 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x652698 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6526a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6526a0 | 39 |
| expr_79 | ExprNode | None (ram, 0x652914, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6526a4 | 40 |
| expr_81 | ExprNode | (unique, 0xda00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6526a4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ff, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x6526a4 | 42 |
| expr_85 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6526a4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6526a4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x857570, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6526a4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000121, 8) (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6526a8 | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000107, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x6526a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0x857570, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6526ac | 48 |
| expr_97 | ExprNode | None (unique, 0x10000129, 8) | — | — |
| stmt_98 | StmtNode | return | 0x6526ac | 49 |
| expr_99 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6526ac | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6526ac | 51 |
| expr_103 | ExprNode | (unique, 0x10000129, 8) (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6526cc | 52 |
| expr_105 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6526d0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6526d0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6526d4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x6526d8 | 56 |
| expr_113 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6526dc | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6526dc | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6526e0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x66, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x6526e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6526e8 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6526e8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6526ec | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x78, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6526f0 | 64 |
| expr_129 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6526f4 | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 4) (const, 0xa, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6526f8 | 66 |
| expr_133 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x65276c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | load | 0x65276c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x652770 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x652774 | 70 |
| expr_141 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x652778 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | load | 0x652778 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x65277c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x69, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x652780 | 74 |
| expr_149 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x652784 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x652784 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x652788 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6d, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x65278c | 78 |
| expr_157 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x652790 | 79 |
| expr_159 | ExprNode | (register, 0x40e0, 4) (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x652794 | 80 |
| expr_161 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x652798 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x652798 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65279c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x6527a0 | 84 |
| expr_169 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6527a4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6527a4 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6527a8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6527ac | 88 |
| expr_177 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6527b0 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6527b0 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6527b4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x6527b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6527bc | 93 |
| expr_187 | ExprNode | (register, 0x40e0, 4) (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6527c0 | 94 |
| expr_189 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6527c4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6527c4 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6527c8 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x69, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6527cc | 98 |
| expr_197 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6527d0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6527d0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6527d4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x6527d8 | 102 |
| expr_205 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6527dc | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6527dc | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6527e0 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x72, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x6527e4 | 106 |
| expr_213 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6527e8 | 107 |
| expr_215 | ExprNode | (register, 0x40e0, 4) (const, 0x5, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6527ec | 108 |
| expr_217 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6527f0 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6527f0 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6527f4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x62, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6527f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6527fc | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6527fc | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x652800 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6a, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x652804 | 116 |
| expr_233 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x652808 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x652808 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65280c | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x652810 | 120 |
| expr_241 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x652814 | 121 |
| expr_243 | ExprNode | (register, 0x40e0, 4) (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x652818 | 122 |
| expr_245 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x65281c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x65281c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x652820 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x652824 | 126 |
| expr_253 | ExprNode | None (ram, 0x6528f0, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x652828 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x65282c | 128 |
| expr_257 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x652830 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x652830 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x652834 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x652838 | 132 |
| expr_265 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x65283c | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | load | 0x65283c | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x652840 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x73, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x652844 | 136 |
| expr_273 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x652848 | 137 |
| expr_275 | ExprNode | (register, 0x40e0, 4) (const, 0x8, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x65284c | 138 |
| expr_277 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x652850 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | load | 0x652850 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x652854 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6f, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x652858 | 142 |
| expr_285 | ExprNode | None (ram, 0x6528a8, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x65285c | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | load | 0x65285c | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x652860 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x62, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x652864 | 146 |
| expr_293 | ExprNode | None (ram, 0x6528a8, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x652868 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | load | 0x652868 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x65286c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6a, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x652870 | 150 |
| expr_301 | ExprNode | None (ram, 0x6528a8, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x652874 | 151 |
| expr_303 | ExprNode | (register, 0x40e0, 4) (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x652878 | 152 |
| expr_305 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x65287c | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x65287c | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x652880 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x652884 | 156 |
| expr_313 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x652888 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | load | 0x652888 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x65288c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x61, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x652890 | 160 |
| expr_321 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x652894 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x652894 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x652898 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x70, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x65289c | 164 |
| expr_329 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6528a0 | 165 |
| expr_331 | ExprNode | (register, 0x40e0, 4) (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6528a4 | 166 |
| expr_333 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6528a8 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6528a8 | 168 |
| expr_337 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6528ac | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x78, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x6528b0 | 170 |
| expr_341 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6528b4 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6528b4 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6528b8 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x6528bc | 174 |
| expr_349 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6528c0 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6528c0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6528c4 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x70, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x6528c8 | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x6528c8 | 179 |
| expr_359 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6528c8 | 180 |
| expr_361 | ExprNode | (register, 0x40d0, 4) (const, 0xb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6528f0 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6528f0 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6528f4 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x6528f8 | 184 |
| expr_369 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x6528fc | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6528fc | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x652900 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x68, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x652904 | 188 |
| expr_377 | ExprNode | None (ram, 0x652910, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x652908 | 189 |
| expr_379 | ExprNode | (register, 0x40e0, 4) (const, 0x9, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x65290c | 190 |
| expr_381 | ExprNode | None (ram, 0x652914, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x652910 | 191 |
| expr_383 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x652914 | 192 |
| expr_385 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4), (register... | — | — |
| stmt_386 | StmtNode | call | 0x652918 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x652918 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65291c | 195 |
| expr_391 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x65291c | 196 |
| expr_393 | ExprNode | None (ram, 0x652660, 1), (unique, 0x31400, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x652920 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | call | 0x652924 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x652924 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x652928 | 200 |
| expr_401 | ExprNode | (unique, 0x10000131, 8) (unique, 0x1000003f, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | load | 0x652928 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x652928 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x652930 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x652934 | 204 |
| expr_409 | ExprNode | None (ram, 0x652958, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | return | 0x652954 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x652958 | 206 |
| expr_413 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_414 | StmtNode | return | 0x652958 | 207 |
| expr_415 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x652958 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6525cc | (unique, 0x1000003f, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000003f, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6525d0 | (unique, 0x10000119, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000119, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 2 | 0x6525d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6525d0 | (unique, 0xc200, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8) | inferred |
| 4 | 0x6525e4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4000, 8), (unique, 0x100000f7, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4000, 8), (unique, 0x100000f7, 8) | inferred |
| 5 | 0x6525e4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3c, 4) | inferred |
| 6 | 0x6525e4 | (unique, 0x100000f7, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000f7, 8) | (const, 0x83e378, 8) | inferred |
| 7 | 0x6525ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 8 | 0x6525f4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6525f4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x47, 4) | inferred |
| 10 | 0x6525fc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6525fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | inferred |
| 12 | 0x652600 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x652600 | if ((unique, 0x31600, 1)) goto (ram, 0x652920, 1) |  | (ram, 0x652920, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x652610 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x65262c | branch((ram, 0x652660, 1)) |  | (ram, 0x652660, 1) | inferred |
| 16 | 0x652660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x652660 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x652660 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 19 | 0x652660 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 20 | 0x652664 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x652664 | if ((unique, 0x31500, 1)) goto (ram, 0x652914, 1) |  | (ram, 0x652914, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x652668 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 23 | 0x65266c | if ((register, 0x108, 1)) goto (ram, 0x652914, 1) |  | (ram, 0x652914, 1), (register, 0x108, 1) | inferred |
| 24 | 0x652670 | (unique, 0x31500, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x652670 | if ((unique, 0x31500, 1)) goto (ram, 0x6526b8, 1) |  | (ram, 0x6526b8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x652674 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 27 | 0x652678 | if ((register, 0x108, 1)) goto (ram, 0x652694, 1) |  | (ram, 0x652694, 1), (register, 0x108, 1) | inferred |
| 28 | 0x65267c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x65267c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x652680 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 31 | 0x652684 | if ((register, 0x108, 1)) goto (ram, 0x652694, 1) |  | (ram, 0x652694, 1), (register, 0x108, 1) | inferred |
| 32 | 0x652688 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 33 | 0x652688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x65268c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 35 | 0x652690 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 36 | 0x652698 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 37 | 0x652698 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x6526a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 39 | 0x6526a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x652914, 1) |  | (ram, 0x652914, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x6526a4 | (unique, 0xda00, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6526a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ff, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6526a4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 43 | 0x6526a4 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 44 | 0x6526a4 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x857570, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x857570, 8) | inferred |
| 45 | 0x6526a4 | (unique, 0x10000121, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000121, 8) | (unique, 0xe300, 8) | inferred |
| 46 | 0x6526a8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000107, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 47 | 0x6526a8 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x857570, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x857570, 8) | inferred |
| 48 | 0x6526ac | (unique, 0x10000129, 8)() |  | (unique, 0x10000129, 8) | inferred |
| 49 | 0x6526ac | return  |  | (const, 0x1, 4) | inferred |
| 50 | 0x6526ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc5, 4) | inferred |
| 51 | 0x6526ac | (unique, 0x10000129, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000129, 8) | (unique, 0x24100, 8) | inferred |
| 52 | 0x6526cc | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 53 | 0x6526d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x6526d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x6526d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 56 | 0x6526d8 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 57 | 0x6526dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6526dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x6526e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x66, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x66, 1) | inferred |
| 60 | 0x6526e4 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6526e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 62 | 0x6526e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x6526ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x78, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x78, 1) | inferred |
| 64 | 0x6526f0 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6526f4 | (register, 0x40e0, 4) = copy((const, 0xa, 4)) | (register, 0x40e0, 4) | (const, 0xa, 4) | inferred |
| 66 | 0x6526f8 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 67 | 0x65276c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x65276c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x652770 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 70 | 0x652774 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 71 | 0x652778 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 72 | 0x652778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x65277c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 74 | 0x652780 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 75 | 0x652784 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 76 | 0x652784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x652788 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6d, 1) | inferred |
| 78 | 0x65278c | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 79 | 0x652790 | (register, 0x40e0, 4) = copy((const, 0x6, 4)) | (register, 0x40e0, 4) | (const, 0x6, 4) | inferred |
| 80 | 0x652794 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 81 | 0x652798 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 82 | 0x652798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x65279c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 84 | 0x6527a0 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6527a4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 86 | 0x6527a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x6527a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 88 | 0x6527ac | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6527b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x6527b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6527b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 92 | 0x6527b8 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6527bc | (register, 0x40e0, 4) = copy((const, 0x7, 4)) | (register, 0x40e0, 4) | (const, 0x7, 4) | inferred |
| 94 | 0x6527c0 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 95 | 0x6527c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x6527c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x6527c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x69, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x69, 1) | inferred |
| 98 | 0x6527cc | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6527d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 100 | 0x6527d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x6527d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 102 | 0x6527d8 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 103 | 0x6527dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 104 | 0x6527dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x6527e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x72, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x72, 1) | inferred |
| 106 | 0x6527e4 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 107 | 0x6527e8 | (register, 0x40e0, 4) = copy((const, 0x5, 4)) | (register, 0x40e0, 4) | (const, 0x5, 4) | inferred |
| 108 | 0x6527ec | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 109 | 0x6527f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x6527f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x6527f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x62, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x62, 1) | inferred |
| 112 | 0x6527f8 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 113 | 0x6527fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 114 | 0x6527fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x652800 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6a, 1) | inferred |
| 116 | 0x652804 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 117 | 0x652808 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 118 | 0x652808 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x65280c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 120 | 0x652810 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 121 | 0x652814 | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 122 | 0x652818 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 123 | 0x65281c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 124 | 0x65281c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x652820 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 126 | 0x652824 | if ((register, 0x108, 1)) goto (ram, 0x6528f0, 1) |  | (ram, 0x6528f0, 1), (register, 0x108, 1) | inferred |
| 127 | 0x652828 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 128 | 0x65282c | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 129 | 0x652830 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 130 | 0x652830 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x652834 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 132 | 0x652838 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 133 | 0x65283c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 134 | 0x65283c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x652840 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x73, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x73, 1) | inferred |
| 136 | 0x652844 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 137 | 0x652848 | (register, 0x40e0, 4) = copy((const, 0x8, 4)) | (register, 0x40e0, 4) | (const, 0x8, 4) | inferred |
| 138 | 0x65284c | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 139 | 0x652850 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 140 | 0x652850 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x652854 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 142 | 0x652858 | if ((register, 0x108, 1)) goto (ram, 0x6528a8, 1) |  | (ram, 0x6528a8, 1), (register, 0x108, 1) | inferred |
| 143 | 0x65285c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 144 | 0x65285c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x652860 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x62, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x62, 1) | inferred |
| 146 | 0x652864 | if ((register, 0x108, 1)) goto (ram, 0x6528a8, 1) |  | (ram, 0x6528a8, 1), (register, 0x108, 1) | inferred |
| 147 | 0x652868 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 148 | 0x652868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x65286c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6a, 1) | inferred |
| 150 | 0x652870 | if ((register, 0x108, 1)) goto (ram, 0x6528a8, 1) |  | (ram, 0x6528a8, 1), (register, 0x108, 1) | inferred |
| 151 | 0x652874 | (register, 0x40e0, 4) = copy((const, 0x3, 4)) | (register, 0x40e0, 4) | (const, 0x3, 4) | inferred |
| 152 | 0x652878 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 153 | 0x65287c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 154 | 0x65287c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x652880 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 156 | 0x652884 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 157 | 0x652888 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 158 | 0x652888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x65288c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x61, 1) | inferred |
| 160 | 0x652890 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 161 | 0x652894 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 162 | 0x652894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x652898 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x70, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x70, 1) | inferred |
| 164 | 0x65289c | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6528a0 | (register, 0x40e0, 4) = copy((const, 0x4, 4)) | (register, 0x40e0, 4) | (const, 0x4, 4) | inferred |
| 166 | 0x6528a4 | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 167 | 0x6528a8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 168 | 0x6528a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 169 | 0x6528ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x78, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x78, 1) | inferred |
| 170 | 0x6528b0 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6528b4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 172 | 0x6528b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6528b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 174 | 0x6528bc | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 175 | 0x6528c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 176 | 0x6528c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x6528c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x70, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x70, 1) | inferred |
| 178 | 0x6528c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 179 | 0x6528c8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x6528c8 | (register, 0x40d0, 4) = copy((const, 0xb, 4)) | (register, 0x40d0, 4) | (const, 0xb, 4) | inferred |
| 181 | 0x6528f0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 182 | 0x6528f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x6528f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 184 | 0x6528f8 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 185 | 0x6528fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 186 | 0x6528fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x652900 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x68, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x68, 1) | inferred |
| 188 | 0x652904 | if ((register, 0x108, 1)) goto (ram, 0x652910, 1) |  | (ram, 0x652910, 1), (register, 0x108, 1) | inferred |
| 189 | 0x652908 | (register, 0x40e0, 4) = copy((const, 0x9, 4)) | (register, 0x40e0, 4) | (const, 0x9, 4) | inferred |
| 190 | 0x65290c | branch((ram, 0x652914, 1)) |  | (ram, 0x652914, 1) | inferred |
| 191 | 0x652910 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x652914 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40d0, 4), (unique, 0x3b200, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4), (register, 0x40e0, 4)... | inferred |
| 193 | 0x652918 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x652918 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc8, 4) | inferred |
| 195 | 0x65291c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x65291c | if ((unique, 0x31400, 1)) goto (ram, 0x652660, 1) |  | (ram, 0x652660, 1), (unique, 0x31400, 1) | inferred |
| 197 | 0x652920 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 198 | 0x652924 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x652924 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcd, 4) | inferred |
| 200 | 0x652928 | (unique, 0x10000131, 8) = (unique, 0x1000003f, 8) + (const, 0x28, 8) | (unique, 0x10000131, 8) | (unique, 0x1000003f, 8), (const, 0x28, 8) | exact |
| 201 | 0x652928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x652928 | (unique, 0xc200, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8) | inferred |
| 203 | 0x652930 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 204 | 0x652934 | if ((register, 0x108, 1)) goto (ram, 0x652958, 1) |  | (ram, 0x652958, 1), (register, 0x108, 1) | inferred |
| 205 | 0x652954 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x652958 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 207 | 0x652958 | return  |  | (const, 0x1, 4) | inferred |
| 208 | 0x652958 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10c, 4) | inferred |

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

**Basic Blocks:** 56 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x6525ac\n0x652600"]
    BB1["Block 1\n0x652604\n0x65262c"]
    BB2["Block 2\n0x652660\n0x652664"]
    BB3["Block 3\n0x652668\n0x65266c"]
    BB4["Block 4\n0x652670\n0x652670"]
    BB5["Block 5\n0x6526b8\n0x6526cc"]
    BB6["Block 6\n0x65287c\n0x652884"]
    BB7["Block 7\n0x652888\n0x652890"]
    BB8["Block 8\n0x652894\n0x65289c"]
    BB9["Block 9\n0x6528a0\n0x6528a4"]
    BB10["Block 10\n0x652850\n0x652858"]
    BB11["Block 11\n0x65285c\n0x652864"]
    BB12["Block 12\n0x652868\n0x652870"]
    BB13["Block 13\n0x6528a8\n0x6528b0"]
    BB14["Block 14\n0x6528b4\n0x6528bc"]
    BB15["Block 15\n0x6528c0\n0x6528c8"]
    BB16["Block 16\n0x6528c8\n0x6528c8"]
    BB17["Block 17\n0x652874\n0x652878"]
    BB18["Block 18\n0x65281c\n0x652824"]
    BB19["Block 19\n0x6528f0\n0x6528f8"]
    BB20["Block 20\n0x6528fc\n0x652904"]
    BB21["Block 21\n0x652908\n0x65290c"]
    BB22["Block 22\n0x652828\n0x65282c"]
    BB23["Block 23\n0x652830\n0x652838"]
    BB24["Block 24\n0x65283c\n0x652844"]
    BB25["Block 25\n0x652848\n0x65284c"]
    BB26["Block 26\n0x6527f0\n0x6527f8"]
    BB27["Block 27\n0x6527fc\n0x652804"]
    BB28["Block 28\n0x652808\n0x652810"]
    BB29["Block 29\n0x652814\n0x652818"]
    BB30["Block 30\n0x6527c4\n0x6527cc"]
    BB31["Block 31\n0x6527d0\n0x6527d8"]
    BB32["Block 32\n0x6527dc\n0x6527e4"]
    BB33["Block 33\n0x6527e8\n0x6527ec"]
    BB34["Block 34\n0x652798\n0x6527a0"]
    BB35["Block 35\n0x6527a4\n0x6527ac"]
    BB36["Block 36\n0x6527b0\n0x6527b8"]
    BB37["Block 37\n0x6527bc\n0x6527c0"]
    BB38["Block 38\n0x65276c\n0x652774"]
    BB39["Block 39\n0x652778\n0x652780"]
    BB40["Block 40\n0x652784\n0x65278c"]
    BB41["Block 41\n0x652790\n0x652794"]
    BB42["Block 42\n0x6526d0\n0x6526d8"]
    BB43["Block 43\n0x6526dc\n0x6526e4"]
    BB44["Block 44\n0x6526e8\n0x6526f0"]
    BB45["Block 45\n0x6526f4\n0x6526f8"]
    BB46["Block 46\n0x652674\n0x652678"]
    BB47["Block 47\n0x65267c\n0x652684"]
    BB48["Block 48\n0x652688\n0x652690"]
    BB49["Block 49\n0x652910\n0x652910"]
    BB50["Block 50\n0x652694\n0x6526a0"]
    BB51["Block 51\n0x6526a4\n0x6526ac"]
    BB52["Block 52\n0x652914\n0x65291c"]
    BB53["Block 53\n0x652920\n0x652934"]
    BB54["Block 54\n0x652958\n0x652958"]
    BB55["Block 55\n0x652938\n0x652954"]
    BB0 -->|"branch false"| BB53
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB52
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB52
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB46
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB42
    BB5 -->|"switch case"| BB49
    BB5 -->|"switch case"| BB38
    BB5 -->|"switch case"| BB34
    BB5 -->|"switch case"| BB30
    BB5 -->|"switch case"| BB26
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB49
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB49
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB49
    BB9 -->|"fallthrough"| BB52
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB49
    BB15 -->|"branch false"| BB52
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB52
    BB17 -->|"fallthrough"| BB52
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB49
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB49
    BB21 -->|"fallthrough"| BB52
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB49
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB49
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB49
    BB25 -->|"fallthrough"| BB52
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB49
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB49
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB49
    BB29 -->|"fallthrough"| BB52
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB49
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB49
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB49
    BB33 -->|"fallthrough"| BB52
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB49
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB49
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB49
    BB37 -->|"fallthrough"| BB52
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB49
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB49
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB49
    BB41 -->|"fallthrough"| BB52
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"fallthrough"| BB52
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB2
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6525ac | 0x652600 | 0 | 2 |
| 1 | 0x652604 | 0x65262c | 1 | 1 |
| 2 | 0x652660 | 0x652664 | 2 | 2 |
| 3 | 0x652668 | 0x65266c | 1 | 2 |
| 4 | 0x652670 | 0x652670 | 1 | 2 |
| 5 | 0x6526b8 | 0x6526cc | 1 | 9 |
| 6 | 0x65287c | 0x652884 | 1 | 2 |
| 7 | 0x652888 | 0x652890 | 1 | 2 |
| 8 | 0x652894 | 0x65289c | 1 | 2 |
| 9 | 0x6528a0 | 0x6528a4 | 1 | 1 |
| 10 | 0x652850 | 0x652858 | 1 | 2 |
| 11 | 0x65285c | 0x652864 | 1 | 2 |
| 12 | 0x652868 | 0x652870 | 1 | 2 |
| 13 | 0x6528a8 | 0x6528b0 | 3 | 2 |
| 14 | 0x6528b4 | 0x6528bc | 1 | 2 |
| 15 | 0x6528c0 | 0x6528c8 | 1 | 2 |
| 16 | 0x6528c8 | 0x6528c8 | 1 | 1 |
| 17 | 0x652874 | 0x652878 | 1 | 1 |
| 18 | 0x65281c | 0x652824 | 1 | 2 |
| 19 | 0x6528f0 | 0x6528f8 | 1 | 2 |
| 20 | 0x6528fc | 0x652904 | 1 | 2 |
| 21 | 0x652908 | 0x65290c | 1 | 1 |
| 22 | 0x652828 | 0x65282c | 1 | 2 |
| 23 | 0x652830 | 0x652838 | 1 | 2 |
| 24 | 0x65283c | 0x652844 | 1 | 2 |
| 25 | 0x652848 | 0x65284c | 1 | 1 |
| 26 | 0x6527f0 | 0x6527f8 | 1 | 2 |
| 27 | 0x6527fc | 0x652804 | 1 | 2 |
| 28 | 0x652808 | 0x652810 | 1 | 2 |
| 29 | 0x652814 | 0x652818 | 1 | 1 |
| 30 | 0x6527c4 | 0x6527cc | 1 | 2 |
| 31 | 0x6527d0 | 0x6527d8 | 1 | 2 |
| 32 | 0x6527dc | 0x6527e4 | 1 | 2 |
| 33 | 0x6527e8 | 0x6527ec | 1 | 1 |
| 34 | 0x652798 | 0x6527a0 | 1 | 2 |
| 35 | 0x6527a4 | 0x6527ac | 1 | 2 |
| 36 | 0x6527b0 | 0x6527b8 | 1 | 2 |
| 37 | 0x6527bc | 0x6527c0 | 1 | 1 |
| 38 | 0x65276c | 0x652774 | 1 | 2 |
| 39 | 0x652778 | 0x652780 | 1 | 2 |
| 40 | 0x652784 | 0x65278c | 1 | 2 |
| 41 | 0x652790 | 0x652794 | 1 | 1 |
| 42 | 0x6526d0 | 0x6526d8 | 1 | 2 |
| 43 | 0x6526dc | 0x6526e4 | 1 | 2 |
| 44 | 0x6526e8 | 0x6526f0 | 1 | 2 |
| 45 | 0x6526f4 | 0x6526f8 | 1 | 1 |
| 46 | 0x652674 | 0x652678 | 1 | 2 |
| 47 | 0x65267c | 0x652684 | 1 | 2 |
| 48 | 0x652688 | 0x652690 | 1 | 2 |
| 49 | 0x652910 | 0x652910 | 27 | 1 |
| 50 | 0x652694 | 0x6526a0 | 3 | 2 |
| 51 | 0x6526a4 | 0x6526ac | 1 | 0 |
| 52 | 0x652914 | 0x65291c | 15 | 2 |
| 53 | 0x652920 | 0x652934 | 2 | 2 |
| 54 | 0x652958 | 0x652958 | 1 | 0 |
| 55 | 0x652938 | 0x652954 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 57 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x6525ac\n0x652603"]
    BB1["Block 1\n0x652604\n0x65262f"]
    BB2["Block 2\n0x652660\n0x652667"]
    BB3["Block 3\n0x652668\n0x65266f"]
    BB4["Block 4\n0x652670\n0x652673"]
    BB5["Block 5\n0x652674\n0x65267b"]
    BB6["Block 6\n0x65267c\n0x652687"]
    BB7["Block 7\n0x652688\n0x652693"]
    BB8["Block 8\n0x652694\n0x6526a3"]
    BB9["Block 9\n0x6526a4\n0x6526af"]
    BB10["Block 10\n0x6526b8\n0x6526c3"]
    BB11["Block 11\n0x6526c4\n0x6526cb"]
    BB12["Block 12\n0x6526cc\n0x6526cf"]
    BB13["Block 13\n0x6526d0\n0x6526db"]
    BB14["Block 14\n0x6526dc\n0x6526e7"]
    BB15["Block 15\n0x6526e8\n0x6526f3"]
    BB16["Block 16\n0x6526f4\n0x6526fb"]
    BB17["Block 17\n0x65276c\n0x652777"]
    BB18["Block 18\n0x652778\n0x652783"]
    BB19["Block 19\n0x652784\n0x65278f"]
    BB20["Block 20\n0x652790\n0x652797"]
    BB21["Block 21\n0x652798\n0x6527a3"]
    BB22["Block 22\n0x6527a4\n0x6527af"]
    BB23["Block 23\n0x6527b0\n0x6527bb"]
    BB24["Block 24\n0x6527bc\n0x6527c3"]
    BB25["Block 25\n0x6527c4\n0x6527cf"]
    BB26["Block 26\n0x6527d0\n0x6527db"]
    BB27["Block 27\n0x6527dc\n0x6527e7"]
    BB28["Block 28\n0x6527e8\n0x6527ef"]
    BB29["Block 29\n0x6527f0\n0x6527fb"]
    BB30["Block 30\n0x6527fc\n0x652807"]
    BB31["Block 31\n0x652808\n0x652813"]
    BB32["Block 32\n0x652814\n0x65281b"]
    BB33["Block 33\n0x65281c\n0x652827"]
    BB34["Block 34\n0x652828\n0x65282f"]
    BB35["Block 35\n0x652830\n0x65283b"]
    BB36["Block 36\n0x65283c\n0x652847"]
    BB37["Block 37\n0x652848\n0x65284f"]
    BB38["Block 38\n0x652850\n0x65285b"]
    BB39["Block 39\n0x65285c\n0x652867"]
    BB40["Block 40\n0x652868\n0x652873"]
    BB41["Block 41\n0x652874\n0x65287b"]
    BB42["Block 42\n0x65287c\n0x652887"]
    BB43["Block 43\n0x652888\n0x652893"]
    BB44["Block 44\n0x652894\n0x65289f"]
    BB45["Block 45\n0x6528a0\n0x6528a7"]
    BB46["Block 46\n0x6528a8\n0x6528b3"]
    BB47["Block 47\n0x6528b4\n0x6528bf"]
    BB48["Block 48\n0x6528c0\n0x6528cf"]
    BB49["Block 49\n0x6528f0\n0x6528fb"]
    BB50["Block 50\n0x6528fc\n0x652907"]
    BB51["Block 51\n0x652908\n0x65290f"]
    BB52["Block 52\n0x652910\n0x652913"]
    BB53["Block 53\n0x652914\n0x65291f"]
    BB54["Block 54\n0x652920\n0x652937"]
    BB55["Block 55\n0x652938\n0x652957"]
    BB56["Block 56\n0x652958\n0x65295b"]
    BB0 -->|"CONDITIONAL JUMP"| BB54
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB53
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB52
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB53
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB52
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB52
    BB12 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"COMPUTED JUMP"| BB21
    BB12 -->|"COMPUTED JUMP"| BB25
    BB12 -->|"COMPUTED JUMP"| BB29
    BB12 -->|"COMPUTED JUMP"| BB33
    BB12 -->|"COMPUTED JUMP"| BB38
    BB12 -->|"COMPUTED JUMP"| BB42
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB52
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB52
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB53
    BB17 -->|"CONDITIONAL JUMP"| BB52
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB52
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB52
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB53
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB52
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB52
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB53
    BB25 -->|"CONDITIONAL JUMP"| BB52
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB52
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB52
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB53
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB52
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB53
    BB33 -->|"CONDITIONAL JUMP"| BB49
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB52
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB52
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB52
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB53
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB53
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB53
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB53
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB2
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6525ac | 0x652603 | 22 |
| 1 | 0x652604 | 0x65262f | 11 |
| 2 | 0x652660 | 0x652667 | 2 |
| 3 | 0x652668 | 0x65266f | 2 |
| 4 | 0x652670 | 0x652673 | 1 |
| 5 | 0x652674 | 0x65267b | 2 |
| 6 | 0x65267c | 0x652687 | 3 |
| 7 | 0x652688 | 0x652693 | 3 |
| 8 | 0x652694 | 0x6526a3 | 4 |
| 9 | 0x6526a4 | 0x6526af | 3 |
| 10 | 0x6526b8 | 0x6526c3 | 3 |
| 11 | 0x6526c4 | 0x6526cb | 2 |
| 12 | 0x6526cc | 0x6526cf | 1 |
| 13 | 0x6526d0 | 0x6526db | 3 |
| 14 | 0x6526dc | 0x6526e7 | 3 |
| 15 | 0x6526e8 | 0x6526f3 | 3 |
| 16 | 0x6526f4 | 0x6526fb | 2 |
| 17 | 0x65276c | 0x652777 | 3 |
| 18 | 0x652778 | 0x652783 | 3 |
| 19 | 0x652784 | 0x65278f | 3 |
| 20 | 0x652790 | 0x652797 | 2 |
| 21 | 0x652798 | 0x6527a3 | 3 |
| 22 | 0x6527a4 | 0x6527af | 3 |
| 23 | 0x6527b0 | 0x6527bb | 3 |
| 24 | 0x6527bc | 0x6527c3 | 2 |
| 25 | 0x6527c4 | 0x6527cf | 3 |
| 26 | 0x6527d0 | 0x6527db | 3 |
| 27 | 0x6527dc | 0x6527e7 | 3 |
| 28 | 0x6527e8 | 0x6527ef | 2 |
| 29 | 0x6527f0 | 0x6527fb | 3 |
| 30 | 0x6527fc | 0x652807 | 3 |
| 31 | 0x652808 | 0x652813 | 3 |
| 32 | 0x652814 | 0x65281b | 2 |
| 33 | 0x65281c | 0x652827 | 3 |
| 34 | 0x652828 | 0x65282f | 2 |
| 35 | 0x652830 | 0x65283b | 3 |
| 36 | 0x65283c | 0x652847 | 3 |
| 37 | 0x652848 | 0x65284f | 2 |
| 38 | 0x652850 | 0x65285b | 3 |
| 39 | 0x65285c | 0x652867 | 3 |
| 40 | 0x652868 | 0x652873 | 3 |
| 41 | 0x652874 | 0x65287b | 2 |
| 42 | 0x65287c | 0x652887 | 3 |
| 43 | 0x652888 | 0x652893 | 3 |
| 44 | 0x652894 | 0x65289f | 3 |
| 45 | 0x6528a0 | 0x6528a7 | 2 |
| 46 | 0x6528a8 | 0x6528b3 | 3 |
| 47 | 0x6528b4 | 0x6528bf | 3 |
| 48 | 0x6528c0 | 0x6528cf | 4 |
| 49 | 0x6528f0 | 0x6528fb | 3 |
| 50 | 0x6528fc | 0x652907 | 3 |
| 51 | 0x652908 | 0x65290f | 2 |
| 52 | 0x652910 | 0x652913 | 1 |
| 53 | 0x652914 | 0x65291f | 3 |
| 54 | 0x652920 | 0x652937 | 6 |
| 55 | 0x652938 | 0x652957 | 8 |
| 56 | 0x652958 | 0x65295b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 12 | 17 |
| 5 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 5 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 5 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 5 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 5 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 5 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 4 | 46 |
| 46 | 47 |
| 47 | 48 |
| 4 | 49 |
| 46 | 50 |
| 50 | 51 |
| 2 | 52 |
| 0 | 53 |
| 53 | 54 |
| 53 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 9 | 0..8 | 42, 49, 38, 34, 30, 26, 18, 10, 6 | out_edges=9 |
| jump_table_candidate | 5 | 0x6526cc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (unique, 0x10000129, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadObjectTypes["LoadObjectTypes"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadObjectTypes
    None_callee[""]
    LoadObjectTypes -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadObjectTypes -->|"call"| OpenFile_callee
    strcpy_callee["strcpy"]
    LoadObjectTypes -->|"call"| strcpy_callee
    LoadLine_callee["LoadLine"]
    LoadObjectTypes -->|"call"| LoadLine_callee
    None_callee[""]
    LoadObjectTypes --->|"indirect"| None_callee
    LoadLine_callee["LoadLine"]
    LoadObjectTypes -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadObjectTypes -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadObjectTypes -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6525cc` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6525e4` | No | Yes | OpenFile |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6525f4` | No | Yes | strcpy |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6525fc` | No | Yes | LoadLine |
| `(unique, 0x10000129, 8)` | `—` | `(unique, 0x10000129, 8)` | `0x6526ac` | Yes | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x652918` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x652924` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x652958` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b3b8` | — | — | INDIRECTION | No | Yes |
| `0x8dbca0` | — | — | DATA | No | Yes |
| `0x651de8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CFileLoader::LoadObjectTypes | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

