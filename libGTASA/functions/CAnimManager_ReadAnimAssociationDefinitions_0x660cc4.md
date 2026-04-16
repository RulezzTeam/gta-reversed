# Function: `ReadAnimAssociationDefinitions`

> **Qualified Name:** `CAnimManager::ReadAnimAssociationDefinitions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660cc4` |
| **Signature** | `void ReadAnimAssociationDefinitions(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x660cc4` .. `0x660e1f` |

## Function Metadata

**Comment:**

Init_overlay.cpp:4217
DWARF DIE: c37d3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x660cc4
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void ReadAnimAssociationDefinitions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: AddAnimToAssocDefinition @ 0x31fdb0 | CAnimManager
 * CALLEE: AddAnimAssocDefinition @ 0x322930 | CAnimManager
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 * TYPE: AnimAssocDefinition * | AnimAssocDefinition
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* Init_overlay.cpp:4217
   DWARF DIE: c37d3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAnimManager::ReadAnimAssociationDefinitions(void)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int32 iVar4;
  u_native fid;
  char *param0;
  AnimAssocDefinition *pDef;
  uint32 local_bc;
  char acStack_b8 [32];
  char acStack_98 [32];
  char acStack_78 [32];
  long local_58;
  
                    /* Unresolved local var: char[32] name@[DW_OP_breg31(sp): +72]
                       Unresolved local var: char[32] file@[DW_OP_breg31(sp): +40]
                       Unresolved local var: char[32] type@[DW_OP_breg31(sp): +8]
                       Unresolved local var: bool loadingAnims@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: AnimAssocDefinition * pDef@[???]
                       Unresolved local var: int32 numAnims@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("DATA\\ANIMGRP.DAT","rb");
  param0 = CFileLoader::LoadLine(fid);
  if (param0 != (char *)0x0) {
    bVar2 = false;
    pDef = (AnimAssocDefinition *)0x0;
LAB_00660d40:
    do {
      if ((*param0 != '#') && (*param0 != '\0')) {
        if (!bVar2) {
          sscanf(param0,"%s %s %s %d",acStack_78,acStack_98,acStack_b8,(int *)&local_bc);
          pDef = AddAnimAssocDefinition(acStack_78,acStack_98,7,local_bc,aStdAnimDescs);
          param0 = CFileLoader::LoadLine(fid);
          bVar2 = true;
          if (param0 == (char *)0x0) break;
          goto LAB_00660d40;
        }
        iVar3 = sscanf(param0,"%s",acStack_78);
        if (iVar3 == 1) {
          iVar3 = strcmp(acStack_78,"end");
          if (iVar3 == 0) {
            bVar2 = false;
            goto LAB_00660d50;
          }
          AddAnimToAssocDefinition(pDef,acStack_78);
        }
        bVar2 = true;
      }
LAB_00660d50:
      param0 = CFileLoader::LoadLine(fid);
    } while (param0 != (char *)0x0);
  }
  iVar4 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660ce0` | **CALLOTHER** | `(unique, 0x1000006c, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x660ce4` | **INT_ADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x660ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x660ce4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000127, 8)` | Type cast without changing bit representation |
| 4 | `0x660cf4` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100000a9, 8)` | Direct function call |
| 5 | `0x660cf4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x660cf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x660cf4` | **COPY** | `(unique, 0x100000a9, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 8 | `0x660d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000c1, 8), (unique, 0x100000a1, 8)` | Direct function call |
| 9 | `0x660d08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x660d08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x660d08` | **COPY** | `(unique, 0x100000a1, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 12 | `0x660d08` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x859ca3, 8)` | Direct copy/assignment of a value |
| 13 | `0x660d10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x660d10` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x660d10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x660d14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x660d14` | **CBRANCH** | `` | `(ram, 0x660de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x660d2c` | **COPY** | `(unique, 0x10000095, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x660d30` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x660d40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 21 | `0x660d40` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x660d40` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x660d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x660d40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x660d40` | **MULTIEQUAL** | `(unique, 0x1000008f, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000092, 1), (unique, 0x10000091...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x660d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 27 | `0x660d48` | **CBRANCH** | `` | `(ram, 0x660d50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x660d4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x660d4c` | **CBRANCH** | `` | `(ram, 0x660d60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x660d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x660d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x660d50` | **MULTIEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x1000008f, 1), (unique, 0x1000008f, 1), (unique, 0x10000094...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x660d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x660d54` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x660d54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x660d58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x660d58` | **CBRANCH** | `` | `(ram, 0x660d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x660d60` | **CBRANCH** | `` | `(ram, 0x660da4, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| 39 | `0x660d60` | **BOOL_NEGATE** | `(unique, 0x10000124, 1)` | `(unique, 0x1000008f, 1)` | Boolean NOT (logical negation) |
| 40 | `0x660d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x660d6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000099, 8), (...` | Direct function call |
| 42 | `0x660d6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x660d6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x660d6c` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 45 | `0x660d70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 46 | `0x660d74` | **CBRANCH** | `` | `(ram, 0x660d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x660d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x660d80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000b9, 8)` | Direct function call |
| 49 | `0x660d80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x660d80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x660d80` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x859af4, 8)` | Direct copy/assignment of a value |
| 52 | `0x660d84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x660d84` | **CBRANCH** | `` | `(ram, 0x660d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x660d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x660d90` | **CALL** | `` | `(ram, 0x31fdb0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x660d90` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x660d90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x660d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x660d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x660d94` | **COPY** | `(unique, 0x10000094, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x660d98` | **BRANCH** | `` | `(ram, 0x660d50, 1)` | Unconditional jump to target address |
| 62 | `0x660d9c` | **COPY** | `(unique, 0x10000093, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x660da0` | **BRANCH** | `` | `(ram, 0x660d50, 1)` | Unconditional jump to target address |
| 64 | `0x660da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x660da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x660dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x660db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x660db8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (...` | Direct function call |
| 69 | `0x660db8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x660db8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x660db8` | **COPY** | `(unique, 0x100000c9, 8)` | `(const, 0x859cb4, 8)` | Direct copy/assignment of a value |
| 72 | `0x660db8` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x660dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x660dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x660dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322930, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 76 | `0x660dd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x660dd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x660dd0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x961520, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x660ddc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x660ddc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x660ddc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x660de0` | **COPY** | `(unique, 0x10000091, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x660de4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x660de4` | **CBRANCH** | `` | `(ram, 0x660d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x660de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x660dec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x660dec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x660df0` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000006c, 8), (const, 0x28, 8)` | Integer addition |
| 89 | `0x660df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x660df0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 91 | `0x660df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 92 | `0x660dfc` | **CBRANCH** | `` | `(ram, 0x660e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x660e18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x660e1c` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 95 | `0x660e1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 96 | `0x660e1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 39 | 333 | 294 |
| bVar2 | (unique, 0x1000008f, 1) | ? | — | 903 | 934 | 31 |
| bVar2 | (unique, 0x10000091, 1) | ? | — | 903 | 905 | 2 |
| bVar2 | (unique, 0x10000092, 1) | ? | — | 903 | 906 | 3 |
| bVar2 | (unique, 0x10000093, 1) | ? | — | 906 | 907 | 1 |
| bVar2 | (unique, 0x10000094, 1) | ? | — | 906 | 908 | 2 |
| bVar2 | (unique, 0x10000095, 1) | ? | — | 903 | 909 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 204 | 210 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 131 | 187 | 56 |
| fid | (register, 0x4000, 8) | ? | — | 71 | 301 | 230 |
| param0 | (register, 0x4000, 8) | ? | — | 108 | 558 | 450 |
| param0 | (register, 0x4000, 8) | ? | — | 74 | 558 | 484 |
| param0 | (register, 0x4000, 8) | ? | — | 125 | 558 | 433 |
| param0 | (register, 0x4000, 8) | ? | — | 301 | 558 | 257 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 723 | 683 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 723 | 724 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 724 | 725 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 725 | 738 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 726 | 738 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 732 | 736 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 732 | 738 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 729 | 735 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 730 | 736 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 731 | 735 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 735 | 736 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 726 | 727 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 727 | 728 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 728 | 738 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 733 | 737 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 140 | 734 | 594 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 734 | 734 | 0 |
| pDef | (register, 0x4000, 8) | ? | — | 297 | 682 | 385 |
| pDef | (register, 0x40c0, 8) | ? | — | 238 | 682 | 444 |
| pDef | (register, 0x40c0, 8) | ? | — | 85 | 682 | 597 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 707 | 707 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 707 | 708 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 708 | 709 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 709 | 722 | 13 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 710 | 722 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 716 | 720 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 716 | 722 | 6 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 713 | 719 | 6 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 714 | 720 | 6 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 715 | 719 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 719 | 720 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 297 | 711 | 414 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 711 | 712 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 712 | 722 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000008f, 1) | 0x660d40 | BOOL_NEGATE@0x660d60, MULTIEQUAL@0x660d50, MULTIEQUAL@0x660d50 |
| bVar2 | (unique, 0x10000092, 1) | 0x660d50 | MULTIEQUAL@0x660d40 |
| param0 | (register, 0x4000, 8) | 0x660d40 | LOAD@0x660d40, CALL@0x660d6c, CALL@0x660db8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x660d40 | INDIRECT@0x660d6c, MULTIEQUAL@0x660d50, MULTIEQUAL@0x660d50, INDIRECT@0x660db8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x660d50 | INDIRECT@0x660d54 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x660d94 | MULTIEQUAL@0x660d50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x660de8 | INDIRECT@0x660dec |
| pDef | (register, 0x40c0, 8) | 0x660d40 | MULTIEQUAL@0x660d40, CALL@0x660d90 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x660d40 | INDIRECT@0x660d6c, MULTIEQUAL@0x660d50, MULTIEQUAL@0x660d50, INDIRECT@0x660db8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x660d50 | INDIRECT@0x660d54 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x660d94 | MULTIEQUAL@0x660d50 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 123

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x660cc4 | — |
| block_1 | BlockNode | B1 | 0x660d18 | — |
| block_2 | BlockNode | B2 | 0x660d40 | — |
| block_3 | BlockNode | B3 | 0x660d4c | — |
| block_4 | BlockNode | B4 | 0x660d60 | — |
| block_5 | BlockNode | B5 | 0x660d64 | — |
| block_6 | BlockNode | B6 | 0x660d78 | — |
| block_7 | BlockNode | B7 | 0x660d9c | — |
| block_8 | BlockNode | B8 | 0x660d88 | — |
| block_9 | BlockNode | B9 | 0x660d94 | — |
| block_10 | BlockNode | B10 | 0x660d50 | — |
| block_11 | BlockNode | B11 | 0x660da4 | — |
| block_12 | BlockNode | B12 | 0x660de8 | — |
| block_13 | BlockNode | B13 | 0x660e00 | — |
| block_14 | BlockNode | B14 | 0x660e1c | — |
| stmt_0 | StmtNode | call | 0x660ce0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x660ce4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x660ce4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x660ce4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000127, 8) | — | — |
| stmt_8 | StmtNode | call | 0x660cf4 | 4 |
| expr_9 | ExprNode | None (ram, 0x319540, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x660cf4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x660cf4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x660cf4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a9, 8) (const, 0x856ffd, 8) | — | — |
| stmt_16 | StmtNode | call | 0x660d08 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000c1, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x660d08 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x47, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x660d08 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x47, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x660d08 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a1, 8) (const, 0x83e378, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x660d08 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c1, 8) (const, 0x859ca3, 8) | — | — |
| stmt_26 | StmtNode | call | 0x660d10 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x660d10 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x660d10 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x660d14 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x660d14 | 17 |
| expr_35 | ExprNode | None (ram, 0x660de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x660d2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000095, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x660d30 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x660d40 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x660d40 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x660d40 | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x660d40 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x660d40 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x660d40 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x10000095, 1), (unique, 0x10000092, 1), (un... | — | — |
| stmt_52 | StmtNode | assignment | 0x660d44 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x660d48 | 27 |
| expr_55 | ExprNode | None (ram, 0x660d50, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x660d4c | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x660d4c | 29 |
| expr_59 | ExprNode | None (ram, 0x660d60, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x660d50 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x660d50 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x660d50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000092, 1) (unique, 0x1000008f, 1), (unique, 0x1000008f, 1), (un... | — | — |
| stmt_66 | StmtNode | call | 0x660d54 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x660d54 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x7d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x660d54 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x660d58 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x660d58 | 37 |
| expr_75 | ExprNode | None (ram, 0x660d40, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x660d60 | 38 |
| expr_77 | ExprNode | None (ram, 0x660da4, 1), (unique, 0x10000124, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x660d60 | 39 |
| expr_79 | ExprNode | (unique, 0x10000124, 1) (unique, 0x1000008f, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x660d64 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_82 | StmtNode | call | 0x660d6c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x660d6c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xcc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x660d6c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x660d6c | 44 |
| expr_89 | ExprNode | (unique, 0x10000099, 8) (const, 0x8362cc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x660d70 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x660d74 | 46 |
| expr_93 | ExprNode | None (ram, 0x660d94, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x660d78 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_96 | StmtNode | call | 0x660d80 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_98 | StmtNode | assignment | 0x660d80 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x660d80 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x660d80 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (const, 0x859af4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x660d84 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x660d84 | 53 |
| expr_107 | ExprNode | None (ram, 0x660d9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x660d88 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_110 | StmtNode | call | 0x660d90 | 55 |
| expr_111 | ExprNode | None (ram, 0x31fdb0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x660d90 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xee, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x660d90 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xee, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x660d94 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x660d94 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x660d94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000094, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x660d98 | 61 |
| expr_123 | ExprNode | None (ram, 0x660d50, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x660d9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000093, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x660da0 | 63 |
| expr_127 | ExprNode | None (ram, 0x660d50, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x660da4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x660da8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x660dac | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x660db0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_136 | StmtNode | call | 0x660db8 | 68 |
| expr_137 | ExprNode | None (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8), (uni... | — | — |
| stmt_138 | StmtNode | assignment | 0x660db8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x112, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x660db8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x660db8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c9, 8) (const, 0x859cb4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x660db8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x660dc0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x660dc4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_150 | StmtNode | call | 0x660dd0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x322930, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_152 | StmtNode | assignment | 0x660dd0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x129, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x660dd0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x129, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x660dd0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x961520, 8) | — | — |
| stmt_158 | StmtNode | call | 0x660ddc | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x660ddc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x12d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x660ddc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x660de0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000091, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x660de4 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x660de4 | 84 |
| expr_169 | ExprNode | None (ram, 0x660d40, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x660de8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | call | 0x660dec | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x660dec | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x660df0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000006c, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | load | 0x660df0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x660df0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000137, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x660df8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x660dfc | 92 |
| expr_185 | ExprNode | None (ram, 0x660e1c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | return | 0x660e18 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x660e1c | 94 |
| expr_189 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | return | 0x660e1c | 95 |
| expr_191 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x660e1c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x660ce0 | (unique, 0x1000006c, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000006c, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x660ce4 | (unique, 0x10000127, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000127, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 2 | 0x660ce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x660ce4 | (unique, 0xc200, 8) = cast((unique, 0x10000127, 8)) | (unique, 0xc200, 8) | (unique, 0x10000127, 8) | inferred |
| 4 | 0x660cf4 | (ram, 0x319540, 8)((unique, 0x100000a9, 8)) |  | (ram, 0x319540, 8), (unique, 0x100000a9, 8) | inferred |
| 5 | 0x660cf4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x35, 4) | inferred |
| 6 | 0x660cf4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 7 | 0x660cf4 | (unique, 0x100000a9, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x100000a9, 8) | (const, 0x856ffd, 8) | inferred |
| 8 | 0x660d08 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000c1, 8), (unique, 0x100000a1, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000c1, 8), (unique, 0x100000a1, 8) | inferred |
| 9 | 0x660d08 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x47, 4) | inferred |
| 10 | 0x660d08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x47, 4) | inferred |
| 11 | 0x660d08 | (unique, 0x100000a1, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000a1, 8) | (const, 0x83e378, 8) | inferred |
| 12 | 0x660d08 | (unique, 0x100000c1, 8) = copy((const, 0x859ca3, 8)) | (unique, 0x100000c1, 8) | (const, 0x859ca3, 8) | inferred |
| 13 | 0x660d10 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x660d10 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | inferred |
| 15 | 0x660d10 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4a, 4) | inferred |
| 16 | 0x660d14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x660d14 | if ((unique, 0x31600, 1)) goto (ram, 0x660de8, 1) |  | (ram, 0x660de8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x660d2c | (unique, 0x10000095, 1) = copy((const, 0x0, 1)) | (unique, 0x10000095, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x660d30 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x660d40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 21 | 0x660d40 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x660d40 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x660d40 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 24 | 0x660d40 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 25 | 0x660d40 | (unique, 0x1000008f, 1) = phi((unique, 0x10000095, 1), (unique, 0x10000092, 1), (unique, 0x10000091, 1)) | (unique, 0x1000008f, 1) | (unique, 0x10000095, 1), (unique, 0x10000092, 1), (unique, 0x100000... | inferred |
| 26 | 0x660d44 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 27 | 0x660d48 | if ((register, 0x108, 1)) goto (ram, 0x660d50, 1) |  | (ram, 0x660d50, 1), (register, 0x108, 1) | inferred |
| 28 | 0x660d4c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x660d4c | if ((unique, 0x31300, 1)) goto (ram, 0x660d60, 1) |  | (ram, 0x660d60, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x660d50 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 31 | 0x660d50 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 32 | 0x660d50 | (unique, 0x10000092, 1) = phi((unique, 0x1000008f, 1), (unique, 0x1000008f, 1), (unique, 0x10000094, 1), (unique, 0x10000093, 1)) | (unique, 0x10000092, 1) | (unique, 0x1000008f, 1), (unique, 0x1000008f, 1), (unique, 0x100000... | inferred |
| 33 | 0x660d54 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x660d54 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7d, 4) | inferred |
| 35 | 0x660d54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | inferred |
| 36 | 0x660d58 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x660d58 | if ((unique, 0x31400, 1)) goto (ram, 0x660d40, 1) |  | (ram, 0x660d40, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x660d60 | if ((unique, 0x10000124, 1)) goto (ram, 0x660da4, 1) |  | (ram, 0x660da4, 1), (unique, 0x10000124, 1) | inferred |
| 39 | 0x660d60 | (unique, 0x10000124, 1) = bool_negate((unique, 0x1000008f, 1)) | (unique, 0x10000124, 1) | (unique, 0x1000008f, 1) | inferred |
| 40 | 0x660d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 41 | 0x660d6c | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000099, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000099, 8),... | inferred |
| 42 | 0x660d6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xcc, 4) | inferred |
| 43 | 0x660d6c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xcc, 4) | inferred |
| 44 | 0x660d6c | (unique, 0x10000099, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000099, 8) | (const, 0x8362cc, 8) | inferred |
| 45 | 0x660d70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 46 | 0x660d74 | if ((register, 0x108, 1)) goto (ram, 0x660d94, 1) |  | (ram, 0x660d94, 1), (register, 0x108, 1) | inferred |
| 47 | 0x660d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 48 | 0x660d80 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x23700, 8), (unique, 0x100000b9, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x100000b9, 8) | inferred |
| 49 | 0x660d80 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe2, 4) | inferred |
| 50 | 0x660d80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe2, 4) | inferred |
| 51 | 0x660d80 | (unique, 0x100000b9, 8) = copy((const, 0x859af4, 8)) | (unique, 0x100000b9, 8) | (const, 0x859af4, 8) | inferred |
| 52 | 0x660d84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x660d84 | if ((unique, 0x31500, 1)) goto (ram, 0x660d9c, 1) |  | (ram, 0x660d9c, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x660d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 55 | 0x660d90 | (ram, 0x31fdb0, 8)((register, 0x40c0, 8), (unique, 0x23700, 8)) |  | (ram, 0x31fdb0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x660d90 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xee, 4) | inferred |
| 57 | 0x660d90 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xee, 4) | inferred |
| 58 | 0x660d94 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 59 | 0x660d94 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 60 | 0x660d94 | (unique, 0x10000094, 1) = copy((const, 0x1, 1)) | (unique, 0x10000094, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x660d98 | branch((ram, 0x660d50, 1)) |  | (ram, 0x660d50, 1) | inferred |
| 62 | 0x660d9c | (unique, 0x10000093, 1) = copy((const, 0x0, 1)) | (unique, 0x10000093, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x660da0 | branch((ram, 0x660d50, 1)) |  | (ram, 0x660d50, 1) | inferred |
| 64 | 0x660da4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 65 | 0x660da8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 66 | 0x660dac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 67 | 0x660db0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 68 | 0x660db8 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x100000c9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000012f, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x100000c9, 8),... | inferred |
| 69 | 0x660db8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x112, 4) | inferred |
| 70 | 0x660db8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x112, 4) | inferred |
| 71 | 0x660db8 | (unique, 0x100000c9, 8) = copy((const, 0x859cb4, 8)) | (unique, 0x100000c9, 8) | (const, 0x859cb4, 8) | inferred |
| 72 | 0x660db8 | (unique, 0x1000012f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x660dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 74 | 0x660dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 75 | 0x660dd0 | (register, 0x4000, 8) = (ram, 0x322930, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x7, 4), (stack, 0xffffffffffffff44, 4), (unique, 0x100000d1, 8)) | (register, 0x4000, 8) | (ram, 0x322930, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 76 | 0x660dd0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x129, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x129, 4) | inferred |
| 77 | 0x660dd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x129, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x129, 4) | inferred |
| 78 | 0x660dd0 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x961520, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x961520, 8) | inferred |
| 79 | 0x660ddc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x660ddc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x12d, 4) | inferred |
| 81 | 0x660ddc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x12d, 4) | inferred |
| 82 | 0x660de0 | (unique, 0x10000091, 1) = copy((const, 0x1, 1)) | (unique, 0x10000091, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x660de4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x660de4 | if ((unique, 0x31400, 1)) goto (ram, 0x660d40, 1) |  | (ram, 0x660d40, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x660de8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 86 | 0x660dec | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x660dec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x83, 4) | inferred |
| 88 | 0x660df0 | (unique, 0x10000137, 8) = (unique, 0x1000006c, 8) + (const, 0x28, 8) | (unique, 0x10000137, 8) | (unique, 0x1000006c, 8), (const, 0x28, 8) | exact |
| 89 | 0x660df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x660df0 | (unique, 0xc200, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xc200, 8) | (unique, 0x10000137, 8) | inferred |
| 91 | 0x660df8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 92 | 0x660dfc | if ((register, 0x108, 1)) goto (ram, 0x660e1c, 1) |  | (ram, 0x660e1c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x660e18 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x660e1c | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x660e1c | return  |  | (const, 0x1, 4) | inferred |
| 96 | 0x660e1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x660cc4\n0x660d14"]
    BB1["Block 1\n0x660d18\n0x660d3c"]
    BB2["Block 2\n0x660d40\n0x660d48"]
    BB3["Block 3\n0x660d4c\n0x660d4c"]
    BB4["Block 4\n0x660d60\n0x660d60"]
    BB5["Block 5\n0x660d64\n0x660d74"]
    BB6["Block 6\n0x660d78\n0x660d84"]
    BB7["Block 7\n0x660d9c\n0x660da0"]
    BB8["Block 8\n0x660d88\n0x660d90"]
    BB9["Block 9\n0x660d94\n0x660d98"]
    BB10["Block 10\n0x660d50\n0x660d58"]
    BB11["Block 11\n0x660da4\n0x660de4"]
    BB12["Block 12\n0x660de8\n0x660dfc"]
    BB13["Block 13\n0x660e00\n0x660e18"]
    BB14["Block 14\n0x660e1c\n0x660e1c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB2
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660cc4 | 0x660d14 | 0 | 2 |
| 1 | 0x660d18 | 0x660d3c | 1 | 1 |
| 2 | 0x660d40 | 0x660d48 | 3 | 2 |
| 3 | 0x660d4c | 0x660d4c | 1 | 2 |
| 4 | 0x660d60 | 0x660d60 | 1 | 2 |
| 5 | 0x660d64 | 0x660d74 | 1 | 2 |
| 6 | 0x660d78 | 0x660d84 | 1 | 2 |
| 7 | 0x660d9c | 0x660da0 | 1 | 1 |
| 8 | 0x660d88 | 0x660d90 | 1 | 1 |
| 9 | 0x660d94 | 0x660d98 | 2 | 1 |
| 10 | 0x660d50 | 0x660d58 | 4 | 2 |
| 11 | 0x660da4 | 0x660de4 | 1 | 2 |
| 12 | 0x660de8 | 0x660dfc | 3 | 2 |
| 13 | 0x660e00 | 0x660e18 | 1 | 0 |
| 14 | 0x660e1c | 0x660e1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x660cc4\n0x660d17"]
    BB1["Block 1\n0x660d18\n0x660d3f"]
    BB2["Block 2\n0x660d40\n0x660d4b"]
    BB3["Block 3\n0x660d4c\n0x660d4f"]
    BB4["Block 4\n0x660d50\n0x660d5b"]
    BB5["Block 5\n0x660d5c\n0x660d5f"]
    BB6["Block 6\n0x660d60\n0x660d63"]
    BB7["Block 7\n0x660d64\n0x660d6b"]
    BB8["Block 8\n0x660d6c\n0x660d77"]
    BB9["Block 9\n0x660d78\n0x660d87"]
    BB10["Block 10\n0x660d88\n0x660d93"]
    BB11["Block 11\n0x660d94\n0x660d9b"]
    BB12["Block 12\n0x660d9c\n0x660da3"]
    BB13["Block 13\n0x660da4\n0x660db7"]
    BB14["Block 14\n0x660db8\n0x660de7"]
    BB15["Block 15\n0x660de8\n0x660dff"]
    BB16["Block 16\n0x660e00\n0x660e1b"]
    BB17["Block 17\n0x660e1c\n0x660e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB4
    BB12 -->|"UNCONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x660cc4 | 0x660d17 | 21 |
| 1 | 0x660d18 | 0x660d3f | 10 |
| 2 | 0x660d40 | 0x660d4b | 3 |
| 3 | 0x660d4c | 0x660d4f | 1 |
| 4 | 0x660d50 | 0x660d5b | 3 |
| 5 | 0x660d5c | 0x660d5f | 1 |
| 6 | 0x660d60 | 0x660d63 | 1 |
| 7 | 0x660d64 | 0x660d6b | 2 |
| 8 | 0x660d6c | 0x660d77 | 3 |
| 9 | 0x660d78 | 0x660d87 | 4 |
| 10 | 0x660d88 | 0x660d93 | 3 |
| 11 | 0x660d94 | 0x660d9b | 2 |
| 12 | 0x660d9c | 0x660da3 | 2 |
| 13 | 0x660da4 | 0x660db7 | 5 |
| 14 | 0x660db8 | 0x660de7 | 12 |
| 15 | 0x660de8 | 0x660dff | 6 |
| 16 | 0x660e00 | 0x660e1b | 7 |
| 17 | 0x660e1c | 0x660e1f | 1 |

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
| 6 | 8 |
| 5 | 9 |
| 2 | 10 |
| 4 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31fdb0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x322930, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ReadAnimAssociationDefinitions["ReadAnimAssociationDefinitions"]
    Initialise_caller["Initialise"]
    Initialise_caller --> ReadAnimAssociationDefinitions
    Init1_caller["Init1"]
    Init1_caller --> ReadAnimAssociationDefinitions
    None_callee[""]
    ReadAnimAssociationDefinitions -->|"call"| None_callee
    SetDir_callee["SetDir"]
    ReadAnimAssociationDefinitions -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    ReadAnimAssociationDefinitions -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    ReadAnimAssociationDefinitions -->|"call"| LoadLine_callee
    LoadLine_callee["LoadLine"]
    ReadAnimAssociationDefinitions -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    ReadAnimAssociationDefinitions -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    ReadAnimAssociationDefinitions -->|"call"| strcmp_callee
    AddAnimToAssocDefinition_callee["AddAnimToAssocDefinition"]
    ReadAnimAssociationDefinitions -->|"call"| AddAnimToAssocDefinition_callee
    sscanf_callee["sscanf"]
    ReadAnimAssociationDefinitions -->|"call"| sscanf_callee
    AddAnimAssocDefinition_callee["AddAnimAssocDefinition"]
    ReadAnimAssociationDefinitions -->|"call"| AddAnimAssocDefinition_callee
    LoadLine_callee["LoadLine"]
    ReadAnimAssociationDefinitions -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    ReadAnimAssociationDefinitions -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ReadAnimAssociationDefinitions -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAnimManager` | `0x65e5f4` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x660ce0` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x660cf4` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x660d08` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x660d10` | No | Yes | LoadLine |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x660d54` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x660d6c` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x660d80` | No | Yes | strcmp |
| `AddAnimToAssocDefinition` | `CAnimManager` | `0x31fdb0` | `0x660d90` | No | Yes | AddAnimToAssocDefinition |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x660db8` | No | Yes | sscanf |
| `AddAnimAssocDefinition` | `CAnimManager` | `0x322930` | `0x660dd0` | No | Yes | AddAnimAssocDefinition |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x660ddc` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x660dec` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x660e1c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b700` | — | — | INDIRECTION | No | Yes |
| `0x8dcb78` | — | — | DATA | No | Yes |
| `0x65e578` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e6bc` | CAnimManager::Initialise | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

