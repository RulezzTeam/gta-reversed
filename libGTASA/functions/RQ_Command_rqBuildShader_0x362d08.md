# Function: `RQ_Command_rqBuildShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362d08` |
| **Signature** | `void RQ_Command_rqBuildShader(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x362d08` .. `0x362e77` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:355
DWARF DIE: acbb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362d08
 * Signature: void RQ_Command_rqBuildShader(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: Build @ 0x361c60 | ES2Shader
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: long | long
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: char * * | char
 * TYPE: bool | bool
 * TYPE: undefined * | undefined
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:355
   DWARF DIE: acbb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqBuildShader(char **qData)

{
  GLuint GVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  char *pcVar5;
  ES2Shader *this;
  char *vCode;
  char *pCode;
  char acStack_1068 [4096];
  long local_68;
  
                    /* Unresolved local var: ES2Shader * shad@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * v@[???]
                       Unresolved local var: uint flags@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* Begin: inline ES2Shader * RQ_PopFromQueue<ES2Shader_*>(char * * data)
                       Unresolved local var: ES2Shader * ret@[???] */
  pcVar5 = *qData;
                    /* Begin: inline char * RQ_PopFromQueue<const_char_*>(char * * data)
                       Unresolved local var: char * ret@[???] */
  this = *(ES2Shader **)pcVar5;
  *qData = pcVar5 + 8;
  pCode = *(char **)(pcVar5 + 8);
  *qData = pcVar5 + 0x10;
                    /* Begin: inline char * RQ_PopFromQueue<const_char_*>(char * * data)
                       Unresolved local var: char * ret@[???] */
  vCode = *(char **)(pcVar5 + 0x10);
  *qData = pcVar5 + 0x18;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  GVar1 = *(GLuint *)(pcVar5 + 0x18);
  *qData = pcVar5 + 0x1c;
  bVar4 = ES2Shader::Build(this,pCode,vCode);
  if (!bVar4) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: char[4096] pTemp@[DW_OP_breg31(sp): +8] */
    strcpy(acStack_1068,pCode);
                    /* Begin: inline void strreplace(char * str, char * find, char * with)
                       Unresolved local var: char * result@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    for (pcVar5 = strstr(acStack_1068,"/*ATBEGIN*/"); pcVar5 != (char *)0x0;
        pcVar5 = strstr(pcVar5,"/*ATBEGIN*/")) {
      builtin_strncpy(pcVar5,"/*ATBEGIN  ",0xb);
    }
                    /* Begin: inline void strreplace(char * str, char * find, char * with)
                       Unresolved local var: char * result@[???]
                       Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    for (pcVar5 = strstr(acStack_1068,"/*ATEND*/"); pcVar5 != (char *)0x0;
        pcVar5 = strstr(pcVar5,"/*ATEND*/")) {
      builtin_strncpy(pcVar5,"  ATEND*/",9);
    }
    bVar4 = ES2Shader::Build(this,acStack_1068,vCode);
    if (!bVar4) {
                    /* WARNING: Does not return */
                    /* Begin: lexical_block_4_2
                       Unresolved local var: char * c@[???] */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x362e78);
      (*pcVar3)();
    }
  }
  free(pCode);
  free(vCode);
  this->flags = GVar1;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362d2c` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x362d30` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x362d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x362d30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 4 | `0x362d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 5 | `0x362d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x362d44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x362d48` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x362d48` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 9 | `0x362d48` | **CAST** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x362d4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 11 | `0x362d50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x362d50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 13 | `0x362d50` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 14 | `0x362d54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 15 | `0x362d58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x362d5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x362d5c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8)` | Load value from memory address |
