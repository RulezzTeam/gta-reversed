# Function: `gzerror`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b1ad4` |
| **Signature** | `char * gzerror(gzFile file, int * errnum)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x3b1ad4` .. `0x3b1bcf` |

## Function Metadata

**Comment:**

gzio.c:851
DWARF DIE: 196be8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b1ad4
 * Signature: char * gzerror(gzFile file, int * errnum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 * TYPE: int * | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 */

/* gzio.c:851
   DWARF DIE: 196be8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * gzerror(gzFile file,int *errnum)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  char *__s;
  char *__s_00;
  char **ppcVar5;
  
                    /* Unresolved local var: gz_stream * s@[???]
                       Unresolved local var: char * m@[???] */
  if (file == (gzFile)0x0) {
    *errnum = -2;
    ppcVar5 = z_errmsg + 4;
    goto LAB_003b1bb4;
  }
  iVar1 = *(int *)((long)file + 0x70);
  __s = "";
  *errnum = iVar1;
  if (iVar1 == -1) {
LAB_003b1b14:
    if (*__s == '\0') goto LAB_003b1b1c;
  }
  else {
    if (iVar1 == 0) {
      return "";
    }
    __s = *(char **)((long)file + 0x30);
    if (__s != (char *)0x0) goto LAB_003b1b14;
LAB_003b1b1c:
    __s = z_errmsg[2 - (long)*(int *)((long)file + 0x70)];
  }
  ppcVar5 = (char **)((long)file + 0x98);
  if (*ppcVar5 != (char *)0x0) {
    free(*ppcVar5);
  }
  __s_00 = *(char **)((long)file + 0xa0);
  sVar2 = strlen(__s_00);
  sVar3 = strlen(__s);
  pcVar4 = malloc(sVar2 + sVar3 + 3);
  *(char **)((long)file + 0x98) = pcVar4;
  strcpy(pcVar4,__s_00);
  pcVar4 = *(char **)((long)file + 0x98);
  sVar2 = strlen(pcVar4);
  pcVar4 = pcVar4 + sVar2;
  pcVar4[2] = '\0';
  pcVar4[0] = ':';
  pcVar4[1] = ' ';
  strcat(*(char **)((long)file + 0x98),__s);
LAB_003b1bb4:
  return *ppcVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b1aec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3b1aec` | **CBRANCH** | `` | `(ram, 0x3b1ba0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3b1af0` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x70, 8)` | Integer addition |
| 3 | `0x3b1af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3b1af0` | **CAST** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x3b1af0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 6 | `0x3b1af8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 7 | `0x3b1afc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 8 | `0x3b1b00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x3b1b04` | **CBRANCH** | `` | `(ram, 0x3b1b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3b1b08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x3b1b08` | **CBRANCH** | `` | `(ram, 0x3b1bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3b1b0c` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (const, 0x30, 8)` | Integer addition |
| 13 | `0x3b1b0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3b1b0c` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x3b1b0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 16 | `0x3b1b10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x3b1b10` | **CBRANCH** | `` | `(ram, 0x3b1b1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3b1b14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 19 | `0x3b1b14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3b1b18` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x3b1b18` | **CBRANCH** | `` | `(ram, 0x3b1b34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b1b1c` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x70, 8)` | Integer addition |
| 23 | `0x3b1b1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x3b1b1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3b1b1c` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x3b1b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 27 | `0x3b1b24` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x2, 8), (register, 0x4040, 8)` | Integer subtraction |
| 28 | `0x3b1b30` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x3b1b30` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x95be20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b1b30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3b1b34` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3b1b38` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x98, 8)` | Integer addition |
| 33 | `0x3b1b38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 34 | `0x3b1b38` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x3b1b38` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 36 | `0x3b1b3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x3b1b3c` | **CBRANCH** | `` | `(ram, 0x3b1b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3b1b40` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x3b1b44` | **INT_ADD** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0xa0, 8)` | Integer addition |
| 40 | `0x3b1b44` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3b1b44` | **CAST** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x3b1b44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 43 | `0x3b1b4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 44 | `0x3b1b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a0, 8)` | Direct function call |
| 45 | `0x3b1b5c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 46 | `0x3b1b60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 47 | `0x3b1b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x3b1b6c` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x98, 8)` | Integer addition |
| 49 | `0x3b1b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x3b1b6c` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x3b1b6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 52 | `0x3b1b70` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 53 | `0x3b1b74` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x98, 8)` | Integer addition |
| 54 | `0x3b1b74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3b1b74` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x3b1b74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 57 | `0x3b1b7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a8, 8)` | Direct function call |
| 58 | `0x3b1b80` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3b1b88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3b1b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x3b1b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x3a, 1)` | Store value to memory address |
| 62 | `0x3b1b8c` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3b1b8c` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3b1b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x20, 1)` | Store value to memory address |
| 65 | `0x3b1b90` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x98, 8)` | Integer addition |
| 66 | `0x3b1b90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3b1b90` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3b1b90` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 69 | `0x3b1b98` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 70 | `0x3b1b9c` | **BRANCH** | `` | `(ram, 0x3b1bb4, 1)` | Unconditional jump to target address |
| 71 | `0x3b1bac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 72 | `0x3b1bb0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x95be20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3b1bb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000052, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3b1bb4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 75 | `0x3b1bb4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3b1bb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 77 | `0x3b1bb8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 78 | `0x3b1bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x3b1bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 29 | 524 | 495 |
| errnum | (register, 0x4008, 8) | ? | — | 53 | 175 | 122 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 55 | 23 |
| sVar2 | (register, 0x4000, 8) | ? | — | 90 | 98 | 8 |
| sVar2 | (register, 0x4000, 8) | ? | — | 120 | 124 | 4 |
| sVar3 | (register, 0x4000, 8) | ? | — | 94 | 98 | 4 |
| pcVar4 | (unique, 0x24100, 8) | ? | — | 124 | 508 | 384 |
| pcVar4 | (register, 0x4000, 8) | ? | — | 110 | 115 | 5 |
| pcVar4 | (register, 0x40a8, 8) | ? | — | 117 | 124 | 7 |
| __s | (unique, 0x23700, 8) | ? | — | 38 | 407 | 369 |
| __s | (register, 0x40a0, 8) | ? | — | 94 | 409 | 315 |
| __s | (register, 0x40a0, 8) | ? | — | 62 | 409 | 347 |
| __s | (register, 0x40a0, 8) | ? | — | 58 | 407 | 349 |
| __s | (register, 0x40a0, 8) | ? | — | 78 | 409 | 331 |
| __s_00 | (register, 0x40a8, 8) | ? | — | 87 | 115 | 28 |
| ppcVar5 | (unique, 0x23700, 8) | ? | — | 416 | 506 | 90 |
| ppcVar5 | (register, 0x40b8, 8) | ? | — | 143 | 416 | 273 |
| ppcVar5 | (register, 0x40b8, 8) | ? | — | 81 | 517 | 436 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef gzFile voidp | 1 |
| errnum | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| file | typedef gzFile voidp | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| pcVar4 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (register, 0x40a0, 8) | 0x3b1b34 | CALL@0x3b1b58, CALL@0x3b1b98 |
| __s | (register, 0x40a0, 8) | 0x3b1b14 | LOAD@0x3b1b14, MULTIEQUAL@0x3b1b34 |
| ppcVar5 | (register, 0x40b8, 8) | 0x3b1bb4 | LOAD@0x3b1bb4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b1ad4 | — |
| block_1 | BlockNode | B1 | 0x3b1ba0 | — |
| block_2 | BlockNode | B2 | 0x3b1af0 | — |
| block_3 | BlockNode | B3 | 0x3b1b08 | — |
| block_4 | BlockNode | B4 | 0x3b1bb8 | — |
| block_5 | BlockNode | B5 | 0x3b1b0c | — |
| block_6 | BlockNode | B6 | 0x3b1b14 | — |
| block_7 | BlockNode | B7 | 0x3b1b1c | — |
| block_8 | BlockNode | B8 | 0x3b1b34 | — |
| block_9 | BlockNode | B9 | 0x3b1b40 | — |
| block_10 | BlockNode | B10 | 0x3b1b44 | — |
| block_11 | BlockNode | B11 | 0x3b1bb4 | — |
| stmt_0 | StmtNode | assignment | 0x3b1aec | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3b1aec | 1 |
| expr_3 | ExprNode | None (ram, 0x3b1ba0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b1af0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b1af0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b1af0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b1af0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b1af8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (const, 0x856ffd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b1afc | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | store | 0x3b1b00 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3b1b04 | 9 |
| expr_19 | ExprNode | None (ram, 0x3b1b14, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b1b08 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3b1b08 | 11 |
| expr_23 | ExprNode | None (ram, 0x3b1bb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b1b0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3b1b0c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b1b0c | 14 |
| expr_29 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b1b0c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b1b10 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3b1b10 | 17 |
| expr_35 | ExprNode | None (ram, 0x3b1b1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3b1b14 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b1b14 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b1b18 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x3b1b18 | 21 |
| expr_43 | ExprNode | None (ram, 0x3b1b34, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b1b1c | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3b1b1c | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b1b1c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b1b1c | 25 |
| expr_51 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b1b1c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b1b24 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3b1b30 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b1b30 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x95be20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b1b30 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x3b1b34 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b1b38 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x98, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3b1b38 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b1b38 | 34 |
| expr_69 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b1b38 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b1b3c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3b1b3c | 37 |
| expr_75 | ExprNode | None (ram, 0x3b1b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3b1b40 | 38 |
| expr_77 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b1b44 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0xa0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3b1b44 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b1b44 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b1b44 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3b1b4c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3b1b58 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b1b5c | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b1b60 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3b1b64 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b1b6c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x98, 8) | — | — |
| stmt_98 | StmtNode | store | 0x3b1b6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b1b6c | 50 |
| expr_101 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b1b6c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3b1b70 | 52 |
| expr_105 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b1b74 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x98, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3b1b74 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b1b74 | 55 |
| expr_111 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b1b74 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3b1b7c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b1b80 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x3b1b88 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | store | 0x3b1b88 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3b1b8c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x3a, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b1b8c | 62 |
| expr_125 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b1b8c | 63 |
| expr_127 | ExprNode | (unique, 0x10000072, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3b1b8c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x20, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b1b90 | 65 |
| expr_131 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x98, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3b1b90 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b1b90 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b1b90 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3b1b98 | 69 |
| expr_139 | ExprNode | None (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3b1b9c | 70 |
| expr_141 | ExprNode | None (ram, 0x3b1bb4, 1) | — | — |
| stmt_142 | StmtNode | store | 0x3b1bac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b1bb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x95be20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b1bb0 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000052, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3b1bb4 | 74 |
| expr_149 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b1bb4 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b1bb8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b1bb8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x856ffd, 8) | — | — |
| stmt_156 | StmtNode | return | 0x3b1bcc | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | return | 0x3b1bcc | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b1aec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b1aec | if ((unique, 0x31600, 1)) goto (ram, 0x3b1ba0, 1) |  | (ram, 0x3b1ba0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3b1af0 | (unique, 0x10000082, 8) = (unique, 0x1000007a, 8) + (const, 0x70, 8) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x70, 8) | exact |
| 3 | 0x3b1af0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3b1af0 | (unique, 0x1000007a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x3b1af0 | (unique, 0xc000, 8) = cast((unique, 0x10000082, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8) | inferred |
| 6 | 0x3b1af8 | (unique, 0x23700, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x23700, 8) | (const, 0x856ffd, 8) | inferred |
| 7 | 0x3b1afc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x3b1b00 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x3b1b04 | if ((register, 0x108, 1)) goto (ram, 0x3b1b14, 1) |  | (ram, 0x3b1b14, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3b1b08 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3b1b08 | if ((unique, 0x31500, 1)) goto (ram, 0x3b1bb8, 1) |  | (ram, 0x3b1bb8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3b1b0c | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (const, 0x30, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (const, 0x30, 8) | exact |
| 13 | 0x3b1b0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3b1b0c | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x3b1b0c | (unique, 0xc200, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8) | inferred |
| 16 | 0x3b1b10 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b1b10 | if ((unique, 0x31600, 1)) goto (ram, 0x3b1b1c, 1) |  | (ram, 0x3b1b1c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3b1b14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 19 | 0x3b1b14 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x3b1b18 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x3b1b18 | if ((unique, 0x31300, 1)) goto (ram, 0x3b1b34, 1) |  | (ram, 0x3b1b34, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x3b1b1c | (unique, 0x100000a2, 8) = (unique, 0x1000009a, 8) + (const, 0x70, 8) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x70, 8) | exact |
| 23 | 0x3b1b1c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x3b1b1c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x3b1b1c | (unique, 0x1000009a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3b1b1c | (unique, 0xc000, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a2, 8) | inferred |
| 27 | 0x3b1b24 | (register, 0x4040, 8) = (const, 0x2, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x2, 8), (register, 0x4040, 8) | exact |
| 28 | 0x3b1b30 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x3b1b30 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x95be20, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x95be20, 8) | inferred |
| 30 | 0x3b1b30 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3b1b34 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x3b1b38 | (unique, 0x100000b2, 8) = (unique, 0x100000aa, 8) + (const, 0x98, 8) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x98, 8) | exact |
| 33 | 0x3b1b38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 34 | 0x3b1b38 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x3b1b38 | (register, 0x40b8, 8) = cast((unique, 0x100000b2, 8)) | (register, 0x40b8, 8) | (unique, 0x100000b2, 8) | inferred |
| 36 | 0x3b1b3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3b1b3c | if ((unique, 0x31600, 1)) goto (ram, 0x3b1b44, 1) |  | (ram, 0x3b1b44, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3b1b40 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3b1b44 | (unique, 0x100000c2, 8) = (unique, 0x100000ba, 8) + (const, 0xa0, 8) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0xa0, 8) | exact |
| 40 | 0x3b1b44 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3b1b44 | (unique, 0x100000ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x3b1b44 | (unique, 0xc200, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8) | inferred |
| 43 | 0x3b1b4c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a8, 8) | inferred |
| 44 | 0x3b1b58 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a0, 8) | inferred |
| 45 | 0x3b1b5c | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 46 | 0x3b1b60 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 47 | 0x3b1b64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x3b1b6c | (unique, 0x100000d2, 8) = (unique, 0x100000ca, 8) + (const, 0x98, 8) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x98, 8) | exact |
| 49 | 0x3b1b6c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x3b1b6c | (unique, 0x100000ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x3b1b6c | (unique, 0xc200, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8) | inferred |
| 52 | 0x3b1b70 | (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 53 | 0x3b1b74 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (const, 0x98, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x98, 8) | exact |
| 54 | 0x3b1b74 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3b1b74 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x3b1b74 | (unique, 0xc200, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8) | inferred |
| 57 | 0x3b1b7c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a8, 8) | inferred |
| 58 | 0x3b1b80 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3b1b88 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 60 | 0x3b1b88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x3b1b8c | *((unique, 0x1000006a, 8)) = (const, 0x3a, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x3a, 1) | exact |
| 62 | 0x3b1b8c | (unique, 0x1000006a, 8) = ptradd((unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000006a, 8) | (unique, 0x24100, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3b1b8c | (unique, 0x10000072, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000072, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3b1b8c | *((unique, 0x10000072, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x20, 1) | exact |
| 65 | 0x3b1b90 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x98, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x98, 8) | exact |
| 66 | 0x3b1b90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3b1b90 | (unique, 0x100000ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3b1b90 | (unique, 0xc200, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8) | inferred |
| 69 | 0x3b1b98 | (ram, 0x319af0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 70 | 0x3b1b9c | branch((ram, 0x3b1bb4, 1)) |  | (ram, 0x3b1bb4, 1) | inferred |
| 71 | 0x3b1bac | *((register, 0x4008, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0xfffffffe, 4) | exact |
| 72 | 0x3b1bb0 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x95be20, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x95be20, 8) | inferred |
| 73 | 0x3b1bb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000052, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000052, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3b1bb4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 75 | 0x3b1bb4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 76 | 0x3b1bb8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 77 | 0x3b1bb8 | (register, 0x4000, 8) = copy((const, 0x856ffd, 8)) | (register, 0x4000, 8) | (const, 0x856ffd, 8) | inferred |
| 78 | 0x3b1bcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x3b1bcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1ad4\n0x3b1aec"]
    BB1["Block 1\n0x3b1ba0\n0x3b1bb0"]
    BB2["Block 2\n0x3b1af0\n0x3b1b04"]
    BB3["Block 3\n0x3b1b08\n0x3b1b08"]
    BB4["Block 4\n0x3b1bb8\n0x3b1bcc"]
    BB5["Block 5\n0x3b1b0c\n0x3b1b10"]
    BB6["Block 6\n0x3b1b14\n0x3b1b18"]
    BB7["Block 7\n0x3b1b1c\n0x3b1b30"]
    BB8["Block 8\n0x3b1b34\n0x3b1b3c"]
    BB9["Block 9\n0x3b1b40\n0x3b1b40"]
    BB10["Block 10\n0x3b1b44\n0x3b1b9c"]
    BB11["Block 11\n0x3b1bb4\n0x3b1bcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b1ad4 | 0x3b1aec | 0 | 2 |
| 1 | 0x3b1ba0 | 0x3b1bb0 | 1 | 1 |
| 2 | 0x3b1af0 | 0x3b1b04 | 1 | 2 |
| 3 | 0x3b1b08 | 0x3b1b08 | 1 | 2 |
| 4 | 0x3b1bb8 | 0x3b1bcc | 1 | 0 |
| 5 | 0x3b1b0c | 0x3b1b10 | 1 | 2 |
| 6 | 0x3b1b14 | 0x3b1b18 | 2 | 2 |
| 7 | 0x3b1b1c | 0x3b1b30 | 2 | 1 |
| 8 | 0x3b1b34 | 0x3b1b3c | 2 | 2 |
| 9 | 0x3b1b40 | 0x3b1b40 | 1 | 1 |
| 10 | 0x3b1b44 | 0x3b1b9c | 2 | 1 |
| 11 | 0x3b1bb4 | 0x3b1bcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3b1ad4\n0x3b1aef"]
    BB1["Block 1\n0x3b1af0\n0x3b1b07"]
    BB2["Block 2\n0x3b1b08\n0x3b1b0b"]
    BB3["Block 3\n0x3b1b0c\n0x3b1b13"]
    BB4["Block 4\n0x3b1b14\n0x3b1b1b"]
    BB5["Block 5\n0x3b1b1c\n0x3b1b33"]
    BB6["Block 6\n0x3b1b34\n0x3b1b3f"]
    BB7["Block 7\n0x3b1b40\n0x3b1b43"]
    BB8["Block 8\n0x3b1b44\n0x3b1b9f"]
    BB9["Block 9\n0x3b1ba0\n0x3b1bb3"]
    BB10["Block 10\n0x3b1bb4\n0x3b1bb7"]
    BB11["Block 11\n0x3b1bb8\n0x3b1bcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b1ad4 | 0x3b1aef | 7 |
| 1 | 0x3b1af0 | 0x3b1b07 | 6 |
| 2 | 0x3b1b08 | 0x3b1b0b | 1 |
| 3 | 0x3b1b0c | 0x3b1b13 | 2 |
| 4 | 0x3b1b14 | 0x3b1b1b | 2 |
| 5 | 0x3b1b1c | 0x3b1b33 | 6 |
| 6 | 0x3b1b34 | 0x3b1b3f | 3 |
| 7 | 0x3b1b40 | 0x3b1b43 | 1 |
| 8 | 0x3b1b44 | 0x3b1b9f | 23 |
| 9 | 0x3b1ba0 | 0x3b1bb3 | 5 |
| 10 | 0x3b1bb4 | 0x3b1bb7 | 1 |
| 11 | 0x3b1bb8 | 0x3b1bcf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef gzFile voidp |
| parameter | errnum | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gzerror["gzerror"]
    free_callee["free"]
    gzerror -->|"call"| free_callee
    strlen_callee["strlen"]
    gzerror -->|"call"| strlen_callee
    strlen_callee["strlen"]
    gzerror -->|"call"| strlen_callee
    malloc_callee["malloc"]
    gzerror -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    gzerror -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    gzerror -->|"call"| strlen_callee
    strcat_callee["strcat"]
    gzerror -->|"call"| strcat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3b1b40` | No | Yes | free |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3b1b4c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3b1b58` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3b1b64` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3b1b70` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3b1b7c` | No | Yes | strlen |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x3b1b98` | No | Yes | strcat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86aa70` | — | — | INDIRECTION | No | Yes |
| `0x897440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | gzerror | — | WRITE | Yes | Yes |
