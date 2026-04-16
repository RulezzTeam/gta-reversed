# Function: `GetSkinTexture`

> **Qualified Name:** `CPlayerSkin::GetSkinTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d59c4` |
| **Signature** | `RwTexture * GetSkinTexture(char * pName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CPlayerSkin` |
| **Class** | `CPlayerSkin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x7d59c4` .. `0x7d5a5b` |

## Function Metadata

**Comment:**

PlayerSkin.cpp:52
DWARF DIE: 124f9c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d59c4
 * Qualified namespace: CPlayerSkin
 * Class / struct (namespace): CPlayerSkin
 * Signature: RwTexture * GetSkinTexture(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 */

/* PlayerSkin.cpp:52
   DWARF DIE: 124f9c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CPlayerSkin::GetSkinTexture(char *pName)

{
  int iVar1;
  RwTexture *pRVar2;
  char *__format;
  
                    /* Unresolved local var: RwTexture * pSkin@[???] */
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(m_txdSlot,(char *)0x0);
  pRVar2 = RwTextureRead((RwChar *)pName,(RwChar *)0x0);
  CTxdStore::PopCurrentTxd();
  if (pRVar2 == (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwImage * pImage@[???] */
    iVar1 = strcmp(pName,"$$\"\"");
    if ((iVar1 == 0) || (*pName == '\0')) {
      __format = "models\\generic\\player.bmp";
    }
    else {
      __format = "skins\\%s.bmp";
    }
    sprintf(gString,__format,pName);
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d59d4` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 1 | `0x7d59d4` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7d59e8` | **CALL** | `` | `(ram, 0x32e7f0, 8), (ram, 0xde9c0c, 4), (const, 0x0, 8)` | Direct function call |
| 3 | `0x7d59e8` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d59f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000047, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x7d59f4` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d59f4` | **CAST** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x7d59fc` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 8 | `0x7d59fc` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d5a00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7d5a00` | **CBRANCH** | `` | `(ram, 0x7d5a4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7d5a10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000037, 8)` | Direct function call |
| 12 | `0x7d5a10` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d5a10` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x86477d, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d5a14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x7d5a14` | **CBRANCH** | `` | `(ram, 0x7d5a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d5a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 17 | `0x7d5a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x7d5a1c` | **CBRANCH** | `` | `(ram, 0x7d5a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7d5a2c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x86479c, 8)` | Direct copy/assignment of a value |
| 20 | `0x7d5a30` | **BRANCH** | `` | `(ram, 0x7d5a44, 1)` | Unconditional jump to target address |
| 21 | `0x7d5a40` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x864782, 8)` | Direct copy/assignment of a value |
| 22 | `0x7d5a44` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7d5a48` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000003f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 24 | `0x7d5a48` | **INDIRECT** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d5a48` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d5a4c` | **MULTIEQUAL** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4), (ram, 0xde9c0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7d5a50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x7d5a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x7d5a58` | **COPY** | `(ram, 0xde9c0c, 4)` | `(ram, 0xde9c0c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 50 | 251 | 201 |
| __format | (unique, 0x23700, 8) | ? | — | 65 | 189 | 124 |
| __format | (unique, 0x23700, 8) | ? | — | 96 | 189 | 93 |
| __format | (register, 0x4008, 8) | ? | — | 72 | 189 | 117 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 34 | 79 | 45 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 51 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __format | (register, 0x4008, 8) | 0x7d5a44 | CALL@0x7d5a48 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d59c4 | — |
| block_1 | BlockNode | B1 | 0x7d5a04 | — |
| block_2 | BlockNode | B2 | 0x7d5a18 | — |
| block_3 | BlockNode | B3 | 0x7d5a34 | — |
| block_4 | BlockNode | B4 | 0x7d5a20 | — |
| block_5 | BlockNode | B5 | 0x7d5a44 | — |
| block_6 | BlockNode | B6 | 0x7d5a4c | — |
| stmt_0 | StmtNode | call | 0x7d59d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d59d4 | 1 |
| expr_3 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7d59e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e7f0, 8), (ram, 0xde9c0c, 4), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d59e8 | 3 |
| expr_7 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7d59f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000047, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x7d59f4 | 5 |
| expr_11 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d59f4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7d59fc | 7 |
| expr_15 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d59fc | 8 |
| expr_17 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d5a00 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7d5a00 | 10 |
| expr_21 | ExprNode | None (ram, 0x7d5a4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7d5a10 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x7d5a10 | 12 |
| expr_25 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d5a10 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (const, 0x86477d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d5a14 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7d5a14 | 15 |
| expr_31 | ExprNode | None (ram, 0x7d5a34, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7d5a18 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d5a1c | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7d5a1c | 18 |
| expr_37 | ExprNode | None (ram, 0x7d5a34, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d5a2c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x86479c, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x7d5a30 | 20 |
| expr_41 | ExprNode | None (ram, 0x7d5a44, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d5a40 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x864782, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d5a44 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7d5a48 | 23 |
| expr_47 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x1000003f, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_48 | StmtNode | assignment | 0x7d5a48 | 24 |
| expr_49 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d5a48 | 25 |
| expr_51 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d5a4c | 26 |
| expr_53 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4), (ram, 0xde9c0c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d5a50 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7d5a58 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d5a58 | 29 |
| expr_59 | ExprNode | (ram, 0xde9c0c, 4) (ram, 0xde9c0c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d59d4 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 1 | 0x7d59d4 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x15, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x15, 4) | inferred |
| 2 | 0x7d59e8 | (ram, 0x32e7f0, 8)((ram, 0xde9c0c, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (ram, 0xde9c0c, 4), (const, 0x0, 8) | inferred |
| 3 | 0x7d59e8 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x1e, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x7d59f4 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000047, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7d59f4 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x22, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x22, 4) | inferred |
| 6 | 0x7d59f4 | (unique, 0x10000047, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7d59fc | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 8 | 0x7d59fc | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x25, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x25, 4) | inferred |
| 9 | 0x7d5a00 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7d5a00 | if ((unique, 0x31400, 1)) goto (ram, 0x7d5a4c, 1) |  | (ram, 0x7d5a4c, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x7d5a10 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000037, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000037, 8) | inferred |
| 12 | 0x7d5a10 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x32, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x32, 4) | inferred |
| 13 | 0x7d5a10 | (unique, 0x10000037, 8) = copy((const, 0x86477d, 8)) | (unique, 0x10000037, 8) | (const, 0x86477d, 8) | inferred |
| 14 | 0x7d5a14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7d5a14 | if ((unique, 0x31500, 1)) goto (ram, 0x7d5a34, 1) |  | (ram, 0x7d5a34, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7d5a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 17 | 0x7d5a1c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x7d5a1c | if ((unique, 0x31500, 1)) goto (ram, 0x7d5a34, 1) |  | (ram, 0x7d5a34, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7d5a2c | (unique, 0x23700, 8) = copy((const, 0x86479c, 8)) | (unique, 0x23700, 8) | (const, 0x86479c, 8) | inferred |
| 20 | 0x7d5a30 | branch((ram, 0x7d5a44, 1)) |  | (ram, 0x7d5a44, 1) | inferred |
| 21 | 0x7d5a40 | (unique, 0x23700, 8) = copy((const, 0x864782, 8)) | (unique, 0x23700, 8) | (const, 0x864782, 8) | inferred |
| 22 | 0x7d5a44 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x7d5a48 | (ram, 0x32ef30, 8)((unique, 0x1000003f, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x1000003f, 8), (register, 0x4008, 8),... | inferred |
| 24 | 0x7d5a48 | (ram, 0xde9c0c, 4) = indirect((ram, 0xde9c0c, 4), (const, 0x48, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (const, 0x48, 4) | inferred |
| 25 | 0x7d5a48 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 26 | 0x7d5a4c | (ram, 0xde9c0c, 4) = phi((ram, 0xde9c0c, 4), (ram, 0xde9c0c, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4), (ram, 0xde9c0c, 4) | inferred |
| 27 | 0x7d5a50 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x7d5a58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x7d5a58 | (ram, 0xde9c0c, 4) = copy((ram, 0xde9c0c, 4)) | (ram, 0xde9c0c, 4) | (ram, 0xde9c0c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7d59c4\n0x7d5a00"]
    BB1["Block 1\n0x7d5a04\n0x7d5a14"]
    BB2["Block 2\n0x7d5a18\n0x7d5a1c"]
    BB3["Block 3\n0x7d5a34\n0x7d5a40"]
    BB4["Block 4\n0x7d5a20\n0x7d5a30"]
    BB5["Block 5\n0x7d5a44\n0x7d5a48"]
    BB6["Block 6\n0x7d5a4c\n0x7d5a58"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d59c4 | 0x7d5a00 | 0 | 2 |
| 1 | 0x7d5a04 | 0x7d5a14 | 1 | 2 |
| 2 | 0x7d5a18 | 0x7d5a1c | 1 | 2 |
| 3 | 0x7d5a34 | 0x7d5a40 | 2 | 1 |
| 4 | 0x7d5a20 | 0x7d5a30 | 1 | 1 |
| 5 | 0x7d5a44 | 0x7d5a48 | 2 | 1 |
| 6 | 0x7d5a4c | 0x7d5a58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7d59c4\n0x7d5a03"]
    BB1["Block 1\n0x7d5a04\n0x7d5a17"]
    BB2["Block 2\n0x7d5a18\n0x7d5a1f"]
    BB3["Block 3\n0x7d5a20\n0x7d5a33"]
    BB4["Block 4\n0x7d5a34\n0x7d5a43"]
    BB5["Block 5\n0x7d5a44\n0x7d5a4b"]
    BB6["Block 6\n0x7d5a4c\n0x7d5a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d59c4 | 0x7d5a03 | 16 |
| 1 | 0x7d5a04 | 0x7d5a17 | 5 |
| 2 | 0x7d5a18 | 0x7d5a1f | 2 |
| 3 | 0x7d5a20 | 0x7d5a33 | 5 |
| 4 | 0x7d5a34 | 0x7d5a43 | 4 |
| 5 | 0x7d5a44 | 0x7d5a4b | 2 |
| 6 | 0x7d5a4c | 0x7d5a5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSkinTexture["GetSkinTexture"]
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> GetSkinTexture
    PushCurrentTxd_callee["PushCurrentTxd"]
    GetSkinTexture -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    GetSkinTexture -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    GetSkinTexture -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    GetSkinTexture -->|"call"| PopCurrentTxd_callee
    strcmp_callee["strcmp"]
    GetSkinTexture -->|"call"| strcmp_callee
    sprintf_callee["sprintf"]
    GetSkinTexture -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSkinTexture` | `CPlayerSkin` | `0x32d2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7d59d4` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7d59e8` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7d59f4` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7d59fc` | No | Yes | PopCurrentTxd |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7d5a10` | No | Yes | strcmp |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x7d5a48` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a20` | — | — | DATA | No | Yes |
| `0x32d2ec` | CPlayerSkin::GetSkinTexture | CPlayerSkin | COMPUTED_CALL | Yes | Yes |
| `0x886698` | — | — | INDIRECTION | No | Yes |
| `0x90aa88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerSkin::GetSkinTexture | CPlayerSkin | WRITE | Yes | Yes |

## Class Context: `CPlayerSkin`

```mermaid
classDiagram
    class CPlayerSkin {
        undefined ?
        Shutdown()
        GetSkinTexture()
        Initialise()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

