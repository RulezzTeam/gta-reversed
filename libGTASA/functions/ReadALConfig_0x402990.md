# Function: `ReadALConfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402990` |
| **Signature** | `void ReadALConfig(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x402990` .. `0x402aaf` |

## Function Metadata

**Comment:**

alcConfig.c:208
DWARF DIE: 216a8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x402990
 * Signature: void ReadALConfig(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: LoadConfigFromFile @ 0x402ab0 | (global)
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: getenv @ 0x327d30 | <EXTERNAL>
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: FILE * | FILE
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* alcConfig.c:208
   DWARF DIE: 216a8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReadALConfig(void)

{
  char *pcVar1;
  FILE *pFVar2;
  
                    /* Unresolved local var: FILE * f@[???]
                       Unresolved local var: char * str@[???] */
  cfgBlocks = calloc(1,0x18);
  pcVar1 = strdup("general");
  cfgBlocks->name = pcVar1;
  cfgCount = 1;
  pFVar2 = fopen("/etc/openal/alsoft.conf","r");
  if (pFVar2 != (FILE *)0x0) {
    LoadConfigFromFile((FILE *)pFVar2);
    fclose(pFVar2);
  }
  pcVar1 = getenv("HOME");
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    snprintf(buffer,0x400,"%s/.alsoftrc",pcVar1);
    pFVar2 = fopen(buffer,"r");
    if (pFVar2 != (FILE *)0x0) {
      LoadConfigFromFile((FILE *)pFVar2);
      fclose(pFVar2);
    }
  }
  pcVar1 = getenv("ALSOFT_CONF");
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) &&
     (pFVar2 = fopen(pcVar1,"r"), pFVar2 != (FILE *)0x0)) {
    LoadConfigFromFile((FILE *)pFVar2);
    fclose(pFVar2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4029a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Direct function call |
| 1 | `0x4029a8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4029a8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4029bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000085, 8)` | Direct function call |
| 4 | `0x4029bc` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(register, 0x4000, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4029bc` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4029bc` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x833e2b, 8)` | Direct copy/assignment of a value |
| 7 | `0x4029d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4000, 8)` | Store value to memory address |
| 8 | `0x4029d0` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4029d0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(ram, 0x9b41f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4029dc` | **COPY** | `(ram, 0x9b41f8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x4029e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x1000008d, 8), (unique, 0x100000bd, 8)` | Direct function call |
| 12 | `0x4029e0` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4029e0` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4029e0` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x833e33, 8)` | Direct copy/assignment of a value |
| 15 | `0x4029e0` | **COPY** | `(unique, 0x100000bd, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 16 | `0x4029e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4029e8` | **CBRANCH** | `` | `(ram, 0x4029fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4029f0` | **CALL** | `` | `(ram, 0x402ab0, 8), (unique, 0x100000e5, 8)` | Direct function call |
| 19 | `0x4029f0` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4029f0` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4029f0` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x4029f8` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4029f8` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4029f8` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4029fc` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4029fc` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x402a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x100000ad, 8)` | Direct function call |
| 28 | `0x402a04` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x402a04` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x402a04` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x83f63e, 8)` | Direct copy/assignment of a value |
| 31 | `0x402a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x402a0c` | **CBRANCH** | `` | `(ram, 0x402a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x402a10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 34 | `0x402a14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x402a14` | **CBRANCH** | `` | `(ram, 0x402a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x402a34` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x100000cd, 8), (const, 0x400, 8), (uniq...` | Direct function call |
| 37 | `0x402a34` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x402a34` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x402a34` | **COPY** | `(unique, 0x10000095, 8)` | `(const, 0x833e4b, 8)` | Direct copy/assignment of a value |
| 40 | `0x402a34` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x402a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x100000d5, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 42 | `0x402a44` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x402a44` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x402a44` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 45 | `0x402a44` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0x9b41fc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x402a4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x402a4c` | **CBRANCH** | `` | `(ram, 0x402a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x402a54` | **CALL** | `` | `(ram, 0x402ab0, 8), (unique, 0x100000ed, 8)` | Direct function call |
| 49 | `0x402a54` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x402a54` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x402a54` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x402a5c` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x402a5c` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x402a5c` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x402a60` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x402a60` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x402a68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x1000009d, 8)` | Direct function call |
| 58 | `0x402a68` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x402a68` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x402a68` | **COPY** | `(unique, 0x1000009d, 8)` | `(const, 0x833e58, 8)` | Direct copy/assignment of a value |
| 61 | `0x402a6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x402a6c` | **CBRANCH** | `` | `(ram, 0x402aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x402a70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 64 | `0x402a74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x402a74` | **CBRANCH** | `` | `(ram, 0x402aa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x402a80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8)` | Direct function call |
| 67 | `0x402a80` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x402a80` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x402a80` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 70 | `0x402a88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x402a88` | **CBRANCH** | `` | `(ram, 0x402aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x402a90` | **CALL** | `` | `(ram, 0x402ab0, 8), (unique, 0x100000f5, 8)` | Direct function call |
| 73 | `0x402a90` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x402a90` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x402a90` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x402aa0` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x402aa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 78 | `0x402aa0` | **INDIRECT** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x402aa0` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 80 | `0x402aa0` | **INDIRECT** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x402aa0` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |
| 82 | `0x402aa4` | **MULTIEQUAL** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x402aa4` | **MULTIEQUAL** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x402aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x402aac` | **COPY** | `(ram, 0x9b41f0, 8)` | `(ram, 0x9b41f0, 8)` | Direct copy/assignment of a value |
| 86 | `0x402aac` | **COPY** | `(ram, 0x9b41f8, 4)` | `(ram, 0x9b41f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 38 | 51 | 13 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 82 | 111 | 29 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 141 | 158 | 17 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 63 | 567 | 504 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 122 | 568 | 446 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 158 | 569 | 411 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x402990 | — |
| block_1 | BlockNode | B1 | 0x4029ec | — |
| block_2 | BlockNode | B2 | 0x4029fc | — |
| block_3 | BlockNode | B3 | 0x402a10 | — |
| block_4 | BlockNode | B4 | 0x402a18 | — |
| block_5 | BlockNode | B5 | 0x402a50 | — |
| block_6 | BlockNode | B6 | 0x402a60 | — |
| block_7 | BlockNode | B7 | 0x402a70 | — |
| block_8 | BlockNode | B8 | 0x402a78 | — |
| block_9 | BlockNode | B9 | 0x402aa4 | — |
| block_10 | BlockNode | B10 | 0x402a8c | — |
| stmt_0 | StmtNode | call | 0x4029a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4029a8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4029a8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4029bc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (unique, 0x10000085, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4029bc | 4 |
| expr_9 | ExprNode | (ram, 0x9b41f0, 8) (register, 0x4000, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4029bc | 5 |
| expr_11 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4029bc | 6 |
| expr_13 | ExprNode | (unique, 0x10000085, 8) (const, 0x833e2b, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4029d0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4029d0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4029d0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000dd, 8) (ram, 0x9b41f0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4029dc | 10 |
| expr_21 | ExprNode | (ram, 0x9b41f8, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | call | 0x4029e0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (unique, 0x1000008d, 8), (unique, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4029e0 | 12 |
| expr_25 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4029e0 | 13 |
| expr_27 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x3f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4029e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (const, 0x833e33, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4029e0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bd, 8) (const, 0x845fd1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4029e8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4029e8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4029fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4029f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x402ab0, 8), (unique, 0x100000e5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4029f0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4029f0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4029f0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x4029f8 | 22 |
| expr_45 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4029f8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4029f8 | 24 |
| expr_49 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4029fc | 25 |
| expr_51 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4029fc | 26 |
| expr_53 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_54 | StmtNode | call | 0x402a04 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x402a04 | 28 |
| expr_57 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x402a04 | 29 |
| expr_59 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x402a04 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ad, 8) (const, 0x83f63e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x402a0c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x402a0c | 32 |
| expr_65 | ExprNode | None (ram, 0x402a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x402a10 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x402a14 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x402a14 | 35 |
| expr_71 | ExprNode | None (ram, 0x402a60, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x402a34 | 36 |
| expr_73 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x100000cd, 8), (const, 0x400, 8), (unique,... | — | — |
| stmt_74 | StmtNode | assignment | 0x402a34 | 37 |
| expr_75 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x6f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x402a34 | 38 |
| expr_77 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x6f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x402a34 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (const, 0x833e4b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x402a34 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_82 | StmtNode | call | 0x402a44 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (unique, 0x100000d5, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x402a44 | 42 |
| expr_85 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x7a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x402a44 | 43 |
| expr_87 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x7a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x402a44 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c5, 8) (const, 0x845fd1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x402a44 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0x9b41fc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x402a4c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x402a4c | 47 |
| expr_95 | ExprNode | None (ram, 0x402a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x402a54 | 48 |
| expr_97 | ExprNode | None (ram, 0x402ab0, 8), (unique, 0x100000ed, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x402a54 | 49 |
| expr_99 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x80, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x402a54 | 50 |
| expr_101 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x80, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x402a54 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x402a5c | 52 |
| expr_105 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x402a5c | 53 |
| expr_107 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x83, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x402a5c | 54 |
| expr_109 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x83, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x402a60 | 55 |
| expr_111 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x402a60 | 56 |
| expr_113 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)... | — | — |
| stmt_114 | StmtNode | call | 0x402a68 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x402a68 | 58 |
| expr_117 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x402a68 | 59 |
| expr_119 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x8d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x402a68 | 60 |
| expr_121 | ExprNode | (unique, 0x1000009d, 8) (const, 0x833e58, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x402a6c | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x402a6c | 62 |
| expr_125 | ExprNode | None (ram, 0x402aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x402a70 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x402a74 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x402a74 | 65 |
| expr_131 | ExprNode | None (ram, 0x402aa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x402a80 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x402a80 | 67 |
| expr_135 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0x9e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x402a80 | 68 |
| expr_137 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0x9e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x402a80 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b5, 8) (const, 0x845fd1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x402a88 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x402a88 | 71 |
| expr_143 | ExprNode | None (ram, 0x402aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x402a90 | 72 |
| expr_145 | ExprNode | None (ram, 0x402ab0, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x402a90 | 73 |
| expr_147 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xa4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x402a90 | 74 |
| expr_149 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xa4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x402a90 | 75 |
| expr_151 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x402aa0 | 76 |
| expr_153 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | return | 0x402aa0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x402aa0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x402aa0 | 79 |
| expr_159 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x402aa0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x402aa0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x402aa4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x402aa4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | — | — |
| stmt_168 | StmtNode | return | 0x402aac | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x402aac | 85 |
| expr_171 | ExprNode | (ram, 0x9b41f0, 8) (ram, 0x9b41f0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x402aac | 86 |
| expr_173 | ExprNode | (ram, 0x9b41f8, 4) (ram, 0x9b41f8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4029a8 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 1 | 0x4029a8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x19, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x19, 4) | inferred |
| 2 | 0x4029a8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x19, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x19, 4) | inferred |
| 3 | 0x4029bc | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (unique, 0x10000085, 8) | inferred |
| 4 | 0x4029bc | (ram, 0x9b41f0, 8) = indirect((register, 0x4000, 8), (const, 0x26, 4)) | (ram, 0x9b41f0, 8) | (register, 0x4000, 8), (const, 0x26, 4) | inferred |
| 5 | 0x4029bc | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x26, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x26, 4) | inferred |
| 6 | 0x4029bc | (unique, 0x10000085, 8) = copy((const, 0x833e2b, 8)) | (unique, 0x10000085, 8) | (const, 0x833e2b, 8) | inferred |
| 7 | 0x4029d0 | *((unique, 0x100000dd, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dd, 8), (register, 0x4000, 8) | exact |
| 8 | 0x4029d0 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x33, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x33, 4) | inferred |
| 9 | 0x4029d0 | (unique, 0x100000dd, 8) = ptrsub((ram, 0x9b41f0, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (ram, 0x9b41f0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4029dc | (ram, 0x9b41f8, 4) = copy((const, 0x1, 4)) | (ram, 0x9b41f8, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x4029e0 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x1000008d, 8), (unique, 0x100000bd, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x1000008d, 8), (unique, 0x100000bd, 8) | inferred |
| 12 | 0x4029e0 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x3f, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x3f, 4) | inferred |
| 13 | 0x4029e0 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x3f, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x3f, 4) | inferred |
| 14 | 0x4029e0 | (unique, 0x1000008d, 8) = copy((const, 0x833e33, 8)) | (unique, 0x1000008d, 8) | (const, 0x833e33, 8) | inferred |
| 15 | 0x4029e0 | (unique, 0x100000bd, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000bd, 8) | (const, 0x845fd1, 8) | inferred |
| 16 | 0x4029e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4029e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4029fc, 1) |  | (ram, 0x4029fc, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4029f0 | (ram, 0x402ab0, 8)((unique, 0x100000e5, 8)) |  | (ram, 0x402ab0, 8), (unique, 0x100000e5, 8) | inferred |
| 19 | 0x4029f0 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x45, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x45, 4) | inferred |
| 20 | 0x4029f0 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x45, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x45, 4) | inferred |
| 21 | 0x4029f0 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4029f8 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4029f8 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x48, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x48, 4) | inferred |
| 24 | 0x4029f8 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x48, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x48, 4) | inferred |
| 25 | 0x4029fc | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 26 | 0x4029fc | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 27 | 0x402a04 | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x100000ad, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x100000ad, 8) | inferred |
| 28 | 0x402a04 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x52, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x52, 4) | inferred |
| 29 | 0x402a04 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x52, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x52, 4) | inferred |
| 30 | 0x402a04 | (unique, 0x100000ad, 8) = copy((const, 0x83f63e, 8)) | (unique, 0x100000ad, 8) | (const, 0x83f63e, 8) | inferred |
| 31 | 0x402a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x402a0c | if ((unique, 0x31600, 1)) goto (ram, 0x402a60, 1) |  | (ram, 0x402a60, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x402a10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 34 | 0x402a14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x402a14 | if ((unique, 0x31500, 1)) goto (ram, 0x402a60, 1) |  | (ram, 0x402a60, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x402a34 | (ram, 0x31f2d0, 8)((unique, 0x100000cd, 8), (const, 0x400, 8), (unique, 0x10000095, 8), (register, 0x4000, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x100000cd, 8), (const, 0x400, 8), (un... | inferred |
| 37 | 0x402a34 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x6f, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x6f, 4) | inferred |
| 38 | 0x402a34 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x6f, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x6f, 4) | inferred |
| 39 | 0x402a34 | (unique, 0x10000095, 8) = copy((const, 0x833e4b, 8)) | (unique, 0x10000095, 8) | (const, 0x833e4b, 8) | inferred |
| 40 | 0x402a34 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 41 | 0x402a44 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((unique, 0x100000d5, 8), (unique, 0x100000c5, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (unique, 0x100000d5, 8), (unique, 0x100000c5, 8) | inferred |
| 42 | 0x402a44 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x7a, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x7a, 4) | inferred |
| 43 | 0x402a44 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x7a, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x7a, 4) | inferred |
| 44 | 0x402a44 | (unique, 0x100000c5, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000c5, 8) | (const, 0x845fd1, 8) | inferred |
| 45 | 0x402a44 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0x9b41fc, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0x9b41fc, 8) | inferred |
| 46 | 0x402a4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x402a4c | if ((unique, 0x31600, 1)) goto (ram, 0x402a60, 1) |  | (ram, 0x402a60, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x402a54 | (ram, 0x402ab0, 8)((unique, 0x100000ed, 8)) |  | (ram, 0x402ab0, 8), (unique, 0x100000ed, 8) | inferred |
| 49 | 0x402a54 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x80, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x80, 4) | inferred |
| 50 | 0x402a54 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x80, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x80, 4) | inferred |
| 51 | 0x402a54 | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x402a5c | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x402a5c | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x83, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x83, 4) | inferred |
| 54 | 0x402a5c | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x83, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x83, 4) | inferred |
| 55 | 0x402a60 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0... | inferred |
| 56 | 0x402a60 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0... | inferred |
| 57 | 0x402a68 | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x1000009d, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x1000009d, 8) | inferred |
| 58 | 0x402a68 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x8d, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x8d, 4) | inferred |
| 59 | 0x402a68 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x8d, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x8d, 4) | inferred |
| 60 | 0x402a68 | (unique, 0x1000009d, 8) = copy((const, 0x833e58, 8)) | (unique, 0x1000009d, 8) | (const, 0x833e58, 8) | inferred |
| 61 | 0x402a6c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x402a6c | if ((unique, 0x31600, 1)) goto (ram, 0x402aa4, 1) |  | (ram, 0x402aa4, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x402a70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 64 | 0x402a74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x402a74 | if ((unique, 0x31500, 1)) goto (ram, 0x402aa4, 1) |  | (ram, 0x402aa4, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x402a80 | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x100000b5, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8) | inferred |
| 67 | 0x402a80 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0x9e, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0x9e, 4) | inferred |
| 68 | 0x402a80 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0x9e, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0x9e, 4) | inferred |
| 69 | 0x402a80 | (unique, 0x100000b5, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000b5, 8) | (const, 0x845fd1, 8) | inferred |
| 70 | 0x402a88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x402a88 | if ((unique, 0x31600, 1)) goto (ram, 0x402aa4, 1) |  | (ram, 0x402aa4, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x402a90 | (ram, 0x402ab0, 8)((unique, 0x100000f5, 8)) |  | (ram, 0x402ab0, 8), (unique, 0x100000f5, 8) | inferred |
| 73 | 0x402a90 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xa4, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xa4, 4) | inferred |
| 74 | 0x402a90 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xa4, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xa4, 4) | inferred |
| 75 | 0x402a90 | (unique, 0x100000f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x402aa0 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x402aa0 | return  |  | (const, 0x0, 8) | inferred |
| 78 | 0x402aa0 | (ram, 0x9b41f0, 8) = indirect((ram, 0x9b41f0, 8), (const, 0xb3, 4)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (const, 0xb3, 4) | inferred |
| 79 | 0x402aa0 | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 80 | 0x402aa0 | (ram, 0x9b41f8, 4) = indirect((ram, 0x9b41f8, 4), (const, 0xb3, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (const, 0xb3, 4) | inferred |
| 81 | 0x402aa0 | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |
| 82 | 0x402aa4 | (ram, 0x9b41f0, 8) = phi((ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8), (ram, 0x9b41f0, 8) | inferred |
| 83 | 0x402aa4 | (ram, 0x9b41f8, 4) = phi((ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4), (ram, 0x9b41f8, 4) | inferred |
| 84 | 0x402aac | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x402aac | (ram, 0x9b41f0, 8) = copy((ram, 0x9b41f0, 8)) | (ram, 0x9b41f0, 8) | (ram, 0x9b41f0, 8) | inferred |
| 86 | 0x402aac | (ram, 0x9b41f8, 4) = copy((ram, 0x9b41f8, 4)) | (ram, 0x9b41f8, 4) | (ram, 0x9b41f8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x402990\n0x4029e8"]
    BB1["Block 1\n0x4029ec\n0x4029f8"]
    BB2["Block 2\n0x4029fc\n0x402a0c"]
    BB3["Block 3\n0x402a10\n0x402a14"]
    BB4["Block 4\n0x402a18\n0x402a4c"]
    BB5["Block 5\n0x402a50\n0x402a5c"]
    BB6["Block 6\n0x402a60\n0x402a6c"]
    BB7["Block 7\n0x402a70\n0x402a74"]
    BB8["Block 8\n0x402a78\n0x402a88"]
    BB9["Block 9\n0x402aa4\n0x402aac"]
    BB10["Block 10\n0x402a8c\n0x402aa0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402990 | 0x4029e8 | 0 | 2 |
| 1 | 0x4029ec | 0x4029f8 | 1 | 1 |
| 2 | 0x4029fc | 0x402a0c | 2 | 2 |
| 3 | 0x402a10 | 0x402a14 | 1 | 2 |
| 4 | 0x402a18 | 0x402a4c | 1 | 2 |
| 5 | 0x402a50 | 0x402a5c | 1 | 1 |
| 6 | 0x402a60 | 0x402a6c | 4 | 2 |
| 7 | 0x402a70 | 0x402a74 | 1 | 2 |
| 8 | 0x402a78 | 0x402a88 | 1 | 2 |
| 9 | 0x402aa4 | 0x402aac | 3 | 0 |
| 10 | 0x402a8c | 0x402aa0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x402990\n0x4029eb"]
    BB1["Block 1\n0x4029ec\n0x4029fb"]
    BB2["Block 2\n0x4029fc\n0x402a0f"]
    BB3["Block 3\n0x402a10\n0x402a17"]
    BB4["Block 4\n0x402a18\n0x402a33"]
    BB5["Block 5\n0x402a34\n0x402a4f"]
    BB6["Block 6\n0x402a50\n0x402a5f"]
    BB7["Block 7\n0x402a60\n0x402a6f"]
    BB8["Block 8\n0x402a70\n0x402a77"]
    BB9["Block 9\n0x402a78\n0x402a8b"]
    BB10["Block 10\n0x402a8c\n0x402aa3"]
    BB11["Block 11\n0x402aa4\n0x402aaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x402990 | 0x4029eb | 23 |
| 1 | 0x4029ec | 0x4029fb | 4 |
| 2 | 0x4029fc | 0x402a0f | 5 |
| 3 | 0x402a10 | 0x402a17 | 2 |
| 4 | 0x402a18 | 0x402a33 | 7 |
| 5 | 0x402a34 | 0x402a4f | 7 |
| 6 | 0x402a50 | 0x402a5f | 4 |
| 7 | 0x402a60 | 0x402a6f | 4 |
| 8 | 0x402a70 | 0x402a77 | 2 |
| 9 | 0x402a78 | 0x402a8b | 5 |
| 10 | 0x402a8c | 0x402aa3 | 6 |
| 11 | 0x402aa4 | 0x402aaf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0x100000dd, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x402ab0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x327d30, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x402ab0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x327d30, 8) |
| call_arg | callee: (ram, 0x327d50, 8) |
| call_arg | callee: (ram, 0x402ab0, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadALConfig["ReadALConfig"]
    calloc_callee["calloc"]
    ReadALConfig -->|"call"| calloc_callee
    strdup_callee["strdup"]
    ReadALConfig -->|"call"| strdup_callee
    fopen_callee["fopen"]
    ReadALConfig -->|"call"| fopen_callee
    LoadConfigFromFile_callee["LoadConfigFromFile"]
    ReadALConfig -->|"call"| LoadConfigFromFile_callee
    fclose_callee["fclose"]
    ReadALConfig -->|"call"| fclose_callee
    getenv_callee["getenv"]
    ReadALConfig -->|"call"| getenv_callee
    snprintf_callee["snprintf"]
    ReadALConfig -->|"call"| snprintf_callee
    fopen_callee["fopen"]
    ReadALConfig -->|"call"| fopen_callee
    LoadConfigFromFile_callee["LoadConfigFromFile"]
    ReadALConfig -->|"call"| LoadConfigFromFile_callee
    fclose_callee["fclose"]
    ReadALConfig -->|"call"| fclose_callee
    getenv_callee["getenv"]
    ReadALConfig -->|"call"| getenv_callee
    fopen_callee["fopen"]
    ReadALConfig -->|"call"| fopen_callee
    LoadConfigFromFile_callee["LoadConfigFromFile"]
    ReadALConfig -->|"call"| LoadConfigFromFile_callee
    fclose_callee["fclose"]
    ReadALConfig -->|"call"| fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x4029a8` | No | Yes | calloc |
| `strdup` | `—` | `0x31a9a0` | `0x4029bc` | No | Yes | strdup |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x4029e0` | No | Yes | fopen |
| `LoadConfigFromFile` | `—` | `0x402ab0` | `0x4029f0` | No | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x4029f8` | No | Yes | fclose |
| `getenv` | `<EXTERNAL>` | `0x327d30` | `0x402a04` | No | Yes | getenv |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x402a34` | No | Yes | snprintf |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x402a44` | No | Yes | fopen |
| `LoadConfigFromFile` | `—` | `0x402ab0` | `0x402a54` | No | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x402a5c` | No | Yes | fclose |
| `getenv` | `<EXTERNAL>` | `0x327d30` | `0x402a68` | No | Yes | getenv |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x402a80` | No | Yes | fopen |
| `LoadConfigFromFile` | `—` | `0x402ab0` | `0x402a90` | No | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x402aa0` | No | Yes | fclose |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c510` | — | — | INDIRECTION | No | Yes |
| `0x89e110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ReadALConfig | — | WRITE | Yes | Yes |
