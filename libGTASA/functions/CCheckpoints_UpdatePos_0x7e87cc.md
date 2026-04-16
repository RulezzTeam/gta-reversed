# Function: `UpdatePos`

> **Qualified Name:** `CCheckpoints::UpdatePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e87cc` |
| **Signature** | `void UpdatePos(uint32 nIdentifier, CVector * newPos)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7e87cc` .. `0x7e8837` |

## Function Metadata

**Comment:**

specialfx.cpp:4058
DWARF DIE: 129209a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e87cc
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void UpdatePos(uint32 nIdentifier, CVector * newPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CCheckpoint * | CCheckpoint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 */

/* specialfx.cpp:4058
   DWARF DIE: 129209a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheckpoints::UpdatePos(uint32 nIdentifier,CVector *newPos)

{
  uint16 uVar1;
  CCheckpoint *pCVar2;
  long lVar3;
  RwReal RVar4;
  
  pCVar2 = m_aCheckPtArray;
  lVar3 = -1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if (pCVar2->m_nIdentifier == nIdentifier) {
      (pCVar2->m_pos).super_RwV3d.x = (newPos->super_RwV3d).x;
      uVar1 = pCVar2->m_nType;
      (pCVar2->m_pos).super_RwV3d.y = (newPos->super_RwV3d).y;
      if (uVar1 == 8) {
        return;
      }
      if (uVar1 == 7) {
        RVar4 = (newPos->super_RwV3d).z + pCVar2->m_multiSize;
      }
      else {
        RVar4 = (newPos->super_RwV3d).z;
      }
      (pCVar2->m_pos).super_RwV3d.z = RVar4;
      return;
    }
    lVar3 = lVar3 + 1;
    pCVar2 = pCVar2 + 1;
  } while (lVar3 < 0x1f);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e87d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7e87d4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e87d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7e87d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7e87d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e87d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7e87dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x7e87e0` | **CBRANCH** | `` | `(ram, 0x7e87f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e87e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7e87ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7e87f0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23700, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 11 | `0x7e87f0` | **CBRANCH** | `` | `(ram, 0x7e87d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7e87f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 13 | `0x7e87f8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e87f8` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7e87fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x7e87fc` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7e87fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e87fc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e8800` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 20 | `0x7e8800` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e8804` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x7e8804` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e8804` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7e8808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 25 | `0x7e880c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 26 | `0x7e880c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e880c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e880c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e8810` | **CBRANCH** | `` | `(ram, 0x7e8834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7e8814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 31 | `0x7e8818` | **CBRANCH** | `` | `(ram, 0x7e882c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7e881c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7e881c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e881c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e8820` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7e8820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e8824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 38 | `0x7e8828` | **BRANCH** | `` | `(ram, 0x7e8830, 1)` | Unconditional jump to target address |
| 39 | `0x7e882c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7e882c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e882c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e8830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x7e8830` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7e8830` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7e8830` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7e8830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7e8834` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x7e8834` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x7e8834` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 20 | 164 | 144 |
| lVar3 | (register, 0x4048, 8) | ? | — | 20 | 164 | 144 |
| lVar3 | (register, 0x4048, 8) | ? | — | 3 | 164 | 161 |
| RVar4 | (register, 0x5000, 4) | ? | — | 102 | 171 | 69 |
| RVar4 | (register, 0x5000, 4) | ? | — | 95 | 171 | 76 |
| RVar4 | (register, 0x5000, 4) | ? | — | 104 | 171 | 67 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 53 | 76 | 23 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 154 | 215 | 61 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 154 | 226 | 72 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 2 | 154 | 152 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| newPos | (register, 0x4008, 8) | ? | — | 203 | 211 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| newPos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x7e87d8 | INT_ADD@0x7e87e4 |
| RVar4 | (register, 0x5000, 4) | 0x7e8830 | STORE@0x7e8830 |
| pCVar2 | (register, 0x4040, 8) | 0x7e87d8 | PTRSUB@0x7e87d8, PTRSUB@0x7e87fc, PTRSUB@0x7e8800, PTRSUB@0x7e880c, PTRSUB@0x7e8820, PT... |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e87cc | — |
| block_1 | BlockNode | B1 | 0x7e87d8 | — |
| block_2 | BlockNode | B2 | 0x7e87f8 | — |
| block_3 | BlockNode | B3 | 0x7e8814 | — |
| block_4 | BlockNode | B4 | 0x7e882c | — |
| block_5 | BlockNode | B5 | 0x7e881c | — |
| block_6 | BlockNode | B6 | 0x7e8830 | — |
| block_7 | BlockNode | B7 | 0x7e8834 | — |
| block_8 | BlockNode | B8 | 0x7e87e4 | — |
| block_9 | BlockNode | B9 | 0x7e8834 | — |
| stmt_0 | StmtNode | assignment | 0x7e87d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e87d4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7e87d8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e87d8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e87d8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e87d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e87dc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7e87e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7e87f8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e87e4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e87ec | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e87f0 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23700, 8), (const, 0x1f, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7e87f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7e87d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7e87f8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e87f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e87f8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7e87fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e87fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000095, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e87fc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e87fc | 18 |
| expr_37 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7e8800 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8800 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7e8804 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8804 | 22 |
| expr_45 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e8804 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e8808 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_50 | StmtNode | store | 0x7e880c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e880c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e880c | 27 |
| expr_55 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e880c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7e8810 | 29 |
| expr_59 | ExprNode | None (ram, 0x7e8834, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e8814 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x7, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x7e8818 | 31 |
| expr_63 | ExprNode | None (ram, 0x7e882c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7e881c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e881c | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e881c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7e8820 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e8820 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e8824 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7e8828 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e8830, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7e882c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e882c | 40 |
| expr_81 | ExprNode | (unique, 0x10000065, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e882c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7e8830 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e8830 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e8830 | 44 |
| expr_89 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e8830 | 45 |
| expr_91 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e8830 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | return | 0x7e8834 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7e8834 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x7e8834 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e87d0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 1 | 0x7e87d4 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x7e87d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7e87d8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x7e87d8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x7e87d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7e87dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x7e87e0 | if ((register, 0x108, 1)) goto (ram, 0x7e87f8, 1) |  | (ram, 0x7e87f8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7e87e4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x7e87ec | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 10 | 0x7e87f0 | (unique, 0x2b00, 1) = int_sless((unique, 0x23700, 8), (const, 0x1f, 8)) | (unique, 0x2b00, 1) | (unique, 0x23700, 8), (const, 0x1f, 8) | inferred |
| 11 | 0x7e87f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7e87d8, 1) |  | (ram, 0x7e87d8, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x7e87f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 13 | 0x7e87f8 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7e87f8 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7e87fc | *((unique, 0x100000ed, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x7e87fc | (unique, 0x10000095, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7e87fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 18 | 0x7e87fc | (unique, 0x100000ed, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e8800 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 20 | 0x7e8800 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7e8804 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x7e8804 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7e8804 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7e8808 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 25 | 0x7e880c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 26 | 0x7e880c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000b5, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x7e880c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7e880c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7e8810 | if ((register, 0x108, 1)) goto (ram, 0x7e8834, 1) |  | (ram, 0x7e8834, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7e8814 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 31 | 0x7e8818 | if ((register, 0x108, 1)) goto (ram, 0x7e882c, 1) |  | (ram, 0x7e882c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7e881c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7e881c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7e881c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7e8820 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7e8820 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 37 | 0x7e8824 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x7e8828 | branch((ram, 0x7e8830, 1)) |  | (ram, 0x7e8830, 1) | inferred |
| 39 | 0x7e882c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7e882c | (unique, 0x10000065, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7e882c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7e8830 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x7e8830 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7e8830 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 45 | 0x7e8830 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7e8830 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7e8834 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x7e8834 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x7e8834 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7e87cc\n0x7e87d4"]
    BB1["Block 1\n0x7e87d8\n0x7e87e0"]
    BB2["Block 2\n0x7e87f8\n0x7e8810"]
    BB3["Block 3\n0x7e8814\n0x7e8818"]
    BB4["Block 4\n0x7e882c\n0x7e882c"]
    BB5["Block 5\n0x7e881c\n0x7e8828"]
    BB6["Block 6\n0x7e8830\n0x7e8834"]
    BB7["Block 7\n0x7e8834\n0x7e8834"]
    BB8["Block 8\n0x7e87e4\n0x7e87f0"]
    BB9["Block 9\n0x7e8834\n0x7e8834"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e87cc | 0x7e87d4 | 0 | 1 |
| 1 | 0x7e87d8 | 0x7e87e0 | 2 | 2 |
| 2 | 0x7e87f8 | 0x7e8810 | 1 | 2 |
| 3 | 0x7e8814 | 0x7e8818 | 1 | 2 |
| 4 | 0x7e882c | 0x7e882c | 1 | 1 |
| 5 | 0x7e881c | 0x7e8828 | 1 | 1 |
| 6 | 0x7e8830 | 0x7e8834 | 2 | 0 |
| 7 | 0x7e8834 | 0x7e8834 | 1 | 0 |
| 8 | 0x7e87e4 | 0x7e87f0 | 1 | 2 |
| 9 | 0x7e8834 | 0x7e8834 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7e87cc\n0x7e87d7"]
    BB1["Block 1\n0x7e87d8\n0x7e87e3"]
    BB2["Block 2\n0x7e87e4\n0x7e87f3"]
    BB3["Block 3\n0x7e87f4\n0x7e87f7"]
    BB4["Block 4\n0x7e87f8\n0x7e8813"]
    BB5["Block 5\n0x7e8814\n0x7e881b"]
    BB6["Block 6\n0x7e881c\n0x7e882b"]
    BB7["Block 7\n0x7e882c\n0x7e882f"]
    BB8["Block 8\n0x7e8830\n0x7e8833"]
    BB9["Block 9\n0x7e8834\n0x7e8837"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e87cc | 0x7e87d7 | 3 |
| 1 | 0x7e87d8 | 0x7e87e3 | 3 |
| 2 | 0x7e87e4 | 0x7e87f3 | 4 |
| 3 | 0x7e87f4 | 0x7e87f7 | 1 |
| 4 | 0x7e87f8 | 0x7e8813 | 7 |
| 5 | 0x7e8814 | 0x7e881b | 2 |
| 6 | 0x7e881c | 0x7e882b | 4 |
| 7 | 0x7e882c | 0x7e882f | 1 |
| 8 | 0x7e8830 | 0x7e8833 | 1 |
| 9 | 0x7e8834 | 0x7e8837 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 1 | 8 |
| 1 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | newPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePos["UpdatePos"]
    UpdatePos_caller["UpdatePos"]
    UpdatePos_caller --> UpdatePos
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePos` | `CCheckpoints` | `0x3303e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492a0` | — | — | DATA | No | Yes |
| `0x3303ec` | CCheckpoints::UpdatePos | CCheckpoints | COMPUTED_CALL | Yes | Yes |
| `0x886d00` | — | — | INDIRECTION | No | Yes |
| `0x90c838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCheckpoints::UpdatePos | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

