# Function: `GetGroupId`

> **Qualified Name:** `FurnitureManager_c::GetGroupId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662214` |
| **Signature** | `int32 GetGroupId(FurnitureManager_c * this, char * groupString)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FurnitureManager_c` |
| **Class** | `FurnitureManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x662214` .. `0x6622cf` |

## Function Metadata

**Comment:**

InteriorInit_overlay.cpp:219
DWARF DIE: c3ff54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 GetGroupId(FurnitureManager_c * this, char * groupString)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x662214
 * Qualified namespace: FurnitureManager_c
 * Class / struct (namespace): FurnitureManager_c
 * Signature: int32 GetGroupId(FurnitureManager_c * this, char * groupString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: FurnitureManager_c * | FurnitureManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 */

/* InteriorInit_overlay.cpp:219
   DWARF DIE: c3ff54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 GetGroupId(FurnitureManager_c * this, char * groupString) */

int32 __thiscall FurnitureManager_c::GetGroupId(FurnitureManager_c *this,char *groupString)

{
  int iVar1;
  int32 iVar2;
  
  iVar1 = strcmp(groupString,"IT_SHOP");
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(groupString,"IT_OFFICE");
    if (iVar1 == 0) {
      iVar2 = 1;
    }
    else {
      iVar1 = strcmp(groupString,"IT_LOUNGE");
      if (iVar1 == 0) {
        iVar2 = 2;
      }
      else {
        iVar1 = strcmp(groupString,"IT_BEDROOM");
        if (iVar1 == 0) {
          iVar2 = 3;
        }
        else {
          iVar1 = strcmp(groupString,"IT_KITCHEN");
          if (iVar1 == 0) {
            iVar2 = 4;
          }
          else {
            iVar1 = strcmp(groupString,"IT_MISC");
            iVar2 = 8;
            if (iVar1 != 0) {
              iVar2 = -1;
            }
          }
        }
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x662230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000040, 8)` | Direct function call |
| 1 | `0x662230` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x859fb8, 8)` | Direct copy/assignment of a value |
| 2 | `0x662234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x662234` | **CBRANCH** | `` | `(ram, 0x6622c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x662234` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x662244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000048, 8)` | Direct function call |
| 6 | `0x662244` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x859fc0, 8)` | Direct copy/assignment of a value |
| 7 | `0x662248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x662248` | **CBRANCH** | `` | `(ram, 0x6622a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x662258` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000050, 8)` | Direct function call |
| 10 | `0x662258` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x859fca, 8)` | Direct copy/assignment of a value |
| 11 | `0x66225c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x66225c` | **CBRANCH** | `` | `(ram, 0x6622b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x66226c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000058, 8)` | Direct function call |
| 14 | `0x66226c` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x859fd4, 8)` | Direct copy/assignment of a value |
| 15 | `0x662270` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x662270` | **CBRANCH** | `` | `(ram, 0x6622b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x662280` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000060, 8)` | Direct function call |
| 18 | `0x662280` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x859fdf, 8)` | Direct copy/assignment of a value |
| 19 | `0x662284` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x662284` | **CBRANCH** | `` | `(ram, 0x6622c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x662294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000068, 8)` | Direct function call |
| 22 | `0x662294` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x859fea, 8)` | Direct copy/assignment of a value |
| 23 | `0x662298` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6622a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6622a0` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 26 | `0x6622a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 27 | `0x6622a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 28 | `0x6622ac` | **BRANCH** | `` | `(ram, 0x6622c4, 1)` | Unconditional jump to target address |
| 29 | `0x6622b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 30 | `0x6622b4` | **BRANCH** | `` | `(ram, 0x6622c4, 1)` | Unconditional jump to target address |
| 31 | `0x6622b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 32 | `0x6622bc` | **BRANCH** | `` | `(ram, 0x6622c4, 1)` | Unconditional jump to target address |
| 33 | `0x6622c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 34 | `0x6622c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x6622cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x6622cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| groupString | (register, 0x4008, 8) | ? | — | 27 | 92 | 65 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar2 | (unique, 0x3cc00, 4) | ? | — | 107 | 273 | 166 |
| iVar2 | (unique, 0x1000003c, 4) | ? | — | 273 | 313 | 40 |
| iVar2 | (register, 0x4000, 4) | ? | — | 229 | 273 | 44 |
| iVar2 | (register, 0x4000, 4) | ? | — | 273 | 277 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 273 | 276 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 273 | 275 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 273 | 274 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 262 | 273 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 27 | 28 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 41 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 92 | 98 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| groupString | char * | 1 |
| this | FurnitureManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x6622c4 | COPY@0x6622cc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 34

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x662214 | — |
| block_1 | BlockNode | B1 | 0x662238 | — |
| block_2 | BlockNode | B2 | 0x6622a8 | — |
| block_3 | BlockNode | B3 | 0x66224c | — |
| block_4 | BlockNode | B4 | 0x6622b0 | — |
| block_5 | BlockNode | B5 | 0x662260 | — |
| block_6 | BlockNode | B6 | 0x6622b8 | — |
| block_7 | BlockNode | B7 | 0x662274 | — |
| block_8 | BlockNode | B8 | 0x6622c0 | — |
| block_9 | BlockNode | B9 | 0x662288 | — |
| block_10 | BlockNode | B10 | 0x6622a0 | — |
| block_11 | BlockNode | B11 | 0x6622c4 | — |
| stmt_0 | StmtNode | call | 0x662230 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x662230 | 1 |
| expr_3 | ExprNode | (unique, 0x10000040, 8) (const, 0x859fb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x662234 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x662234 | 3 |
| expr_7 | ExprNode | None (ram, 0x6622c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x662234 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x662244 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x662244 | 6 |
| expr_13 | ExprNode | (unique, 0x10000048, 8) (const, 0x859fc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x662248 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x662248 | 8 |
| expr_17 | ExprNode | None (ram, 0x6622a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x662258 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x662258 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (const, 0x859fca, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66225c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x66225c | 12 |
| expr_25 | ExprNode | None (ram, 0x6622b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x66226c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x66226c | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (const, 0x859fd4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x662270 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x662270 | 16 |
| expr_33 | ExprNode | None (ram, 0x6622b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x662280 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x662280 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (const, 0x859fdf, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x662284 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x662284 | 20 |
| expr_41 | ExprNode | None (ram, 0x6622c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x662294 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x662294 | 22 |
| expr_45 | ExprNode | (unique, 0x10000068, 8) (const, 0x859fea, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x662298 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6622a0 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6622a0 | 25 |
| expr_51 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6622a0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6622a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6622ac | 28 |
| expr_57 | ExprNode | None (ram, 0x6622c4, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6622b0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6622b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6622c4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6622b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6622bc | 32 |
| expr_65 | ExprNode | None (ram, 0x6622c4, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6622c0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6622c4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x1000003c, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_70 | StmtNode | return | 0x6622cc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6622cc | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x662230 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000040, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000040, 8) | inferred |
| 1 | 0x662230 | (unique, 0x10000040, 8) = copy((const, 0x859fb8, 8)) | (unique, 0x10000040, 8) | (const, 0x859fb8, 8) | inferred |
| 2 | 0x662234 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x662234 | if ((unique, 0x31500, 1)) goto (ram, 0x6622c4, 1) |  | (ram, 0x6622c4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x662234 | (unique, 0x1000003c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000003c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x662244 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000048, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000048, 8) | inferred |
| 6 | 0x662244 | (unique, 0x10000048, 8) = copy((const, 0x859fc0, 8)) | (unique, 0x10000048, 8) | (const, 0x859fc0, 8) | inferred |
| 7 | 0x662248 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x662248 | if ((unique, 0x31500, 1)) goto (ram, 0x6622a8, 1) |  | (ram, 0x6622a8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x662258 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000050, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000050, 8) | inferred |
| 10 | 0x662258 | (unique, 0x10000050, 8) = copy((const, 0x859fca, 8)) | (unique, 0x10000050, 8) | (const, 0x859fca, 8) | inferred |
| 11 | 0x66225c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x66225c | if ((unique, 0x31500, 1)) goto (ram, 0x6622b0, 1) |  | (ram, 0x6622b0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x66226c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000058, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000058, 8) | inferred |
| 14 | 0x66226c | (unique, 0x10000058, 8) = copy((const, 0x859fd4, 8)) | (unique, 0x10000058, 8) | (const, 0x859fd4, 8) | inferred |
| 15 | 0x662270 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x662270 | if ((unique, 0x31500, 1)) goto (ram, 0x6622b8, 1) |  | (ram, 0x6622b8, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x662280 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000060, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000060, 8) | inferred |
| 18 | 0x662280 | (unique, 0x10000060, 8) = copy((const, 0x859fdf, 8)) | (unique, 0x10000060, 8) | (const, 0x859fdf, 8) | inferred |
| 19 | 0x662284 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x662284 | if ((unique, 0x31500, 1)) goto (ram, 0x6622c0, 1) |  | (ram, 0x6622c0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x662294 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4008, 8), (unique, 0x10000068, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4008, 8), (unique, 0x10000068, 8) | inferred |
| 22 | 0x662294 | (unique, 0x10000068, 8) = copy((const, 0x859fea, 8)) | (unique, 0x10000068, 8) | (const, 0x859fea, 8) | inferred |
| 23 | 0x662298 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x6622a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6622a0 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 26 | 0x6622a0 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 27 | 0x6622a8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 28 | 0x6622ac | branch((ram, 0x6622c4, 1)) |  | (ram, 0x6622c4, 1) | inferred |
| 29 | 0x6622b0 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 30 | 0x6622b4 | branch((ram, 0x6622c4, 1)) |  | (ram, 0x6622c4, 1) | inferred |
| 31 | 0x6622b8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 32 | 0x6622bc | branch((ram, 0x6622c4, 1)) |  | (ram, 0x6622c4, 1) | inferred |
| 33 | 0x6622c0 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 34 | 0x6622c4 | (register, 0x4000, 4) = phi((unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x1000003c, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |
| 35 | 0x6622cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x6622cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x662214\n0x662234"]
    BB1["Block 1\n0x662238\n0x662248"]
    BB2["Block 2\n0x6622a8\n0x6622ac"]
    BB3["Block 3\n0x66224c\n0x66225c"]
    BB4["Block 4\n0x6622b0\n0x6622b4"]
    BB5["Block 5\n0x662260\n0x662270"]
    BB6["Block 6\n0x6622b8\n0x6622bc"]
    BB7["Block 7\n0x662274\n0x662284"]
    BB8["Block 8\n0x6622c0\n0x6622c0"]
    BB9["Block 9\n0x662288\n0x6622a0"]
    BB10["Block 10\n0x6622a0\n0x6622a0"]
    BB11["Block 11\n0x6622c4\n0x6622cc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662214 | 0x662234 | 0 | 2 |
| 1 | 0x662238 | 0x662248 | 1 | 2 |
| 2 | 0x6622a8 | 0x6622ac | 1 | 1 |
| 3 | 0x66224c | 0x66225c | 1 | 2 |
| 4 | 0x6622b0 | 0x6622b4 | 1 | 1 |
| 5 | 0x662260 | 0x662270 | 1 | 2 |
| 6 | 0x6622b8 | 0x6622bc | 1 | 1 |
| 7 | 0x662274 | 0x662284 | 1 | 2 |
| 8 | 0x6622c0 | 0x6622c0 | 1 | 1 |
| 9 | 0x662288 | 0x6622a0 | 1 | 2 |
| 10 | 0x6622a0 | 0x6622a0 | 1 | 1 |
| 11 | 0x6622c4 | 0x6622cc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x662214\n0x662237"]
    BB1["Block 1\n0x662238\n0x66224b"]
    BB2["Block 2\n0x66224c\n0x66225f"]
    BB3["Block 3\n0x662260\n0x662273"]
    BB4["Block 4\n0x662274\n0x662287"]
    BB5["Block 5\n0x662288\n0x6622a7"]
    BB6["Block 6\n0x6622a8\n0x6622af"]
    BB7["Block 7\n0x6622b0\n0x6622b7"]
    BB8["Block 8\n0x6622b8\n0x6622bf"]
    BB9["Block 9\n0x6622c0\n0x6622c3"]
    BB10["Block 10\n0x6622c4\n0x6622cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x662214 | 0x662237 | 9 |
| 1 | 0x662238 | 0x66224b | 5 |
| 2 | 0x66224c | 0x66225f | 5 |
| 3 | 0x662260 | 0x662273 | 5 |
| 4 | 0x662274 | 0x662287 | 5 |
| 5 | 0x662288 | 0x6622a7 | 8 |
| 6 | 0x6622a8 | 0x6622af | 2 |
| 7 | 0x6622b0 | 0x6622b7 | 2 |
| 8 | 0x6622b8 | 0x6622bf | 2 |
| 9 | 0x6622c0 | 0x6622c3 | 1 |
| 10 | 0x6622c4 | 0x6622cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | groupString | char * |
| parameter | this | FurnitureManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGroupId["GetGroupId"]
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> GetGroupId
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetGroupId -->|"call"| strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662230` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662244` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662258` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x66226c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662280` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x662294` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b758` | — | — | INDIRECTION | No | Yes |
| `0x8dcd50` | — | — | DATA | No | Yes |
| `0x6620fc` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FurnitureManager_c::GetGroupId | FurnitureManager_c | WRITE | Yes | Yes |

## Class Context: `FurnitureManager_c`

```mermaid
classDiagram
    class FurnitureManager_c {
        FurnitureGroup_c[9] m_groups
        FurnitureEntity_c[512] m_furnitureEntities
        List_c m_furnitureEntityPool
        GetFurniture()
        FurnitureManager_c()
        Exit()
        GetRandomId()
        Exit()
    }
    note "No inheritance relations found"
```

