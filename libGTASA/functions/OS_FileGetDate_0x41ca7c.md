# Function: `OS_FileGetDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ca7c` |
| **Signature** | `OSDate OS_FileGetDate(OSFileDataArea area, char * filename)` |
| **Return Type** | `typedef OSDate long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x41ca7c` .. `0x41cb77` |

## Function Metadata

**Comment:**

ANDFile.cpp:610
DWARF DIE: 238ea0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ca7c
 * Signature: OSDate OS_FileGetDate(OSFileDataArea area, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: strcat @ 0x319af0 | <EXTERNAL>
 * CALLEE: stat @ 0x32a490 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: int | int
 * TYPE: typedef OSDate long | typedef OSDate long
 */

/* ANDFile.cpp:610
   DWARF DIE: 238ea0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSDate OS_FileGetDate(OSFileDataArea area,char *filename)

{
  char *__src;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  char *__dest;
  OSDate local_68;
  
                    /* Unresolved local var: char * newPath@[???]
                       Unresolved local var: stat attrib@[???]
                       Unresolved local var: int err@[???]
                       Unresolved local var: int strSize@[???]
                       Unresolved local var: int basepathLen@[???] */
  sVar2 = strlen(filename);
  __src = BasePath;
  sVar3 = strlen(BasePath);
  sVar4 = strlen(StorageRootBuffer);
  __dest = malloc(sVar2 + sVar3 + sVar4 + 10);
  if (area == OSFDA_User) {
    sprintf(__dest,"%s/%s",StorageRootBuffer,__src);
    strcat(__dest,filename);
    iVar1 = stat(__dest,(stat *)&stack0xffffffffffffff40);
    free(__dest);
  }
  else {
    strcpy(__dest,__src);
    strcat(__dest,filename);
    iVar1 = stat(__dest,(stat *)&stack0xffffffffffffff40);
  }
  if (iVar1 != 0) {
    local_68 = 0;
  }
  return local_68;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ca7c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41ca7c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41ca7c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 3 | `0x41ca7c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 4 | `0x41caa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x41caa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41caa0` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41caa0` | **COPY** | `(unique, 0x1000009c, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |
| 8 | `0x41cab8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (ram, 0x9b4690, 8)` | Direct function call |
| 9 | `0x41cab8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41cab8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41cac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 12 | `0x41cac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41cac8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41cac8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41cacc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 16 | `0x41cad0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer addition |
| 17 | `0x41cad4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0xa, 8)` | Integer addition |
| 18 | `0x41cad8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 19 | `0x41cad8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41cad8` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41cadc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 22 | `0x41cae4` | **CBRANCH** | `` | `(ram, 0x41cb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x41cb00` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000074, 8), (...` | Direct function call |
| 24 | `0x41cb00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41cb00` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41cb00` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x8371f5, 8)` | Direct copy/assignment of a value |
| 27 | `0x41cb00` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0x9b46a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41cb0c` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x41cb0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41cb0c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41cb18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 32 | `0x41cb18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41cb18` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41cb24` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x41cb24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41cb24` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41cb28` | **BRANCH** | `` | `(ram, 0x41cb54, 1)` | Unconditional jump to target address |
| 38 | `0x41cb34` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8)` | Direct function call |
| 39 | `0x41cb34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41cb34` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41cb40` | **CALL** | `` | `(ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x41cb40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41cb40` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41cb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 45 | `0x41cb4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41cb4c` | **INDIRECT** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41cb54` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41cb54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41cb54` | **MULTIEQUAL** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8), (ram, 0x9b4690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41cb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x41cb6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x41cb6c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x41cb6c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 54 | `0x41cb6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x41cb74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x41cb74` | **COPY** | `(ram, 0x9b4690, 8)` | `(ram, 0x9b4690, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (unique, 0x1000009c, 8) | ? | — | 98 | 508 | 410 |
| sVar3 | (register, 0x4000, 8) | ? | — | 41 | 51 | 10 |
| area | (register, 0x4000, 4) | ? | — | 76 | 76 | 0 |
| sVar4 | (register, 0x4000, 8) | ? | — | 47 | 58 | 11 |
| filename | (register, 0x4008, 8) | ? | — | 32 | 164 | 132 |
| iVar1 | (register, 0x4000, 4) | ? | — | 119 | 389 | 270 |
| iVar1 | (register, 0x4000, 4) | ? | — | 106 | 389 | 283 |
| iVar1 | (register, 0x4000, 4) | ? | — | 168 | 389 | 221 |
| sVar2 | (register, 0x4000, 8) | ? | — | 32 | 51 | 19 |
| __dest | (register, 0x4000, 8) | ? | — | 70 | 168 | 98 |
| local_68 | (unique, 0x3b500, 8) | ? | — | 147 | 199 | 52 |
| local_68 | (unique, 0x3b500, 8) | ? | — | 146 | 199 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 391 | 391 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 391 | 392 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 392 | 393 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 393 | 394 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 394 | 398 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 398 | 399 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 399 | 400 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 400 | 401 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 401 | 402 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 395 | 396 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 396 | 397 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 397 | 402 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 199 | 402 | 203 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar4 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x41cb54 | INT_NOTEQUAL@0x41cb58 |
| local_68 | (unique, 0x3b500, 8) | 0x41cb6c | COPY@0x41cb6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41cb54 | MULTIEQUAL@0x41cb6c |

### SSA Def-Use Graph

Nodes: 25 | Edges: 57

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ca7c | — |
| block_1 | BlockNode | B1 | 0x41cb2c | — |
| block_2 | BlockNode | B2 | 0x41cae8 | — |
| block_3 | BlockNode | B3 | 0x41cb54 | — |
| block_4 | BlockNode | B4 | 0x41cb6c | — |
| block_5 | BlockNode | B5 | 0x41cb6c | — |
| stmt_0 | StmtNode | assignment | 0x41ca7c | 0 |
| expr_1 | ExprNode | (unique, 0x100000a4, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41ca7c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ac, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41ca7c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41ca7c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41caa0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41caa0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41caa0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41caa0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009c, 8) (ram, 0x9b4690, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41cab8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41cab8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41cab8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | call | 0x41cac8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41cac8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41cac8 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41cac8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41cacc | 15 |
| expr_31 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41cad0 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41cad4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0xa, 8) | — | — |
| stmt_36 | StmtNode | call | 0x41cad8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41cad8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41cad8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41cadc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x41cae4 | 22 |
| expr_45 | ExprNode | None (ram, 0x41cb2c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x41cb00 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000074, 8), (uni... | — | — |
| stmt_48 | StmtNode | assignment | 0x41cb00 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41cb00 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x62, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41cb00 | 26 |
| expr_53 | ExprNode | (unique, 0x10000074, 8) (const, 0x8371f5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41cb00 | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0x9b46a8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x41cb0c | 28 |
| expr_57 | ExprNode | None (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41cb0c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41cb0c | 30 |
| expr_61 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | call | 0x41cb18 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x41cb18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41cb18 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | call | 0x41cb24 | 34 |
| expr_69 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41cb24 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41cb24 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0x6e, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x41cb28 | 37 |
| expr_75 | ExprNode | None (ram, 0x41cb54, 1) | — | — |
| stmt_76 | StmtNode | call | 0x41cb34 | 38 |
| expr_77 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41cb34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41cb34 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xa0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x41cb40 | 41 |
| expr_83 | ExprNode | None (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41cb40 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41cb40 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xa4, 4) | — | — |
| stmt_88 | StmtNode | call | 0x41cb4c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x41cb4c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41cb4c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (const, 0xa8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41cb54 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41cb54 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x41cb54 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41cb58 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x41cb6c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x41cb6c | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41cb6c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41cb6c | 54 |
| expr_109 | ExprNode | (unique, 0x3b500, 8) (stack, 0xffffffffffffff98, 8), (unique, 0x3b500, 8) | — | — |
| stmt_110 | StmtNode | return | 0x41cb74 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41cb74 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4690, 8) (ram, 0x9b4690, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ca7c | (unique, 0x100000a4, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100000a4, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x41ca7c | (unique, 0x100000ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100000ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x41ca7c | (register, 0x8, 8) = cast((unique, 0x100000a4, 8)) | (register, 0x8, 8) | (unique, 0x100000a4, 8) | inferred |
| 3 | 0x41ca7c | (register, 0x8, 8) = cast((unique, 0x100000ac, 8)) | (register, 0x8, 8) | (unique, 0x100000ac, 8) | inferred |
| 4 | 0x41caa0 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x41caa0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x20, 4) | inferred |
| 6 | 0x41caa0 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x20, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x20, 4) | inferred |
| 7 | 0x41caa0 | (unique, 0x1000009c, 8) = copy((ram, 0x9b4690, 8)) | (unique, 0x1000009c, 8) | (ram, 0x9b4690, 8) | inferred |
| 8 | 0x41cab8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((ram, 0x9b4690, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (ram, 0x9b4690, 8) | inferred |
| 9 | 0x41cab8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29, 4) | inferred |
| 10 | 0x41cab8 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x29, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x29, 4) | inferred |
| 11 | 0x41cac8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000007c, 8) | inferred |
| 12 | 0x41cac8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x41cac8 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x2f, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x41cac8 | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 15 | 0x41cacc | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 16 | 0x41cad0 | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 17 | 0x41cad4 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0xa, 8) | exact |
| 18 | 0x41cad8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x41cad8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46, 4) | inferred |
| 20 | 0x41cad8 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x46, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x46, 4) | inferred |
| 21 | 0x41cadc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x41cae4 | if ((register, 0x108, 1)) goto (ram, 0x41cb2c, 1) |  | (ram, 0x41cb2c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x41cb00 | (ram, 0x32ef30, 8)((register, 0x4000, 8), (unique, 0x10000074, 8), (unique, 0x10000084, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4000, 8), (unique, 0x10000074, 8),... | inferred |
| 24 | 0x41cb00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x62, 4) | inferred |
| 25 | 0x41cb00 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x62, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x62, 4) | inferred |
| 26 | 0x41cb00 | (unique, 0x10000074, 8) = copy((const, 0x8371f5, 8)) | (unique, 0x10000074, 8) | (const, 0x8371f5, 8) | inferred |
| 27 | 0x41cb00 | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0x9b46a8, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0x9b46a8, 8) | inferred |
| 28 | 0x41cb0c | (ram, 0x319af0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x41cb0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 30 | 0x41cb0c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x66, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x66, 4) | inferred |
| 31 | 0x41cb18 | (register, 0x4000, 4) = (ram, 0x32a490, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 32 | 0x41cb18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6a, 4) | inferred |
| 33 | 0x41cb18 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x6a, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x6a, 4) | inferred |
| 34 | 0x41cb24 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x41cb24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6e, 4) | inferred |
| 36 | 0x41cb24 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0x6e, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0x6e, 4) | inferred |
| 37 | 0x41cb28 | branch((ram, 0x41cb54, 1)) |  | (ram, 0x41cb54, 1) | inferred |
| 38 | 0x41cb34 | (ram, 0x32b850, 8)((register, 0x4000, 8), (unique, 0x1000009c, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (unique, 0x1000009c, 8) | inferred |
| 39 | 0x41cb34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa0, 4) | inferred |
| 40 | 0x41cb34 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xa0, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xa0, 4) | inferred |
| 41 | 0x41cb40 | (ram, 0x319af0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x319af0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 42 | 0x41cb40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa4, 4) | inferred |
| 43 | 0x41cb40 | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xa4, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xa4, 4) | inferred |
| 44 | 0x41cb4c | (register, 0x4000, 4) = (ram, 0x32a490, 8)((register, 0x4000, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x32a490, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 45 | 0x41cb4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 46 | 0x41cb4c | (ram, 0x9b4690, 8) = indirect((ram, 0x9b4690, 8), (const, 0xa8, 4)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (const, 0xa8, 4) | inferred |
| 47 | 0x41cb54 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x41cb54 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 49 | 0x41cb54 | (ram, 0x9b4690, 8) = phi((ram, 0x9b4690, 8), (ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8), (ram, 0x9b4690, 8) | inferred |
| 50 | 0x41cb58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x41cb6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x41cb6c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x41cb6c | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 54 | 0x41cb6c | (unique, 0x3b500, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x3b500, 8) | inferred |
| 55 | 0x41cb74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x41cb74 | (ram, 0x9b4690, 8) = copy((ram, 0x9b4690, 8)) | (ram, 0x9b4690, 8) | (ram, 0x9b4690, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41ca7c\n0x41cae4"]
    BB1["Block 1\n0x41cb2c\n0x41cb50"]
    BB2["Block 2\n0x41cae8\n0x41cb28"]
    BB3["Block 3\n0x41cb54\n0x41cb6c"]
    BB4["Block 4\n0x41cb6c\n0x41cb6c"]
    BB5["Block 5\n0x41cb6c\n0x41cb74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ca7c | 0x41cae4 | 0 | 2 |
| 1 | 0x41cb2c | 0x41cb50 | 1 | 1 |
| 2 | 0x41cae8 | 0x41cb28 | 1 | 1 |
| 3 | 0x41cb54 | 0x41cb6c | 2 | 2 |
| 4 | 0x41cb6c | 0x41cb6c | 1 | 1 |
| 5 | 0x41cb6c | 0x41cb74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41ca7c\n0x41cae7"]
    BB1["Block 1\n0x41cae8\n0x41caff"]
    BB2["Block 2\n0x41cb00\n0x41cb2b"]
    BB3["Block 3\n0x41cb2c\n0x41cb53"]
    BB4["Block 4\n0x41cb54\n0x41cb77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ca7c | 0x41cae7 | 27 |
| 1 | 0x41cae8 | 0x41caff | 6 |
| 2 | 0x41cb00 | 0x41cb2b | 11 |
| 3 | 0x41cb2c | 0x41cb53 | 10 |
| 4 | 0x41cb54 | 0x41cb77 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32a490, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x319af0, 8) |
| call_arg | callee: (ram, 0x32a490, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileGetDate["OS_FileGetDate"]
    OS_FileGetDate_caller["OS_FileGetDate"]
    OS_FileGetDate_caller --> OS_FileGetDate
    strlen_callee["strlen"]
    OS_FileGetDate -->|"call"| strlen_callee
    strlen_callee["strlen"]
    OS_FileGetDate -->|"call"| strlen_callee
    strlen_callee["strlen"]
    OS_FileGetDate -->|"call"| strlen_callee
    malloc_callee["malloc"]
    OS_FileGetDate -->|"call"| malloc_callee
    sprintf_callee["sprintf"]
    OS_FileGetDate -->|"call"| sprintf_callee
    strcat_callee["strcat"]
    OS_FileGetDate -->|"call"| strcat_callee
    stat_callee["stat"]
    OS_FileGetDate -->|"call"| stat_callee
    free_callee["free"]
    OS_FileGetDate -->|"call"| free_callee
    strcpy_callee["strcpy"]
    OS_FileGetDate -->|"call"| strcpy_callee
    strcat_callee["strcat"]
    OS_FileGetDate -->|"call"| strcat_callee
    stat_callee["stat"]
    OS_FileGetDate -->|"call"| stat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileGetDate` | `—` | `0x319550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41caa0` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41cab8` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x41cac8` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41cad8` | No | Yes | malloc |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x41cb00` | No | Yes | sprintf |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x41cb0c` | No | Yes | strcat |
| `stat` | `<EXTERNAL>` | `0x32a490` | `0x41cb18` | No | Yes | stat |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41cb24` | No | Yes | free |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x41cb34` | No | Yes | strcpy |
| `strcat` | `<EXTERNAL>` | `0x319af0` | `0x41cb40` | No | Yes | strcat |
| `stat` | `<EXTERNAL>` | `0x32a490` | `0x41cb4c` | No | Yes | stat |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db58` | — | — | DATA | No | Yes |
| `0x31955c` | OS_FileGetDate | — | COMPUTED_CALL | Yes | Yes |
| `0x86cf68` | — | — | INDIRECTION | No | Yes |
| `0x8a0dd0` | — | — | DATA | No | Yes |