| 18 | `0x362d5c` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 19 | `0x362d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 20 | `0x362d64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x362d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 22 | `0x362d64` | **CAST** | `(unique, 0x100001b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x362d68` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 24 | `0x362d78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x361c60, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 25 | `0x362d78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x362d7c` | **CBRANCH** | `` | `(ram, 0x362e28, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 27 | `0x362d7c` | **BOOL_NEGATE** | `(unique, 0x10000083, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 28 | `0x362d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x362d88` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | Direct function call |
| 30 | `0x362d88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x362d94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x362d98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10000087, 8)` | Direct function call |
| 33 | `0x362d98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x362d98` | **COPY** | `(unique, 0x10000087, 8)` | `(const, 0x810f24, 8)` | Direct copy/assignment of a value |
| 35 | `0x362d9c` | **INT_NOTEQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x362d9c` | **CBRANCH** | `` | `(ram, 0x362dd4, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 37 | `0x362d9c` | **MULTIEQUAL** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x362d9c` | **MULTIEQUAL** | `(unique, 0x100000d8, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x362dc0` | **CALLOTHER** | `(unique, 0x10000143, 8)` | `(const, 0x10000000, 4), (const, 0xb0da874c00362dc0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x362dc0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000d0, 8), (unique, 0x10000143,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x362dcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x100000d0, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 42 | `0x362dcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000d8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x362dcc` | **COPY** | `(unique, 0x1000008f, 8)` | `(const, 0x810f24, 8)` | Direct copy/assignment of a value |
| 44 | `0x362ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x362de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10000097, 8)` | Direct function call |
| 46 | `0x362de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x362de0` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x810f3c, 8)` | Direct copy/assignment of a value |
| 48 | `0x362de4` | **INT_NOTEQUAL** | `(unique, 0x100000e0, 1)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x362de4` | **CBRANCH** | `` | `(ram, 0x362e14, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 50 | `0x362de4` | **MULTIEQUAL** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x362de4` | **MULTIEQUAL** | `(unique, 0x100000e9, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x362e04` | **CALLOTHER** | `(unique, 0x1000018b, 8)` | `(const, 0x10000000, 4), (const, 0x42bb225500362e04, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x362e04` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100000e1, 8), (unique, 0x1000018b,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x362e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (unique, 0x100000e1, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 55 | `0x362e0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000e9, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x362e0c` | **COPY** | `(unique, 0x1000009f, 8)` | `(const, 0x810f3c, 8)` | Direct copy/assignment of a value |
| 57 | `0x362e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x362e20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x361c60, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 59 | `0x362e20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000e9, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x362e24` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x362e24` | **CBRANCH** | `` | `(ram, 0x362e74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x362e28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x362e2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a8, 8)` | Direct function call |
| 64 | `0x362e2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x362e34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 66 | `0x362e34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x362e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x362e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x362e3c` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 70 | `0x362e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x362e3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 72 | `0x362e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 73 | `0x362e48` | **CBRANCH** | `` | `(ram, 0x362e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x362e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x362e70` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 76 | `0x362e70` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 77 | `0x362e70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x362e74` | **CALLOTHER** | `(unique, 0x100001bb, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x362e78, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x362e74` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x362e74` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 81 | `0x362e74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x362e74` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 47 | 338 | 291 |
| GVar1 | (unique, 0x48f00, 4) | ? | — | 90 | 237 | 147 |
| qData | (register, 0x4000, 8) | ? | — | 53 | 93 | 40 |
| bVar4 | (register, 0x4000, 1) | ? | — | 98 | 895 | 797 |
| bVar4 | (register, 0x4000, 1) | ? | — | 224 | 227 | 3 |
| pcVar3 | (register, 0x0, 8) | ? | — | 312 | 958 | 646 |
| this | (register, 0x4098, 8) | ? | — | 71 | 907 | 836 |
| pcVar5 | (unique, 0x100000d0, 8) | ? | — | 131 | 935 | 804 |
| pcVar5 | (unique, 0x100000e1, 8) | ? | — | 183 | 952 | 769 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 130 | 909 | 779 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 163 | 909 | 746 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 182 | 912 | 730 |
| pcVar5 | (register, 0x4000, 8) | ? | — | 211 | 912 | 701 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 53 | 954 | 901 |
| pCode | (register, 0x40a8, 8) | ? | — | 75 | 232 | 157 |
| vCode | (register, 0x40a0, 8) | ? | — | 86 | 235 | 149 |
| local_68 | (unique, 0x100000d8, 8) | ? | — | 690 | 910 | 220 |
| local_68 | (unique, 0x100000e9, 8) | ? | — | 692 | 913 | 221 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 687 | 639 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 687 | 700 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 688 | 689 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 689 | 910 | 221 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 690 | 910 | 220 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 691 | 913 | 222 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 692 | 913 | 221 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 693 | 700 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 695 | 700 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 695 | 696 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 246 | 697 | 451 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 697 | 697 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 694 | 694 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar5 | (unique, 0x100000d0, 8) | 0x362d9c | INT_NOTEQUAL@0x362d9c, CALLOTHER@0x362dc0, CALL@0x362dcc |
| pcVar5 | (unique, 0x100000e1, 8) | 0x362de4 | INT_NOTEQUAL@0x362de4, CALLOTHER@0x362e04, CALL@0x362e0c |
| local_68 | (unique, 0x100000d8, 8) | 0x362d9c | INDIRECT@0x362dcc, INDIRECT@0x362de0 |
| local_68 | (unique, 0x100000e9, 8) | 0x362de4 | INDIRECT@0x362e0c, INDIRECT@0x362e20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x362e28 | INDIRECT@0x362e2c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 86

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362d08 | — |
| block_1 | BlockNode | B1 | 0x362d80 | — |
| block_2 | BlockNode | B2 | 0x362d9c | — |
| block_3 | BlockNode | B3 | 0x362dbc | — |
| block_4 | BlockNode | B4 | 0x362dd4 | — |
| block_5 | BlockNode | B5 | 0x362de4 | — |
| block_6 | BlockNode | B6 | 0x362e00 | — |
| block_7 | BlockNode | B7 | 0x362e14 | — |
| block_8 | BlockNode | B8 | 0x362e74 | — |
| block_9 | BlockNode | B9 | 0x362e28 | — |
| block_10 | BlockNode | B10 | 0x362e70 | — |
| block_11 | BlockNode | B11 | 0x362e4c | — |
| stmt_0 | StmtNode | call | 0x362d2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x362d30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x362d30 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x362d30 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000193, 8) | — | — |
| stmt_8 | StmtNode | load | 0x362d38 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x362d40 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x362d44 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x362d48 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x362d48 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x362d48 | 9 |
| expr_19 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | store | 0x362d4c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x362d50 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x362d50 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x362d50 | 13 |
| expr_27 | ExprNode | (unique, 0x100001a3, 8) (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | store | 0x362d54 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x362d58 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x362d5c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | load | 0x362d5c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100001ab, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x362d5c | 18 |
| expr_37 | ExprNode | (unique, 0x100001ab, 8) (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | store | 0x362d60 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x362d64 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x362d64 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x362d64 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b3, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x362d68 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | call | 0x362d78 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x361c60, 8), (register, 0x4098, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x362d78 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x362d7c | 26 |
| expr_53 | ExprNode | None (ram, 0x362e28, 1), (unique, 0x10000083, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x362d7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000083, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x362d80 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_58 | StmtNode | call | 0x362d88 | 29 |
| expr_59 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x362d88 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x71, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x362d94 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_64 | StmtNode | call | 0x362d98 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_66 | StmtNode | assignment | 0x362d98 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x362d98 | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (const, 0x810f24, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x362d9c | 35 |
| expr_71 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x362d9c | 36 |
| expr_73 | ExprNode | None (ram, 0x362dd4, 1), (unique, 0x100000cf, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x362d9c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x362d9c | 38 |
| expr_77 | ExprNode | (unique, 0x100000d8, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | call | 0x362dc0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000143, 8) (const, 0x10000000, 4), (const, 0xb0da874c00362dc0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x362dc0 | 40 |
| expr_81 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000d0, 8), (unique, 0x10000143, 8)... | — | — |
| stmt_82 | StmtNode | call | 0x362dcc | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x100000d0, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x362dcc | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000d8, 8), (const, 0xa3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x362dcc | 43 |
| expr_87 | ExprNode | (unique, 0x1000008f, 8) (const, 0x810f24, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x362ddc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_90 | StmtNode | call | 0x362de0 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_92 | StmtNode | assignment | 0x362de0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000d8, 8), (const, 0xb6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x362de0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000097, 8) (const, 0x810f3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x362de4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e0, 1) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x362de4 | 49 |
| expr_99 | ExprNode | None (ram, 0x362e14, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x362de4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x362de4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e9, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xfffffffffff... | — | — |
| stmt_104 | StmtNode | call | 0x362e04 | 52 |
| expr_105 | ExprNode | (unique, 0x1000018b, 8) (const, 0x10000000, 4), (const, 0x42bb225500362e04, 8) | — | — |
| stmt_106 | StmtNode | call | 0x362e04 | 53 |
| expr_107 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100000e1, 8), (unique, 0x1000018b, 8)... | — | — |
| stmt_108 | StmtNode | call | 0x362e0c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (unique, 0x100000e1, 8), (unique, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x362e0c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000e9, 8), (const, 0xd3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x362e0c | 56 |
| expr_113 | ExprNode | (unique, 0x1000009f, 8) (const, 0x810f3c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x362e14 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_116 | StmtNode | call | 0x362e20 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x361c60, 8), (register, 0x4098, 8), (unique, 0x2... | — | — |
| stmt_118 | StmtNode | assignment | 0x362e20 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000e9, 8), (const, 0xe0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x362e24 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x362e24 | 61 |
| expr_123 | ExprNode | None (ram, 0x362e74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x362e28 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | call | 0x362e2c | 63 |
| expr_127 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x362e2c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe8, 4) | — | — |
| stmt_130 | StmtNode | call | 0x362e34 | 65 |
| expr_131 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x362e34 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_134 | StmtNode | store | 0x362e38 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x362e38 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x3f0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x362e3c | 69 |
| expr_139 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | load | 0x362e3c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x362e3c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x362e44 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x362e48 | 73 |
| expr_147 | ExprNode | None (ram, 0x362e70, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | return | 0x362e6c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | call | 0x362e70 | 75 |
| expr_151 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_152 | StmtNode | return | 0x362e70 | 76 |
| expr_153 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x362e70 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | — | — |
| stmt_156 | StmtNode | call | 0x362e74 | 78 |
| expr_157 | ExprNode | (unique, 0x100001bb, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x362e78, 8) | — | — |
| stmt_158 | StmtNode | call | 0x362e74 | 79 |
| expr_159 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_160 | StmtNode | return | 0x362e74 | 80 |
| expr_161 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x362e74 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x138, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x362e74 | 82 |
| expr_165 | ExprNode | (register, 0x0, 8) (unique, 0x100001bb, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362d2c | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x362d30 | (unique, 0x10000193, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000193, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 2 | 0x362d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x362d30 | (unique, 0xc200, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc200, 8) | (unique, 0x10000193, 8) | inferred |
| 4 | 0x362d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 5 | 0x362d40 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 6 | 0x362d44 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 7 | 0x362d48 | (register, 0x4048, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 8 | 0x362d48 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 9 | 0x362d48 | (unique, 0x1000019b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000019b, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x362d4c | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 11 | 0x362d50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x362d50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 13 | 0x362d50 | (unique, 0x100001a3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a3, 8) | (unique, 0xc200, 8) | inferred |
| 14 | 0x362d54 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 15 | 0x362d58 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 16 | 0x362d5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 17 | 0x362d5c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100001ab, 8) | exact |
| 18 | 0x362d5c | (unique, 0x100001ab, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001ab, 8) | (unique, 0xc200, 8) | inferred |
| 19 | 0x362d60 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 20 | 0x362d64 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 21 | 0x362d64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 22 | 0x362d64 | (unique, 0x100001b3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b3, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x362d68 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 24 | 0x362d78 | (register, 0x4000, 1) = (ram, 0x361c60, 8)((register, 0x4098, 8), (register, 0x40a8, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x361c60, 8), (register, 0x4098, 8), (register, 0x40a8, 8), (... | inferred |
| 25 | 0x362d78 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x62, 4) | inferred |
| 26 | 0x362d7c | if ((unique, 0x10000083, 1)) goto (ram, 0x362e28, 1) |  | (ram, 0x362e28, 1), (unique, 0x10000083, 1) | inferred |
| 27 | 0x362d7c | (unique, 0x10000083, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000083, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x362d80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 29 | 0x362d88 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (register, 0x40a8, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 30 | 0x362d88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x71, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x71, 4) | inferred |
| 31 | 0x362d94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 32 | 0x362d98 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x23700, 8), (unique, 0x10000087, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10000087, 8) | inferred |
| 33 | 0x362d98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | inferred |
| 34 | 0x362d98 | (unique, 0x10000087, 8) = copy((const, 0x810f24, 8)) | (unique, 0x10000087, 8) | (const, 0x810f24, 8) | inferred |
| 35 | 0x362d9c | (unique, 0x100000cf, 1) = int_notequal((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 1) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x362d9c | if ((unique, 0x100000cf, 1)) goto (ram, 0x362dd4, 1) |  | (ram, 0x362dd4, 1), (unique, 0x100000cf, 1) | inferred |
| 37 | 0x362d9c | (unique, 0x100000d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x362d9c | (unique, 0x100000d8, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100000d8, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 39 | 0x362dc0 | (unique, 0x10000143, 8) = (const, 0x10000000, 4)((const, 0xb0da874c00362dc0, 8)) | (unique, 0x10000143, 8) | (const, 0x10000000, 4), (const, 0xb0da874c00362dc0, 8) | inferred |
| 40 | 0x362dc0 | (const, 0x10000004, 4)((unique, 0x100000d0, 8), (unique, 0x10000143, 8), (const, 0xb, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000d0, 8), (unique, 0x1000014... | inferred |
| 41 | 0x362dcc | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x100000d0, 8), (unique, 0x1000008f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x100000d0, 8), (unique, 0x1000008f, 8) | inferred |
| 42 | 0x362dcc | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000d8, 8), (const, 0xa3, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000d8, 8), (const, 0xa3, 4) | inferred |
| 43 | 0x362dcc | (unique, 0x1000008f, 8) = copy((const, 0x810f24, 8)) | (unique, 0x1000008f, 8) | (const, 0x810f24, 8) | inferred |
| 44 | 0x362ddc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 45 | 0x362de0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x23700, 8), (unique, 0x10000097, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x23700, 8), (unique, 0x10000097, 8) | inferred |
| 46 | 0x362de0 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000d8, 8), (const, 0xb6, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000d8, 8), (const, 0xb6, 4) | inferred |
| 47 | 0x362de0 | (unique, 0x10000097, 8) = copy((const, 0x810f3c, 8)) | (unique, 0x10000097, 8) | (const, 0x810f3c, 8) | inferred |
| 48 | 0x362de4 | (unique, 0x100000e0, 1) = int_notequal((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 1) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 49 | 0x362de4 | if ((unique, 0x100000e0, 1)) goto (ram, 0x362e14, 1) |  | (ram, 0x362e14, 1), (unique, 0x100000e0, 1) | inferred |
| 50 | 0x362de4 | (unique, 0x100000e1, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x362de4 | (unique, 0x100000e9, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100000e9, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 52 | 0x362e04 | (unique, 0x1000018b, 8) = (const, 0x10000000, 4)((const, 0x42bb225500362e04, 8)) | (unique, 0x1000018b, 8) | (const, 0x10000000, 4), (const, 0x42bb225500362e04, 8) | inferred |
| 53 | 0x362e04 | (const, 0x10000004, 4)((unique, 0x100000e1, 8), (unique, 0x1000018b, 8), (const, 0x9, 4)) |  | (const, 0x10000004, 4), (unique, 0x100000e1, 8), (unique, 0x1000018... | inferred |
| 54 | 0x362e0c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((unique, 0x100000e1, 8), (unique, 0x1000009f, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (unique, 0x100000e1, 8), (unique, 0x1000009f, 8) | inferred |
| 55 | 0x362e0c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000e9, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000e9, 8), (const, 0xd3, 4) | inferred |
| 56 | 0x362e0c | (unique, 0x1000009f, 8) = copy((const, 0x810f3c, 8)) | (unique, 0x1000009f, 8) | (const, 0x810f3c, 8) | inferred |
| 57 | 0x362e14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 58 | 0x362e20 | (register, 0x4000, 1) = (ram, 0x361c60, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x361c60, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (r... | inferred |
| 59 | 0x362e20 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000e9, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000e9, 8), (const, 0xe0, 4) | inferred |
| 60 | 0x362e24 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x362e24 | if ((unique, 0x30c00, 1)) goto (ram, 0x362e74, 1) |  | (ram, 0x362e74, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x362e28 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 63 | 0x362e2c | (ram, 0x32dd10, 8)((register, 0x40a8, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a8, 8) | inferred |
| 64 | 0x362e2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe8, 4) | inferred |
| 65 | 0x362e34 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 66 | 0x362e34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 67 | 0x362e38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x362e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x3f0, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x3f0, 8) | inferred |
| 69 | 0x362e3c | (unique, 0x100001c3, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x100001c3, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 70 | 0x362e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x362e3c | (unique, 0xc200, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8) | inferred |
| 72 | 0x362e44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 73 | 0x362e48 | if ((register, 0x108, 1)) goto (ram, 0x362e70, 1) |  | (ram, 0x362e70, 1), (register, 0x108, 1) | inferred |
| 74 | 0x362e6c | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x362e70 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 76 | 0x362e70 | return  |  | (const, 0x1, 4) | inferred |
| 77 | 0x362e70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 78 | 0x362e74 | (unique, 0x100001bb, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x362e78, 8)) | (unique, 0x100001bb, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x362e78, 8) | inferred |
| 79 | 0x362e74 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 80 | 0x362e74 | return  |  | (const, 0x1, 4) | inferred |
| 81 | 0x362e74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x138, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x138, 4) | inferred |
| 82 | 0x362e74 | (register, 0x0, 8) = cast((unique, 0x100001bb, 8)) | (register, 0x0, 8) | (unique, 0x100001bb, 8) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x362d08\n0x362d7c"]
    BB1["Block 1\n0x362d80\n0x362d9c"]
    BB2["Block 2\n0x362d9c\n0x362d9c"]
    BB3["Block 3\n0x362dbc\n0x362dd0"]
    BB4["Block 4\n0x362dd4\n0x362de4"]
    BB5["Block 5\n0x362de4\n0x362de4"]
    BB6["Block 6\n0x362e00\n0x362e10"]
    BB7["Block 7\n0x362e14\n0x362e24"]
    BB8["Block 8\n0x362e74\n0x362e74"]
    BB9["Block 9\n0x362e28\n0x362e48"]
    BB10["Block 10\n0x362e70\n0x362e70"]
    BB11["Block 11\n0x362e4c\n0x362e6c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362d08 | 0x362d7c | 0 | 2 |
| 1 | 0x362d80 | 0x362d9c | 1 | 1 |
| 2 | 0x362d9c | 0x362d9c | 2 | 2 |
| 3 | 0x362dbc | 0x362dd0 | 1 | 1 |
| 4 | 0x362dd4 | 0x362de4 | 1 | 1 |
| 5 | 0x362de4 | 0x362de4 | 2 | 2 |
| 6 | 0x362e00 | 0x362e10 | 1 | 1 |
| 7 | 0x362e14 | 0x362e24 | 1 | 2 |
| 8 | 0x362e74 | 0x362e74 | 1 | 0 |
| 9 | 0x362e28 | 0x362e48 | 2 | 2 |
| 10 | 0x362e70 | 0x362e70 | 1 | 0 |
| 11 | 0x362e4c | 0x362e6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x362d08\n0x362d7f"]
    BB1["Block 1\n0x362d80\n0x362d9f"]
    BB2["Block 2\n0x362da0\n0x362dbb"]
    BB3["Block 3\n0x362dbc\n0x362dd3"]
    BB4["Block 4\n0x362dd4\n0x362de7"]
    BB5["Block 5\n0x362de8\n0x362dff"]
    BB6["Block 6\n0x362e00\n0x362e13"]
    BB7["Block 7\n0x362e14\n0x362e27"]
    BB8["Block 8\n0x362e28\n0x362e4b"]
    BB9["Block 9\n0x362e4c\n0x362e6f"]
    BB10["Block 10\n0x362e70\n0x362e73"]
    BB11["Block 11\n0x362e74\n0x362e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362d08 | 0x362d7f | 30 |
| 1 | 0x362d80 | 0x362d9f | 8 |
| 2 | 0x362da0 | 0x362dbb | 7 |
| 3 | 0x362dbc | 0x362dd3 | 6 |
| 4 | 0x362dd4 | 0x362de7 | 5 |
| 5 | 0x362de8 | 0x362dff | 6 |
| 6 | 0x362e00 | 0x362e13 | 5 |
| 7 | 0x362e14 | 0x362e27 | 5 |
| 8 | 0x362e28 | 0x362e4b | 9 |
| 9 | 0x362e4c | 0x362e6f | 9 |
| 10 | 0x362e70 | 0x362e73 | 1 |
| 11 | 0x362e74 | 0x362e77 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x361c60, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x361c60, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqBuildShader["RQ_Command_rqBuildShader"]
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    Build_callee["Build"]
    RQ_Command_rqBuildShader -->|"call"| Build_callee
    strcpy_callee["strcpy"]
    RQ_Command_rqBuildShader -->|"call"| strcpy_callee
    strstr_callee["strstr"]
    RQ_Command_rqBuildShader -->|"call"| strstr_callee
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    strstr_callee["strstr"]
    RQ_Command_rqBuildShader -->|"call"| strstr_callee
    strstr_callee["strstr"]
    RQ_Command_rqBuildShader -->|"call"| strstr_callee
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    strstr_callee["strstr"]
    RQ_Command_rqBuildShader -->|"call"| strstr_callee
    Build_callee["Build"]
    RQ_Command_rqBuildShader -->|"call"| Build_callee
    free_callee["free"]
    RQ_Command_rqBuildShader -->|"call"| free_callee
    free_callee["free"]
    RQ_Command_rqBuildShader -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RQ_Command_rqBuildShader -->|"call"| __stack_chk_fail_callee
    None_callee[""]
    RQ_Command_rqBuildShader -->|"call"| None_callee
    None_callee[""]
    RQ_Command_rqBuildShader --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x362d2c` | No | No |  |
| `Build` | `ES2Shader` | `0x361c60` | `0x362d78` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x362d88` | No | Yes | strcpy |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362d98` | No | Yes | strstr |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x362dc0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x362dc0` | No | No |  |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362dcc` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362de0` | No | Yes | strstr |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x362e04` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x362e04` | No | No |  |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x362e0c` | No | Yes | strstr |
| `Build` | `ES2Shader` | `0x361c60` | `0x362e20` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x362e2c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x362e34` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x362e70` | No | Yes | __stack_chk_fail |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x362e74` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x362e74` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cd48` | — | — | DATA | No | Yes |
| `0x8683e0` | — | — | INDIRECTION | No | Yes |
| `0x88da40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RQ_Command_rqBuildShader | — | WRITE | Yes | Yes |
