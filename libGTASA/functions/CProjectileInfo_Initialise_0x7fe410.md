# Function: `Initialise`

> **Qualified Name:** `CProjectileInfo::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe410` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7fe410` .. `0x7fe467` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:59
DWARF DIE: 13071c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe410
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* ProjectileInfo.cpp:59
   DWARF DIE: 13071c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::Initialise(void)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  memset(ms_apProjectile,0,0x100);
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 0x38;
    *(undefined4 *)((long)&gaProjectileInfo[0].m_eProjectileType + lVar2) = 0x10;
    *(undefined8 *)((long)&gaProjectileInfo[0].m_pEntProjectileOwner + lVar2) = 0;
    *(undefined4 *)((long)&gaProjectileInfo[0].m_fTimeExpires + lVar2) = 0;
    (&gaProjectileInfo[0].m_bProjectileActive)[lVar2] = false;
    *(undefined8 *)((long)&gaProjectileInfo[0].m_fxSystem + lVar2) = 0;
    lVar2 = lVar1;
  } while (lVar1 != 0x700);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe428` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000059, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x7fe428` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xe29c08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fe434` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7fe438` | **COPY** | `(unique, 0x100000f1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x7fe43c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f1, 8), (unique, 0x100000f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7fe43c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fe43c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fe43c` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x7fe43c` | **CAST** | `(unique, 0x10000101, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 9 | `0x7fe43c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 10 | `0x7fe440` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 11 | `0x7fe444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 12 | `0x7fe448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x10, 4)` | Store value to memory address |
| 13 | `0x7fe44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x7fe44c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fe44c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fe44c` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (register, 0x4040, 8)` | Integer addition |
| 17 | `0x7fe44c` | **CAST** | `(unique, 0x10000111, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 18 | `0x7fe44c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 19 | `0x7fe450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7fe450` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7fe450` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000029, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fe450` | **INT_ADD** | `(unique, 0x10000129, 8)` | `(unique, 0x10000121, 8), (register, 0x4040, 8)` | Integer addition |
| 23 | `0x7fe450` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 24 | `0x7fe450` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000129, 8)` | Type cast without changing bit representation |
| 25 | `0x7fe454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x7fe454` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7fe454` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000039, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7fe454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7fe458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x7fe458` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xe29508, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fe458` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000049, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fe458` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x7fe458` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 34 | `0x7fe458` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 35 | `0x7fe45c` | **CBRANCH** | `` | `(ram, 0x7fe43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7fe45c` | **COPY** | `(unique, 0x100000f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x7fe464` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x100000f1, 8) | ? | — | 108 | 146 | 38 |
| lVar2 | (unique, 0x100000f9, 8) | ? | — | 108 | 147 | 39 |
| lVar2 | (register, 0x4040, 8) | ? | — | 30 | 145 | 115 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 30 | 147 | 117 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7fe43c | INT_ADD@0x7fe43c, INT_ADD@0x7fe440, INT_ADD@0x7fe44c, INT_ADD@0x7fe450, PTRADD@0x7fe454... |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe410 | — |
| block_1 | BlockNode | B1 | 0x7fe43c | — |
| block_2 | BlockNode | B2 | 0x7fe460 | — |
| stmt_0 | StmtNode | call | 0x7fe428 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000059, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe428 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xe29c08, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe434 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fe438 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe43c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f1, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fe43c | 5 |
| expr_11 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fe43c | 6 |
| expr_13 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fe43c | 7 |
| expr_15 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fe43c | 8 |
| expr_17 | ExprNode | (unique, 0x10000101, 8) (unique, 0x10000061, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fe43c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000109, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fe440 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fe444 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7fe448 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | store | 0x7fe44c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fe44c | 14 |
| expr_29 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fe44c | 15 |
| expr_31 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fe44c | 16 |
| expr_33 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fe44c | 17 |
| expr_35 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000099, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fe44c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8) | — | — |
| stmt_38 | StmtNode | store | 0x7fe450 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7fe450 | 20 |
| expr_41 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fe450 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000029, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fe450 | 22 |
| expr_45 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000121, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fe450 | 23 |
| expr_47 | ExprNode | (unique, 0x10000121, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fe450 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000129, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7fe454 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fe454 | 26 |
| expr_53 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7fe454 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000039, 8), (const, 0x1c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fe454 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | store | 0x7fe458 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fe458 | 30 |
| expr_61 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xe29508, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7fe458 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000049, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fe458 | 32 |
| expr_65 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fe458 | 33 |
| expr_67 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7fe458 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7fe45c | 35 |
| expr_71 | ExprNode | None (ram, 0x7fe43c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fe45c | 36 |
| expr_73 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | return | 0x7fe464 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe428 | (ram, 0x31fff0, 8)((unique, 0x10000059, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000059, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x7fe428 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xe29c08, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xe29c08, 8) | inferred |
| 2 | 0x7fe434 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7fe438 | (unique, 0x100000f1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f1, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x7fe43c | (register, 0x4040, 8) = phi((unique, 0x100000f1, 8), (unique, 0x100000f9, 8)) | (register, 0x4040, 8) | (unique, 0x100000f1, 8), (unique, 0x100000f9, 8) | inferred |
| 5 | 0x7fe43c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 6 | 0x7fe43c | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fe43c | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (register, 0x4040, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (register, 0x4040, 8) | exact |
| 8 | 0x7fe43c | (unique, 0x10000101, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000061, 8) | inferred |
| 9 | 0x7fe43c | (unique, 0x24100, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x24100, 8) | (unique, 0x10000109, 8) | inferred |
| 10 | 0x7fe440 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 11 | 0x7fe444 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 12 | 0x7fe448 | *((unique, 0x24100, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x10, 4) | exact |
| 13 | 0x7fe44c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 14 | 0x7fe44c | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 15 | 0x7fe44c | (unique, 0x10000099, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7fe44c | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (register, 0x4040, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (register, 0x4040, 8) | exact |
| 17 | 0x7fe44c | (unique, 0x10000111, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000099, 8) | inferred |
| 18 | 0x7fe44c | (unique, 0xc200, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8) | inferred |
| 19 | 0x7fe450 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x7fe450 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 21 | 0x7fe450 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x18, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000029, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7fe450 | (unique, 0x10000129, 8) = (unique, 0x10000121, 8) + (register, 0x4040, 8) | (unique, 0x10000129, 8) | (unique, 0x10000121, 8), (register, 0x4040, 8) | exact |
| 23 | 0x7fe450 | (unique, 0x10000121, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x10000121, 8) | (unique, 0x100000b1, 8) | inferred |
| 24 | 0x7fe450 | (unique, 0xc000, 8) = cast((unique, 0x10000129, 8)) | (unique, 0xc000, 8) | (unique, 0x10000129, 8) | inferred |
| 25 | 0x7fe454 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x7fe454 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 27 | 0x7fe454 | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x1c, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000039, 8), (const, 0x1c, 8) | inferred |
| 28 | 0x7fe454 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c9, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7fe458 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x7fe458 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xe29508, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xe29508, 8) | inferred |
| 31 | 0x7fe458 | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x30, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000049, 8), (const, 0x30, 8) | inferred |
| 32 | 0x7fe458 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (register, 0x4040, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (register, 0x4040, 8) | exact |
| 33 | 0x7fe458 | (unique, 0x10000131, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000e1, 8) | inferred |
| 34 | 0x7fe458 | (unique, 0xc200, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8) | inferred |
| 35 | 0x7fe45c | if ((register, 0x108, 1)) goto (ram, 0x7fe43c, 1) |  | (ram, 0x7fe43c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7fe45c | (unique, 0x100000f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000f9, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x7fe464 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe410\n0x7fe438"]
    BB1["Block 1\n0x7fe43c\n0x7fe45c"]
    BB2["Block 2\n0x7fe460\n0x7fe464"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe410 | 0x7fe438 | 0 | 1 |
| 1 | 0x7fe43c | 0x7fe45c | 2 | 2 |
| 2 | 0x7fe460 | 0x7fe464 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe410\n0x7fe43b"]
    BB1["Block 1\n0x7fe43c\n0x7fe45f"]
    BB2["Block 2\n0x7fe460\n0x7fe467"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe410 | 0x7fe43b | 11 |
| 1 | 0x7fe43c | 0x7fe45f | 9 |
| 2 | 0x7fe460 | 0x7fe467 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CProjectileInfo` | `0x322940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7fe428` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942550` | — | — | DATA | No | Yes |
| `0x32294c` | CProjectileInfo::Initialise | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a10` | — | — | INDIRECTION | No | Yes |
| `0x90fbe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CProjectileInfo::Initialise | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

