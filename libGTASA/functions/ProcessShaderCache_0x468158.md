# Function: `ProcessShaderCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468158` |
| **Signature** | `void ProcessShaderCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x468158` .. `0x4682ef` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:379
DWARF DIE: 2e66b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468158
 * Signature: void ProcessShaderCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: emu_ShaderListCompile @ 0x32d5b0 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: long | long
 * TYPE: GLuint * | GLuint
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:379
   DWARF DIE: 2e66b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ProcessShaderCache(void)

{
  char *pFilename;
  long lVar1;
  bool bVar2;
  u_native id;
  long lVar3;
  GLuint *__dest;
  GLuint *buffer;
  GLuint *__src;
  GLuint *pGVar4;
  uint uVar5;
  uint count;
  ulong uVar6;
  ulong uVar7;
  uint local_16c;
  char acStack_168 [264];
  
                    /* Unresolved local var: u_native shaderFile@[???]
                       Unresolved local var: OSArray<unsigned_int> flags@[???] */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pFilename = "scache_small.txt";
  if (MobileSettings::settings[0].value == 0) {
    pFilename = "scache_small_low.txt";
  }
  id = CFileMgr::OpenFile(pFilename,"r");
  if (id != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +40] */
    bVar2 = CFileMgr::ReadLine(id,acStack_168,0x100);
    if (bVar2) {
      uVar6 = 0;
      buffer = (GLuint *)0x0;
      __dest = (GLuint *)0x0;
      uVar7 = 4;
      __src = (GLuint *)0x0;
      uVar5 = 0;
      do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: uint flag@[???] */
        local_16c = 0;
        sscanf(acStack_168,"%x",&local_16c);
                    /* Begin: inline uint Add(OSArray<unsigned_int> * this, uint * Item) */
        count = uVar5 + 1;
                    /* Begin: inline void CheckSize(OSArray<unsigned_int> * this, uint neededSize)
                        */
        pGVar4 = __src;
        if ((uint)uVar6 < count) {
          uVar6 = (ulong)((int)(uVar7 / 3) + 3);
                    /* Begin: inline void Realloc(OSArray<unsigned_int> * this, uint newSize)
                       Unresolved local var: uint * newPtr@[???] */
          __dest = malloc(uVar6 << 2);
          bVar2 = buffer != (GLuint *)0x0;
          buffer = __dest;
          pGVar4 = __dest;
          if (bVar2) {
            memcpy(__dest,__src,(ulong)uVar5 << 2);
            free(__src);
          }
        }
        buffer[uVar5] = local_16c;
        bVar2 = CFileMgr::ReadLine(id,acStack_168,0x100);
        uVar7 = (ulong)((int)uVar7 + 4);
        __src = pGVar4;
        uVar5 = count;
      } while (bVar2);
    }
    else {
      __dest = (GLuint *)0x0;
      buffer = (GLuint *)0x0;
      count = 0;
    }
    emu_ShaderListCompile(buffer,count);
    CFileMgr::CloseFile(id);
                    /* Begin: inline void ~OSArray(OSArray<unsigned_int> * this)
                       Begin: inline void Dealloc(OSArray<unsigned_int> * this) */
    if (buffer != (GLuint *)0x0) {
      free(__dest);
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468178` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x46817c` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x46817c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x46817c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 4 | `0x468198` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b3b4, 8)` | Direct copy/assignment of a value |
| 5 | `0x46819c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83b3a3, 8)` | Direct copy/assignment of a value |
| 6 | `0x4681ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x4681b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4681b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000ca, 8), (unique, 0x100000d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4681b0` | **COPY** | `(unique, 0x100000ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x4681b0` | **COPY** | `(unique, 0x100000d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x4681b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x3b500, 8), (unique, 0x10000091, 8)` | Direct function call |
| 12 | `0x4681b4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4681b4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4681b4` | **COPY** | `(unique, 0x10000091, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 15 | `0x4681bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4681bc` | **CBRANCH** | `` | `(ram, 0x4682bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4681c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4681d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 19 | `0x4681d0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4681d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4681d4` | **CBRANCH** | `` | `(ram, 0x468288, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4681e0` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x4681e4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x4681e8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x4681ec` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4681f0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x4681f4` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 28 | `0x4681fc` | **COPY** | `(unique, 0x1000010a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 29 | `0x4681fc` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 30 | `0x468200` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x468200` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x468200` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000010a, 8), (unique, 0x10000112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x468200` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x468200` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x468200` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x468200` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x468200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x468204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x46820c` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x468210` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), (u...` | Direct function call |
| 41 | `0x468210` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x468210` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x468210` | **COPY** | `(unique, 0x10000099, 8)` | `(const, 0x859eb8, 8)` | Direct copy/assignment of a value |
| 44 | `0x468214` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x468218` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 46 | `0x468218` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x46821c` | **CBRANCH** | `` | `(ram, 0x468260, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x46821c` | **COPY** | `(unique, 0x100000da, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 49 | `0x46821c` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 50 | `0x468228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 51 | `0x468228` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x468228` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000083, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x468228` | **INT_DIV** | `(unique, 0x10000083, 8)` | `(register, 0x40e0, 8), (const, 0x3, 8)` | Unsigned integer division |
| 54 | `0x46822c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Left bit shift |
| 55 | `0x468230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x468230` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x468230` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x468238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x468238` | **CBRANCH** | `` | `(ram, 0x468258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x468238` | **COPY** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x468238` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x46823c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x468240` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 64 | `0x46824c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 65 | `0x46824c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x46824c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x468254` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 68 | `0x468254` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x468254` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x468260` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x468260` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x468260` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8), (unique, 0x100000fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x468260` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x468260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x468260` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x468264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x468270` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x468270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4)` | Store value to memory address |
| 79 | `0x468270` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x468270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x468274` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 82 | `0x468274` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x468274` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x468278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x468278` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x468278` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x468280` | **CBRANCH** | `` | `(ram, 0x468200, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x468280` | **COPY** | `(unique, 0x10000112, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 89 | `0x468280` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 90 | `0x468288` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x46828c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x468290` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x468294` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x468294` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x468294` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x468294` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x468294` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x46829c` | **CALL** | `` | `(ram, 0x32d5b0, 8), (register, 0x40a8, 8), (register, 0x40c8, 4)` | Direct function call |
| 99 | `0x46829c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x46829c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4682a4` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x4682a4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4682a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4682b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4682b0` | **CBRANCH** | `` | `(ram, 0x4682bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4682b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 107 | `0x4682b8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4682b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4682bc` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 110 | `0x4682bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x4682bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4682bc` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4682bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 114 | `0x4682c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 115 | `0x4682c8` | **CBRANCH** | `` | `(ram, 0x4682ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4682e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x4682e8` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 118 | `0x4682ec` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 119 | `0x4682ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 120 | `0x4682ec` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4682ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4682ec` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 102 | 249 | 147 |
| lVar3 | (register, 0x4040, 8) | ? | — | 46 | 272 | 226 |
| __dest | (register, 0x4000, 8) | ? | — | 194 | 1034 | 840 |
| __dest | (register, 0x40a0, 8) | ? | — | 263 | 690 | 427 |
| __dest | (register, 0x40a0, 8) | ? | — | 328 | 690 | 362 |
| __dest | (register, 0x40a0, 8) | ? | — | 688 | 690 | 2 |
| __dest | (register, 0x40a0, 8) | ? | — | 688 | 689 | 1 |
| __dest | (register, 0x40a0, 8) | ? | — | 132 | 689 | 557 |
| buffer | (unique, 0x100000da, 8) | ? | — | 692 | 1030 | 338 |
| buffer | (unique, 0x100000e2, 8) | ? | — | 692 | 1031 | 339 |
| buffer | (register, 0x40a8, 8) | ? | — | 246 | 694 | 448 |
| buffer | (register, 0x40a8, 8) | ? | — | 329 | 694 | 365 |
| buffer | (register, 0x40a8, 8) | ? | — | 196 | 1030 | 834 |
| buffer | (register, 0x40a8, 8) | ? | — | 130 | 693 | 563 |
| buffer | (register, 0x40a8, 8) | ? | — | 692 | 1026 | 334 |
| pFilename | (unique, 0x3b500, 8) | ? | — | 102 | 407 | 305 |
| pFilename | (unique, 0x100000ca, 8) | ? | — | 407 | 1028 | 621 |
| pFilename | (unique, 0x100000d2, 8) | ? | — | 407 | 1029 | 622 |
| lVar1 | (unique, 0x10000063, 8) | ? | — | 45 | 358 | 313 |
| bVar2 | (unique, 0x31600, 1) | ? | — | 196 | 197 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 228 | 241 | 13 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 725 | 726 | 1 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 722 | 726 | 4 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 191 | 725 | 534 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 127 | 726 | 599 |
| uVar7 | (register, 0x40e0, 8) | ? | — | 732 | 754 | 22 |
| uVar7 | (register, 0x40e0, 8) | ? | — | 133 | 733 | 600 |
| uVar7 | (register, 0x40e0, 8) | ? | — | 235 | 733 | 498 |
| __src | (unique, 0x1000010a, 8) | ? | — | 699 | 1036 | 337 |
| __src | (unique, 0x10000112, 8) | ? | — | 699 | 1037 | 338 |
| __src | (register, 0x40b8, 8) | ? | — | 203 | 1033 | 830 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 787 | 787 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 787 | 802 | 15 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 788 | 801 | 13 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 161 | 789 | 628 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 789 | 799 | 10 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 790 | 799 | 9 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 791 | 792 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 792 | 799 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 226 | 799 | 573 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 793 | 801 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 794 | 801 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 794 | 795 | 1 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 795 | 802 | 7 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 796 | 802 | 6 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 797 | 802 | 5 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 797 | 797 | 0 |
| pGVar4 | (unique, 0x100000f2, 8) | ? | — | 698 | 1033 | 335 |
| pGVar4 | (unique, 0x100000fa, 8) | ? | — | 698 | 1034 | 336 |
| pGVar4 | (register, 0x40b8, 8) | ? | — | 698 | 1037 | 339 |
| uVar5 | (unique, 0x1000011a, 4) | ? | — | 745 | 1038 | 293 |
| uVar5 | (unique, 0x1000011e, 4) | ? | — | 745 | 1039 | 294 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 167 | 745 | 578 |
| count | (unique, 0x22f00, 4) | ? | — | 167 | 1039 | 872 |
| count | (register, 0x40c8, 4) | ? | — | 246 | 749 | 503 |
| count | (register, 0x40c8, 4) | ? | — | 749 | 750 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x40a0, 8) | 0x468294 | CALL@0x4682b8 |
| __dest | (register, 0x40a0, 8) | 0x468260 | MULTIEQUAL@0x468200, MULTIEQUAL@0x468294 |
| __dest | (register, 0x40a0, 8) | 0x468200 | MULTIEQUAL@0x468260 |
| buffer | (register, 0x40a8, 8) | 0x468294 | CALL@0x46829c, INT_NOTEQUAL@0x4682b0 |
| buffer | (register, 0x40a8, 8) | 0x468200 | COPY@0x46821c, INT_NOTEQUAL@0x468238 |
| buffer | (register, 0x40a8, 8) | 0x468260 | MULTIEQUAL@0x468200, PTRADD@0x468270, MULTIEQUAL@0x468294 |
| pFilename | (unique, 0x3b500, 8) | 0x4681b0 | CALL@0x4681b4 |
| uVar6 | (register, 0x40d8, 8) | 0x468260 | MULTIEQUAL@0x468200 |
| uVar6 | (register, 0x40d8, 8) | 0x468200 | SUBPIECE@0x468218, MULTIEQUAL@0x468260 |
| uVar7 | (register, 0x40e0, 8) | 0x468200 | INT_DIV@0x468228, SUBPIECE@0x468278 |
| __src | (register, 0x40b8, 8) | 0x468200 | COPY@0x46821c, CALL@0x46824c, CALL@0x468254 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x468260 | STORE@0x468270, INDIRECT@0x468274 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x468294 | INDIRECT@0x46829c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x4682bc | INDIRECT@0x4682ec |
| pGVar4 | (register, 0x40b8, 8) | 0x468260 | COPY@0x468280 |
| uVar5 | (register, 0x40c0, 4) | 0x468200 | INT_ADD@0x468214, INT_ZEXT@0x46823c, INT_ZEXT@0x468270 |
| count | (register, 0x40c8, 4) | 0x468294 | CALL@0x46829c |

### SSA Def-Use Graph

Nodes: 57 | Edges: 142

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468158 | — |
| block_1 | BlockNode | B1 | 0x4681b0 | — |
| block_2 | BlockNode | B2 | 0x4681b0 | — |
| block_3 | BlockNode | B3 | 0x4681c0 | — |
| block_4 | BlockNode | B4 | 0x468288 | — |
| block_5 | BlockNode | B5 | 0x4681d8 | — |
| block_6 | BlockNode | B6 | 0x468200 | — |
| block_7 | BlockNode | B7 | 0x468220 | — |
| block_8 | BlockNode | B8 | 0x46823c | — |
| block_9 | BlockNode | B9 | 0x468260 | — |
| block_10 | BlockNode | B10 | 0x468294 | — |
| block_11 | BlockNode | B11 | 0x4682b4 | — |
| block_12 | BlockNode | B12 | 0x4682bc | — |
| block_13 | BlockNode | B13 | 0x4682cc | — |
| block_14 | BlockNode | B14 | 0x4682ec | — |
| stmt_0 | StmtNode | call | 0x468178 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x46817c | 1 |
| expr_3 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x46817c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46817c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x468198 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (const, 0x83b3b4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x46819c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x83b3a3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4681ac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4681b0 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4681b0 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4681b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4681b0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4681b4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x3b500, 8), (unique, 0x10... | — | — |
| stmt_24 | StmtNode | assignment | 0x4681b4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x66, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4681b4 | 13 |
| expr_27 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x66, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4681b4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (const, 0x845fd1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4681bc | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4681bc | 16 |
| expr_33 | ExprNode | None (ram, 0x4682bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4681c0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4681d0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_38 | StmtNode | assignment | 0x4681d0 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x76, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4681d0 | 20 |
| expr_41 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x76, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4681d4 | 21 |
| expr_43 | ExprNode | None (ram, 0x468288, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4681e0 | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4681e4 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4681e8 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4681ec | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4681f0 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4681f4 | 27 |
| expr_55 | ExprNode | (register, 0x40e0, 8) (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4681fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4681fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000011a, 4) (register, 0x40c0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x468200 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x468200 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x468200 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x468200 | 33 |
| expr_67 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x468200 | 34 |
| expr_69 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x468200 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 4) (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x468200 | 36 |
| expr_73 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x468200 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x468204 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46820c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x468210 | 40 |
| expr_81 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x468210 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x468210 | 42 |
| expr_85 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xa3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x468210 | 43 |
| expr_87 | ExprNode | (unique, 0x10000099, 8) (const, 0x859eb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x468214 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x468218 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x468218 | 46 |
| expr_93 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x46821c | 47 |
| expr_95 | ExprNode | None (ram, 0x468260, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x46821c | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x46821c | 49 |
| expr_99 | ExprNode | (unique, 0x100000f2, 8) (register, 0x40b8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x468228 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x468228 | 51 |
| expr_103 | ExprNode | (register, 0x40d8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x468228 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (unique, 0x10000083, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x468228 | 53 |
| expr_107 | ExprNode | (unique, 0x10000083, 8) (register, 0x40e0, 8), (const, 0x3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x46822c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x40d8, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | call | 0x468230 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x468230 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xc2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x468230 | 57 |
| expr_115 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc2, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x468238 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x468238 | 59 |
| expr_119 | ExprNode | None (ram, 0x468258, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x468238 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x468238 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x46823c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x468240 | 63 |
| expr_127 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | call | 0x46824c | 64 |
| expr_129 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (regis... | — | — |
| stmt_130 | StmtNode | assignment | 0x46824c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xcb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46824c | 66 |
| expr_133 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xcb, 4) | — | — |
| stmt_134 | StmtNode | call | 0x468254 | 67 |
| expr_135 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x468254 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xce, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x468254 | 69 |
| expr_139 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xce, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x468260 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x468260 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000da, 8), (unique, 0x100000e2, 8), (uniq... | — | — |
| stmt_144 | StmtNode | assignment | 0x468260 | 72 |
| expr_145 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8), (uniq... | — | — |
| stmt_146 | StmtNode | assignment | 0x468260 | 73 |
| expr_147 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x468260 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x468260 | 75 |
| expr_151 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x468264 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x468270 | 77 |
| expr_155 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x468270 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x468270 | 79 |
| expr_159 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xe2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x468270 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x468274 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x468274 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xe4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x468274 | 83 |
| expr_167 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xe4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x468278 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x468278 | 85 |
| expr_171 | ExprNode | (register, 0x40e0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x468278 | 86 |
| expr_173 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x468280 | 87 |
| expr_175 | ExprNode | None (ram, 0x468200, 1), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x468280 | 88 |
| expr_177 | ExprNode | (unique, 0x10000112, 8) (register, 0x40b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x468280 | 89 |
| expr_179 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x468288 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x46828c | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x468290 | 92 |
| expr_185 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x468294 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x468294 | 94 |
| expr_189 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x468294 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x468294 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x468294 | 97 |
| expr_195 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_196 | StmtNode | call | 0x46829c | 98 |
| expr_197 | ExprNode | None (ram, 0x32d5b0, 8), (register, 0x40a8, 8), (register, 0x40c8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x46829c | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xf6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x46829c | 100 |
| expr_201 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xf6, 4) | — | — |
| stmt_202 | StmtNode | call | 0x4682a4 | 101 |
| expr_203 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4682a4 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xf9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4682a4 | 103 |
| expr_207 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xf9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4682b0 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4682b0 | 105 |
| expr_211 | ExprNode | None (ram, 0x4682bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x4682b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4682b8 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x107, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4682b8 | 108 |
| expr_217 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x107, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4682bc | 109 |
| expr_219 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4682bc | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4682bc | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4682bc | 112 |
| expr_225 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4682bc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4682c4 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4682c8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4682ec, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | return | 0x4682e8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4682e8 | 117 |
| expr_235 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4682ec | 118 |
| expr_237 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_238 | StmtNode | return | 0x4682ec | 119 |
| expr_239 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4682ec | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x145, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4682ec | 121 |
| expr_243 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x145, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4682ec | 122 |
| expr_245 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468178 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x46817c | (unique, 0x10000122, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000122, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x46817c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x46817c | (unique, 0xc200, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8) | inferred |
| 4 | 0x468198 | (unique, 0x23700, 8) = copy((const, 0x83b3b4, 8)) | (unique, 0x23700, 8) | (const, 0x83b3b4, 8) | inferred |
| 5 | 0x46819c | (unique, 0x23700, 8) = copy((const, 0x83b3a3, 8)) | (unique, 0x23700, 8) | (const, 0x83b3a3, 8) | inferred |
| 6 | 0x4681ac | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4681b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4681b0 | (unique, 0x3b500, 8) = phi((unique, 0x100000ca, 8), (unique, 0x100000d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000ca, 8), (unique, 0x100000d2, 8) | inferred |
| 9 | 0x4681b0 | (unique, 0x100000ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000ca, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x4681b0 | (unique, 0x100000d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d2, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x4681b4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x3b500, 8), (unique, 0x10000091, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x3b500, 8), (unique, 0x10000091, 8) | inferred |
| 12 | 0x4681b4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x66, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x66, 4) | inferred |
| 13 | 0x4681b4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x66, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x66, 4) | inferred |
| 14 | 0x4681b4 | (unique, 0x10000091, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000091, 8) | (const, 0x845fd1, 8) | inferred |
| 15 | 0x4681bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4681bc | if ((unique, 0x31600, 1)) goto (ram, 0x4682bc, 1) |  | (ram, 0x4682bc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4681c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 18 | 0x4681d0 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 19 | 0x4681d0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x76, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x76, 4) | inferred |
| 20 | 0x4681d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x76, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x76, 4) | inferred |
| 21 | 0x4681d4 | if ((register, 0x4000, 1)) goto (ram, 0x468288, 1) |  | (ram, 0x468288, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x4681e0 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x4681e4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x4681e8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x4681ec | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x4681f0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x4681f4 | (register, 0x40e0, 8) = copy((const, 0x4, 8)) | (register, 0x40e0, 8) | (const, 0x4, 8) | inferred |
| 28 | 0x4681fc | (unique, 0x1000010a, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000010a, 8) | (register, 0x40b8, 8) | inferred |
| 29 | 0x4681fc | (unique, 0x1000011a, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000011a, 4) | (register, 0x40c0, 4) | inferred |
| 30 | 0x468200 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 31 | 0x468200 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 32 | 0x468200 | (register, 0x40b8, 8) = phi((unique, 0x1000010a, 8), (unique, 0x10000112, 8)) | (register, 0x40b8, 8) | (unique, 0x1000010a, 8), (unique, 0x10000112, 8) | inferred |
| 33 | 0x468200 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 34 | 0x468200 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 35 | 0x468200 | (register, 0x40c0, 4) = phi((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (register, 0x40c0, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 36 | 0x468200 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 37 | 0x468200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 38 | 0x468204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 39 | 0x46820c | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x468210 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000099, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000099, 8), ... | inferred |
| 41 | 0x468210 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xa3, 4) | inferred |
| 42 | 0x468210 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xa3, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xa3, 4) | inferred |
| 43 | 0x468210 | (unique, 0x10000099, 8) = copy((const, 0x859eb8, 8)) | (unique, 0x10000099, 8) | (const, 0x859eb8, 8) | inferred |
| 44 | 0x468214 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 45 | 0x468218 | (register, 0x105, 1) = int_less((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 46 | 0x468218 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 47 | 0x46821c | if ((register, 0x105, 1)) goto (ram, 0x468260, 1) |  | (ram, 0x468260, 1), (register, 0x105, 1) | inferred |
| 48 | 0x46821c | (unique, 0x100000da, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000da, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x46821c | (unique, 0x100000f2, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000f2, 8) | (register, 0x40b8, 8) | inferred |
| 50 | 0x468228 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 51 | 0x468228 | (register, 0x40d8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d8, 8) | (unique, 0x22f00, 4) | inferred |
| 52 | 0x468228 | (register, 0x4040, 4) = subpiece((unique, 0x10000083, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x10000083, 8), (const, 0x0, 4) | inferred |
| 53 | 0x468228 | (unique, 0x10000083, 8) = int_div((register, 0x40e0, 8), (const, 0x3, 8)) | (unique, 0x10000083, 8) | (register, 0x40e0, 8), (const, 0x3, 8) | inferred |
| 54 | 0x46822c | (register, 0x4000, 8) = int_left((register, 0x40d8, 8), (const, 0x2, 8)) | (register, 0x4000, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | inferred |
| 55 | 0x468230 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x468230 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xc2, 4) | inferred |
| 57 | 0x468230 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc2, 4) | inferred |
| 58 | 0x468238 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x468238 | if ((unique, 0x31600, 1)) goto (ram, 0x468258, 1) |  | (ram, 0x468258, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x468238 | (unique, 0x100000e2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x468238 | (unique, 0x100000fa, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x46823c | (register, 0x4040, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x4040, 8) | (register, 0x40c0, 4) | inferred |
| 63 | 0x468240 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 64 | 0x46824c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 65 | 0x46824c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xcb, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xcb, 4) | inferred |
| 66 | 0x46824c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xcb, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xcb, 4) | inferred |
| 67 | 0x468254 | (ram, 0x32dd10, 8)((register, 0x40b8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b8, 8) | inferred |
| 68 | 0x468254 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xce, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xce, 4) | inferred |
| 69 | 0x468254 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xce, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xce, 4) | inferred |
| 70 | 0x468260 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x468260 | (register, 0x40a8, 8) = phi((unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000e2, 8)) | (register, 0x40a8, 8) | (unique, 0x100000da, 8), (unique, 0x100000e2, 8), (unique, 0x100000... | inferred |
| 72 | 0x468260 | (register, 0x40b8, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8), (unique, 0x100000fa, 8)) | (register, 0x40b8, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8), (unique, 0x100000... | inferred |
| 73 | 0x468260 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 74 | 0x468260 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 75 | 0x468260 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 76 | 0x468264 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 77 | 0x468270 | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 78 | 0x468270 | *((unique, 0xe300, 8)) = (stack, 0xfffffffffffffe94, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | exact |
| 79 | 0x468270 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe2, 4) | inferred |
| 80 | 0x468270 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 81 | 0x468274 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 82 | 0x468274 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xe4, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xe4, 4) | inferred |
| 83 | 0x468274 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe4, 4) | inferred |
| 84 | 0x468278 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x4, 4) | exact |
| 85 | 0x468278 | (register, 0x40e0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40e0, 8) | (unique, 0x22f00, 4) | inferred |
| 86 | 0x468278 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 87 | 0x468280 | if ((register, 0x4000, 1)) goto (ram, 0x468200, 1) |  | (ram, 0x468200, 1), (register, 0x4000, 1) | inferred |
| 88 | 0x468280 | (unique, 0x10000112, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000112, 8) | (register, 0x40b8, 8) | inferred |
| 89 | 0x468280 | (unique, 0x1000011e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011e, 4) | (unique, 0x22f00, 4) | inferred |
| 90 | 0x468288 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x46828c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x468290 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x468294 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 94 | 0x468294 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 95 | 0x468294 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x468294 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 97 | 0x468294 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 98 | 0x46829c | (ram, 0x32d5b0, 8)((register, 0x40a8, 8), (register, 0x40c8, 4)) |  | (ram, 0x32d5b0, 8), (register, 0x40a8, 8), (register, 0x40c8, 4) | inferred |
| 99 | 0x46829c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xf6, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xf6, 4) | inferred |
| 100 | 0x46829c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xf6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xf6, 4) | inferred |
| 101 | 0x4682a4 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x4682a4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xf9, 4) | inferred |
| 103 | 0x4682a4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xf9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xf9, 4) | inferred |
| 104 | 0x4682b0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4682b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4682bc, 1) |  | (ram, 0x4682bc, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x4682b8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x4682b8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x107, 4) | inferred |
| 108 | 0x4682b8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x107, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x107, 4) | inferred |
| 109 | 0x4682bc | (unique, 0x1000012a, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 110 | 0x4682bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x4682bc | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 112 | 0x4682bc | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 113 | 0x4682bc | (unique, 0xc200, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8) | inferred |
| 114 | 0x4682c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 115 | 0x4682c8 | if ((register, 0x108, 1)) goto (ram, 0x4682ec, 1) |  | (ram, 0x4682ec, 1), (register, 0x108, 1) | inferred |
| 116 | 0x4682e8 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x4682e8 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 118 | 0x4682ec | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 119 | 0x4682ec | return  |  | (const, 0x1, 4) | inferred |
| 120 | 0x4682ec | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x145, 4) | inferred |
| 121 | 0x4682ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x145, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x145, 4) | inferred |
| 122 | 0x4682ec | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x468158\n0x4681b0"]
    BB1["Block 1\n0x4681b0\n0x4681b0"]
    BB2["Block 2\n0x4681b0\n0x4681bc"]
    BB3["Block 3\n0x4681c0\n0x4681d4"]
    BB4["Block 4\n0x468288\n0x468290"]
    BB5["Block 5\n0x4681d8\n0x4681fc"]
    BB6["Block 6\n0x468200\n0x46821c"]
    BB7["Block 7\n0x468220\n0x468238"]
    BB8["Block 8\n0x46823c\n0x468254"]
    BB9["Block 9\n0x468260\n0x468280"]
    BB10["Block 10\n0x468294\n0x4682b0"]
    BB11["Block 11\n0x4682b4\n0x4682b8"]
    BB12["Block 12\n0x4682bc\n0x4682c8"]
    BB13["Block 13\n0x4682cc\n0x4682e8"]
    BB14["Block 14\n0x4682ec\n0x4682ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468158 | 0x4681b0 | 0 | 2 |
| 1 | 0x4681b0 | 0x4681b0 | 1 | 1 |
| 2 | 0x4681b0 | 0x4681bc | 2 | 2 |
| 3 | 0x4681c0 | 0x4681d4 | 1 | 2 |
| 4 | 0x468288 | 0x468290 | 1 | 1 |
| 5 | 0x4681d8 | 0x4681fc | 1 | 1 |
| 6 | 0x468200 | 0x46821c | 2 | 2 |
| 7 | 0x468220 | 0x468238 | 1 | 2 |
| 8 | 0x46823c | 0x468254 | 1 | 1 |
| 9 | 0x468260 | 0x468280 | 3 | 2 |
| 10 | 0x468294 | 0x4682b0 | 2 | 2 |
| 11 | 0x4682b4 | 0x4682b8 | 1 | 1 |
| 12 | 0x4682bc | 0x4682c8 | 3 | 2 |
| 13 | 0x4682cc | 0x4682e8 | 1 | 0 |
| 14 | 0x4682ec | 0x4682ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x468158\n0x4681bf"]
    BB1["Block 1\n0x4681c0\n0x4681d7"]
    BB2["Block 2\n0x4681d8\n0x4681ff"]
    BB3["Block 3\n0x468200\n0x46820f"]
    BB4["Block 4\n0x468210\n0x46821f"]
    BB5["Block 5\n0x468220\n0x46823b"]
    BB6["Block 6\n0x46823c\n0x468257"]
    BB7["Block 7\n0x468258\n0x46825f"]
    BB8["Block 8\n0x468260\n0x468283"]
    BB9["Block 9\n0x468284\n0x468287"]
    BB10["Block 10\n0x468288\n0x468293"]
    BB11["Block 11\n0x468294\n0x4682b3"]
    BB12["Block 12\n0x4682b4\n0x4682bb"]
    BB13["Block 13\n0x4682bc\n0x4682cb"]
    BB14["Block 14\n0x4682cc\n0x4682eb"]
    BB15["Block 15\n0x4682ec\n0x4682ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468158 | 0x4681bf | 26 |
| 1 | 0x4681c0 | 0x4681d7 | 6 |
| 2 | 0x4681d8 | 0x4681ff | 10 |
| 3 | 0x468200 | 0x46820f | 4 |
| 4 | 0x468210 | 0x46821f | 4 |
| 5 | 0x468220 | 0x46823b | 7 |
| 6 | 0x46823c | 0x468257 | 7 |
| 7 | 0x468258 | 0x46825f | 2 |
| 8 | 0x468260 | 0x468283 | 9 |
| 9 | 0x468284 | 0x468287 | 1 |
| 10 | 0x468288 | 0x468293 | 3 |
| 11 | 0x468294 | 0x4682b3 | 8 |
| 12 | 0x4682b4 | 0x4682bb | 2 |
| 13 | 0x4682bc | 0x4682cb | 4 |
| 14 | 0x4682cc | 0x4682eb | 8 |
| 15 | 0x4682ec | 0x4682ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 3 | 10 |
| 10 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x32d5b0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessShaderCache["ProcessShaderCache"]
    ProcessShaderCache_caller["ProcessShaderCache"]
    ProcessShaderCache_caller --> ProcessShaderCache
    None_callee[""]
    ProcessShaderCache -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    ProcessShaderCache -->|"call"| OpenFile_callee
    ReadLine_callee["ReadLine"]
    ProcessShaderCache -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    ProcessShaderCache -->|"call"| sscanf_callee
    malloc_callee["malloc"]
    ProcessShaderCache -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    ProcessShaderCache -->|"call"| memcpy_callee
    free_callee["free"]
    ProcessShaderCache -->|"call"| free_callee
    ReadLine_callee["ReadLine"]
    ProcessShaderCache -->|"call"| ReadLine_callee
    emu_ShaderListCompile_callee["emu_ShaderListCompile"]
    ProcessShaderCache -->|"call"| emu_ShaderListCompile_callee
    CloseFile_callee["CloseFile"]
    ProcessShaderCache -->|"call"| CloseFile_callee
    free_callee["free"]
    ProcessShaderCache -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ProcessShaderCache -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessShaderCache` | `—` | `0x319980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x468178` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x4681b4` | No | Yes | OpenFile |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x4681d0` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x468210` | No | Yes | sscanf |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x468230` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x46824c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x468254` | No | Yes | free |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x468274` | No | Yes | ReadLine |
| `emu_ShaderListCompile` | `—` | `0x32d5b0` | `0x46829c` | No | Yes | emu_ShaderListCompile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4682a4` | No | Yes | CloseFile |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4682b8` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4682ec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd70` | — | — | DATA | No | Yes |
| `0x31998c` | ProcessShaderCache | — | COMPUTED_CALL | Yes | Yes |
| `0x86efe0` | — | — | INDIRECTION | No | Yes |
| `0x8a9418` | — | — | DATA | No | Yes |
