# Function: `GetDatabase`

> **Qualified Name:** `TextureDatabaseRuntime::GetDatabase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387af4` |
| **Signature** | `TextureDatabaseRuntime * GetDatabase(char * withName)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x387af4` .. `0x387b8b` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1511
DWARF DIE: 15782f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387af4
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: TextureDatabaseRuntime * GetDatabase(char * withName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: UseHiDetailPlayer @ 0x329690 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* batexdb_runtime.cpp:1511
   DWARF DIE: 15782f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

TextureDatabaseRuntime * TextureDatabaseRuntime::GetDatabase(char *withName)

{
  TextureDatabaseRuntime **ppTVar1;
  bool bVar2;
  int iVar3;
  char *__s1;
  TextureDatabaseRuntime *pTVar4;
  ulong uVar5;
  ulong uVar6;
  
  do {
    __s1 = withName;
    iVar3 = strcmp(__s1,"player");
    if (iVar3 != 0) break;
    bVar2 = UseHiDetailPlayer();
    withName = "playerhi";
  } while (bVar2);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  ppTVar1 = loaded.dataPtr;
  uVar5 = (ulong)loaded.numEntries;
  if (loaded.numEntries != 0) {
    uVar6 = 0;
    do {
      pTVar4 = ppTVar1[uVar6];
      iVar3 = strcmp((pTVar4->super_TextureDatabase).name,__s1);
      if (iVar3 == 0) {
        return pTVar4;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  return (TextureDatabaseRuntime *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387b14` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8140b2, 8)` | Direct copy/assignment of a value |
| 1 | `0x387b14` | **COPY** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x387b18` | **MULTIEQUAL** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x387b18` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x387b18` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x387b18` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000005c, 8)` | Direct copy/assignment of a value |
| 6 | `0x387b20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 7 | `0x387b20` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x387b20` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x387b20` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x85828a, 8)` | Direct copy/assignment of a value |
| 10 | `0x387b24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x387b24` | **CBRANCH** | `` | `(ram, 0x387b38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x387b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329690, 8)` | Direct function call |
| 13 | `0x387b28` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x387b28` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x387b34` | **CBRANCH** | `` | `(ram, 0x387b18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 16 | `0x387b34` | **COPY** | `(unique, 0x10000054, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x387b38` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x387b38` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x387b38` | **COPY** | `(unique, 0x10000044, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 20 | `0x387b40` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x387b44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x387b44` | **CBRANCH** | `` | `(ram, 0x387b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x387b4c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x387b50` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x387b50` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x387b50` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x387b50` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x387b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x387b58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x387b58` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x387b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x387b5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x387b5c` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x387b5c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x387b60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x387b60` | **CBRANCH** | `` | `(ram, 0x387b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x387b64` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x387b68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 39 | `0x387b6c` | **CBRANCH** | `` | `(ram, 0x387b50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x387b70` | **MULTIEQUAL** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x387b70` | **MULTIEQUAL** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (ram, 0x99aa20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x387b74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x387b74` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 44 | `0x387b74` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 45 | `0x387b74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 46 | `0x387b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x387b88` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 48 | `0x387b88` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 49 | `0x387b88` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 50 | `0x387b88` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 51 | `0x387b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 51 | 58 | 7 |
| pTVar4 | (register, 0x40a0, 8) | ? | — | 74 | 382 | 308 |
| __s1 | (register, 0x4000, 8) | ? | — | 47 | 388 | 341 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 85 | 287 | 202 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 85 | 381 | 296 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 69 | 287 | 218 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 64 | 89 | 25 |
| withName | (unique, 0x1000004c, 8) | ? | — | 260 | 386 | 126 |
| withName | (unique, 0x10000054, 8) | ? | — | 260 | 387 | 127 |
| withName | (unique, 0x1000005c, 8) | ? | — | 260 | 388 | 128 |
| withName | (register, 0x4000, 8) | ? | — | 386 | 386 | 0 |
| ppTVar1 | (unique, 0x10000044, 8) | ? | — | 381 | 385 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withName | char * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s1 | char * | (register, 0x4000, 8) |
| withName | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40b8, 8) | 0x387b50 | PTRADD@0x387b50, INT_ADD@0x387b64 |
| withName | (unique, 0x1000005c, 8) | 0x387b18 | COPY@0x387b18 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 114 | Edges: 113

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387af4 | — |
| block_1 | BlockNode | B1 | 0x387b18 | — |
| block_2 | BlockNode | B2 | 0x387b28 | — |
| block_3 | BlockNode | B3 | 0x387b38 | — |
| block_4 | BlockNode | B4 | 0x387b48 | — |
| block_5 | BlockNode | B5 | 0x387b50 | — |
| block_6 | BlockNode | B6 | 0x387b74 | — |
| block_7 | BlockNode | B7 | 0x387b64 | — |
| block_8 | BlockNode | B8 | 0x387b70 | — |
| stmt_0 | StmtNode | assignment | 0x387b14 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x8140b2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x387b14 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x387b18 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387b18 | 3 |
| expr_7 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x387b18 | 4 |
| expr_9 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x387b18 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_12 | StmtNode | call | 0x387b20 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x387b20 | 7 |
| expr_15 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x387b20 | 8 |
| expr_17 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x387b20 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x85828a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x387b24 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x387b24 | 11 |
| expr_23 | ExprNode | None (ram, 0x387b38, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x387b28 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x329690, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x387b28 | 13 |
| expr_27 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x387b28 | 14 |
| expr_29 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x387b34 | 15 |
| expr_31 | ExprNode | None (ram, 0x387b18, 1), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x387b34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x387b38 | 17 |
| expr_35 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x387b38 | 18 |
| expr_37 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x387b38 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x387b40 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (ram, 0x99aa1c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x387b44 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x387b44 | 22 |
| expr_45 | ExprNode | None (ram, 0x387b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x387b4c | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x387b50 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x387b50 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x387b50 | 26 |
| expr_53 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x387b50 | 27 |
| expr_55 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x387b50 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x387b58 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x387b58 | 30 |
| expr_61 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x387b58 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x387b5c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x387b5c | 33 |
| expr_67 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x387b5c | 34 |
| expr_69 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x387b60 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x387b60 | 36 |
| expr_73 | ExprNode | None (ram, 0x387b74, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x387b64 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x387b68 | 38 |
| expr_77 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x387b6c | 39 |
| expr_79 | ExprNode | None (ram, 0x387b50, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x387b70 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x387b70 | 41 |
| expr_83 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x387b74 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x387b74 | 43 |
| expr_87 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x387b74 | 44 |
| expr_89 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x387b74 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | return | 0x387b88 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x387b88 | 47 |
| expr_95 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x387b88 | 48 |
| expr_97 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x387b88 | 49 |
| expr_99 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x387b88 | 50 |
| expr_101 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_102 | StmtNode | return | 0x387b88 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387b14 | (unique, 0x23700, 8) = copy((const, 0x8140b2, 8)) | (unique, 0x23700, 8) | (const, 0x8140b2, 8) | inferred |
| 1 | 0x387b14 | (unique, 0x1000004c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x387b18 | (unique, 0x1000005c, 8) = phi((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 3 | 0x387b18 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 4 | 0x387b18 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 5 | 0x387b18 | (register, 0x4000, 8) = copy((unique, 0x1000005c, 8)) | (register, 0x4000, 8) | (unique, 0x1000005c, 8) | inferred |
| 6 | 0x387b20 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 7 | 0x387b20 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x2f, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x387b20 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2f, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2f, 4) | inferred |
| 9 | 0x387b20 | (unique, 0x1000001c, 8) = copy((const, 0x85828a, 8)) | (unique, 0x1000001c, 8) | (const, 0x85828a, 8) | inferred |
| 10 | 0x387b24 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x387b24 | if ((unique, 0x31300, 1)) goto (ram, 0x387b38, 1) |  | (ram, 0x387b38, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x387b28 | (register, 0x4000, 1) = (ram, 0x329690, 8)() | (register, 0x4000, 1) | (ram, 0x329690, 8) | inferred |
| 13 | 0x387b28 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x33, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x33, 4) | inferred |
| 14 | 0x387b28 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x33, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x33, 4) | inferred |
| 15 | 0x387b34 | if ((register, 0x4000, 1)) goto (ram, 0x387b18, 1) |  | (ram, 0x387b18, 1), (register, 0x4000, 1) | inferred |
| 16 | 0x387b34 | (unique, 0x10000054, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000054, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x387b38 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 18 | 0x387b38 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 19 | 0x387b38 | (unique, 0x10000044, 8) = copy((ram, 0x99aa20, 8)) | (unique, 0x10000044, 8) | (ram, 0x99aa20, 8) | inferred |
| 20 | 0x387b40 | (register, 0x40a8, 8) = int_zext((ram, 0x99aa1c, 4)) | (register, 0x40a8, 8) | (ram, 0x99aa1c, 4) | inferred |
| 21 | 0x387b44 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 22 | 0x387b44 | if ((unique, 0x31500, 1)) goto (ram, 0x387b70, 1) |  | (ram, 0x387b70, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x387b4c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x387b50 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x387b50 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x387b50 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 27 | 0x387b50 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 28 | 0x387b50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 29 | 0x387b58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x387b58 | (unique, 0x1000002c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x387b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x387b5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x387b5c | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x4f, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x387b5c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x4f, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x387b60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x387b60 | if ((unique, 0x31500, 1)) goto (ram, 0x387b74, 1) |  | (ram, 0x387b74, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x387b64 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 38 | 0x387b68 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x387b6c | if ((register, 0x105, 1)) goto (ram, 0x387b50, 1) |  | (ram, 0x387b50, 1), (register, 0x105, 1) | inferred |
| 40 | 0x387b70 | (ram, 0x99aa1c, 4) = phi((ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (ram, 0x99aa1c, 4) | inferred |
| 41 | 0x387b70 | (ram, 0x99aa20, 8) = phi((ram, 0x99aa20, 8), (ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (ram, 0x99aa20, 8) | inferred |
| 42 | 0x387b74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x387b74 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 44 | 0x387b74 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 45 | 0x387b74 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 46 | 0x387b88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x387b88 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 48 | 0x387b88 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 49 | 0x387b88 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 50 | 0x387b88 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 51 | 0x387b88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x387af4\n0x387b14"]
    BB1["Block 1\n0x387b18\n0x387b24"]
    BB2["Block 2\n0x387b28\n0x387b34"]
    BB3["Block 3\n0x387b38\n0x387b44"]
    BB4["Block 4\n0x387b48\n0x387b4c"]
    BB5["Block 5\n0x387b50\n0x387b60"]
    BB6["Block 6\n0x387b74\n0x387b88"]
    BB7["Block 7\n0x387b64\n0x387b6c"]
    BB8["Block 8\n0x387b70\n0x387b88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387af4 | 0x387b14 | 0 | 1 |
| 1 | 0x387b18 | 0x387b24 | 2 | 2 |
| 2 | 0x387b28 | 0x387b34 | 1 | 2 |
| 3 | 0x387b38 | 0x387b44 | 2 | 2 |
| 4 | 0x387b48 | 0x387b4c | 1 | 1 |
| 5 | 0x387b50 | 0x387b60 | 2 | 2 |
| 6 | 0x387b74 | 0x387b88 | 1 | 0 |
| 7 | 0x387b64 | 0x387b6c | 1 | 2 |
| 8 | 0x387b70 | 0x387b88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x387af4\n0x387b17"]
    BB1["Block 1\n0x387b18\n0x387b27"]
    BB2["Block 2\n0x387b28\n0x387b37"]
    BB3["Block 3\n0x387b38\n0x387b47"]
    BB4["Block 4\n0x387b48\n0x387b4f"]
    BB5["Block 5\n0x387b50\n0x387b63"]
    BB6["Block 6\n0x387b64\n0x387b6f"]
    BB7["Block 7\n0x387b70\n0x387b73"]
    BB8["Block 8\n0x387b74\n0x387b8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387af4 | 0x387b17 | 9 |
| 1 | 0x387b18 | 0x387b27 | 4 |
| 2 | 0x387b28 | 0x387b37 | 4 |
| 3 | 0x387b38 | 0x387b47 | 4 |
| 4 | 0x387b48 | 0x387b4f | 2 |
| 5 | 0x387b50 | 0x387b63 | 5 |
| 6 | 0x387b64 | 0x387b6f | 3 |
| 7 | 0x387b70 | 0x387b73 | 1 |
| 8 | 0x387b74 | 0x387b8b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x329690, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDatabase["GetDatabase"]
    GetDatabase_caller["GetDatabase"]
    GetDatabase_caller --> GetDatabase
    strcmp_callee["strcmp"]
    GetDatabase -->|"call"| strcmp_callee
    UseHiDetailPlayer_callee["UseHiDetailPlayer"]
    GetDatabase -->|"call"| UseHiDetailPlayer_callee
    strcmp_callee["strcmp"]
    GetDatabase -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x387b20` | No | Yes | strcmp |
| `UseHiDetailPlayer` | `—` | `0x329690` | `0x387b28` | No | Yes | UseHiDetailPlayer |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x387b5c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ce0` | — | — | DATA | No | Yes |
| `0x31f86c` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x869940` | — | — | INDIRECTION | No | Yes |
| `0x892e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
