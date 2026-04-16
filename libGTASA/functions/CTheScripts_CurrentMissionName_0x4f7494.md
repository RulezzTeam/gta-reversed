# Function: `CurrentMissionName`

> **Qualified Name:** `CTheScripts::CurrentMissionName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7494` |
| **Signature** | `char * CurrentMissionName(void)` |
| **Return Type** | `char *` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4f7494` .. `0x4f750b` |

## Function Metadata

**Comment:**

script.cpp:9881
DWARF DIE: 608325
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f7494
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: char * CurrentMissionName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CRunningScript * | CRunningScript
 */

/* script.cpp:9881
   DWARF DIE: 608325
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CTheScripts::CurrentMissionName(void)

{
  int iVar1;
  CRunningScript *pCVar2;
  
  pCVar2 = pActiveScripts;
  do {
    if (pCVar2 == (CRunningScript *)0x0) {
      return "";
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CRunningScript * script@[???]
                       Unresolved local var: bool found@[???] */
    if (pCVar2->IsThisAMissionScript != '\0') {
      iVar1 = strcmp((char *)pCVar2->ScriptName,"noname");
      if (iVar1 != 0) {
        return (char *)pCVar2->ScriptName;
      }
    }
    pCVar2 = pCVar2->pNext;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f74b0` | **INT_EQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4f74b0` | **CBRANCH** | `` | `(ram, 0x4f74f0, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f74b0` | **MULTIEQUAL** | `(unique, 0x1000002c, 8)` | `(unique, 0x1000003d, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4f74b0` | **MULTIEQUAL** | `(unique, 0x10000034, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4f74b0` | **COPY** | `(unique, 0x1000003d, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 5 | `0x4f74c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x4f74c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4f74c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4f74c8` | **CBRANCH** | `` | `(ram, 0x4f74e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4f74cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4f74d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000045, 8), (unique, 0x1000000a, 8)` | Direct function call |
| 11 | `0x4f74d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000034, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f74d8` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x8414f9, 8)` | Direct copy/assignment of a value |
| 13 | `0x4f74d8` | **CAST** | `(unique, 0x10000045, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x4f74dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4f74dc` | **CBRANCH** | `` | `(ram, 0x4f74f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f74e0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 17 | `0x4f74e0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000034, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4f74e0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f74f4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 20 | `0x4f74f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 21 | `0x4f74f8` | **COPY** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000034, 8)` | Direct copy/assignment of a value |
| 22 | `0x4f74f8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x4f7508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x4f7508` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 25 | `0x4f7508` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 26 | `0x4f7508` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000004d, 8)` | Return from current function |
| 27 | `0x4f7508` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| pCVar2 | (unique, 0x1000002c, 8) | ? | — | 30 | 214 | 184 |
| pCVar2 | (unique, 0x1000003d, 8) | ? | — | 214 | 217 | 3 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 67 | 214 | 147 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x1000002c, 8) | 0x4f74b0 | INT_EQUAL@0x4f74b0, PTRSUB@0x4f74c4, PTRSUB@0x4f74cc, PTRSUB@0x4f74e0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f7494 | — |
| block_1 | BlockNode | B1 | 0x4f74b0 | — |
| block_2 | BlockNode | B2 | 0x4f74c4 | — |
| block_3 | BlockNode | B3 | 0x4f74cc | — |
| block_4 | BlockNode | B4 | 0x4f74f8 | — |
| block_5 | BlockNode | B5 | 0x4f74e0 | — |
| block_6 | BlockNode | B6 | 0x4f74f8 | — |
| stmt_0 | StmtNode | assignment | 0x4f74b0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4f74b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f74f0, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f74b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x1000003d, 8), (register, 0x40a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f74b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f74b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4f74c4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f74c4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x116, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f74c8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4f74c8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4f74e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f74cc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4f74d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000045, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4f74d8 | 11 |
| expr_23 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x10000034, 8), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f74d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000a, 8) (const, 0x8414f9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f74d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f74dc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f74dc | 15 |
| expr_31 | ExprNode | None (ram, 0x4f74f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4f74e0 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f74e0 | 17 |
| expr_35 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x10000034, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f74e0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f74f4 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (const, 0x856ffd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f74f8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f74f8 | 21 |
| expr_43 | ExprNode | (ram, 0xaa2028, 8) (unique, 0x10000034, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f74f8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4f7508 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f7508 | 24 |
| expr_49 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f7508 | 25 |
| expr_51 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4f7508 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f7508 | 27 |
| expr_55 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f74b0 | (unique, 0x1000002b, 1) = int_equal((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 1) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4f74b0 | if ((unique, 0x1000002b, 1)) goto (ram, 0x4f74f0, 1) |  | (ram, 0x4f74f0, 1), (unique, 0x1000002b, 1) | inferred |
| 2 | 0x4f74b0 | (unique, 0x1000002c, 8) = phi((unique, 0x1000003d, 8), (register, 0x40a8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x1000003d, 8), (register, 0x40a8, 8) | inferred |
| 3 | 0x4f74b0 | (unique, 0x10000034, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (unique, 0x10000034, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 4 | 0x4f74b0 | (unique, 0x1000003d, 8) = copy((ram, 0xaa2028, 8)) | (unique, 0x1000003d, 8) | (ram, 0xaa2028, 8) | inferred |
| 5 | 0x4f74c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x4f74c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x116, 8) | inferred |
| 7 | 0x4f74c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4f74c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4f74e0, 1) |  | (ram, 0x4f74e0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4f74cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 10 | 0x4f74d8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000045, 8), (unique, 0x1000000a, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000045, 8), (unique, 0x1000000a, 8) | inferred |
| 11 | 0x4f74d8 | (ram, 0xaa2028, 8) = indirect((unique, 0x10000034, 8), (const, 0x3f, 4)) | (ram, 0xaa2028, 8) | (unique, 0x10000034, 8), (const, 0x3f, 4) | inferred |
| 12 | 0x4f74d8 | (unique, 0x1000000a, 8) = copy((const, 0x8414f9, 8)) | (unique, 0x1000000a, 8) | (const, 0x8414f9, 8) | inferred |
| 13 | 0x4f74d8 | (unique, 0x10000045, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000045, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4f74dc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4f74dc | if ((unique, 0x31300, 1)) goto (ram, 0x4f74f8, 1) |  | (ram, 0x4f74f8, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x4f74e0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 17 | 0x4f74e0 | (ram, 0xaa2028, 8) = phi((unique, 0x10000034, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (unique, 0x10000034, 8), (ram, 0xaa2028, 8) | inferred |
| 18 | 0x4f74e0 | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4f74f4 | (register, 0x40a0, 8) = copy((const, 0x856ffd, 8)) | (register, 0x40a0, 8) | (const, 0x856ffd, 8) | inferred |
| 20 | 0x4f74f8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x4f74f8 | (ram, 0xaa2028, 8) = copy((unique, 0x10000034, 8)) | (ram, 0xaa2028, 8) | (unique, 0x10000034, 8) | inferred |
| 22 | 0x4f74f8 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x4f7508 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4f7508 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 25 | 0x4f7508 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 26 | 0x4f7508 | return (unique, 0x1000004d, 8) |  | (const, 0x0, 8), (unique, 0x1000004d, 8) | inferred |
| 27 | 0x4f7508 | (unique, 0x1000004d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7494\n0x4f74b0"]
    BB1["Block 1\n0x4f74b0\n0x4f74b0"]
    BB2["Block 2\n0x4f74c4\n0x4f74c8"]
    BB3["Block 3\n0x4f74cc\n0x4f74dc"]
    BB4["Block 4\n0x4f74f8\n0x4f7508"]
    BB5["Block 5\n0x4f74e0\n0x4f74e4"]
    BB6["Block 6\n0x4f74f8\n0x4f7508"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7494 | 0x4f74b0 | 0 | 1 |
| 1 | 0x4f74b0 | 0x4f74b0 | 2 | 2 |
| 2 | 0x4f74c4 | 0x4f74c8 | 1 | 2 |
| 3 | 0x4f74cc | 0x4f74dc | 1 | 2 |
| 4 | 0x4f74f8 | 0x4f7508 | 1 | 0 |
| 5 | 0x4f74e0 | 0x4f74e4 | 2 | 1 |
| 6 | 0x4f74f8 | 0x4f7508 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7494\n0x4f74b3"]
    BB1["Block 1\n0x4f74b4\n0x4f74c3"]
    BB2["Block 2\n0x4f74c4\n0x4f74cb"]
    BB3["Block 3\n0x4f74cc\n0x4f74df"]
    BB4["Block 4\n0x4f74e0\n0x4f74e7"]
    BB5["Block 5\n0x4f74e8\n0x4f74ef"]
    BB6["Block 6\n0x4f74f0\n0x4f74f7"]
    BB7["Block 7\n0x4f74f8\n0x4f750b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f7494 | 0x4f74b3 | 8 |
| 1 | 0x4f74b4 | 0x4f74c3 | 4 |
| 2 | 0x4f74c4 | 0x4f74cb | 2 |
| 3 | 0x4f74cc | 0x4f74df | 5 |
| 4 | 0x4f74e0 | 0x4f74e7 | 2 |
| 5 | 0x4f74e8 | 0x4f74ef | 2 |
| 6 | 0x4f74f0 | 0x4f74f7 | 2 |
| 7 | 0x4f74f8 | 0x4f750b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000004d |

## Call Graph

```mermaid
flowchart LR
    CurrentMissionName["CurrentMissionName"]
    CurrentMissionName_caller["CurrentMissionName"]
    CurrentMissionName_caller --> CurrentMissionName
    strcmp_callee["strcmp"]
    CurrentMissionName -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CurrentMissionName` | `CTheScripts` | `0x32cac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4f74d8` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947610` | — | — | DATA | No | Yes |
| `0x32cacc` | CTheScripts::CurrentMissionName | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872a60` | — | — | INDIRECTION | No | Yes |
| `0x8b8bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTheScripts::CurrentMissionName | CTheScripts | WRITE | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

