# Function: `InitShaderCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3547f8` |
| **Signature** | `void InitShaderCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3547f8` .. `0x354927` |

## Function Metadata

**Comment:**

ImplShaderCache.cpp:30
DWARF DIE: 64984
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3547f8
 * Signature: void InitShaderCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplShaderCache.cpp:30
   DWARF DIE: 64984
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitShaderCache(void)

{
  long lVar1;
  bool bVar2;
  int32 iVar3;
  u_native id;
  long lVar4;
  ulong uVar5;
  uint local_16c;
  char acStack_168 [264];
  
                    /* Unresolved local var: u_native shaderFile@[???] */
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  id = CFileMgr::OpenFile("scache.txt","r");
  iVar3 = 0;
  if (id != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +24] */
    bVar2 = CFileMgr::ReadLine(id,acStack_168,0x100);
    if (bVar2) {
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: uint flag@[???] */
        local_16c = 0;
        sscanf(acStack_168,"%x",&local_16c);
        uVar5 = 0;
        do {
                    /* Begin: inline void InternalRegisterShader(uint flags)
                       Begin: lexical_block_0_0_0_0
                       Unresolved local var: uint i@[???] */
          if (regShaders[uVar5] == local_16c) break;
          if (regShaders[uVar5] == 0) {
            regShaders[uVar5] = local_16c;
            dirtyCache = true;
            curNumShaders = curNumShaders + 1;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x4b0);
        bVar2 = CFileMgr::ReadLine(id,acStack_168,0x100);
      } while (bVar2);
    }
    iVar3 = CFileMgr::CloseFile(id);
    dirtyCache = false;
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354818` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x35481c` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x35481c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x35481c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 4 | `0x354838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 5 | `0x354838` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x354838` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x354838` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x354838` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x8109e0, 8)` | Direct copy/assignment of a value |
| 9 | `0x354838` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 10 | `0x354840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x354840` | **CBRANCH** | `` | `(ram, 0x3548f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x354840` | **COPY** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x354844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x354850` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 15 | `0x354850` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x354850` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x354850` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x354854` | **CBRANCH** | `` | `(ram, 0x3548e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x35487c` | **MULTIEQUAL** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (ram, 0x992c98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35487c` | **MULTIEQUAL** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (ram, 0x992c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x35487c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x354880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x354888` | **COPY** | `(stack, 0xfffffffffffffe94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x35488c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000075, 8), (u...` | Direct function call |
| 25 | `0x35488c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x35488c` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35488c` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x35488c` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x859eb8, 8)` | Direct copy/assignment of a value |
| 29 | `0x354894` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x354898` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x354898` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x354898` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0x9919d8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x354898` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x35489c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (stack, 0xfffffffffffffe94, 4)` | Integer equality comparison (==) |
| 35 | `0x3548a0` | **CBRANCH** | `` | `(ram, 0x3548cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3548a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x3548a4` | **CBRANCH** | `` | `(ram, 0x3548b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3548a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x3548b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x4b0, 8)` | Unsigned integer less-than (<) |
| 40 | `0x3548b0` | **CBRANCH** | `` | `(ram, 0x354898, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3548bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4)` | Store value to memory address |
| 42 | `0x3548bc` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x9919d8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3548bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3548c0` | **COPY** | `(ram, 0x992c98, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x3548c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x992c9c, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x3548cc` | **MULTIEQUAL** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (ram, 0x992c98, 1), (ram, 0x992c98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3548cc` | **MULTIEQUAL** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (unique, 0x22f00, 4), (ram, 0x992c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3548cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3548d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 50 | `0x3548d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3548d8` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3548d8` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3548dc` | **CBRANCH** | `` | `(ram, 0x35487c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3548e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3548e0` | **MULTIEQUAL** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (ram, 0x992c98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3548e0` | **MULTIEQUAL** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (ram, 0x992c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3548e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x3548e4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3548e4` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3548e4` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3548f0` | **COPY** | `(ram, 0x992c98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x3548f4` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 63 | `0x3548f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x3548f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3548f4` | **MULTIEQUAL** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (ram, 0x992c98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3548f4` | **MULTIEQUAL** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (ram, 0x992c9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3548f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000005d, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3548f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 69 | `0x3548fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 70 | `0x354900` | **CBRANCH** | `` | `(ram, 0x354924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x354920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x354920` | **COPY** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1)` | Direct copy/assignment of a value |
| 73 | `0x354920` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |
| 74 | `0x354924` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 75 | `0x354924` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 76 | `0x354924` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x354924` | **INDIRECT** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x354924` | **COPY** | `(ram, 0x992c98, 1)` | `(ram, 0x992c98, 1)` | Direct copy/assignment of a value |
| 79 | `0x354924` | **INDIRECT** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x354924` | **COPY** | `(ram, 0x992c9c, 4)` | `(ram, 0x992c9c, 4)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x23700, 8) | ? | — | 152 | 562 | 410 |
| uVar5 | (register, 0x4048, 8) | ? | — | 152 | 769 | 617 |
| uVar5 | (register, 0x4048, 8) | ? | — | 130 | 562 | 432 |
| lVar4 | (register, 0x4040, 8) | ? | — | 42 | 204 | 162 |
| id | (register, 0x4000, 8) | ? | — | 69 | 188 | 119 |
| iVar3 | (unique, 0x1000005d, 4) | ? | — | 758 | 759 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 253 | 758 | 505 |
| iVar3 | (register, 0x4000, 4) | ? | — | 188 | 758 | 570 |
| bVar2 | (register, 0x4000, 1) | ? | — | 83 | 88 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 180 | 185 | 5 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 41 | 293 | 252 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 619 | 619 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 619 | 627 | 8 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 620 | 625 | 5 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 124 | 621 | 497 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 141 | 622 | 481 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 622 | 625 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 623 | 625 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 623 | 627 | 4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 624 | 627 | 3 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | ? | — | 624 | 624 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | 0x354898 | PTRADD@0x354898, PTRADD@0x3548bc, INT_ADD@0x3548a8 |
| iVar3 | (register, 0x4000, 4) | 0x3548f4 | CALL@0x354924 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x3548e0 | INDIRECT@0x3548e4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x3548f4 | INDIRECT@0x354924 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 50

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3547f8 | — |
| block_1 | BlockNode | B1 | 0x354844 | — |
| block_2 | BlockNode | B2 | 0x35487c | — |
| block_3 | BlockNode | B3 | 0x354898 | — |
| block_4 | BlockNode | B4 | 0x3548a4 | — |
| block_5 | BlockNode | B5 | 0x3548b8 | — |
| block_6 | BlockNode | B6 | 0x3548a8 | — |
| block_7 | BlockNode | B7 | 0x3548cc | — |
| block_8 | BlockNode | B8 | 0x3548e0 | — |
| block_9 | BlockNode | B9 | 0x3548f4 | — |
| block_10 | BlockNode | B10 | 0x354904 | — |
| block_11 | BlockNode | B11 | 0x354924 | — |
| stmt_0 | StmtNode | call | 0x354818 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x35481c | 1 |
| expr_3 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35481c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35481c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_8 | StmtNode | call | 0x354838 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000065, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x354838 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x45, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x354838 | 6 |
| expr_13 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0x45, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x354838 | 7 |
| expr_15 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x354838 | 8 |
| expr_17 | ExprNode | (unique, 0x10000065, 8) (const, 0x8109e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x354838 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006d, 8) (const, 0x845fd1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354840 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x354840 | 11 |
| expr_23 | ExprNode | None (ram, 0x3548f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x354840 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x354844 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_28 | StmtNode | call | 0x354850 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_30 | StmtNode | assignment | 0x354850 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x53, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x354850 | 16 |
| expr_33 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0x53, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x354850 | 17 |
| expr_35 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x354854 | 18 |
| expr_37 | ExprNode | None (ram, 0x3548e0, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x35487c | 19 |
| expr_39 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (ram, 0x992c98, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x35487c | 20 |
| expr_41 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x35487c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354880 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x354888 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe94, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x35488c | 24 |
| expr_49 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000075, 8), (uniq... | — | — |
| stmt_50 | StmtNode | assignment | 0x35488c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35488c | 26 |
| expr_53 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35488c | 27 |
| expr_55 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35488c | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (const, 0x859eb8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x354894 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x354898 | 30 |
| expr_61 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x354898 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x354898 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0x9919d8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x354898 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x35489c | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3548a0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3548cc, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3548a4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3548a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3548b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3548a8 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3548b0 | 39 |
| expr_79 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x4b0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3548b0 | 40 |
| expr_81 | ExprNode | None (ram, 0x354898, 1), (unique, 0x2000, 1) | — | — |
| stmt_82 | StmtNode | store | 0x3548bc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3548bc | 42 |
| expr_85 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x9919d8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3548bc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x3548c0 | 44 |
| expr_89 | ExprNode | (ram, 0x992c98, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3548c4 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (ram, 0x992c9c, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3548cc | 46 |
| expr_93 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (ram, 0x992c98, 1), (ram, 0x992c98, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3548cc | 47 |
| expr_95 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (unique, 0x22f00, 4), (ram, 0x992c9c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3548cc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3548d8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x3548d8 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xb4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3548d8 | 51 |
| expr_103 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0xb4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3548d8 | 52 |
| expr_105 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0xb4, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3548dc | 53 |
| expr_107 | ExprNode | None (ram, 0x35487c, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3548e0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3548e0 | 55 |
| expr_111 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (ram, 0x992c98, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3548e0 | 56 |
| expr_113 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | — | — |
| stmt_114 | StmtNode | call | 0x3548e4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3548e4 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xbc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3548e4 | 59 |
| expr_119 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0xbc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3548e4 | 60 |
| expr_121 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0xbc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3548f0 | 61 |
| expr_123 | ExprNode | (ram, 0x992c98, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3548f4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3548f4 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3548f4 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x3548f4 | 65 |
| expr_131 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (ram, 0x992c98, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3548f4 | 66 |
| expr_133 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3548f4 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (unique, 0x1000005d, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3548f4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3548fc | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x354900 | 70 |
| expr_141 | ExprNode | None (ram, 0x354924, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | return | 0x354920 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x354920 | 72 |
| expr_145 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x354920 | 73 |
| expr_147 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |
| stmt_148 | StmtNode | call | 0x354924 | 74 |
| expr_149 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | return | 0x354924 | 75 |
| expr_151 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x354924 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0xfd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x354924 | 77 |
| expr_155 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1), (const, 0xfd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x354924 | 78 |
| expr_157 | ExprNode | (ram, 0x992c98, 1) (ram, 0x992c98, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x354924 | 79 |
| expr_159 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4), (const, 0xfd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x354924 | 80 |
| expr_161 | ExprNode | (ram, 0x992c9c, 4) (ram, 0x992c9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354818 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x35481c | (unique, 0x100000be, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000be, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x35481c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x35481c | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 4 | 0x354838 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000065, 8), (unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000065, 8), (unique, 0x1000006d, 8) | inferred |
| 5 | 0x354838 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x45, 4) | inferred |
| 6 | 0x354838 | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0x45, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0x45, 4) | inferred |
| 7 | 0x354838 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0x45, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0x45, 4) | inferred |
| 8 | 0x354838 | (unique, 0x10000065, 8) = copy((const, 0x8109e0, 8)) | (unique, 0x10000065, 8) | (const, 0x8109e0, 8) | inferred |
| 9 | 0x354838 | (unique, 0x1000006d, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000006d, 8) | (const, 0x845fd1, 8) | inferred |
| 10 | 0x354840 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x354840 | if ((unique, 0x31600, 1)) goto (ram, 0x3548f4, 1) |  | (ram, 0x3548f4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x354840 | (unique, 0x1000005d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000005d, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x354844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 14 | 0x354850 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 15 | 0x354850 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x53, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x53, 4) | inferred |
| 16 | 0x354850 | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0x53, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0x53, 4) | inferred |
| 17 | 0x354850 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0x53, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0x53, 4) | inferred |
| 18 | 0x354854 | if ((register, 0x4000, 1)) goto (ram, 0x3548e0, 1) |  | (ram, 0x3548e0, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x35487c | (ram, 0x992c98, 1) = phi((ram, 0x992c98, 1), (ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (ram, 0x992c98, 1) | inferred |
| 20 | 0x35487c | (ram, 0x992c9c, 4) = phi((ram, 0x992c9c, 4), (ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | inferred |
| 21 | 0x35487c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 22 | 0x354880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 23 | 0x354888 | (stack, 0xfffffffffffffe94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffe94, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x35488c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000075, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000075, 8), ... | inferred |
| 25 | 0x35488c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x7e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x7e, 4) | inferred |
| 26 | 0x35488c | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0x7e, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0x7e, 4) | inferred |
| 27 | 0x35488c | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0x7e, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x35488c | (unique, 0x10000075, 8) = copy((const, 0x859eb8, 8)) | (unique, 0x10000075, 8) | (const, 0x859eb8, 8) | inferred |
| 29 | 0x354894 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x354898 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x354898 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x354898 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0x9919d8, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0x9919d8, 8) | inferred |
| 33 | 0x354898 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 34 | 0x35489c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (stack, 0xfffffffffffffe94, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 35 | 0x3548a0 | if ((register, 0x108, 1)) goto (ram, 0x3548cc, 1) |  | (ram, 0x3548cc, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3548a4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3548a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3548b8, 1) |  | (ram, 0x3548b8, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x3548a8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 39 | 0x3548b0 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x4b0, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x4b0, 8) | inferred |
| 40 | 0x3548b0 | if ((unique, 0x2000, 1)) goto (ram, 0x354898, 1) |  | (ram, 0x354898, 1), (unique, 0x2000, 1) | inferred |
| 41 | 0x3548bc | *((unique, 0xe300, 8)) = (stack, 0xfffffffffffffe94, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (stack, 0xfffffffffffffe94, 4) | exact |
| 42 | 0x3548bc | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x9919d8, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x9919d8, 8) | inferred |
| 43 | 0x3548bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3548c0 | (ram, 0x992c98, 1) = copy((const, 0x1, 1)) | (ram, 0x992c98, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x3548c4 | (unique, 0x22f00, 4) = (ram, 0x992c9c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x992c9c, 4), (const, 0x1, 4) | exact |
| 46 | 0x3548cc | (ram, 0x992c98, 1) = phi((ram, 0x992c98, 1), (ram, 0x992c98, 1), (ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (ram, 0x992c98, 1), (ram, 0x992c98, 1) | inferred |
| 47 | 0x3548cc | (ram, 0x992c9c, 4) = phi((ram, 0x992c9c, 4), (unique, 0x22f00, 4), (ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (unique, 0x22f00, 4), (ram, 0x992c9c, 4) | inferred |
| 48 | 0x3548cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 49 | 0x3548d8 | (register, 0x4000, 1) = (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x100, 4)) | (register, 0x4000, 1) | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 50 | 0x3548d8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xb4, 4) | inferred |
| 51 | 0x3548d8 | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0xb4, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0xb4, 4) | inferred |
| 52 | 0x3548d8 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0xb4, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0xb4, 4) | inferred |
| 53 | 0x3548dc | if ((register, 0x4000, 1)) goto (ram, 0x35487c, 1) |  | (ram, 0x35487c, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x3548e0 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 55 | 0x3548e0 | (ram, 0x992c98, 1) = phi((ram, 0x992c98, 1), (ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (ram, 0x992c98, 1) | inferred |
| 56 | 0x3548e0 | (ram, 0x992c9c, 4) = phi((ram, 0x992c9c, 4), (ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | inferred |
| 57 | 0x3548e4 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3548e4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xbc, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xbc, 4) | inferred |
| 59 | 0x3548e4 | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0xbc, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0xbc, 4) | inferred |
| 60 | 0x3548e4 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0xbc, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0xbc, 4) | inferred |
| 61 | 0x3548f0 | (ram, 0x992c98, 1) = copy((const, 0x0, 1)) | (ram, 0x992c98, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x3548f4 | (unique, 0x100000c6, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000c6, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 63 | 0x3548f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x3548f4 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 65 | 0x3548f4 | (ram, 0x992c98, 1) = phi((ram, 0x992c98, 1), (ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (ram, 0x992c98, 1) | inferred |
| 66 | 0x3548f4 | (ram, 0x992c9c, 4) = phi((ram, 0x992c9c, 4), (ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (ram, 0x992c9c, 4) | inferred |
| 67 | 0x3548f4 | (register, 0x4000, 4) = phi((unique, 0x1000005d, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000005d, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x3548f4 | (unique, 0xc200, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8) | inferred |
| 69 | 0x3548fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x354900 | if ((register, 0x108, 1)) goto (ram, 0x354924, 1) |  | (ram, 0x354924, 1), (register, 0x108, 1) | inferred |
| 71 | 0x354920 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x354920 | (ram, 0x992c98, 1) = copy((ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1) | inferred |
| 73 | 0x354920 | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |
| 74 | 0x354924 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x354924 | return  |  | (const, 0x1, 4) | inferred |
| 76 | 0x354924 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xfd, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xfd, 4) | inferred |
| 77 | 0x354924 | (ram, 0x992c98, 1) = indirect((ram, 0x992c98, 1), (const, 0xfd, 4)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1), (const, 0xfd, 4) | inferred |
| 78 | 0x354924 | (ram, 0x992c98, 1) = copy((ram, 0x992c98, 1)) | (ram, 0x992c98, 1) | (ram, 0x992c98, 1) | inferred |
| 79 | 0x354924 | (ram, 0x992c9c, 4) = indirect((ram, 0x992c9c, 4), (const, 0xfd, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4), (const, 0xfd, 4) | inferred |
| 80 | 0x354924 | (ram, 0x992c9c, 4) = copy((ram, 0x992c9c, 4)) | (ram, 0x992c9c, 4) | (ram, 0x992c9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3547f8\n0x354840"]
    BB1["Block 1\n0x354844\n0x354854"]
    BB2["Block 2\n0x35487c\n0x354894"]
    BB3["Block 3\n0x354898\n0x3548a0"]
    BB4["Block 4\n0x3548a4\n0x3548a4"]
    BB5["Block 5\n0x3548b8\n0x3548c8"]
    BB6["Block 6\n0x3548a8\n0x3548b0"]
    BB7["Block 7\n0x3548cc\n0x3548dc"]
    BB8["Block 8\n0x3548e0\n0x3548f0"]
    BB9["Block 9\n0x3548f4\n0x354900"]
    BB10["Block 10\n0x354904\n0x354920"]
    BB11["Block 11\n0x354924\n0x354924"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3547f8 | 0x354840 | 0 | 2 |
| 1 | 0x354844 | 0x354854 | 1 | 2 |
| 2 | 0x35487c | 0x354894 | 2 | 1 |
| 3 | 0x354898 | 0x3548a0 | 2 | 2 |
| 4 | 0x3548a4 | 0x3548a4 | 1 | 2 |
| 5 | 0x3548b8 | 0x3548c8 | 1 | 1 |
| 6 | 0x3548a8 | 0x3548b0 | 1 | 2 |
| 7 | 0x3548cc | 0x3548dc | 3 | 2 |
| 8 | 0x3548e0 | 0x3548f0 | 2 | 1 |
| 9 | 0x3548f4 | 0x354900 | 2 | 2 |
| 10 | 0x354904 | 0x354920 | 1 | 0 |
| 11 | 0x354924 | 0x354924 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3547f8\n0x354843"]
    BB1["Block 1\n0x354844\n0x354857"]
    BB2["Block 2\n0x354858\n0x35487b"]
    BB3["Block 3\n0x35487c\n0x35488b"]
    BB4["Block 4\n0x35488c\n0x354897"]
    BB5["Block 5\n0x354898\n0x3548a3"]
    BB6["Block 6\n0x3548a4\n0x3548a7"]
    BB7["Block 7\n0x3548a8\n0x3548b3"]
    BB8["Block 8\n0x3548b4\n0x3548b7"]
    BB9["Block 9\n0x3548b8\n0x3548cb"]
    BB10["Block 10\n0x3548cc\n0x3548df"]
    BB11["Block 11\n0x3548e0\n0x3548f3"]
    BB12["Block 12\n0x3548f4\n0x354903"]
    BB13["Block 13\n0x354904\n0x354923"]
    BB14["Block 14\n0x354924\n0x354927"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3547f8 | 0x354843 | 19 |
| 1 | 0x354844 | 0x354857 | 5 |
| 2 | 0x354858 | 0x35487b | 9 |
| 3 | 0x35487c | 0x35488b | 4 |
| 4 | 0x35488c | 0x354897 | 3 |
| 5 | 0x354898 | 0x3548a3 | 3 |
| 6 | 0x3548a4 | 0x3548a7 | 1 |
| 7 | 0x3548a8 | 0x3548b3 | 3 |
| 8 | 0x3548b4 | 0x3548b7 | 1 |
| 9 | 0x3548b8 | 0x3548cb | 5 |
| 10 | 0x3548cc | 0x3548df | 5 |
| 11 | 0x3548e0 | 0x3548f3 | 5 |
| 12 | 0x3548f4 | 0x354903 | 4 |
| 13 | 0x354904 | 0x354923 | 8 |
| 14 | 0x354924 | 0x354927 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 1 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    InitShaderCache["InitShaderCache"]
    InitShaderCache_caller["InitShaderCache"]
    InitShaderCache_caller --> InitShaderCache
    None_callee[""]
    InitShaderCache -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    InitShaderCache -->|"call"| OpenFile_callee
    ReadLine_callee["ReadLine"]
    InitShaderCache -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    InitShaderCache -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    InitShaderCache -->|"call"| ReadLine_callee
    CloseFile_callee["CloseFile"]
    InitShaderCache -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    InitShaderCache -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitShaderCache` | `—` | `0x32be80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x354818` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x354838` | No | Yes | OpenFile |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x354850` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x35488c` | No | Yes | sscanf |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x3548d8` | No | Yes | ReadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x3548e4` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x354924` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ff0` | — | — | DATA | No | Yes |
| `0x32be8c` | InitShaderCache | — | COMPUTED_CALL | Yes | Yes |
| `0x867988` | — | — | INDIRECTION | No | Yes |
| `0x88b200` | — | — | DATA | No | Yes |
