# Function: `NvAPKOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427598` |
| **Signature** | `NvAPKFile * NvAPKOpen(char * path)` |
| **Return Type** | `NvAPKFile *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x427598` .. `0x427613` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:92
DWARF DIE: 24544c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427598
 * Signature: NvAPKFile * NvAPKOpen(char * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: AAssetManager_open @ 0x322950 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: NvAPKFile * | NvAPKFile
 * TYPE: char * | char
 */

/* nv_apk_file.cpp:92
   DWARF DIE: 24544c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

NvAPKFile * NvAPKOpen(char *path)

{
  char **ppcVar1;
  int iVar2;
  NvAPKFile *pNVar3;
  char *__s2;
  ulong uVar4;
  ulong uVar5;
  
                    /* Unresolved local var: char * newPath@[???]
                       Unresolved local var: NvAPKFile * file@[???] */
  ppcVar1 = assetsFiles.dataPtr;
                    /* Begin: inline char * FindFileName(char * path)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<char_*> * this) */
  uVar4 = (ulong)assetsFiles.numEntries;
  __s2 = path;
  if (assetsFiles.numEntries != 0) {
    uVar5 = 0;
    do {
      __s2 = ppcVar1[uVar5];
      iVar2 = strcasecmp(path,__s2);
      if (iVar2 == 0) break;
      uVar5 = uVar5 + 1;
      __s2 = path;
    } while (uVar5 < uVar4);
  }
  pNVar3 = (NvAPKFile *)AAssetManager_open(s_manager,__s2,0);
  return pNVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427598` | **COPY** | `(unique, 0x1000001b, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4275b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b609c, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4275bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b609c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4275bc` | **CBRANCH** | `` | `(ram, 0x4275f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4275bc` | **COPY** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x4275c4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4275c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x4275c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4275c8` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4275c8` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4275c8` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4275c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4275d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 13 | `0x4275d4` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4275d4` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4275d4` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4275d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x4275d8` | **CBRANCH** | `` | `(ram, 0x4275ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4275d8` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x4275dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x4275e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 21 | `0x4275e4` | **CBRANCH** | `` | `(ram, 0x4275c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4275e4` | **COPY** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x4275f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000023, 8), (unique, 0x1000002b, 8), (unique, 0x10000033...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4275f0` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4275f0` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4275f0` | **MULTIEQUAL** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x427610` | **CALL** | `(unique, 0x1000003b, 8)` | `(ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x4098, 8), (const...` | Direct function call |
| 28 | `0x427610` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x427610` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x427610` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 31 | `0x427610` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x427610` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 33 | `0x427610` | **INDIRECT** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x427610` | **COPY** | `(ram, 0x9b60b0, 8)` | `(ram, 0x9b60b0, 8)` | Direct copy/assignment of a value |
| 35 | `0x427610` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x23700, 8) | ? | — | 59 | 184 | 125 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 59 | 234 | 175 |
| uVar5 | (register, 0x40b8, 8) | ? | — | 44 | 184 | 140 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| pNVar3 | (register, 0x4000, 8) | ? | — | 103 | 239 | 136 |
| __s2 | (unique, 0x10000023, 8) | ? | — | 179 | 236 | 57 |
| __s2 | (unique, 0x1000002b, 8) | ? | — | 179 | 237 | 58 |
| __s2 | (unique, 0x10000033, 8) | ? | — | 179 | 238 | 59 |
| __s2 | (register, 0x4098, 8) | ? | — | 102 | 179 | 77 |
| __s2 | (register, 0x40a0, 8) | ? | — | 49 | 237 | 188 |
| uVar4 | (register, 0x40a8, 8) | ? | — | 38 | 63 | 25 |
| path | (register, 0x4000, 8) | ? | — | 53 | 238 | 185 |
| ppcVar1 | (unique, 0x1000001b, 8) | ? | — | 234 | 235 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pNVar3 | NvAPKFile * | (register, 0x4000, 8) |
| path | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40b8, 8) | 0x4275c8 | PTRADD@0x4275c8, INT_ADD@0x4275dc |
| __s2 | (register, 0x4098, 8) | 0x4275f0 | CALL@0x427610 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427598 | — |
| block_1 | BlockNode | B1 | 0x4275c0 | — |
| block_2 | BlockNode | B2 | 0x4275c8 | — |
| block_3 | BlockNode | B3 | 0x4275dc | — |
| block_4 | BlockNode | B4 | 0x4275f0 | — |
| stmt_0 | StmtNode | assignment | 0x427598 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4275b4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b609c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4275bc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b609c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4275bc | 3 |
| expr_7 | ExprNode | None (ram, 0x4275f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4275bc | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4275c4 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4275c8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4275c8 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4275c8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4275c8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4275c8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4275c8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | call | 0x4275d4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4275d4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4275d4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4275d4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4275d8 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4275d8 | 17 |
| expr_35 | ExprNode | None (ram, 0x4275ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4275d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002b, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4275dc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4275e0 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4275e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4275c8, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4275e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4275f0 | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (unique, 0x10000023, 8), (unique, 0x1000002b, 8), (uniq... | — | — |
| stmt_48 | StmtNode | assignment | 0x4275f0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4275f0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4275f0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | — | — |
| stmt_54 | StmtNode | call | 0x427610 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003b, 8) (ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x... | — | — |
| stmt_56 | StmtNode | return | 0x427610 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x427610 | 29 |
| expr_59 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x66, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x427610 | 30 |
| expr_61 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x427610 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x66, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x427610 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x427610 | 33 |
| expr_67 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8), (const, 0x66, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x427610 | 34 |
| expr_69 | ExprNode | (ram, 0x9b60b0, 8) (ram, 0x9b60b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x427610 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x1000003b, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427598 | (unique, 0x1000001b, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x1000001b, 8) | (ram, 0x9b60a0, 8) | inferred |
| 1 | 0x4275b4 | (register, 0x40a8, 8) = int_zext((ram, 0x9b609c, 4)) | (register, 0x40a8, 8) | (ram, 0x9b609c, 4) | inferred |
| 2 | 0x4275bc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b609c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b609c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4275bc | if ((unique, 0x31500, 1)) goto (ram, 0x4275f0, 1) |  | (ram, 0x4275f0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4275bc | (unique, 0x10000023, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x4275c4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4275c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x4275c8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4275c8 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 9 | 0x4275c8 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 10 | 0x4275c8 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 11 | 0x4275c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4275d4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x4275d4 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x35, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x35, 4) | inferred |
| 14 | 0x4275d4 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x35, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x35, 4) | inferred |
| 15 | 0x4275d4 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x35, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x35, 4) | inferred |
| 16 | 0x4275d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4275d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4275ec, 1) |  | (ram, 0x4275ec, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x4275d8 | (unique, 0x1000002b, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000002b, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x4275dc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x4275e0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x4275e4 | if ((register, 0x105, 1)) goto (ram, 0x4275c8, 1) |  | (ram, 0x4275c8, 1), (register, 0x105, 1) | inferred |
| 22 | 0x4275e4 | (unique, 0x10000033, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x4275f0 | (register, 0x4098, 8) = phi((unique, 0x10000023, 8), (unique, 0x1000002b, 8), (unique, 0x10000033, 8)) | (register, 0x4098, 8) | (unique, 0x10000023, 8), (unique, 0x1000002b, 8), (unique, 0x100000... | inferred |
| 24 | 0x4275f0 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 25 | 0x4275f0 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 26 | 0x4275f0 | (ram, 0x9b60b0, 8) = phi((ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8), (ram, 0x9b60b0, 8) | inferred |
| 27 | 0x427610 | (unique, 0x1000003b, 8) = (ram, 0x322950, 8)((ram, 0x9b60b0, 8), (register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (ram, 0x322950, 8), (ram, 0x9b60b0, 8), (register, 0x4098, 8), (con... | inferred |
| 28 | 0x427610 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x427610 | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x66, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x66, 4) | inferred |
| 30 | 0x427610 | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 31 | 0x427610 | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x66, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x66, 4) | inferred |
| 32 | 0x427610 | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 33 | 0x427610 | (ram, 0x9b60b0, 8) = indirect((ram, 0x9b60b0, 8), (const, 0x66, 4)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8), (const, 0x66, 4) | inferred |
| 34 | 0x427610 | (ram, 0x9b60b0, 8) = copy((ram, 0x9b60b0, 8)) | (ram, 0x9b60b0, 8) | (ram, 0x9b60b0, 8) | inferred |
| 35 | 0x427610 | (register, 0x4000, 8) = cast((unique, 0x1000003b, 8)) | (register, 0x4000, 8) | (unique, 0x1000003b, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x427598\n0x4275bc"]
    BB1["Block 1\n0x4275c0\n0x4275c4"]
    BB2["Block 2\n0x4275c8\n0x4275d8"]
    BB3["Block 3\n0x4275dc\n0x4275e4"]
    BB4["Block 4\n0x4275f0\n0x427610"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427598 | 0x4275bc | 0 | 2 |
| 1 | 0x4275c0 | 0x4275c4 | 1 | 1 |
| 2 | 0x4275c8 | 0x4275d8 | 2 | 2 |
| 3 | 0x4275dc | 0x4275e4 | 1 | 2 |
| 4 | 0x4275f0 | 0x427610 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x427598\n0x4275bf"]
    BB1["Block 1\n0x4275c0\n0x4275c7"]
    BB2["Block 2\n0x4275c8\n0x4275db"]
    BB3["Block 3\n0x4275dc\n0x4275e7"]
    BB4["Block 4\n0x4275e8\n0x4275eb"]
    BB5["Block 5\n0x4275ec\n0x4275ef"]
    BB6["Block 6\n0x4275f0\n0x427613"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427598 | 0x4275bf | 10 |
| 1 | 0x4275c0 | 0x4275c7 | 2 |
| 2 | 0x4275c8 | 0x4275db | 5 |
| 3 | 0x4275dc | 0x4275e7 | 3 |
| 4 | 0x4275e8 | 0x4275eb | 1 |
| 5 | 0x4275ec | 0x4275ef | 1 |
| 6 | 0x4275f0 | 0x427613 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKOpen["NvAPKOpen"]
    strcasecmp_callee["strcasecmp"]
    NvAPKOpen -->|"call"| strcasecmp_callee
    AAssetManager_open_callee["AAssetManager_open"]
    NvAPKOpen -->|"call"| AAssetManager_open_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4275d4` | No | Yes | strcasecmp |
| `AAssetManager_open` | `<EXTERNAL>` | `0x322950` | `0x427610` | No | Yes | AAssetManager_open |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d790` | — | — | INDIRECTION | No | Yes |
| `0x8a3030` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvAPKOpen | — | WRITE | Yes | Yes |
