# Function: `RsSetModelTexturePath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d4be4` |
| **Signature** | `RwBool RsSetModelTexturePath(RwChar * objectPathName)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x6d4be4` .. `0x6d4d7f` |

## Function Metadata

**Comment:**

skeleton.cpp:880
DWARF DIE: e6779b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d4be4
 * Signature: RwBool RsSetModelTexturePath(RwChar * objectPathName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: psPathGetSeparator @ 0x325480 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwImageSetPath @ 0x3240b0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwChar uchar | typedef RwChar uchar
 * TYPE: uint | uint
 */

/* skeleton.cpp:880
   DWARF DIE: e6779b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RsSetModelTexturePath(RwChar *objectPathName)

{
  RwChar *pRVar1;
  long lVar2;
  long lVar3;
  RwChar RVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1[15] auStack_858 [15];
  RwChar aRStack_849 [1024];
  RwChar aRStack_449 [1025];
  long local_48;
  
                    /* Unresolved local var: RwChar[1024] imagePath@[DW_OP_breg31(sp): +1048]
                       Unresolved local var: RwChar[1024] texturesPath@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwChar[16] temp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwChar separator@[???]
                       Unresolved local var: RwInt32 i@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline RwChar RsPathGetSeparator(void) */
  RVar4 = psPathGetSeparator();
  (**(code **)((long)RwEngineInstance + 0x1e0))(aRStack_449 + 1,objectPathName);
  uVar5 = (**(code **)((long)RwEngineInstance + 0x220))(aRStack_449 + 1);
  lVar6 = ((ulong)uVar5 << 0x20) + 0x200000000;
  lVar7 = ((ulong)uVar5 << 0x20) + 0x100000000;
  lVar3 = (long)(int)uVar5;
  do {
    lVar8 = lVar3;
    if (lVar8 < 1) goto LAB_006d4ca0;
    lVar6 = lVar6 + -0x100000000;
    lVar7 = lVar7 + -0x100000000;
    lVar3 = lVar8 + -1;
  } while (aRStack_449[lVar8] != '.');
  aRStack_449[lVar8] = RVar4;
  aRStack_449[(lVar7 >> 0x20) + 1] = ';';
  aRStack_449[(lVar6 >> 0x20) + 1] = '\0';
LAB_006d4ca0:
  (**(code **)((long)RwEngineInstance + 0x1e0))(aRStack_849 + 1,objectPathName);
  uVar5 = (**(code **)((long)RwEngineInstance + 0x220))(aRStack_849 + 1);
  lVar6 = ((ulong)uVar5 << 0x20) + 0x100000000;
  lVar7 = (long)(int)uVar5;
  do {
    if (lVar7 < 1) goto LAB_006d4d04;
    pRVar1 = aRStack_849 + lVar7;
    lVar6 = lVar6 + -0x100000000;
    lVar7 = lVar7 + -1;
  } while (*pRVar1 != RVar4);
  aRStack_849[(lVar6 >> 0x20) + 1] = '\0';
LAB_006d4d04:
  (**(code **)((long)RwEngineInstance + 0x1d0))(auStack_858,"textures%c",RVar4);
  (**(code **)((long)RwEngineInstance + 0x1f0))(aRStack_449 + 1,aRStack_849 + 1);
  (**(code **)((long)RwEngineInstance + 0x1f0))(aRStack_449 + 1,auStack_858);
  RwImageSetPath(aRStack_449 + 1);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4bfc` | **CALLOTHER** | `(unique, 0x1000005a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6d4c00` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6d4c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6d4c00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 4 | `0x6d4c0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325480, 8)` | Direct function call |
| 5 | `0x6d4c0c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4c0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6d4c1c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d4c1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d4c2c` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x1e0, 8)` | Integer addition |
| 10 | `0x6d4c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6d4c2c` | **CAST** | `(unique, 0x10000233, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x6d4c2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 13 | `0x6d4c30` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x6d4c30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6d4c30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6d4c38` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d4c38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d4c3c` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x220, 8)` | Integer addition |
| 19 | `0x6d4c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6d4c3c` | **CAST** | `(unique, 0x10000243, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 21 | `0x6d4c3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 22 | `0x6d4c40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x6d4c40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6d4c40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d4c44` | **INT_LEFT** | `(register, 0x4048, 8)` | `(unique, 0x1000009b, 8), (const, 0x20, 4)` | Left bit shift |
| 26 | `0x6d4c44` | **INT_ZEXT** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6d4c50` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000253, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6d4c50` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 29 | `0x6d4c54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x200000000, 8)` | Integer addition |
| 30 | `0x6d4c58` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 31 | `0x6d4c5c` | **COPY** | `(unique, 0x10000213, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 32 | `0x6d4c60` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x6d4c60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6d4c60` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6d4c60` | **MULTIEQUAL** | `(unique, 0x10000223, 8)` | `(unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x6d4c60` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000223, 8)` | Direct copy/assignment of a value |
| 37 | `0x6d4c64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 38 | `0x6d4c64` | **CBRANCH** | `` | `(ram, 0x6d4ca0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6d4c6c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 40 | `0x6d4c6c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d4c6c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d4c70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 43 | `0x6d4c74` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 44 | `0x6d4c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x2e, 1)` | Integer inequality comparison (!=) |
| 45 | `0x6d4c80` | **CBRANCH** | `` | `(ram, 0x6d4c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6d4c80` | **COPY** | `(unique, 0x1000021b, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 47 | `0x6d4c88` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 48 | `0x6d4c90` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 49 | `0x6d4c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 50 | `0x6d4c94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6d4c94` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d4c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6d4c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3b, 1)` | Store value to memory address |
| 54 | `0x6d4c98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6d4c98` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 56 | `0x6d4c98` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d4c98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6d4c9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d4c9c` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x6d4c9c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d4c9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6d4ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d4ca4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d4ca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d4cb0` | **INT_ADD** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000257, 8), (const, 0x1e0, 8)` | Integer addition |
| 67 | `0x6d4cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6d4cb0` | **CAST** | `(unique, 0x10000257, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 69 | `0x6d4cb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 70 | `0x6d4cb4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x6d4cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d4cb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d4cbc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d4cbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6d4cc0` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000267, 8), (const, 0x220, 8)` | Integer addition |
| 76 | `0x6d4cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x6d4cc0` | **CAST** | `(unique, 0x10000267, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 78 | `0x6d4cc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 79 | `0x6d4cc4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x6d4cc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6d4cc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6d4ccc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000277, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x6d4ccc` | **CAST** | `(unique, 0x10000277, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 84 | `0x6d4cd0` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x100000a3, 8), (const, 0x20, 4)` | Left bit shift |
| 85 | `0x6d4cd0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0x100000000, 8)` | Integer addition |
| 86 | `0x6d4cd0` | **INT_ZEXT** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6d4cd4` | **COPY** | `(unique, 0x10000203, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 88 | `0x6d4cd8` | **INT_ADD** | `(unique, 0x7b000, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 89 | `0x6d4cd8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6d4cd8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000203, 8), (unique, 0x1000020b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6d4cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 92 | `0x6d4cdc` | **CBRANCH** | `` | `(ram, 0x6d4d04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6d4ce4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 94 | `0x6d4ce4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d4ce4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f3, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6d4ce8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 97 | `0x6d4cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4000, 1)` | Integer inequality comparison (!=) |
| 98 | `0x6d4cf4` | **CBRANCH** | `` | `(ram, 0x6d4cd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6d4cf4` | **COPY** | `(unique, 0x1000020b, 8)` | `(unique, 0x7b000, 8)` | Direct copy/assignment of a value |
| 100 | `0x6d4cf8` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 101 | `0x6d4d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x6d4d00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d4d00` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 104 | `0x6d4d00` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d4d00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000016b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d4d04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6d4d14` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x1d0, 8)` | Integer addition |
| 108 | `0x6d4d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6d4d14` | **CAST** | `(unique, 0x1000027b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 110 | `0x6d4d14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 111 | `0x6d4d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d4d1c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8),...` | Indirect (virtual/computed) function call |
| 113 | `0x6d4d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6d4d1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d4d1c` | **COPY** | `(unique, 0x100000ab, 8)` | `(const, 0x85ec4a, 8)` | Direct copy/assignment of a value |
| 116 | `0x6d4d24` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d4d24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6d4d28` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d4d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6d4d2c` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x1f0, 8)` | Integer addition |
| 121 | `0x6d4d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6d4d2c` | **CAST** | `(unique, 0x1000028b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 123 | `0x6d4d2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 124 | `0x6d4d30` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x6d4d30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6d4d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6d4d38` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d4d38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6d4d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d4d40` | **INT_ADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x1f0, 8)` | Integer addition |
| 131 | `0x6d4d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6d4d40` | **CAST** | `(unique, 0x1000029b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 133 | `0x6d4d40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8)` | Type cast without changing bit representation |
| 134 | `0x6d4d44` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 135 | `0x6d4d44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6d4d44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d4d48` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6d4d48` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c3, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6d4d4c` | **CALL** | `` | `(ram, 0x3240b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x6d4d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d4d4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d4d50` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x1000005a, 8), (const, 0x28, 8)` | Integer addition |
| 143 | `0x6d4d50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x6d4d50` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 145 | `0x6d4d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 146 | `0x6d4d5c` | **CBRANCH** | `` | `(ram, 0x6d4d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6d4d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 148 | `0x6d4d78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x6d4d78` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 150 | `0x6d4d7c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 151 | `0x6d4d7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 152 | `0x6d4d7c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6d4d7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6d4d7c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (register, 0x4058, 8) | ? | — | 106 | 987 | 881 |
| objectPathName | (register, 0x4000, 8) | ? | — | 66 | 203 | 137 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 90 | 671 | 581 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 129 | 671 | 542 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 225 | 669 | 444 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 257 | 669 | 412 |
| lVar6 | (register, 0x4040, 8) | ? | — | 129 | 671 | 542 |
| lVar6 | (register, 0x4040, 8) | ? | — | 257 | 669 | 412 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 97 | 684 | 587 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 136 | 684 | 548 |
| lVar7 | (unique, 0x10000203, 8) | ? | — | 698 | 983 | 285 |
| lVar7 | (unique, 0x1000020b, 8) | ? | — | 698 | 984 | 286 |
| lVar7 | (register, 0x4048, 8) | ? | — | 136 | 684 | 548 |
| lVar7 | (register, 0x4050, 8) | ? | — | 234 | 982 | 748 |
| RVar4 | (register, 0x4000, 1) | ? | — | 40 | 315 | 275 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 752 | 718 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 752 | 753 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 753 | 754 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 754 | 769 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 762 | 763 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 763 | 764 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 764 | 769 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 755 | 769 | 14 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 755 | 756 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 756 | 768 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 765 | 768 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 757 | 768 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 757 | 758 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 758 | 759 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 759 | 760 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 375 | 761 | 386 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 761 | 761 | 0 |
| uVar5 | (register, 0x4000, 4) | ? | — | 80 | 993 | 913 |
| uVar5 | (register, 0x4000, 4) | ? | — | 217 | 998 | 781 |
| lVar2 | (unique, 0x1000005a, 8) | ? | — | 33 | 442 | 409 |
| lVar3 | (unique, 0x10000213, 8) | ? | — | 717 | 985 | 268 |
| lVar3 | (unique, 0x1000021b, 8) | ? | — | 717 | 986 | 269 |
| lVar3 | (unique, 0x10000223, 8) | ? | — | 717 | 987 | 270 |
| pRVar1 | (unique, 0xcb00, 8) | ? | — | 252 | 982 | 730 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| objectPathName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x6d4c60 | INT_ADD@0x6d4c70 |
| lVar6 | (register, 0x4040, 8) | 0x6d4cd8 | INT_ADD@0x6d4ce8 |
| lVar7 | (register, 0x4048, 8) | 0x6d4c60 | INT_ADD@0x6d4c74 |
| lVar7 | (register, 0x4050, 8) | 0x6d4cd8 | INT_ADD@0x6d4cd8, INT_SLESS@0x6d4cdc, PTRADD@0x6d4ce4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6d4ca0 | INDIRECT@0x6d4cb4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x6d4d04 | INDIRECT@0x6d4d1c |
| lVar3 | (unique, 0x10000223, 8) | 0x6d4c60 | COPY@0x6d4c60 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 93

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d4be4 | — |
| block_1 | BlockNode | B1 | 0x6d4c60 | — |
| block_2 | BlockNode | B2 | 0x6d4c68 | — |
| block_3 | BlockNode | B3 | 0x6d4c84 | — |
| block_4 | BlockNode | B4 | 0x6d4ca0 | — |
| block_5 | BlockNode | B5 | 0x6d4cd8 | — |
| block_6 | BlockNode | B6 | 0x6d4ce0 | — |
| block_7 | BlockNode | B7 | 0x6d4cf8 | — |
| block_8 | BlockNode | B8 | 0x6d4d04 | — |
| block_9 | BlockNode | B9 | 0x6d4d7c | — |
| block_10 | BlockNode | B10 | 0x6d4d60 | — |
| stmt_0 | StmtNode | call | 0x6d4bfc | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d4c00 | 1 |
| expr_3 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6d4c00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d4c00 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6d4c0c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x325480, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4c0c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x28, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d4c0c | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d4c1c | 7 |
| expr_15 | ExprNode | (unique, 0x100000b3, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4c1c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4c2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x1e0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6d4c2c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d4c2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000233, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d4c2c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6d4c30 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d4c30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d4c30 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d4c38 | 16 |
| expr_33 | ExprNode | (unique, 0x100000c3, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d4c38 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d4c3c | 18 |
| expr_37 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x220, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6d4c3c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d4c3c | 20 |
| expr_41 | ExprNode | (unique, 0x10000243, 8) (ram, 0x99a358, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d4c3c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6d4c40 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d4c40 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d4c40 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d4c44 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009b, 8), (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d4c44 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d4c50 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x10000253, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d4c50 | 28 |
| expr_57 | ExprNode | (unique, 0x10000253, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d4c54 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x200000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d4c58 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x100000000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d4c5c | 31 |
| expr_63 | ExprNode | (unique, 0x10000213, 8) (register, 0x4058, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d4c60 | 32 |
| expr_65 | ExprNode | (unique, 0x7b000, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d4c60 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d4c60 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d4c60 | 35 |
| expr_71 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d4c60 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x10000223, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d4c64 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6d4c64 | 38 |
| expr_77 | ExprNode | None (ram, 0x6d4ca0, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6d4c6c | 39 |
| expr_79 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d4c6c | 40 |
| expr_81 | ExprNode | (unique, 0x100001db, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d4c6c | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x6d4c70 | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d4c74 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d4c78 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x2e, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x6d4c80 | 45 |
| expr_91 | ExprNode | None (ram, 0x6d4c60, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d4c80 | 46 |
| expr_93 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x7b000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d4c88 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d4c90 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6d4c94 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d4c94 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d4c94 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fb, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d4c94 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fb, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | store | 0x6d4c98 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3b, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d4c98 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d4c98 | 55 |
| expr_111 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d4c98 | 56 |
| expr_113 | ExprNode | (unique, 0x10000113, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d4c98 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const,... | — | — |
| stmt_116 | StmtNode | store | 0x6d4c9c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d4c9c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d4c9c | 60 |
| expr_121 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d4c9c | 61 |
| expr_123 | ExprNode | (unique, 0x1000012b, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d4c9c | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x6d4ca0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x6d4ca4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013b, 8) (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d4ca4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d4cb0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000257, 8), (const, 0x1e0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6d4cb0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d4cb0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000257, 8) (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d4cb0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6d4cb4 | 70 |
| expr_141 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d4cb4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d4cb4 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d4cbc | 73 |
| expr_147 | ExprNode | (unique, 0x1000014b, 8) (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d4cbc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d4cc0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000267, 8), (const, 0x220, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6d4cc0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d4cc0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000267, 8) (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d4cc0 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_158 | StmtNode | call | 0x6d4cc4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d4cc4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d4cc4 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d4ccc | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x10000277, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d4ccc | 83 |
| expr_167 | ExprNode | (unique, 0x10000277, 4) (register, 0x4000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d4cd0 | 84 |
| expr_169 | ExprNode | (unique, 0x8800, 8) (unique, 0x100000a3, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d4cd0 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0x100000000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d4cd0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d4cd4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000203, 8) (register, 0x4050, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d4cd8 | 88 |
| expr_177 | ExprNode | (unique, 0x7b000, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d4cd8 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d4cd8 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d4cdc | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6d4cdc | 92 |
| expr_185 | ExprNode | None (ram, 0x6d4d04, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6d4ce4 | 93 |
| expr_187 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d4ce4 | 94 |
| expr_189 | ExprNode | (unique, 0x100001f3, 8) (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d4ce4 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f3, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x6d4ce8 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d4cec | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6d4cf4 | 98 |
| expr_197 | ExprNode | None (ram, 0x6d4cd8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d4cf4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x7b000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d4cf8 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6d4d00 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d4d00 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x123, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d4d00 | 103 |
| expr_207 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d4d00 | 104 |
| expr_209 | ExprNode | (unique, 0x10000173, 8) (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d4d00 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (unique, 0x1000016b, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x6d4d04 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6d4d14 | 107 |
| expr_215 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x1d0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6d4d14 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d4d14 | 109 |
| expr_219 | ExprNode | (unique, 0x1000027b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d4d14 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d4d18 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6d4d1c | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8), (r... | — | — |
| stmt_226 | StmtNode | assignment | 0x6d4d1c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d4d1c | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d4d1c | 115 |
| expr_231 | ExprNode | (unique, 0x100000ab, 8) (const, 0x85ec4a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d4d24 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018b, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d4d24 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d4d28 | 118 |
| expr_237 | ExprNode | (unique, 0x1000019b, 8) (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d4d28 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d4d2c | 120 |
| expr_241 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x1f0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6d4d2c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d4d2c | 122 |
| expr_245 | ExprNode | (unique, 0x1000028b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d4d2c | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8) | — | — |
| stmt_248 | StmtNode | call | 0x6d4d30 | 124 |
| expr_249 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d4d30 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x150, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d4d30 | 126 |
| expr_253 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x150, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d4d38 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ab, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d4d38 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d4d3c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d4d40 | 130 |
| expr_261 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x1f0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6d4d40 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d4d40 | 132 |
| expr_265 | ExprNode | (unique, 0x1000029b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d4d40 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8) | — | — |
| stmt_268 | StmtNode | call | 0x6d4d44 | 134 |
| expr_269 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d4d44 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x165, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d4d44 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x165, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d4d48 | 137 |
| expr_275 | ExprNode | (unique, 0x100001c3, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d4d48 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c3, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | call | 0x6d4d4c | 139 |
| expr_279 | ExprNode | None (ram, 0x3240b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d4d4c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d4d4c | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d4d50 | 142 |
| expr_285 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x1000005a, 8), (const, 0x28, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6d4d50 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d4d50 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d4d58 | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6d4d5c | 146 |
| expr_293 | ExprNode | None (ram, 0x6d4d7c, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | return | 0x6d4d78 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d4d78 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d4d78 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6d4d7c | 150 |
| expr_301 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_302 | StmtNode | return | 0x6d4d7c | 151 |
| expr_303 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d4d7c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d4d7c | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1a2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6d4d7c | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d4bfc | (unique, 0x1000005a, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000005a, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6d4c00 | (unique, 0x1000022b, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x1000022b, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 2 | 0x6d4c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6d4c00 | (unique, 0xc200, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022b, 8) | inferred |
| 4 | 0x6d4c0c | (register, 0x4000, 1) = (ram, 0x325480, 8)() | (register, 0x4000, 1) | (ram, 0x325480, 8) | inferred |
| 5 | 0x6d4c0c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x28, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x28, 4) | inferred |
| 6 | 0x6d4c0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x28, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x28, 4) | inferred |
| 7 | 0x6d4c1c | (unique, 0x100000b3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100000b3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 8 | 0x6d4c1c | (unique, 0x23700, 8) = ptradd((unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b3, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6d4c2c | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (const, 0x1e0, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x1e0, 8) | exact |
| 10 | 0x6d4c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6d4c2c | (unique, 0x10000233, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000233, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x6d4c2c | (unique, 0xc200, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023b, 8) | inferred |
| 13 | 0x6d4c30 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6d4c30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x42, 4) | inferred |
| 15 | 0x6d4c30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 16 | 0x6d4c38 | (unique, 0x100000c3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100000c3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 17 | 0x6d4c38 | (unique, 0x23700, 8) = ptradd((unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x6d4c3c | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x220, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x220, 8) | exact |
| 19 | 0x6d4c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6d4c3c | (unique, 0x10000243, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000243, 8) | (ram, 0x99a358, 8) | inferred |
| 21 | 0x6d4c3c | (unique, 0xc200, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024b, 8) | inferred |
| 22 | 0x6d4c40 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x6d4c40 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x50, 4) | inferred |
| 24 | 0x6d4c40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 25 | 0x6d4c44 | (register, 0x4048, 8) = int_left((unique, 0x1000009b, 8), (const, 0x20, 4)) | (register, 0x4048, 8) | (unique, 0x1000009b, 8), (const, 0x20, 4) | inferred |
| 26 | 0x6d4c44 | (unique, 0x1000009b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000009b, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x6d4c50 | (register, 0x4058, 8) = int_sext((unique, 0x10000253, 4)) | (register, 0x4058, 8) | (unique, 0x10000253, 4) | inferred |
| 28 | 0x6d4c50 | (unique, 0x10000253, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000253, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x6d4c54 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x200000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x200000000, 8) | exact |
| 30 | 0x6d4c58 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x100000000, 8) | exact |
| 31 | 0x6d4c5c | (unique, 0x10000213, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000213, 8) | (register, 0x4058, 8) | inferred |
| 32 | 0x6d4c60 | (unique, 0x7b000, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x6d4c60 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 34 | 0x6d4c60 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 35 | 0x6d4c60 | (unique, 0x10000223, 8) = phi((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 36 | 0x6d4c60 | (register, 0x4058, 8) = copy((unique, 0x10000223, 8)) | (register, 0x4058, 8) | (unique, 0x10000223, 8) | inferred |
| 37 | 0x6d4c64 | (unique, 0x2400, 1) = int_sless((register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 38 | 0x6d4c64 | if ((unique, 0x2400, 1)) goto (ram, 0x6d4ca0, 1) |  | (ram, 0x6d4ca0, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x6d4c6c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 40 | 0x6d4c6c | (unique, 0x100001db, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100001db, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 41 | 0x6d4c6c | (unique, 0xcb00, 8) = ptradd((unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001db, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6d4c70 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 43 | 0x6d4c74 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0xffffffff00000000, 8) | exact |
| 44 | 0x6d4c78 | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x2e, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x2e, 1) | inferred |
| 45 | 0x6d4c80 | if ((register, 0x108, 1)) goto (ram, 0x6d4c60, 1) |  | (ram, 0x6d4c60, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6d4c80 | (unique, 0x1000021b, 8) = copy((unique, 0x7b000, 8)) | (unique, 0x1000021b, 8) | (unique, 0x7b000, 8) | inferred |
| 47 | 0x6d4c88 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 48 | 0x6d4c90 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6d4c94 | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 50 | 0x6d4c94 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 51 | 0x6d4c94 | (unique, 0x100000fb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100000fb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 52 | 0x6d4c94 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 53 | 0x6d4c98 | *((unique, 0xe300, 8)) = (const, 0x3b, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3b, 1) | exact |
| 54 | 0x6d4c98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xae, 4) | inferred |
| 55 | 0x6d4c98 | (unique, 0x1000010b, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000010b, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 56 | 0x6d4c98 | (unique, 0x10000113, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x10000113, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 57 | 0x6d4c98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (unique, 0x1000010b, 8), (const, 0x1, 8) | inferred |
| 58 | 0x6d4c9c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 59 | 0x6d4c9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb5, 4) | inferred |
| 60 | 0x6d4c9c | (unique, 0x10000123, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 61 | 0x6d4c9c | (unique, 0x1000012b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x1000012b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 62 | 0x6d4c9c | (unique, 0xe300, 8) = ptradd((unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8), (unique, 0x10000123, 8), (const, 0x1, 8) | inferred |
| 63 | 0x6d4ca0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 64 | 0x6d4ca4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)) | (unique, 0x1000013b, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | inferred |
| 65 | 0x6d4ca4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6d4cb0 | (unique, 0x1000025f, 8) = (unique, 0x10000257, 8) + (const, 0x1e0, 8) | (unique, 0x1000025f, 8) | (unique, 0x10000257, 8), (const, 0x1e0, 8) | exact |
| 67 | 0x6d4cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6d4cb0 | (unique, 0x10000257, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000257, 8) | (ram, 0x99a358, 8) | inferred |
| 69 | 0x6d4cb0 | (unique, 0xc200, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8) | inferred |
| 70 | 0x6d4cb4 | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x6d4cb4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xcb, 4) | inferred |
| 72 | 0x6d4cb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcb, 4) | inferred |
| 73 | 0x6d4cbc | (unique, 0x1000014b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)) | (unique, 0x1000014b, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | inferred |
| 74 | 0x6d4cbc | (unique, 0x23700, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x6d4cc0 | (unique, 0x1000026f, 8) = (unique, 0x10000267, 8) + (const, 0x220, 8) | (unique, 0x1000026f, 8) | (unique, 0x10000267, 8), (const, 0x220, 8) | exact |
| 76 | 0x6d4cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x6d4cc0 | (unique, 0x10000267, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000267, 8) | (ram, 0x99a358, 8) | inferred |
| 78 | 0x6d4cc0 | (unique, 0xc200, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8) | inferred |
| 79 | 0x6d4cc4 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x6d4cc4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd9, 4) | inferred |
| 81 | 0x6d4cc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 82 | 0x6d4ccc | (register, 0x4050, 8) = int_sext((unique, 0x10000277, 4)) | (register, 0x4050, 8) | (unique, 0x10000277, 4) | inferred |
| 83 | 0x6d4ccc | (unique, 0x10000277, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000277, 4) | (register, 0x4000, 4) | inferred |
| 84 | 0x6d4cd0 | (unique, 0x8800, 8) = int_left((unique, 0x100000a3, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (unique, 0x100000a3, 8), (const, 0x20, 4) | inferred |
| 85 | 0x6d4cd0 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0x100000000, 8) | exact |
| 86 | 0x6d4cd0 | (unique, 0x100000a3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000a3, 8) | (register, 0x4000, 4) | inferred |
| 87 | 0x6d4cd4 | (unique, 0x10000203, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000203, 8) | (register, 0x4050, 8) | inferred |
| 88 | 0x6d4cd8 | (unique, 0x7b000, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x7b000, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 89 | 0x6d4cd8 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 90 | 0x6d4cd8 | (register, 0x4050, 8) = phi((unique, 0x10000203, 8), (unique, 0x1000020b, 8)) | (register, 0x4050, 8) | (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | inferred |
| 91 | 0x6d4cdc | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 92 | 0x6d4cdc | if ((unique, 0x2400, 1)) goto (ram, 0x6d4d04, 1) |  | (ram, 0x6d4d04, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x6d4ce4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 94 | 0x6d4ce4 | (unique, 0x100001f3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)) | (unique, 0x100001f3, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | inferred |
| 95 | 0x6d4ce4 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001f3, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f3, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 96 | 0x6d4ce8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 97 | 0x6d4cec | (register, 0x108, 1) = int_notequal((unique, 0x4d400, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4000, 1) | inferred |
| 98 | 0x6d4cf4 | if ((register, 0x108, 1)) goto (ram, 0x6d4cd8, 1) |  | (ram, 0x6d4cd8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x6d4cf4 | (unique, 0x1000020b, 8) = copy((unique, 0x7b000, 8)) | (unique, 0x1000020b, 8) | (unique, 0x7b000, 8) | inferred |
| 100 | 0x6d4cf8 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6d4d00 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 102 | 0x6d4d00 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x123, 4) | inferred |
| 103 | 0x6d4d00 | (unique, 0x1000016b, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000016b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 104 | 0x6d4d00 | (unique, 0x10000173, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)) | (unique, 0x10000173, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | inferred |
| 105 | 0x6d4d00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (unique, 0x1000016b, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (unique, 0x1000016b, 8), (const, 0x1, 8) | inferred |
| 106 | 0x6d4d04 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 107 | 0x6d4d14 | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x1d0, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x1d0, 8) | exact |
| 108 | 0x6d4d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6d4d14 | (unique, 0x1000027b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027b, 8) | (ram, 0x99a358, 8) | inferred |
| 110 | 0x6d4d14 | (unique, 0xc200, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8) | inferred |
| 111 | 0x6d4d18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 112 | 0x6d4d1c | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x100000ab, 8), (register, 0x4000, 1)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x100000ab, 8... | inferred |
| 113 | 0x6d4d1c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13b, 4) | inferred |
| 114 | 0x6d4d1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 115 | 0x6d4d1c | (unique, 0x100000ab, 8) = copy((const, 0x85ec4a, 8)) | (unique, 0x100000ab, 8) | (const, 0x85ec4a, 8) | inferred |
| 116 | 0x6d4d24 | (unique, 0x1000018b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x1000018b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 117 | 0x6d4d24 | (unique, 0x23700, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 118 | 0x6d4d28 | (unique, 0x1000019b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7b7, 8)) | (unique, 0x1000019b, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7b7, 8) | inferred |
| 119 | 0x6d4d28 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 120 | 0x6d4d2c | (unique, 0x10000293, 8) = (unique, 0x1000028b, 8) + (const, 0x1f0, 8) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x1f0, 8) | exact |
| 121 | 0x6d4d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6d4d2c | (unique, 0x1000028b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000028b, 8) | (ram, 0x99a358, 8) | inferred |
| 123 | 0x6d4d2c | (unique, 0xc200, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8) | inferred |
| 124 | 0x6d4d30 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x6d4d30 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x150, 4) | inferred |
| 126 | 0x6d4d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x150, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x150, 4) | inferred |
| 127 | 0x6d4d38 | (unique, 0x100001ab, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100001ab, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 128 | 0x6d4d38 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ab, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6d4d3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7a8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7a8, 8) | inferred |
| 130 | 0x6d4d40 | (unique, 0x100002a3, 8) = (unique, 0x1000029b, 8) + (const, 0x1f0, 8) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x1f0, 8) | exact |
| 131 | 0x6d4d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6d4d40 | (unique, 0x1000029b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000029b, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x6d4d40 | (unique, 0xc200, 8) = cast((unique, 0x100002a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8) | inferred |
| 134 | 0x6d4d44 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x6d4d44 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x165, 4) | inferred |
| 136 | 0x6d4d44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 137 | 0x6d4d48 | (unique, 0x100001c3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb7, 8)) | (unique, 0x100001c3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb7, 8) | inferred |
| 138 | 0x6d4d48 | (unique, 0x23700, 8) = ptradd((unique, 0x100001c3, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c3, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 139 | 0x6d4d4c | (ram, 0x3240b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3240b0, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x6d4d4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x16e, 4) | inferred |
| 141 | 0x6d4d4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16e, 4) | inferred |
| 142 | 0x6d4d50 | (unique, 0x100002ab, 8) = (unique, 0x1000005a, 8) + (const, 0x28, 8) | (unique, 0x100002ab, 8) | (unique, 0x1000005a, 8), (const, 0x28, 8) | exact |
| 143 | 0x6d4d50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x6d4d50 | (unique, 0xc200, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ab, 8) | inferred |
| 145 | 0x6d4d58 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 146 | 0x6d4d5c | if ((register, 0x108, 1)) goto (ram, 0x6d4d7c, 1) |  | (ram, 0x6d4d7c, 1), (register, 0x108, 1) | inferred |
| 147 | 0x6d4d78 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x6d4d78 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x6d4d78 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 150 | 0x6d4d7c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 151 | 0x6d4d7c | return  |  | (const, 0x1, 4) | inferred |
| 152 | 0x6d4d7c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1a2, 4) | inferred |
| 153 | 0x6d4d7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a2, 4) | inferred |
| 154 | 0x6d4d7c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4be4\n0x6d4c5c"]
    BB1["Block 1\n0x6d4c60\n0x6d4c64"]
    BB2["Block 2\n0x6d4c68\n0x6d4c80"]
    BB3["Block 3\n0x6d4c84\n0x6d4c9c"]
    BB4["Block 4\n0x6d4ca0\n0x6d4cd4"]
    BB5["Block 5\n0x6d4cd8\n0x6d4cdc"]
    BB6["Block 6\n0x6d4ce0\n0x6d4cf4"]
    BB7["Block 7\n0x6d4cf8\n0x6d4d00"]
    BB8["Block 8\n0x6d4d04\n0x6d4d5c"]
    BB9["Block 9\n0x6d4d7c\n0x6d4d7c"]
    BB10["Block 10\n0x6d4d60\n0x6d4d78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d4be4 | 0x6d4c5c | 0 | 1 |
| 1 | 0x6d4c60 | 0x6d4c64 | 2 | 2 |
| 2 | 0x6d4c68 | 0x6d4c80 | 1 | 2 |
| 3 | 0x6d4c84 | 0x6d4c9c | 1 | 1 |
| 4 | 0x6d4ca0 | 0x6d4cd4 | 2 | 1 |
| 5 | 0x6d4cd8 | 0x6d4cdc | 2 | 2 |
| 6 | 0x6d4ce0 | 0x6d4cf4 | 1 | 2 |
| 7 | 0x6d4cf8 | 0x6d4d00 | 1 | 1 |
| 8 | 0x6d4d04 | 0x6d4d5c | 2 | 2 |
| 9 | 0x6d4d7c | 0x6d4d7c | 1 | 0 |
| 10 | 0x6d4d60 | 0x6d4d78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6d4be4\n0x6d4c5f"]
    BB1["Block 1\n0x6d4c60\n0x6d4c67"]
    BB2["Block 2\n0x6d4c68\n0x6d4c83"]
    BB3["Block 3\n0x6d4c84\n0x6d4c9f"]
    BB4["Block 4\n0x6d4ca0\n0x6d4cd7"]
    BB5["Block 5\n0x6d4cd8\n0x6d4cdf"]
    BB6["Block 6\n0x6d4ce0\n0x6d4cf7"]
    BB7["Block 7\n0x6d4cf8\n0x6d4d03"]
    BB8["Block 8\n0x6d4d04\n0x6d4d5f"]
    BB9["Block 9\n0x6d4d60\n0x6d4d7b"]
    BB10["Block 10\n0x6d4d7c\n0x6d4d7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d4be4 | 0x6d4c5f | 31 |
| 1 | 0x6d4c60 | 0x6d4c67 | 2 |
| 2 | 0x6d4c68 | 0x6d4c83 | 7 |
| 3 | 0x6d4c84 | 0x6d4c9f | 7 |
| 4 | 0x6d4ca0 | 0x6d4cd7 | 14 |
| 5 | 0x6d4cd8 | 0x6d4cdf | 2 |
| 6 | 0x6d4ce0 | 0x6d4cf7 | 6 |
| 7 | 0x6d4cf8 | 0x6d4d03 | 3 |
| 8 | 0x6d4d04 | 0x6d4d5f | 23 |
| 9 | 0x6d4d60 | 0x6d4d7b | 7 |
| 10 | 0x6d4d7c | 0x6d4d7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | objectPathName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x325480, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3240b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RsSetModelTexturePath["RsSetModelTexturePath"]
    None_callee[""]
    RsSetModelTexturePath -->|"call"| None_callee
    psPathGetSeparator_callee["psPathGetSeparator"]
    RsSetModelTexturePath -->|"call"| psPathGetSeparator_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    None_callee[""]
    RsSetModelTexturePath --->|"indirect"| None_callee
    RwImageSetPath_callee["RwImageSetPath"]
    RsSetModelTexturePath -->|"call"| RwImageSetPath_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RsSetModelTexturePath -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6d4bfc` | No | No |  |
| `psPathGetSeparator` | `—` | `0x325480` | `0x6d4c0c` | No | Yes | psPathGetSeparator |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4c30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4c40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4cb4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4cc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4d1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4d30` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6d4d44` | Yes | No |  |
| `RwImageSetPath` | `—` | `0x3240b0` | `0x6d4d4c` | No | Yes | RwImageSetPath |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6d4d7c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e8e8` | — | — | INDIRECTION | No | Yes |
| `0x8e9bb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RsSetModelTexturePath | — | WRITE | Yes | Yes |
