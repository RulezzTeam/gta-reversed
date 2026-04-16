# Function: `Update`

> **Qualified Name:** `CWaterCannons::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f04cc` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x7f04cc` .. `0x7f054b` |

## Function Metadata

**Comment:**

watercannon.cpp:490
DWARF DIE: 12ade67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f04cc
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x32e690 | CAEWaterCannonAudioEntity
 * CALLEE: Update_OncePerFrame @ 0x7ef534 | CWaterCannon
 */

/* watercannon.cpp:490
   DWARF DIE: 12ade67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterCannons::Update(void)

{
                    /* Unresolved local var: Int16 i@[???] */
  CAEWaterCannonAudioEntity::Service(&aCannons[0].m_AEWaterCannonAudioEntity);
  if (aCannons[0].ID != 0) {
    CWaterCannon::Update_OncePerFrame(aCannons,0);
  }
  CAEWaterCannonAudioEntity::Service(&aCannons[1].m_AEWaterCannonAudioEntity);
  if (aCannons[1].ID != 0) {
    CWaterCannon::Update_OncePerFrame(aCannons + 1,1);
  }
  CAEWaterCannonAudioEntity::Service(&aCannons[2].m_AEWaterCannonAudioEntity);
  if (aCannons[2].ID != 0) {
    CWaterCannon::Update_OncePerFrame(aCannons + 2,2);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f04e4` | **CALL** | `` | `(ram, 0x32e690, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x7f04e4` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f04e4` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f04e4` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f04e4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f04e4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f04ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20880, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7f04ec` | **CBRANCH** | `` | `(ram, 0x7f0500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7f04fc` | **CALL** | `` | `(ram, 0x7ef534, 8), (unique, 0x10000039, 8), (const, 0x0, 2)` | Direct function call |
| 9 | `0x7f04fc` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f04fc` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f04fc` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f04fc` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7f0500` | **MULTIEQUAL** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (ram, 0xe20880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7f0500` | **MULTIEQUAL** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (ram, 0xe20c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f0500` | **MULTIEQUAL** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (ram, 0xe21070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f0504` | **CALL** | `` | `(ram, 0x32e690, 8), (unique, 0x10000069, 8)` | Direct function call |
| 17 | `0x7f0504` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f0504` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f0504` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f0504` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f0504` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7f0504` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000099, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f050c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe20c78, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x7f050c` | **CBRANCH** | `` | `(ram, 0x7f051c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7f0518` | **CALL** | `` | `(ram, 0x7ef534, 8), (unique, 0x10000059, 8), (const, 0x1, 2)` | Direct function call |
| 26 | `0x7f0518` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7f0518` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f0518` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7f0518` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f0518` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7f051c` | **MULTIEQUAL** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (ram, 0xe20880, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7f051c` | **MULTIEQUAL** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (ram, 0xe20c78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7f051c` | **MULTIEQUAL** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (ram, 0xe21070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7f0520` | **CALL** | `` | `(ram, 0x32e690, 8), (unique, 0x10000089, 8)` | Direct function call |
| 35 | `0x7f0520` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f0520` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f0520` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f0520` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7f0520` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f0520` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x100000b1, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f0528` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe21070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7f0528` | **CBRANCH** | `` | `(ram, 0x7f0540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7f053c` | **CALL** | `` | `(ram, 0x7ef534, 8), (unique, 0x10000079, 8), (const, 0x2, 2)` | Direct function call |
| 44 | `0x7f053c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7f053c` | **INDIRECT** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f053c` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 47 | `0x7f053c` | **INDIRECT** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7f053c` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 49 | `0x7f053c` | **INDIRECT** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7f053c` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |
| 51 | `0x7f053c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xe20880, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f053c` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x3f8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7f0548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x7f0548` | **COPY** | `(ram, 0xe20880, 4)` | `(ram, 0xe20880, 4)` | Direct copy/assignment of a value |
| 55 | `0x7f0548` | **COPY** | `(ram, 0xe20c78, 4)` | `(ram, 0xe20c78, 4)` | Direct copy/assignment of a value |
| 56 | `0x7f0548` | **COPY** | `(ram, 0xe21070, 4)` | `(ram, 0xe21070, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f04cc | — |
| block_1 | BlockNode | B1 | 0x7f04f0 | — |
| block_2 | BlockNode | B2 | 0x7f0500 | — |
| block_3 | BlockNode | B3 | 0x7f0510 | — |
| block_4 | BlockNode | B4 | 0x7f051c | — |
| block_5 | BlockNode | B5 | 0x7f0540 | — |
| block_6 | BlockNode | B6 | 0x7f052c | — |
| stmt_0 | StmtNode | call | 0x7f04e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e690, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f04e4 | 1 |
| expr_3 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f04e4 | 2 |
| expr_5 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f04e4 | 3 |
| expr_7 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f04e4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f04e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x330, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f04ec | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20880, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7f04ec | 7 |
| expr_15 | ExprNode | None (ram, 0x7f0500, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7f04fc | 8 |
| expr_17 | ExprNode | None (ram, 0x7ef534, 8), (unique, 0x10000039, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f04fc | 9 |
| expr_19 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f04fc | 10 |
| expr_21 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f04fc | 11 |
| expr_23 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f04fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f0500 | 13 |
| expr_27 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (ram, 0xe20880, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f0500 | 14 |
| expr_29 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f0500 | 15 |
| expr_31 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (ram, 0xe21070, 4) | — | — |
| stmt_32 | StmtNode | call | 0x7f0504 | 16 |
| expr_33 | ExprNode | None (ram, 0x32e690, 8), (unique, 0x10000069, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f0504 | 17 |
| expr_35 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f0504 | 18 |
| expr_37 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f0504 | 19 |
| expr_39 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f0504 | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f0504 | 21 |
| expr_43 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_44 | StmtNode | assignment | 0x7f0504 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000099, 8), (const, 0x330, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f050c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xe20c78, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7f050c | 24 |
| expr_49 | ExprNode | None (ram, 0x7f051c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7f0518 | 25 |
| expr_51 | ExprNode | None (ram, 0x7ef534, 8), (unique, 0x10000059, 8), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f0518 | 26 |
| expr_53 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0518 | 27 |
| expr_55 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f0518 | 28 |
| expr_57 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0518 | 29 |
| expr_59 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f0518 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_62 | StmtNode | assignment | 0x7f051c | 31 |
| expr_63 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (ram, 0xe20880, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f051c | 32 |
| expr_65 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f051c | 33 |
| expr_67 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (ram, 0xe21070, 4) | — | — |
| stmt_68 | StmtNode | call | 0x7f0520 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e690, 8), (unique, 0x10000089, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f0520 | 35 |
| expr_71 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f0520 | 36 |
| expr_73 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x48, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f0520 | 37 |
| expr_75 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x48, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f0520 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f0520 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_80 | StmtNode | assignment | 0x7f0520 | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000b1, 8), (const, 0x330, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f0528 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xe21070, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x7f0528 | 42 |
| expr_85 | ExprNode | None (ram, 0x7f0540, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x7f053c | 43 |
| expr_87 | ExprNode | None (ram, 0x7ef534, 8), (unique, 0x10000079, 8), (const, 0x2, 2) | — | — |
| stmt_88 | StmtNode | return | 0x7f053c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f053c | 45 |
| expr_91 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4), (const, 0x5f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f053c | 46 |
| expr_93 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f053c | 47 |
| expr_95 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f053c | 48 |
| expr_97 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f053c | 49 |
| expr_99 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f053c | 50 |
| expr_101 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f053c | 51 |
| expr_103 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xe20880, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f053c | 52 |
| expr_105 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_106 | StmtNode | return | 0x7f0548 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f0548 | 54 |
| expr_109 | ExprNode | (ram, 0xe20880, 4) (ram, 0xe20880, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f0548 | 55 |
| expr_111 | ExprNode | (ram, 0xe20c78, 4) (ram, 0xe20c78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f0548 | 56 |
| expr_113 | ExprNode | (ram, 0xe21070, 4) (ram, 0xe21070, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f04e4 | (ram, 0x32e690, 8)((unique, 0x10000049, 8)) |  | (ram, 0x32e690, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x7f04e4 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x1b, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x7f04e4 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x1b, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x7f04e4 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x1b, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x1b, 4) | inferred |
| 4 | 0x7f04e4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 5 | 0x7f04e4 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x330, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x330, 8) | inferred |
| 6 | 0x7f04ec | (unique, 0x31500, 1) = int_notequal((ram, 0xe20880, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20880, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7f04ec | if ((unique, 0x31500, 1)) goto (ram, 0x7f0500, 1) |  | (ram, 0x7f0500, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7f04fc | (ram, 0x7ef534, 8)((unique, 0x10000039, 8), (const, 0x0, 2)) |  | (ram, 0x7ef534, 8), (unique, 0x10000039, 8), (const, 0x0, 2) | inferred |
| 9 | 0x7f04fc | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x27, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x27, 4) | inferred |
| 10 | 0x7f04fc | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x27, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x27, 4) | inferred |
| 11 | 0x7f04fc | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x27, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x27, 4) | inferred |
| 12 | 0x7f04fc | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 13 | 0x7f0500 | (ram, 0xe20880, 4) = phi((ram, 0xe20880, 4), (ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (ram, 0xe20880, 4) | inferred |
| 14 | 0x7f0500 | (ram, 0xe20c78, 4) = phi((ram, 0xe20c78, 4), (ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | inferred |
| 15 | 0x7f0500 | (ram, 0xe21070, 4) = phi((ram, 0xe21070, 4), (ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (ram, 0xe21070, 4) | inferred |
| 16 | 0x7f0504 | (ram, 0x32e690, 8)((unique, 0x10000069, 8)) |  | (ram, 0x32e690, 8), (unique, 0x10000069, 8) | inferred |
| 17 | 0x7f0504 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x30, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x30, 4) | inferred |
| 18 | 0x7f0504 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x30, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x30, 4) | inferred |
| 19 | 0x7f0504 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x30, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x30, 4) | inferred |
| 20 | 0x7f0504 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 21 | 0x7f0504 | (unique, 0x10000099, 8) = ptradd((unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000061, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 22 | 0x7f0504 | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x330, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000099, 8), (const, 0x330, 8) | inferred |
| 23 | 0x7f050c | (unique, 0x31500, 1) = int_notequal((ram, 0xe20c78, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe20c78, 4), (const, 0x0, 4) | inferred |
| 24 | 0x7f050c | if ((unique, 0x31500, 1)) goto (ram, 0x7f051c, 1) |  | (ram, 0x7f051c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x7f0518 | (ram, 0x7ef534, 8)((unique, 0x10000059, 8), (const, 0x1, 2)) |  | (ram, 0x7ef534, 8), (unique, 0x10000059, 8), (const, 0x1, 2) | inferred |
| 26 | 0x7f0518 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x3f, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x7f0518 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x3f, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x3f, 4) | inferred |
| 28 | 0x7f0518 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x3f, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x3f, 4) | inferred |
| 29 | 0x7f0518 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 30 | 0x7f0518 | (unique, 0x10000059, 8) = ptradd((unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x3f8, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x1, 8), (const, 0x3f8, 8) | inferred |
| 31 | 0x7f051c | (ram, 0xe20880, 4) = phi((ram, 0xe20880, 4), (ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (ram, 0xe20880, 4) | inferred |
| 32 | 0x7f051c | (ram, 0xe20c78, 4) = phi((ram, 0xe20c78, 4), (ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (ram, 0xe20c78, 4) | inferred |
| 33 | 0x7f051c | (ram, 0xe21070, 4) = phi((ram, 0xe21070, 4), (ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (ram, 0xe21070, 4) | inferred |
| 34 | 0x7f0520 | (ram, 0x32e690, 8)((unique, 0x10000089, 8)) |  | (ram, 0x32e690, 8), (unique, 0x10000089, 8) | inferred |
| 35 | 0x7f0520 | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x48, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x48, 4) | inferred |
| 36 | 0x7f0520 | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x48, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x48, 4) | inferred |
| 37 | 0x7f0520 | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x48, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x48, 4) | inferred |
| 38 | 0x7f0520 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 39 | 0x7f0520 | (unique, 0x100000b1, 8) = ptradd((unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000081, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 40 | 0x7f0520 | (unique, 0x10000089, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x330, 8)) | (unique, 0x10000089, 8) | (unique, 0x100000b1, 8), (const, 0x330, 8) | inferred |
| 41 | 0x7f0528 | (unique, 0x31500, 1) = int_notequal((ram, 0xe21070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe21070, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7f0528 | if ((unique, 0x31500, 1)) goto (ram, 0x7f0540, 1) |  | (ram, 0x7f0540, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x7f053c | (ram, 0x7ef534, 8)((unique, 0x10000079, 8), (const, 0x2, 2)) |  | (ram, 0x7ef534, 8), (unique, 0x10000079, 8), (const, 0x2, 2) | inferred |
| 44 | 0x7f053c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7f053c | (ram, 0xe20880, 4) = indirect((ram, 0xe20880, 4), (const, 0x5f, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4), (const, 0x5f, 4) | inferred |
| 46 | 0x7f053c | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 47 | 0x7f053c | (ram, 0xe20c78, 4) = indirect((ram, 0xe20c78, 4), (const, 0x5f, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4), (const, 0x5f, 4) | inferred |
| 48 | 0x7f053c | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 49 | 0x7f053c | (ram, 0xe21070, 4) = indirect((ram, 0xe21070, 4), (const, 0x5f, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4), (const, 0x5f, 4) | inferred |
| 50 | 0x7f053c | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |
| 51 | 0x7f053c | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xe20880, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xe20880, 8) | inferred |
| 52 | 0x7f053c | (unique, 0x10000079, 8) = ptradd((unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x3f8, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x3f8, 8) | inferred |
| 53 | 0x7f0548 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x7f0548 | (ram, 0xe20880, 4) = copy((ram, 0xe20880, 4)) | (ram, 0xe20880, 4) | (ram, 0xe20880, 4) | inferred |
| 55 | 0x7f0548 | (ram, 0xe20c78, 4) = copy((ram, 0xe20c78, 4)) | (ram, 0xe20c78, 4) | (ram, 0xe20c78, 4) | inferred |
| 56 | 0x7f0548 | (ram, 0xe21070, 4) = copy((ram, 0xe21070, 4)) | (ram, 0xe21070, 4) | (ram, 0xe21070, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f04cc\n0x7f04ec"]
    BB1["Block 1\n0x7f04f0\n0x7f04fc"]
    BB2["Block 2\n0x7f0500\n0x7f050c"]
    BB3["Block 3\n0x7f0510\n0x7f0518"]
    BB4["Block 4\n0x7f051c\n0x7f0528"]
    BB5["Block 5\n0x7f0540\n0x7f0548"]
    BB6["Block 6\n0x7f052c\n0x7f053c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f04cc | 0x7f04ec | 0 | 2 |
| 1 | 0x7f04f0 | 0x7f04fc | 1 | 1 |
| 2 | 0x7f0500 | 0x7f050c | 2 | 2 |
| 3 | 0x7f0510 | 0x7f0518 | 1 | 1 |
| 4 | 0x7f051c | 0x7f0528 | 2 | 2 |
| 5 | 0x7f0540 | 0x7f0548 | 1 | 0 |
| 6 | 0x7f052c | 0x7f053c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f04cc\n0x7f04ef"]
    BB1["Block 1\n0x7f04f0\n0x7f04ff"]
    BB2["Block 2\n0x7f0500\n0x7f050f"]
    BB3["Block 3\n0x7f0510\n0x7f051b"]
    BB4["Block 4\n0x7f051c\n0x7f052b"]
    BB5["Block 5\n0x7f052c\n0x7f053f"]
    BB6["Block 6\n0x7f0540\n0x7f054b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f04cc | 0x7f04ef | 9 |
| 1 | 0x7f04f0 | 0x7f04ff | 4 |
| 2 | 0x7f0500 | 0x7f050f | 4 |
| 3 | 0x7f0510 | 0x7f051b | 3 |
| 4 | 0x7f051c | 0x7f052b | 4 |
| 5 | 0x7f052c | 0x7f053f | 5 |
| 6 | 0x7f0540 | 0x7f054b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e690, 8) |
| call_arg | callee: (ram, 0x7ef534, 8) |
| call_arg | callee: (ram, 0x32e690, 8) |
| call_arg | callee: (ram, 0x7ef534, 8) |
| call_arg | callee: (ram, 0x32e690, 8) |
| call_arg | callee: (ram, 0x7ef534, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Service_callee["Service"]
    Update -->|"call"| Service_callee
    Update_OncePerFrame_callee["Update_OncePerFrame"]
    Update -->|"call"| Update_OncePerFrame_callee
    Service_callee["Service"]
    Update -->|"call"| Service_callee
    Update_OncePerFrame_callee["Update_OncePerFrame"]
    Update -->|"call"| Update_OncePerFrame_callee
    Service_callee["Service"]
    Update -->|"call"| Service_callee
    Update_OncePerFrame_callee["Update_OncePerFrame"]
    Update -->|"call"| Update_OncePerFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWaterCannons` | `0x3243e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAEWaterCannonAudioEntity` | `0x32e690` | `0x7f04e4` | No | Yes | Service |
| `Update_OncePerFrame` | `CWaterCannon` | `0x7ef534` | `0x7f04fc` | No | No |  |
| `Service` | `CAEWaterCannonAudioEntity` | `0x32e690` | `0x7f0504` | No | Yes | Service |
| `Update_OncePerFrame` | `CWaterCannon` | `0x7ef534` | `0x7f0518` | No | No |  |
| `Service` | `CAEWaterCannonAudioEntity` | `0x32e690` | `0x7f0520` | No | Yes | Service |
| `Update_OncePerFrame` | `CWaterCannon` | `0x7ef534` | `0x7f053c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9432a0` | — | — | DATA | No | Yes |
| `0x3243ec` | CWaterCannons::Update | CWaterCannons | COMPUTED_CALL | Yes | Yes |
| `0x886f98` | — | — | INDIRECTION | No | Yes |
| `0x90d4a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterCannons::Update | CWaterCannons | WRITE | Yes | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

