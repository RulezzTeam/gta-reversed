# Function: `CheckCompile`

> **Qualified Name:** `ES2Shader::CheckCompile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3616a0` |
| **Signature** | `bool CheckCompile(ES2Shader * this, GLuint shader, GLuint shaderType, char * source)` |
| **Return Type** | `bool` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x3616a0` .. `0x3617e3` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:60
DWARF DIE: aaf9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CheckCompile(ES2Shader * this, GLuint shader, GLuint shaderType, char * source)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3616a0
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: bool CheckCompile(ES2Shader * this, GLuint shader, GLuint shaderType, char * source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: glGetShaderiv @ 0x330af0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strncat @ 0x3264e0 | <EXTERNAL>
 * CALLEE: OS_DebugOut @ 0x31d2d0 | (global)
 * CALLEE: glGetShaderInfoLog @ 0x31c7d0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ES2Shader * | ES2Shader
 */

/* RQES2Shader.cpp:60
   DWARF DIE: aaf9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CheckCompile(ES2Shader * this, GLuint shader, GLuint shaderType,
   char * source) */

bool __thiscall
ES2Shader::CheckCompile(ES2Shader *this,GLuint shader,GLuint shaderType,char *source)

{
  char *__src;
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  byte bVar5;
  undefined1[4] auStack_270 [4];
  int local_26c;
  char acStack_268 [512];
  long local_68;
  
                    /* Unresolved local var: GLint success@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_26c = 0;
  glGetShaderiv(shader,0x8b81,&local_26c);
  if (local_26c == 0) {
    bVar5 = 0;
    pbVar4 = (byte *)source;
LAB_0036171c:
    for (; bVar1 = *pbVar4, 0x7a < bVar1; pbVar4 = pbVar4 + 1) {
      if ((bVar1 == 0x7b) || (bVar1 == 0x7d)) goto LAB_00361748;
LAB_00361718:
                    /* Begin: lexical_block_0
                       Unresolved local var: char[512] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int outLength@[???]
                       Begin: inline void OutputShaderCode(char * source)
                       Unresolved local var: bool tab@[???]
                       Unresolved local var: char * start@[???] */
    }
    if (bVar1 != 0) {
      if (bVar1 != 0x3b) goto LAB_00361718;
LAB_00361748:
      __src = "    ";
      if (!(bool)(bVar5 & bVar1 != 0x7d)) {
        __src = "";
      }
      strcpy(acStack_268,__src);
      strncat(acStack_268,source,(size_t)(pbVar4 + (1 - (long)source)));
      source = (char *)(pbVar4 + 1);
      bVar5 = bVar5 & bVar1 != 0x7d | *pbVar4 == 0x7b;
      OS_DebugOut(acStack_268);
      pbVar4 = (byte *)source;
      goto LAB_0036171c;
    }
    glGetShaderInfoLog(shader,0x200,auStack_270,acStack_268);
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3616bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3616c0` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x3616c4` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x3616c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3616c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 5 | `0x3616d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3616e0` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x3616e4` | **CALL** | `` | `(ram, 0x330af0, 8), (register, 0x4008, 4), (const, 0x8b81, 8), (uniqu...` | Direct function call |
| 8 | `0x3616e4` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3616e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3616ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3616ec` | **CBRANCH** | `` | `(ram, 0x3616f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3616f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x3616f4` | **BRANCH** | `` | `(ram, 0x3617b0, 1)` | Unconditional jump to target address |
| 14 | `0x361700` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x361704` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 16 | `0x361708` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x810d38, 8)` | Direct copy/assignment of a value |
| 17 | `0x361714` | **BRANCH** | `` | `(ram, 0x36171c, 1)` | Unconditional jump to target address |
| 18 | `0x361714` | **COPY** | `(unique, 0x100000c9, 8)` | `(unique, 0x100000e1, 8)` | Direct copy/assignment of a value |
| 19 | `0x361714` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 20 | `0x361718` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x36171c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 22 | `0x36171c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4018, 8), (register, 0x40c8, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x36171c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x36171c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36171c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x36171c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x5a100, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x361724` | **INT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x7a, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 28 | `0x361724` | **CBRANCH** | `` | `(ram, 0x361738, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x361728` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x361728` | **CBRANCH** | `` | `(ram, 0x361798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x36172c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3b, 1)` | Integer inequality comparison (!=) |
| 32 | `0x361730` | **CBRANCH** | `` | `(ram, 0x361718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x361738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 34 | `0x36173c` | **CBRANCH** | `` | `(ram, 0x361748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x361740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer equality comparison (==) |
| 36 | `0x361744` | **CBRANCH** | `` | `(ram, 0x361718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x361748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7d, 1)` | Integer inequality comparison (!=) |
| 38 | `0x361750` | **INT_AND** | `(unique, 0x7e800, 1)` | `(register, 0x40d0, 1), (register, 0x108, 1)` | Bitwise AND |
| 39 | `0x361754` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 40 | `0x361754` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b9, 8), (unique, 0x100000c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x361754` | **BOOL_NEGATE** | `(unique, 0x10000081, 1)` | `(unique, 0x100000e9, 1)` | Boolean NOT (logical negation) |
| 42 | `0x361754` | **COPY** | `(unique, 0x100000b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x361754` | **COPY** | `(unique, 0x100000c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 44 | `0x361754` | **CAST** | `(unique, 0x100000e9, 1)` | `(unique, 0x7e800, 1)` | Type cast without changing bit representation |
| 45 | `0x361758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x36175c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x40d0, 1), (register, 0x108, 1)` | Bitwise AND |
| 47 | `0x361760` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)` | Direct function call |
| 48 | `0x361760` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x361760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x361764` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x100000ea, 8)` | Integer subtraction |
| 51 | `0x361764` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 52 | `0x361768` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x36176c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x361774` | **CALL** | `` | `(ram, 0x3264e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 55 | `0x361774` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x361774` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x361774` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 58 | `0x361778` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x361778` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 60 | `0x361778` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 61 | `0x36177c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x361780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x7b, 1)` | Integer equality comparison (==) |
| 63 | `0x361788` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (register, 0x108, 1)` | Bitwise OR |
| 64 | `0x36178c` | **CALL** | `` | `(ram, 0x31d2d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 65 | `0x36178c` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36178c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x361794` | **BRANCH** | `` | `(ram, 0x36171c, 1)` | Unconditional jump to target address |
| 68 | `0x361794` | **COPY** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000102, 8)` | Direct copy/assignment of a value |
| 69 | `0x361794` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 70 | `0x3617a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3617a8` | **CALL** | `` | `(ram, 0x31c7d0, 8), (register, 0x4008, 4), (const, 0x200, 8), (regist...` | Direct function call |
| 72 | `0x3617a8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3617a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3617ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x3617b0` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 76 | `0x3617b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x3617b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3617b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3617b0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3617b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 81 | `0x3617b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3617bc` | **CBRANCH** | `` | `(ram, 0x3617e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3617dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 84 | `0x3617dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 85 | `0x3617e0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 86 | `0x3617e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 87 | `0x3617e0` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3617e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shaderType | (register, 0x4010, 4) | ? | — | — | — | — |
| source | (register, 0x4018, 8) | ? | — | 546 | 726 | 180 |
| source | (register, 0x40a0, 8) | ? | — | 243 | 728 | 485 |
| source | (register, 0x40c8, 8) | ? | — | 546 | 731 | 185 |
| bVar5 | (unique, 0x5a100, 1) | ? | — | 699 | 701 | 2 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 696 | 701 | 5 |
| bVar5 | (register, 0x40d0, 1) | ? | — | 701 | 702 | 1 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 275 | 551 | 276 |
| pbVar4 | (unique, 0x100000c9, 8) | ? | — | 551 | 723 | 172 |
| pbVar4 | (unique, 0x100000d1, 8) | ? | — | 551 | 724 | 173 |
| pbVar4 | (register, 0x40c8, 8) | ? | — | 160 | 551 | 391 |
| bVar3 | (register, 0x4000, 1) | ? | — | 471 | 707 | 236 |
| bVar3 | (register, 0x4000, 1) | ? | — | 705 | 707 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 706 | 707 | 1 |
| lVar2 | (unique, 0x10000036, 8) | ? | — | 45 | 330 | 285 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 160 | 309 | 149 |
| __src | (unique, 0x3b500, 8) | ? | — | 225 | 372 | 147 |
| __src | (unique, 0x100000b9, 8) | ? | — | 372 | 721 | 349 |
| __src | (unique, 0x100000c1, 8) | ? | — | 372 | 722 | 350 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 588 | 542 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 588 | 595 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 589 | 594 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 590 | 591 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 591 | 592 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 592 | 594 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 589 | 595 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 81 | 595 | 514 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 593 | 593 | 0 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 63 | 580 | 517 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 69 | 587 | 518 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 581 | 586 | 5 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 582 | 583 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 583 | 584 | 1 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 584 | 586 | 2 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 581 | 587 | 6 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 585 | 587 | 2 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | ? | — | 585 | 585 | 0 |
| shader | (register, 0x4008, 4) | ? | — | 65 | 290 | 225 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shaderType | typedef GLuint uint | 1 |
| source | char * | 3 |
| shader | typedef GLuint uint | 1 |
| this | ES2Shader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| source | (register, 0x40a0, 8) | 0x36171c | MULTIEQUAL@0x36171c, CAST@0x361764, CALL@0x361774 |
| bVar5 | (register, 0x40d0, 1) | 0x36171c | MULTIEQUAL@0x36171c, INT_AND@0x361750, INT_AND@0x36175c |
| pbVar4 | (register, 0x40c8, 8) | 0x36171c | LOAD@0x36171c, PTRADD@0x361718, PTRADD@0x361768, PTRADD@0x361778, LOAD@0x361778 |
| bVar3 | (register, 0x4000, 1) | 0x3617b0 | COPY@0x3617dc |
| __src | (unique, 0x3b500, 8) | 0x361754 | CALL@0x361760 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x36171c | MULTIEQUAL@0x36171c, INDIRECT@0x3617a8, INDIRECT@0x361760 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3617b0 | INT_NOTEQUAL@0x3617b8, INDIRECT@0x3617e0 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x36171c | MULTIEQUAL@0x36171c, INDIRECT@0x3617a8, INDIRECT@0x361760 |
| local_26c | (stack, 0xfffffffffffffd94, 4) | 0x3617b0 | INDIRECT@0x3617e0 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 95

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3616a0 | — |
| block_1 | BlockNode | B1 | 0x3616f8 | — |
| block_2 | BlockNode | B2 | 0x36171c | — |
| block_3 | BlockNode | B3 | 0x361728 | — |
| block_4 | BlockNode | B4 | 0x361798 | — |
| block_5 | BlockNode | B5 | 0x36172c | — |
| block_6 | BlockNode | B6 | 0x361738 | — |
| block_7 | BlockNode | B7 | 0x361740 | — |
| block_8 | BlockNode | B8 | 0x361718 | — |
| block_9 | BlockNode | B9 | 0x361748 | — |
| block_10 | BlockNode | B10 | 0x361754 | — |
| block_11 | BlockNode | B11 | 0x361754 | — |
| block_12 | BlockNode | B12 | 0x3616f0 | — |
| block_13 | BlockNode | B13 | 0x3617b0 | — |
| block_14 | BlockNode | B14 | 0x3617c0 | — |
| block_15 | BlockNode | B15 | 0x3617e0 | — |
| stmt_0 | StmtNode | assignment | 0x3616bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3616c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3616c4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3616c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3616c4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3616d0 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3616e0 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd94, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3616e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x330af0, 8), (register, 0x4008, 4), (const, 0x8b81, 8), (unique, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x3616e4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3616e4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3616ec | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (stack, 0xfffffffffffffd94, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3616ec | 11 |
| expr_23 | ExprNode | None (ram, 0x3616f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3616f0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3616f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x3617b0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x361700 | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x361704 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x361708 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (const, 0x810d38, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x361714 | 17 |
| expr_35 | ExprNode | None (ram, 0x36171c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x361714 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x361714 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x361718 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x36171c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36171c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 8), (register, 0x40c8, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x36171c | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x36171c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x36171c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x36171c | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 1) (register, 0x40d0, 1), (unique, 0x5a100, 1), (register,... | — | — |
| stmt_54 | StmtNode | assignment | 0x361724 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (const, 0x7a, 1), (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x361724 | 28 |
| expr_57 | ExprNode | None (ram, 0x361738, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x361728 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x361728 | 30 |
| expr_61 | ExprNode | None (ram, 0x361798, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x36172c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3b, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x361730 | 32 |
| expr_65 | ExprNode | None (ram, 0x361718, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x361738 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7b, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x36173c | 34 |
| expr_69 | ExprNode | None (ram, 0x361748, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x361740 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7d, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x361744 | 36 |
| expr_73 | ExprNode | None (ram, 0x361718, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x361748 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7d, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x361750 | 38 |
| expr_77 | ExprNode | (unique, 0x7e800, 1) (register, 0x40d0, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x361754 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (unique, 0x10000081, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x361754 | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b9, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x361754 | 41 |
| expr_83 | ExprNode | (unique, 0x10000081, 1) (unique, 0x100000e9, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x361754 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x361754 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x361754 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x7e800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x361758 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36175c | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 1) (register, 0x40d0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x361760 | 47 |
| expr_95 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x361760 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xe1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x361760 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x361764 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x361764 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x361768 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x36176c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_108 | StmtNode | call | 0x361774 | 54 |
| expr_109 | ExprNode | None (ram, 0x3264e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (unique... | — | — |
| stmt_110 | StmtNode | assignment | 0x361774 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0xf3, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x361774 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x361774 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x361778 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x361778 | 59 |
| expr_119 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x361778 | 60 |
| expr_121 | ExprNode | (register, 0x40c8, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x36177c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x361780 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x7b, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x361788 | 63 |
| expr_127 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | call | 0x36178c | 64 |
| expr_129 | ExprNode | None (ram, 0x31d2d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x36178c | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x10d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36178c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x361794 | 67 |
| expr_135 | ExprNode | None (ram, 0x36171c, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x361794 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000102, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x361794 | 69 |
| expr_139 | ExprNode | (unique, 0x10000102, 8) (register, 0x40c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3617a0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_142 | StmtNode | call | 0x3617a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c7d0, 8), (register, 0x4008, 4), (const, 0x200, 8), (register,... | — | — |
| stmt_144 | StmtNode | assignment | 0x3617a8 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x122, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3617a8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3617ac | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3617b0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3617b0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3617b0 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x3617b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x3617b0 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3617b0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3617b8 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3617bc | 82 |
| expr_165 | ExprNode | None (ram, 0x3617e0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | return | 0x3617dc | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3617dc | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3617e0 | 85 |
| expr_171 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_172 | StmtNode | return | 0x3617e0 | 86 |
| expr_173 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3617e0 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffd94, 4) (stack, 0xfffffffffffffd94, 4), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3617e0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3616bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |
| 1 | 0x3616c0 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x3616c4 | (unique, 0x100000d9, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x100000d9, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 3 | 0x3616c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3616c4 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 5 | 0x3616d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd94, 8) | inferred |
| 6 | 0x3616e0 | (stack, 0xfffffffffffffd94, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd94, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x3616e4 | (ram, 0x330af0, 8)((register, 0x4008, 4), (const, 0x8b81, 8), (unique, 0x23700, 8)) |  | (ram, 0x330af0, 8), (register, 0x4008, 4), (const, 0x8b81, 8), (uni... | inferred |
| 8 | 0x3616e4 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x41, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x41, 4) | inferred |
| 9 | 0x3616e4 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 10 | 0x3616ec | (unique, 0x31500, 1) = int_equal((stack, 0xfffffffffffffd94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xfffffffffffffd94, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3616ec | if ((unique, 0x31500, 1)) goto (ram, 0x3616f8, 1) |  | (ram, 0x3616f8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3616f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x3616f4 | branch((ram, 0x3617b0, 1)) |  | (ram, 0x3617b0, 1) | inferred |
| 14 | 0x361700 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x361704 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 16 | 0x361708 | (unique, 0x23700, 8) = copy((const, 0x810d38, 8)) | (unique, 0x23700, 8) | (const, 0x810d38, 8) | inferred |
| 17 | 0x361714 | branch((ram, 0x36171c, 1)) |  | (ram, 0x36171c, 1) | inferred |
| 18 | 0x361714 | (unique, 0x100000c9, 8) = copy((unique, 0x100000e1, 8)) | (unique, 0x100000c9, 8) | (unique, 0x100000e1, 8) | inferred |
| 19 | 0x361714 | (unique, 0x100000e1, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000e1, 8) | (register, 0x4018, 8) | inferred |
| 20 | 0x361718 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 21 | 0x36171c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 22 | 0x36171c | (register, 0x40a0, 8) = phi((register, 0x4018, 8), (register, 0x40c8, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4018, 8), (register, 0x40c8, 8), (register, 0x40a0, 8) | inferred |
| 23 | 0x36171c | (register, 0x40c8, 8) = phi((unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x100000c9, 8), (unique, 0x100000d1, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x36171c | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4), (st... | inferred |
| 25 | 0x36171c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 26 | 0x36171c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x5a100, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x5a100, 1), (register, 0x40d0, 1) | inferred |
| 27 | 0x361724 | (unique, 0x2800, 1) = int_less((const, 0x7a, 1), (unique, 0x4a100, 1)) | (unique, 0x2800, 1) | (const, 0x7a, 1), (unique, 0x4a100, 1) | inferred |
| 28 | 0x361724 | if ((unique, 0x2800, 1)) goto (ram, 0x361738, 1) |  | (ram, 0x361738, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x361728 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x361728 | if ((unique, 0x31500, 1)) goto (ram, 0x361798, 1) |  | (ram, 0x361798, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x36172c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3b, 1) | inferred |
| 32 | 0x361730 | if ((register, 0x108, 1)) goto (ram, 0x361718, 1) |  | (ram, 0x361718, 1), (register, 0x108, 1) | inferred |
| 33 | 0x361738 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7b, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7b, 1) | inferred |
| 34 | 0x36173c | if ((register, 0x108, 1)) goto (ram, 0x361748, 1) |  | (ram, 0x361748, 1), (register, 0x108, 1) | inferred |
| 35 | 0x361740 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7d, 1) | inferred |
| 36 | 0x361744 | if ((register, 0x108, 1)) goto (ram, 0x361718, 1) |  | (ram, 0x361718, 1), (register, 0x108, 1) | inferred |
| 37 | 0x361748 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x7d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7d, 1) | inferred |
| 38 | 0x361750 | (unique, 0x7e800, 1) = int_and((register, 0x40d0, 1), (register, 0x108, 1)) | (unique, 0x7e800, 1) | (register, 0x40d0, 1), (register, 0x108, 1) | inferred |
| 39 | 0x361754 | if ((unique, 0x10000081, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000081, 1) | inferred |
| 40 | 0x361754 | (unique, 0x3b500, 8) = phi((unique, 0x100000b9, 8), (unique, 0x100000c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b9, 8), (unique, 0x100000c1, 8) | inferred |
| 41 | 0x361754 | (unique, 0x10000081, 1) = bool_negate((unique, 0x100000e9, 1)) | (unique, 0x10000081, 1) | (unique, 0x100000e9, 1) | inferred |
| 42 | 0x361754 | (unique, 0x100000b9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x361754 | (unique, 0x100000c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c1, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x361754 | (unique, 0x100000e9, 1) = cast((unique, 0x7e800, 1)) | (unique, 0x100000e9, 1) | (unique, 0x7e800, 1) | inferred |
| 45 | 0x361758 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 46 | 0x36175c | (unique, 0x24900, 1) = int_and((register, 0x40d0, 1), (register, 0x108, 1)) | (unique, 0x24900, 1) | (register, 0x40d0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x361760 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8) | inferred |
| 48 | 0x361760 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xe1, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xe1, 4) | inferred |
| 49 | 0x361760 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe1, 4) | inferred |
| 50 | 0x361764 | (register, 0x4040, 8) = (const, 0x1, 8) - (unique, 0x100000ea, 8) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x100000ea, 8) | exact |
| 51 | 0x361764 | (unique, 0x100000ea, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ea, 8) | (register, 0x40a0, 8) | inferred |
| 52 | 0x361768 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 53 | 0x36176c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 54 | 0x361774 | (ram, 0x3264e0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x100000f2, 8)) |  | (ram, 0x3264e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (u... | inferred |
| 55 | 0x361774 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0xf3, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0xf3, 4) | inferred |
| 56 | 0x361774 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf3, 4) | inferred |
| 57 | 0x361774 | (unique, 0x100000f2, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000f2, 8) | (unique, 0x24100, 8) | inferred |
| 58 | 0x361778 | (unique, 0x100000fa, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000fa, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x361778 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 60 | 0x361778 | (register, 0x40c8, 8) = cast((unique, 0x100000fa, 8)) | (register, 0x40c8, 8) | (unique, 0x100000fa, 8) | inferred |
| 61 | 0x36177c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 62 | 0x361780 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x7b, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x7b, 1) | inferred |
| 63 | 0x361788 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (register, 0x108, 1) | inferred |
| 64 | 0x36178c | (ram, 0x31d2d0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d2d0, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x36178c | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x10d, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x10d, 4) | inferred |
| 66 | 0x36178c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 67 | 0x361794 | branch((ram, 0x36171c, 1)) |  | (ram, 0x36171c, 1) | inferred |
| 68 | 0x361794 | (unique, 0x100000d1, 8) = copy((unique, 0x10000102, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000102, 8) | inferred |
| 69 | 0x361794 | (unique, 0x10000102, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000102, 8) | (register, 0x40c8, 8) | inferred |
| 70 | 0x3617a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 71 | 0x3617a8 | (ram, 0x31c7d0, 8)((register, 0x4008, 4), (const, 0x200, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c7d0, 8), (register, 0x4008, 4), (const, 0x200, 8), (regi... | inferred |
| 72 | 0x3617a8 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x122, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x122, 4) | inferred |
| 73 | 0x3617a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x122, 4) | inferred |
| 74 | 0x3617ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x3617b0 | (unique, 0x1000010a, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 76 | 0x3617b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x3617b0 | (stack, 0xfffffffffffffd94, 4) = phi((stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd94, 4) | inferred |
| 78 | 0x3617b0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 79 | 0x3617b0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 80 | 0x3617b0 | (unique, 0xc200, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8) | inferred |
| 81 | 0x3617b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 82 | 0x3617bc | if ((register, 0x108, 1)) goto (ram, 0x3617e0, 1) |  | (ram, 0x3617e0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x3617dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 84 | 0x3617dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 85 | 0x3617e0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 86 | 0x3617e0 | return  |  | (const, 0x1, 4) | inferred |
| 87 | 0x3617e0 | (stack, 0xfffffffffffffd94, 4) = indirect((stack, 0xfffffffffffffd94, 4), (const, 0x87, 4)) | (stack, 0xfffffffffffffd94, 4) | (stack, 0xfffffffffffffd94, 4), (const, 0x87, 4) | inferred |
| 88 | 0x3617e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -620 | local_26c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3616a0\n0x3616ec"]
    BB1["Block 1\n0x3616f8\n0x361714"]
    BB2["Block 2\n0x36171c\n0x361724"]
    BB3["Block 3\n0x361728\n0x361728"]
    BB4["Block 4\n0x361798\n0x3617ac"]
    BB5["Block 5\n0x36172c\n0x361730"]
    BB6["Block 6\n0x361738\n0x36173c"]
    BB7["Block 7\n0x361740\n0x361744"]
    BB8["Block 8\n0x361718\n0x361718"]
    BB9["Block 9\n0x361748\n0x361754"]
    BB10["Block 10\n0x361754\n0x361754"]
    BB11["Block 11\n0x361754\n0x361794"]
    BB12["Block 12\n0x3616f0\n0x3616f4"]
    BB13["Block 13\n0x3617b0\n0x3617bc"]
    BB14["Block 14\n0x3617c0\n0x3617dc"]
    BB15["Block 15\n0x3617e0\n0x3617e0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB2
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3616a0 | 0x3616ec | 0 | 2 |
| 1 | 0x3616f8 | 0x361714 | 1 | 1 |
| 2 | 0x36171c | 0x361724 | 3 | 2 |
| 3 | 0x361728 | 0x361728 | 1 | 2 |
| 4 | 0x361798 | 0x3617ac | 1 | 1 |
| 5 | 0x36172c | 0x361730 | 1 | 2 |
| 6 | 0x361738 | 0x36173c | 1 | 2 |
| 7 | 0x361740 | 0x361744 | 1 | 2 |
| 8 | 0x361718 | 0x361718 | 2 | 1 |
| 9 | 0x361748 | 0x361754 | 3 | 2 |
| 10 | 0x361754 | 0x361754 | 1 | 1 |
| 11 | 0x361754 | 0x361794 | 2 | 1 |
| 12 | 0x3616f0 | 0x3616f4 | 1 | 1 |
| 13 | 0x3617b0 | 0x3617bc | 2 | 2 |
| 14 | 0x3617c0 | 0x3617dc | 1 | 0 |
| 15 | 0x3617e0 | 0x3617e0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3616a0\n0x3616ef"]
    BB1["Block 1\n0x3616f0\n0x3616f7"]
    BB2["Block 2\n0x3616f8\n0x361717"]
    BB3["Block 3\n0x361718\n0x36171b"]
    BB4["Block 4\n0x36171c\n0x361727"]
    BB5["Block 5\n0x361728\n0x36172b"]
    BB6["Block 6\n0x36172c\n0x361733"]
    BB7["Block 7\n0x361734\n0x361737"]
    BB8["Block 8\n0x361738\n0x36173f"]
    BB9["Block 9\n0x361740\n0x361747"]
    BB10["Block 10\n0x361748\n0x361797"]
    BB11["Block 11\n0x361798\n0x3617af"]
    BB12["Block 12\n0x3617b0\n0x3617bf"]
    BB13["Block 13\n0x3617c0\n0x3617df"]
    BB14["Block 14\n0x3617e0\n0x3617e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3616a0 | 0x3616ef | 20 |
| 1 | 0x3616f0 | 0x3616f7 | 2 |
| 2 | 0x3616f8 | 0x361717 | 8 |
| 3 | 0x361718 | 0x36171b | 1 |
| 4 | 0x36171c | 0x361727 | 3 |
| 5 | 0x361728 | 0x36172b | 1 |
| 6 | 0x36172c | 0x361733 | 2 |
| 7 | 0x361734 | 0x361737 | 1 |
| 8 | 0x361738 | 0x36173f | 2 |
| 9 | 0x361740 | 0x361747 | 2 |
| 10 | 0x361748 | 0x361797 | 20 |
| 11 | 0x361798 | 0x3617af | 6 |
| 12 | 0x3617b0 | 0x3617bf | 4 |
| 13 | 0x3617c0 | 0x3617df | 8 |
| 14 | 0x3617e0 | 0x3617e3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 2 | 8 |
| 2 | 9 |
| 0 | 12 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shaderType | typedef GLuint uint |
| parameter | source | char * |
| parameter | shader | typedef GLuint uint |
| parameter | this | ES2Shader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x330af0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x3264e0, 8) |
| call_arg | callee: (ram, 0x31d2d0, 8) |
| call_arg | callee: (ram, 0x31c7d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    CheckCompile["CheckCompile"]
    Build_caller["Build"]
    Build_caller --> CheckCompile
    None_callee[""]
    CheckCompile -->|"call"| None_callee
    glGetShaderiv_callee["glGetShaderiv"]
    CheckCompile -->|"call"| glGetShaderiv_callee
    strcpy_callee["strcpy"]
    CheckCompile -->|"call"| strcpy_callee
    strncat_callee["strncat"]
    CheckCompile -->|"call"| strncat_callee
    OS_DebugOut_callee["OS_DebugOut"]
    CheckCompile -->|"call"| OS_DebugOut_callee
    glGetShaderInfoLog_callee["glGetShaderInfoLog"]
    CheckCompile -->|"call"| glGetShaderInfoLog_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CheckCompile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Build` | `ES2Shader` | `0x361c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3616c0` | No | No |  |
| `glGetShaderiv` | `<EXTERNAL>` | `0x330af0` | `0x3616e4` | No | Yes | glGetShaderiv |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x361760` | No | Yes | strcpy |
| `strncat` | `<EXTERNAL>` | `0x3264e0` | `0x361774` | No | Yes | strncat |
| `OS_DebugOut` | `—` | `0x31d2d0` | `0x36178c` | No | Yes | OS_DebugOut |
| `glGetShaderInfoLog` | `<EXTERNAL>` | `0x31c7d0` | `0x3617a8` | No | Yes | glGetShaderInfoLog |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3617e0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868370` | — | — | INDIRECTION | No | Yes |
| `0x88d820` | — | — | DATA | No | Yes |
| `0x361d4c` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x361e90` | ES2Shader::Build | ES2Shader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | ES2Shader::CheckCompile | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
