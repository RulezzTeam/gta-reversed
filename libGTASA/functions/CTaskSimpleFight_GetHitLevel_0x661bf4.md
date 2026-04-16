# Function: `GetHitLevel`

> **Qualified Name:** `CTaskSimpleFight::GetHitLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661bf4` |
| **Signature** | `uint8 GetHitLevel(char * pString)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x661bf4` .. `0x661ca3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:5295
DWARF DIE: c3a383
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x661bf4
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: uint8 GetHitLevel(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Init_overlay.cpp:5295
   DWARF DIE: c3a383
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint8 CTaskSimpleFight::GetHitLevel(char *pString)

{
  uint8 uVar1;
  int iVar2;
  
  uVar1 = '\0';
  switch(*pString) {
  case 'B':
    uVar1 = '\x03';
    break;
  default:
    iVar2 = strcmp(pString,"HL");
    if (iVar2 == 0) {
      uVar1 = '\x04';
    }
    else {
      iVar2 = strcmp(pString,"LL");
      if (iVar2 == 0) {
        uVar1 = '\x05';
      }
      else {
        iVar2 = strcmp(pString,"GL");
        uVar1 = '\x06';
        if (iVar2 != 0) {
          uVar1 = '\a';
        }
      }
    }
    break;
  case 'G':
    uVar1 = '\x02';
    break;
  case 'H':
    break;
  case 'L':
    uVar1 = '\x01';
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x661c04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x661c20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x661c28` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x661c2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 4 | `0x661c30` | **BRANCH** | `` | `(ram, 0x661c98, 1)` | Unconditional jump to target address |
| 5 | `0x661c40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000038, 8)` | Direct function call |
| 6 | `0x661c40` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x859ed4, 8)` | Direct copy/assignment of a value |
| 7 | `0x661c44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x661c44` | **CBRANCH** | `` | `(ram, 0x661c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x661c54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000030, 8)` | Direct function call |
| 10 | `0x661c54` | **COPY** | `(unique, 0x10000030, 8)` | `(const, 0x8586ae, 8)` | Direct copy/assignment of a value |
| 11 | `0x661c58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x661c58` | **CBRANCH** | `` | `(ram, 0x661c94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x661c68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000040, 8)` | Direct function call |
| 14 | `0x661c68` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x859ed7, 8)` | Direct copy/assignment of a value |
| 15 | `0x661c6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x661c70` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 17 | `0x661c74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x661c74` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 19 | `0x661c7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 20 | `0x661c80` | **BRANCH** | `` | `(ram, 0x661c98, 1)` | Unconditional jump to target address |
| 21 | `0x661c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x661c88` | **BRANCH** | `` | `(ram, 0x661c98, 1)` | Unconditional jump to target address |
| 23 | `0x661c8c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 24 | `0x661c90` | **BRANCH** | `` | `(ram, 0x661c98, 1)` | Unconditional jump to target address |
| 25 | `0x661c94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 26 | `0x661c98` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x661ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x661ca0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 18 | 96 | 78 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 84 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 96 | 102 | 6 |
| uVar1 | (unique, 0x34700, 1) | ? | — | 295 | 304 | 9 |
| uVar1 | (register, 0x4000, 1) | ? | — | 216 | 295 | 79 |
| uVar1 | (register, 0x4000, 1) | ? | — | 288 | 295 | 7 |
| uVar1 | (register, 0x4000, 1) | ? | — | 290 | 295 | 5 |
| uVar1 | (register, 0x4000, 1) | ? | — | 291 | 295 | 4 |
| uVar1 | (register, 0x4000, 1) | ? | — | 292 | 295 | 3 |
| uVar1 | (register, 0x4000, 1) | ? | — | 293 | 295 | 2 |
| uVar1 | (register, 0x4000, 1) | ? | — | 294 | 295 | 1 |
| uVar1 | (register, 0x4040, 1) | ? | — | 295 | 305 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 1) | 0x661c98 | COPY@0x661ca0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x661bf4 | — |
| block_1 | BlockNode | B1 | 0x661c84 | — |
| block_2 | BlockNode | B2 | 0x661c7c | — |
| block_3 | BlockNode | B3 | 0x661c34 | — |
| block_4 | BlockNode | B4 | 0x661c8c | — |
| block_5 | BlockNode | B5 | 0x661c48 | — |
| block_6 | BlockNode | B6 | 0x661c94 | — |
| block_7 | BlockNode | B7 | 0x661c5c | — |
| block_8 | BlockNode | B8 | 0x661c74 | — |
| block_9 | BlockNode | B9 | 0x661c2c | — |
| block_10 | BlockNode | B10 | 0x661c98 | — |
| stmt_0 | StmtNode | load | 0x661c04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x661c20 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x661c28 | 2 |
| expr_5 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x661c2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x661c30 | 4 |
| expr_9 | ExprNode | None (ram, 0x661c98, 1) | — | — |
| stmt_10 | StmtNode | call | 0x661c40 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x661c40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (const, 0x859ed4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x661c44 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x661c44 | 8 |
| expr_17 | ExprNode | None (ram, 0x661c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x661c54 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x661c54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (const, 0x8586ae, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x661c58 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x661c58 | 12 |
| expr_25 | ExprNode | None (ram, 0x661c94, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x661c68 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x661c68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (const, 0x859ed7, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x661c6c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x661c70 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 1) (const, 0x6, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x661c74 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x661c74 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 1) (const, 0x7, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x661c7c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x661c80 | 20 |
| expr_41 | ExprNode | None (ram, 0x661c98, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x661c84 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x661c88 | 22 |
| expr_45 | ExprNode | None (ram, 0x661c98, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x661c8c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x4, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x661c90 | 24 |
| expr_49 | ExprNode | None (ram, 0x661c98, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x661c94 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x5, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x661c98 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_54 | StmtNode | return | 0x661ca0 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x661ca0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x661c04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x661c20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x661c28 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 3 | 0x661c2c | (register, 0x4000, 1) = copy((const, 0x3, 1)) | (register, 0x4000, 1) | (const, 0x3, 1) | inferred |
| 4 | 0x661c30 | branch((ram, 0x661c98, 1)) |  | (ram, 0x661c98, 1) | inferred |
| 5 | 0x661c40 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000038, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000038, 8) | inferred |
| 6 | 0x661c40 | (unique, 0x10000038, 8) = copy((const, 0x859ed4, 8)) | (unique, 0x10000038, 8) | (const, 0x859ed4, 8) | inferred |
| 7 | 0x661c44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x661c44 | if ((unique, 0x31500, 1)) goto (ram, 0x661c8c, 1) |  | (ram, 0x661c8c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x661c54 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000030, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000030, 8) | inferred |
| 10 | 0x661c54 | (unique, 0x10000030, 8) = copy((const, 0x8586ae, 8)) | (unique, 0x10000030, 8) | (const, 0x8586ae, 8) | inferred |
| 11 | 0x661c58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x661c58 | if ((unique, 0x31500, 1)) goto (ram, 0x661c94, 1) |  | (ram, 0x661c94, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x661c68 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000040, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000040, 8) | inferred |
| 14 | 0x661c68 | (unique, 0x10000040, 8) = copy((const, 0x859ed7, 8)) | (unique, 0x10000040, 8) | (const, 0x859ed7, 8) | inferred |
| 15 | 0x661c6c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x661c70 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 17 | 0x661c74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x661c74 | (unique, 0x34700, 1) = copy((const, 0x7, 1)) | (unique, 0x34700, 1) | (const, 0x7, 1) | inferred |
| 19 | 0x661c7c | (register, 0x4000, 1) = copy((const, 0x2, 1)) | (register, 0x4000, 1) | (const, 0x2, 1) | inferred |
| 20 | 0x661c80 | branch((ram, 0x661c98, 1)) |  | (ram, 0x661c98, 1) | inferred |
| 21 | 0x661c84 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x661c88 | branch((ram, 0x661c98, 1)) |  | (ram, 0x661c98, 1) | inferred |
| 23 | 0x661c8c | (register, 0x4000, 1) = copy((const, 0x4, 1)) | (register, 0x4000, 1) | (const, 0x4, 1) | inferred |
| 24 | 0x661c90 | branch((ram, 0x661c98, 1)) |  | (ram, 0x661c98, 1) | inferred |
| 25 | 0x661c94 | (register, 0x4000, 1) = copy((const, 0x5, 1)) | (register, 0x4000, 1) | (const, 0x5, 1) | inferred |
| 26 | 0x661c98 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4040, 1), (unique, 0x34700, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)... | inferred |
| 27 | 0x661ca0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x661ca0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x661bf4\n0x661c28"]
    BB1["Block 1\n0x661c84\n0x661c88"]
    BB2["Block 2\n0x661c7c\n0x661c80"]
    BB3["Block 3\n0x661c34\n0x661c44"]
    BB4["Block 4\n0x661c8c\n0x661c90"]
    BB5["Block 5\n0x661c48\n0x661c58"]
    BB6["Block 6\n0x661c94\n0x661c94"]
    BB7["Block 7\n0x661c5c\n0x661c74"]
    BB8["Block 8\n0x661c74\n0x661c74"]
    BB9["Block 9\n0x661c2c\n0x661c30"]
    BB10["Block 10\n0x661c98\n0x661ca0"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661bf4 | 0x661c28 | 0 | 5 |
| 1 | 0x661c84 | 0x661c88 | 1 | 1 |
| 2 | 0x661c7c | 0x661c80 | 1 | 1 |
| 3 | 0x661c34 | 0x661c44 | 1 | 2 |
| 4 | 0x661c8c | 0x661c90 | 1 | 1 |
| 5 | 0x661c48 | 0x661c58 | 1 | 2 |
| 6 | 0x661c94 | 0x661c94 | 1 | 1 |
| 7 | 0x661c5c | 0x661c74 | 1 | 2 |
| 8 | 0x661c74 | 0x661c74 | 1 | 1 |
| 9 | 0x661c2c | 0x661c30 | 1 | 1 |
| 10 | 0x661c98 | 0x661ca0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x661bf4\n0x661c13"]
    BB1["Block 1\n0x661c14\n0x661c27"]
    BB2["Block 2\n0x661c28\n0x661c2b"]
    BB3["Block 3\n0x661c2c\n0x661c33"]
    BB4["Block 4\n0x661c34\n0x661c47"]
    BB5["Block 5\n0x661c48\n0x661c5b"]
    BB6["Block 6\n0x661c5c\n0x661c7b"]
    BB7["Block 7\n0x661c7c\n0x661c83"]
    BB8["Block 8\n0x661c84\n0x661c8b"]
    BB9["Block 9\n0x661c8c\n0x661c93"]
    BB10["Block 10\n0x661c94\n0x661c97"]
    BB11["Block 11\n0x661c98\n0x661ca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x661bf4 | 0x661c13 | 8 |
| 1 | 0x661c14 | 0x661c27 | 5 |
| 2 | 0x661c28 | 0x661c2b | 1 |
| 3 | 0x661c2c | 0x661c33 | 2 |
| 4 | 0x661c34 | 0x661c47 | 5 |
| 5 | 0x661c48 | 0x661c5b | 5 |
| 6 | 0x661c5c | 0x661c7b | 8 |
| 7 | 0x661c7c | 0x661c83 | 2 |
| 8 | 0x661c84 | 0x661c8b | 2 |
| 9 | 0x661c8c | 0x661c93 | 2 |
| 10 | 0x661c94 | 0x661c97 | 1 |
| 11 | 0x661c98 | 0x661ca3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 9, 3, 2, 10, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x661c28 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHitLevel["GetHitLevel"]
    strcmp_callee["strcmp"]
    GetHitLevel -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetHitLevel -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    GetHitLevel -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661c40` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661c54` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x661c68` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b730` | — | — | INDIRECTION | No | Yes |
| `0x8dcc88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleFight::GetHitLevel | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
