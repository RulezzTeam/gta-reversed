# Function: `Init`

> **Qualified Name:** `CGridRef::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d27b8` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGridRef` |
| **Class** | `CGridRef` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x7d27b8` .. `0x7d28cf` |

## Function Metadata

**Comment:**

gridref.cpp:47
DWARF DIE: 123ef6b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d27b8
 * Qualified namespace: CGridRef
 * Class / struct (namespace): CGridRef
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte[4] | byte[4
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* gridref.cpp:47
   DWARF DIE: 123ef6b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGridRef::Init(void)

{
  long lVar1;
  int32 iVar2;
  u_native fid;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  int local_80;
  byte local_7c [4];
  char acStack_78 [32];
  long local_58;
  
                    /* Unresolved local var: char[32] name@[DW_OP_breg31(sp): +8]
                       Unresolved local var: char NewGridX@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: int32 NewGridY@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_7c[0] = 0;
  local_80 = 0;
  CFileMgr::SetDir("");
  fid = CFileMgr::OpenFile("DATA\\GRIDREF.DAT","rb");
  pcVar3 = CFileLoader::LoadLine(fid);
  while (pcVar3 != (char *)0x0) {
    if ((*pcVar3 != '\0') && (*pcVar3 != '#')) {
      sscanf(pcVar3,"%c%d %s",local_7c,&local_80,acStack_78);
      uVar4 = (ulong)local_7c[0];
      lVar5 = (long)local_80;
      pcVar3 = (char *)(**(code **)((long)RwEngineInstance + 0x230))(acStack_78);
      strcpy((char *)((long)JMet + uVar4 * 0x140 + lVar5 * 0x20 + 0x11a98),pcVar3);
    }
    pcVar3 = CFileLoader::LoadLine(fid);
  }
  iVar2 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d27b8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d27d4` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x7d27d8` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x7d27d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7d27d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 5 | `0x7d27e8` | **COPY** | `(stack, 0xffffffffffffff84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x7d27ec` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7d27f0` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000079, 8)` | Direct function call |
| 8 | `0x7d27f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d27f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d27f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d27f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d27f0` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 13 | `0x7d2804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000081, 8), (unique, 0x10000071, 8)` | Direct function call |
| 14 | `0x7d2804` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d2804` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d2804` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d2804` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d2804` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 19 | `0x7d2804` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x864764, 8)` | Direct copy/assignment of a value |
| 20 | `0x7d280c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x7d280c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d280c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d280c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d280c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d2810` | **INT_NOTEQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x7d2810` | **CBRANCH** | `` | `(ram, 0x7d2898, 1), (unique, 0x100000c9, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7d2810` | **MULTIEQUAL** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7d2810` | **MULTIEQUAL** | `(unique, 0x100000d2, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7d2810` | **MULTIEQUAL** | `(unique, 0x100000d6, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7d2810` | **MULTIEQUAL** | `(unique, 0x100000d7, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7d2810` | **MULTIEQUAL** | `(unique, 0x100000df, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d2834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 33 | `0x7d2838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x7d2838` | **CBRANCH** | `` | `(ram, 0x7d288c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7d283c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 36 | `0x7d2840` | **CBRANCH** | `` | `(ram, 0x7d288c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7d2844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7d284c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7d2854` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100000ca, 8), (unique, 0x10000089, 8),...` | Direct function call |
| 40 | `0x7d2854` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000d2, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d2854` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x100000d6, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d2854` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000d7, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d2854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000df, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d2854` | **COPY** | `(unique, 0x10000089, 8)` | `(const, 0x864775, 8)` | Direct copy/assignment of a value |
| 45 | `0x7d285c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff84, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x7d2860` | **INT_SEXT** | `(register, 0x4050, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7d2864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7d2868` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x230, 8)` | Integer addition |
| 49 | `0x7d2868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x7d2868` | **CAST** | `(unique, 0x100000f1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x7d2868` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 52 | `0x7d2870` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x140, 8)` | Integer multiplication |
| 53 | `0x7d2874` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer multiplication |
| 54 | `0x7d2874` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (unique, 0x8800, 8)` | Integer addition |
| 55 | `0x7d2878` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (unique, 0x100000c1, 8)` | Integer addition |
| 56 | `0x7d2878` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xdcc5ec, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7d2878` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x24100, 8), (const, 0x11a98, 8)` | Integer addition |
| 58 | `0x7d2878` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 59 | `0x7d2878` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 60 | `0x7d287c` | **CALLIND** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x7d287c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d287c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d287c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d287c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d287c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 66 | `0x7d2888` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x7d2888` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d2888` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d2888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d2888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7d288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x100000d6, 1), (unique, 0x100000d6, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7d288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7d288c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000df, 8), (unique, 0x100000df, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7d2890` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x7d2890` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d2890` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d2890` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d2890` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d289c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x7d289c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100000d2, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d289c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(unique, 0x100000d6, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d289c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100000d7, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d289c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000df, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d28a0` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 86 | `0x7d28a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7d28a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 88 | `0x7d28a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 89 | `0x7d28ac` | **CBRANCH** | `` | `(ram, 0x7d28cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7d28c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x7d28c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 92 | `0x7d28cc` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 93 | `0x7d28cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 94 | `0x7d28cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d28cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d28cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d28cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d28cc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 181 | 237 | 56 |
| lVar1 | (unique, 0x10000051, 8) | ? | — | 39 | 260 | 221 |
| local_80 | (unique, 0x100000d2, 4) | ? | — | 537 | 723 | 186 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 57 | 534 | 477 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 534 | 535 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 535 | 536 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 536 | 723 | 187 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 140 | 538 | 398 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 538 | 539 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 539 | 543 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 540 | 543 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 540 | 723 | 183 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 541 | 542 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 542 | 542 | 0 |
| local_7c | (unique, 0x100000d6, 1) | ? | — | 549 | 724 | 175 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 54 | 546 | 492 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 546 | 547 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 547 | 548 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 548 | 724 | 176 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 137 | 550 | 413 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 550 | 551 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 551 | 555 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 552 | 555 | 3 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 552 | 724 | 172 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 553 | 554 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 1) | ? | — | 554 | 554 | 0 |
| lVar5 | (register, 0x4050, 8) | ? | — | 140 | 152 | 12 |
| uVar4 | (register, 0x4048, 8) | ? | — | 137 | 150 | 13 |
| local_58 | (unique, 0x100000d7, 8) | ? | — | 561 | 725 | 164 |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 558 | 518 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 558 | 559 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 559 | 560 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 560 | 725 | 165 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 561 | 562 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 562 | 563 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 563 | 567 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 564 | 567 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 564 | 725 | 161 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 190 | 566 | 376 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 566 | 566 | 0 |
| pcVar3 | (unique, 0x100000ca, 8) | ? | — | 81 | 722 | 641 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 80 | 722 | 642 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 176 | 722 | 546 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 173 | 734 | 561 |
| fid | (register, 0x4000, 8) | ? | — | 77 | 181 | 104 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (unique, 0x100000d2, 4) | 0x7d2810 | INDIRECT@0x7d2854, MULTIEQUAL@0x7d288c, MULTIEQUAL@0x7d288c, INDIRECT@0x7d289c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7d288c | INDIRECT@0x7d2890 |
| local_7c | (unique, 0x100000d6, 1) | 0x7d2810 | INDIRECT@0x7d2854, MULTIEQUAL@0x7d288c, MULTIEQUAL@0x7d288c, INDIRECT@0x7d289c |
| local_7c | (stack, 0xffffffffffffff84, 1) | 0x7d288c | INDIRECT@0x7d2890 |
| local_58 | (unique, 0x100000d7, 8) | 0x7d2810 | INDIRECT@0x7d2854, MULTIEQUAL@0x7d288c, MULTIEQUAL@0x7d288c, INDIRECT@0x7d289c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7d288c | INDIRECT@0x7d2890 |
| pcVar3 | (unique, 0x100000ca, 8) | 0x7d2810 | INT_NOTEQUAL@0x7d2810, LOAD@0x7d2834, CALL@0x7d2854 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 104

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d27b8 | — |
| block_1 | BlockNode | B1 | 0x7d2810 | — |
| block_2 | BlockNode | B2 | 0x7d2834 | — |
| block_3 | BlockNode | B3 | 0x7d283c | — |
| block_4 | BlockNode | B4 | 0x7d2844 | — |
| block_5 | BlockNode | B5 | 0x7d288c | — |
| block_6 | BlockNode | B6 | 0x7d2898 | — |
| block_7 | BlockNode | B7 | 0x7d28cc | — |
| block_8 | BlockNode | B8 | 0x7d28b0 | — |
| stmt_0 | StmtNode | assignment | 0x7d27b8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7d27d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d27d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7d27d8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d27d8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d27e8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff84, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d27ec | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x7d27f0 | 7 |
| expr_15 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000079, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d27f0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d27f0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d27f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d27f0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d27f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (const, 0x856ffd, 8) | — | — |
| stmt_26 | StmtNode | call | 0x7d2804 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000081, 8), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2804 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2804 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x4d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2804 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2804 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2804 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (const, 0x83e378, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2804 | 19 |
| expr_39 | ExprNode | (unique, 0x10000081, 8) (const, 0x864764, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7d280c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d280c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d280c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d280c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d280c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2810 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7d2810 | 26 |
| expr_53 | ExprNode | None (ram, 0x7d2898, 1), (unique, 0x100000c9, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2810 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2810 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d2, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2810 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d6, 1) (stack, 0xffffffffffffff84, 1), (stack, 0xfffffffffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2810 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d7, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xfffffffffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2810 | 31 |
| expr_63 | ExprNode | (unique, 0x100000df, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7d2834 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2838 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x7d2838 | 34 |
| expr_69 | ExprNode | None (ram, 0x7d288c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d283c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7d2840 | 36 |
| expr_73 | ExprNode | None (ram, 0x7d288c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2844 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d284c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7d2854 | 39 |
| expr_79 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x100000ca, 8), (unique, 0x10000089, 8), (u... | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2854 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000d2, 4), (const, 0x84, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2854 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff84, 1) (unique, 0x100000d6, 1), (const, 0x84, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d2854 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000d7, 8), (const, 0x84, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2854 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000df, 8), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d2854 | 44 |
| expr_89 | ExprNode | (unique, 0x10000089, 8) (const, 0x864775, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d285c | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffff84, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2860 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2864 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2868 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x230, 8) | — | — |
| stmt_98 | StmtNode | load | 0x7d2868 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d2868 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2868 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d2870 | 52 |
| expr_105 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2874 | 53 |
| expr_107 | ExprNode | (unique, 0x8800, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d2874 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (unique, 0x8800, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d2878 | 55 |
| expr_111 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d2878 | 56 |
| expr_113 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xdcc5ec, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2878 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x24100, 8), (const, 0x11a98, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2878 | 58 |
| expr_117 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000091, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2878 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000109, 8) | — | — |
| stmt_120 | StmtNode | call | 0x7d287c | 60 |
| expr_121 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d287c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xa9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d287c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xa9, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d287c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d287c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d287c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x10000111, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7d2888 | 66 |
| expr_133 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d2888 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xad, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2888 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xad, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2888 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d2888 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d288c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000d2, 4), (unique, 0x100000d2, ... | — | — |
| stmt_144 | StmtNode | assignment | 0x7d288c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff84, 1) (unique, 0x100000d6, 1), (unique, 0x100000d6, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x7d288c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000d7, 8), (unique, 0x100000d7, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x7d288c | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000df, 8), (unique, 0x100000df, 8), (ram, 0x... | — | — |
| stmt_150 | StmtNode | call | 0x7d2890 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2890 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d2890 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xb0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d2890 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d2890 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x7d289c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d289c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x100000d2, 4), (const, 0xb5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d289c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff84, 1) (unique, 0x100000d6, 1), (const, 0xb5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d289c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x100000d7, 8), (const, 0xb5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d289c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000df, 8), (const, 0xb5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d28a0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7d28a0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d28a0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d28a8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x7d28ac | 89 |
| expr_179 | ExprNode | None (ram, 0x7d28cc, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | return | 0x7d28c8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d28c8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_184 | StmtNode | call | 0x7d28cc | 92 |
| expr_185 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | return | 0x7d28cc | 93 |
| expr_187 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d28cc | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xed, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d28cc | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff84, 1) (stack, 0xffffffffffffff84, 1), (const, 0xed, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d28cc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xed, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d28cc | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xed, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d28cc | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d27b8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7d27d4 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x7d27d8 | (unique, 0x100000e9, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100000e9, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 3 | 0x7d27d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7d27d8 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 5 | 0x7d27e8 | (stack, 0xffffffffffffff84, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff84, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x7d27ec | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7d27f0 | (ram, 0x319540, 8)((unique, 0x10000079, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000079, 8) | inferred |
| 8 | 0x7d27f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x7d27f0 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x3b, 4) | inferred |
| 10 | 0x7d27f0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x3b, 4) | inferred |
| 11 | 0x7d27f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 12 | 0x7d27f0 | (unique, 0x10000079, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000079, 8) | (const, 0x856ffd, 8) | inferred |
| 13 | 0x7d2804 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000081, 8), (unique, 0x10000071, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000081, 8), (unique, 0x10000071, 8) | inferred |
| 14 | 0x7d2804 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x7d2804 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x4d, 4) | inferred |
| 16 | 0x7d2804 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4d, 4) | inferred |
| 17 | 0x7d2804 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 18 | 0x7d2804 | (unique, 0x10000071, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000071, 8) | (const, 0x83e378, 8) | inferred |
| 19 | 0x7d2804 | (unique, 0x10000081, 8) = copy((const, 0x864764, 8)) | (unique, 0x10000081, 8) | (const, 0x864764, 8) | inferred |
| 20 | 0x7d280c | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x7d280c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x50, 4) | inferred |
| 22 | 0x7d280c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0x50, 4) | inferred |
| 23 | 0x7d280c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x50, 4) | inferred |
| 24 | 0x7d280c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 25 | 0x7d2810 | (unique, 0x100000c9, 1) = int_notequal((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 1) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7d2810 | if ((unique, 0x100000c9, 1)) goto (ram, 0x7d2898, 1) |  | (ram, 0x7d2898, 1), (unique, 0x100000c9, 1) | inferred |
| 27 | 0x7d2810 | (unique, 0x100000ca, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7d2810 | (unique, 0x100000d2, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (unique, 0x100000d2, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 29 | 0x7d2810 | (unique, 0x100000d6, 1) = phi((stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)) | (unique, 0x100000d6, 1) | (stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1) | inferred |
| 30 | 0x7d2810 | (unique, 0x100000d7, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x100000d7, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 31 | 0x7d2810 | (unique, 0x100000df, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000df, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 32 | 0x7d2834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 33 | 0x7d2838 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x7d2838 | if ((unique, 0x31500, 1)) goto (ram, 0x7d288c, 1) |  | (ram, 0x7d288c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x7d283c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 36 | 0x7d2840 | if ((register, 0x108, 1)) goto (ram, 0x7d288c, 1) |  | (ram, 0x7d288c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7d2844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 38 | 0x7d284c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 39 | 0x7d2854 | (ram, 0x31cbd0, 8)((unique, 0x100000ca, 8), (unique, 0x10000089, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x100000ca, 8), (unique, 0x10000089, 8... | inferred |
| 40 | 0x7d2854 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000d2, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000d2, 4), (const, 0x84, 4) | inferred |
| 41 | 0x7d2854 | (stack, 0xffffffffffffff84, 1) = indirect((unique, 0x100000d6, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffff84, 1) | (unique, 0x100000d6, 1), (const, 0x84, 4) | inferred |
| 42 | 0x7d2854 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100000d7, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000d7, 8), (const, 0x84, 4) | inferred |
| 43 | 0x7d2854 | (ram, 0x99a358, 8) = indirect((unique, 0x100000df, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000df, 8), (const, 0x84, 4) | inferred |
| 44 | 0x7d2854 | (unique, 0x10000089, 8) = copy((const, 0x864775, 8)) | (unique, 0x10000089, 8) | (const, 0x864775, 8) | inferred |
| 45 | 0x7d285c | (register, 0x4048, 8) = int_zext((stack, 0xffffffffffffff84, 1)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff84, 1) | inferred |
| 46 | 0x7d2860 | (register, 0x4050, 8) = int_sext((stack, 0xffffffffffffff80, 4)) | (register, 0x4050, 8) | (stack, 0xffffffffffffff80, 4) | inferred |
| 47 | 0x7d2864 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 48 | 0x7d2868 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x230, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x230, 8) | exact |
| 49 | 0x7d2868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x7d2868 | (unique, 0x100000f1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f1, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x7d2868 | (unique, 0xc200, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8) | inferred |
| 52 | 0x7d2870 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x140, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x140, 8) | inferred |
| 53 | 0x7d2874 | (unique, 0x8800, 8) = int_mult((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x8800, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 54 | 0x7d2874 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (unique, 0x8800, 8) | exact |
| 55 | 0x7d2878 | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (unique, 0x100000c1, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (unique, 0x100000c1, 8) | exact |
| 56 | 0x7d2878 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc5ec, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xdcc5ec, 8) | inferred |
| 57 | 0x7d2878 | (unique, 0x100000c1, 8) = (unique, 0x24100, 8) + (const, 0x11a98, 8) | (unique, 0x100000c1, 8) | (unique, 0x24100, 8), (const, 0x11a98, 8) | exact |
| 58 | 0x7d2878 | (unique, 0x10000101, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000091, 8) | inferred |
| 59 | 0x7d2878 | (unique, 0x24100, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x24100, 8) | (unique, 0x10000109, 8) | inferred |
| 60 | 0x7d287c | (unique, 0x10000111, 8) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7d287c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xa9, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xa9, 4) | inferred |
| 62 | 0x7d287c | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xa9, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xa9, 4) | inferred |
| 63 | 0x7d287c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa9, 4) | inferred |
| 64 | 0x7d287c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa9, 4) | inferred |
| 65 | 0x7d287c | (register, 0x4000, 8) = cast((unique, 0x10000111, 8)) | (register, 0x4000, 8) | (unique, 0x10000111, 8) | inferred |
| 66 | 0x7d2888 | (ram, 0x32b850, 8)((unique, 0x24100, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7d2888 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xad, 4) | inferred |
| 68 | 0x7d2888 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xad, 4) | inferred |
| 69 | 0x7d2888 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | inferred |
| 70 | 0x7d2888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 71 | 0x7d288c | (stack, 0xffffffffffffff80, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000d2, 4), (unique, 0x100000d2, 4), (stack, 0xfffffff... | inferred |
| 72 | 0x7d288c | (stack, 0xffffffffffffff84, 1) = phi((unique, 0x100000d6, 1), (unique, 0x100000d6, 1), (stack, 0xffffffffffffff84, 1)) | (stack, 0xffffffffffffff84, 1) | (unique, 0x100000d6, 1), (unique, 0x100000d6, 1), (stack, 0xfffffff... | inferred |
| 73 | 0x7d288c | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000d7, 8), (unique, 0x100000d7, 8), (stack, 0xfffffff... | inferred |
| 74 | 0x7d288c | (ram, 0x99a358, 8) = phi((unique, 0x100000df, 8), (unique, 0x100000df, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000df, 8), (unique, 0x100000df, 8), (ram, 0x99a358, 8) | inferred |
| 75 | 0x7d2890 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x7d2890 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 77 | 0x7d2890 | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xb0, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xb0, 4) | inferred |
| 78 | 0x7d2890 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb0, 4) | inferred |
| 79 | 0x7d2890 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 80 | 0x7d289c | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x7d289c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x100000d2, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x100000d2, 4), (const, 0xb5, 4) | inferred |
| 82 | 0x7d289c | (stack, 0xffffffffffffff84, 1) = indirect((unique, 0x100000d6, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffff84, 1) | (unique, 0x100000d6, 1), (const, 0xb5, 4) | inferred |
| 83 | 0x7d289c | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x100000d7, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x100000d7, 8), (const, 0xb5, 4) | inferred |
| 84 | 0x7d289c | (ram, 0x99a358, 8) = indirect((unique, 0x100000df, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000df, 8), (const, 0xb5, 4) | inferred |
| 85 | 0x7d28a0 | (unique, 0x10000119, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000119, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 86 | 0x7d28a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7d28a0 | (unique, 0xc200, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8) | inferred |
| 88 | 0x7d28a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 89 | 0x7d28ac | if ((register, 0x108, 1)) goto (ram, 0x7d28cc, 1) |  | (ram, 0x7d28cc, 1), (register, 0x108, 1) | inferred |
| 90 | 0x7d28c8 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x7d28c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 92 | 0x7d28cc | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x7d28cc | return  |  | (const, 0x1, 4) | inferred |
| 94 | 0x7d28cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xed, 4) | inferred |
| 95 | 0x7d28cc | (stack, 0xffffffffffffff84, 1) = indirect((stack, 0xffffffffffffff84, 1), (const, 0xed, 4)) | (stack, 0xffffffffffffff84, 1) | (stack, 0xffffffffffffff84, 1), (const, 0xed, 4) | inferred |
| 96 | 0x7d28cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xed, 4) | inferred |
| 97 | 0x7d28cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xed, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xed, 4) | inferred |
| 98 | 0x7d28cc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7d27b8\n0x7d2810"]
    BB1["Block 1\n0x7d2810\n0x7d2810"]
    BB2["Block 2\n0x7d2834\n0x7d2838"]
    BB3["Block 3\n0x7d283c\n0x7d2840"]
    BB4["Block 4\n0x7d2844\n0x7d2888"]
    BB5["Block 5\n0x7d288c\n0x7d2894"]
    BB6["Block 6\n0x7d2898\n0x7d28ac"]
    BB7["Block 7\n0x7d28cc\n0x7d28cc"]
    BB8["Block 8\n0x7d28b0\n0x7d28c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d27b8 | 0x7d2810 | 0 | 1 |
| 1 | 0x7d2810 | 0x7d2810 | 2 | 2 |
| 2 | 0x7d2834 | 0x7d2838 | 1 | 2 |
| 3 | 0x7d283c | 0x7d2840 | 1 | 2 |
| 4 | 0x7d2844 | 0x7d2888 | 1 | 1 |
| 5 | 0x7d288c | 0x7d2894 | 3 | 1 |
| 6 | 0x7d2898 | 0x7d28ac | 1 | 2 |
| 7 | 0x7d28cc | 0x7d28cc | 1 | 0 |
| 8 | 0x7d28b0 | 0x7d28c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7d27b8\n0x7d2813"]
    BB1["Block 1\n0x7d2814\n0x7d2833"]
    BB2["Block 2\n0x7d2834\n0x7d283b"]
    BB3["Block 3\n0x7d283c\n0x7d2843"]
    BB4["Block 4\n0x7d2844\n0x7d2853"]
    BB5["Block 5\n0x7d2854\n0x7d288b"]
    BB6["Block 6\n0x7d288c\n0x7d2897"]
    BB7["Block 7\n0x7d2898\n0x7d28af"]
    BB8["Block 8\n0x7d28b0\n0x7d28cb"]
    BB9["Block 9\n0x7d28cc\n0x7d28cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d27b8 | 0x7d2813 | 23 |
| 1 | 0x7d2814 | 0x7d2833 | 8 |
| 2 | 0x7d2834 | 0x7d283b | 2 |
| 3 | 0x7d283c | 0x7d2843 | 2 |
| 4 | 0x7d2844 | 0x7d2853 | 4 |
| 5 | 0x7d2854 | 0x7d288b | 14 |
| 6 | 0x7d288c | 0x7d2897 | 3 |
| 7 | 0x7d2898 | 0x7d28af | 6 |
| 8 | 0x7d28b0 | 0x7d28cb | 7 |
| 9 | 0x7d28cc | 0x7d28cf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    None_callee[""]
    Init -->|"call"| None_callee
    SetDir_callee["SetDir"]
    Init -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    Init -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    Init -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    Init -->|"call"| sscanf_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    Init -->|"call"| strcpy_callee
    LoadLine_callee["LoadLine"]
    Init -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    Init -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Init -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CGridRef` | `0x32a810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7d27d4` | No | No |  |
| `SetDir` | `CFileMgr` | `0x319540` | `0x7d27f0` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7d2804` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7d280c` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7d2854` | No | Yes | sscanf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7d287c` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7d2888` | No | Yes | strcpy |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7d2890` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7d289c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7d28cc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9464b8` | — | — | DATA | No | Yes |
| `0x32a81c` | CGridRef::Init | CGridRef | COMPUTED_CALL | Yes | Yes |
| `0x8865c8` | — | — | INDIRECTION | No | Yes |
| `0x90a6f8` | — | — | DATA | No | Yes |

## Class Context: `CGridRef`

```mermaid
classDiagram
    class CGridRef {
        undefined ?
        Init()
        Init()
        GetGridRefPositions()
        GetGridRefPositions()
        GetAreaName()
    }
    note "No inheritance relations found"
```

