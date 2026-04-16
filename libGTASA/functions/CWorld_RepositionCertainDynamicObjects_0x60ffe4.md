# Function: `RepositionCertainDynamicObjects`

> **Qualified Name:** `CWorld::RepositionCertainDynamicObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ffe4` |
| **Signature** | `void RepositionCertainDynamicObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x60ffe4` .. `0x610057` |

## Function Metadata

**Comment:**

World.cpp:4179
DWARF DIE: adb501
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ffe4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RepositionCertainDynamicObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RepositionOneObject @ 0x610058 | CWorld
 * TYPE: long | long
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* World.cpp:4179
   DWARF DIE: adb501
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RepositionCertainDynamicObjects(void)

{
  CEntity *pEntity;
  long lVar1;
  CDummyPool *pCVar2;
  long lVar3;
  int iVar4;
  
                    /* Unresolved local var: CDummyPool * DummyPool@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: CDummy * pDummy@[???] */
  pCVar2 = CPools::ms_pDummyPool;
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CDummy,_CDummy> * this) */
  iVar4 = CPools::ms_pDummyPool->m_nSize;
  if (iVar4 != 0) {
    lVar3 = (long)iVar4;
    lVar1 = lVar3 * 0x60;
    do {
      lVar3 = lVar3 + -1;
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if ((-1 < (char)pCVar2->m_aFlags[lVar3]) &&
         (pEntity = (CEntity *)(pCVar2->m_aStorage[-1] + lVar1), pEntity != (CEntity *)0x0)) {
        RepositionOneObject(pEntity);
      }
      iVar4 = iVar4 + -1;
      lVar1 = lVar1 + -0x60;
    } while (iVar4 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60ffe4` | **COPY** | `(unique, 0x10000074, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 1 | `0x610000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x610000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x610004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x610004` | **CBRANCH** | `` | `(ram, 0x610048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x610008` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x610010` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x610014` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 8 | `0x610018` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000039, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 9 | `0x610018` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x61001c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x61001c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x61001c` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x61001c` | **MULTIEQUAL** | `(unique, 0x10000039, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x61001c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x61001c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x610020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x610020` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x610024` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000008c, 1)` | Signed integer less-than (<) |
| 19 | `0x610024` | **CBRANCH** | `` | `(ram, 0x610038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x610024` | **CAST** | `(unique, 0x1000008c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 21 | `0x610028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 22 | `0x610028` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x61002c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x61002c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61002c` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x61002c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 27 | `0x610030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x610030` | **CBRANCH** | `` | `(ram, 0x610038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x610034` | **CALL** | `` | `(ram, 0x610058, 8), (unique, 0x24100, 8)` | Direct function call |
| 30 | `0x610034` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x610038` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x61003c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 33 | `0x610044` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x610044` | **CBRANCH** | `` | `(ram, 0x61001c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x610044` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 36 | `0x610048` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x610054` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x610054` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x10000031, 8) | ? | — | 39 | 188 | 149 |
| lVar3 | (register, 0x4040, 8) | ? | — | 35 | 188 | 153 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 39 | 188 | 149 |
| pCVar2 | (unique, 0x10000074, 8) | ? | — | 225 | 230 | 5 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 31 | 180 | 149 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 69 | 180 | 111 |
| iVar4 | (register, 0x40a0, 4) | ? | — | 69 | 180 | 111 |
| lVar1 | (unique, 0x10000039, 8) | ? | — | 41 | 229 | 188 |
| lVar1 | (unique, 0x1000007c, 8) | ? | — | 189 | 231 | 42 |
| lVar1 | (unique, 0x10000084, 8) | ? | — | 189 | 232 | 43 |
| pEntity | (unique, 0x24100, 8) | ? | — | 64 | 234 | 170 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x10000031, 8) | 0x61001c | INT_ADD@0x610010 |
| iVar4 | (register, 0x40a0, 4) | 0x61001c | INT_ADD@0x61003c |
| lVar1 | (unique, 0x10000039, 8) | 0x61001c | INT_ADD@0x610018, PTRADD@0x61002c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ffe4 | — |
| block_1 | BlockNode | B1 | 0x610008 | — |
| block_2 | BlockNode | B2 | 0x61001c | — |
| block_3 | BlockNode | B3 | 0x610028 | — |
| block_4 | BlockNode | B4 | 0x610034 | — |
| block_5 | BlockNode | B5 | 0x610038 | — |
| block_6 | BlockNode | B6 | 0x610048 | — |
| stmt_0 | StmtNode | assignment | 0x60ffe4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000074, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x610000 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610000 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x610004 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x610004 | 4 |
| expr_9 | ExprNode | None (ram, 0x610048, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x610008 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x610010 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x610014 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x610018 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000039, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x610018 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x61001c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61001c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61001c | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61001c | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61001c | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61001c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x610020 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x610020 | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x610024 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x610024 | 19 |
| expr_39 | ExprNode | None (ram, 0x610038, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x610024 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | load | 0x610028 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x610028 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x61002c | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x61002c | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61002c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000064, 8), (unique, 0x10000039, 8), (co... | — | — |
| stmt_52 | StmtNode | assignment | 0x61002c | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x610030 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x610030 | 28 |
| expr_57 | ExprNode | None (ram, 0x610038, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x610034 | 29 |
| expr_59 | ExprNode | None (ram, 0x610058, 8), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x610034 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x610038 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x61003c | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x610044 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x610044 | 34 |
| expr_69 | ExprNode | None (ram, 0x61001c, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x610044 | 35 |
| expr_71 | ExprNode | (unique, 0x10000084, 8) (register, 0x40b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x610048 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_74 | StmtNode | return | 0x610054 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x610054 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60ffe4 | (unique, 0x10000074, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x10000074, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 1 | 0x610000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x610000 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x610004 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x610004 | if ((unique, 0x31500, 1)) goto (ram, 0x610048, 1) |  | (ram, 0x610048, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x610008 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x610010 | (register, 0x40a8, 8) = (unique, 0x10000031, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x610014 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 8 | 0x610018 | (register, 0x40b0, 8) = (unique, 0x10000039, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b0, 8) | (unique, 0x10000039, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 9 | 0x610018 | (unique, 0x1000007c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007c, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x61001c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x61001c | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x61001c | (unique, 0x10000031, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000031, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x61001c | (unique, 0x10000039, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8)) | (unique, 0x10000039, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8) | inferred |
| 14 | 0x61001c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 15 | 0x61001c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 16 | 0x610020 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 17 | 0x610020 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x610024 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000008c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000008c, 1) | inferred |
| 19 | 0x610024 | if ((unique, 0x30c00, 1)) goto (ram, 0x610038, 1) |  | (ram, 0x610038, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x610024 | (unique, 0x1000008c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000008c, 1) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x610028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 22 | 0x610028 | (unique, 0x10000054, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 23 | 0x61002c | (unique, 0x1000005c, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 24 | 0x61002c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x61002c | (unique, 0x1000008d, 8) = ptradd((unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000064, 8), (unique, 0x10000039, 8), (const, 0x1, 8) | inferred |
| 26 | 0x61002c | (unique, 0x24100, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008d, 8) | inferred |
| 27 | 0x610030 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x610030 | if ((unique, 0x31600, 1)) goto (ram, 0x610038, 1) |  | (ram, 0x610038, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x610034 | (ram, 0x610058, 8)((unique, 0x24100, 8)) |  | (ram, 0x610058, 8), (unique, 0x24100, 8) | inferred |
| 30 | 0x610034 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x43, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x43, 4) | inferred |
| 31 | 0x610038 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 32 | 0x61003c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 33 | 0x610044 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x610044 | if ((unique, 0x31300, 1)) goto (ram, 0x61001c, 1) |  | (ram, 0x61001c, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x610044 | (unique, 0x10000084, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000084, 8) | (register, 0x40b0, 8) | inferred |
| 36 | 0x610048 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 37 | 0x610054 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x610054 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60ffe4\n0x610004"]
    BB1["Block 1\n0x610008\n0x610018"]
    BB2["Block 2\n0x61001c\n0x610024"]
    BB3["Block 3\n0x610028\n0x610030"]
    BB4["Block 4\n0x610034\n0x610034"]
    BB5["Block 5\n0x610038\n0x610044"]
    BB6["Block 6\n0x610048\n0x610054"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ffe4 | 0x610004 | 0 | 2 |
| 1 | 0x610008 | 0x610018 | 1 | 1 |
| 2 | 0x61001c | 0x610024 | 2 | 2 |
| 3 | 0x610028 | 0x610030 | 1 | 2 |
| 4 | 0x610034 | 0x610034 | 1 | 1 |
| 5 | 0x610038 | 0x610044 | 3 | 2 |
| 6 | 0x610048 | 0x610054 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60ffe4\n0x610007"]
    BB1["Block 1\n0x610008\n0x61001b"]
    BB2["Block 2\n0x61001c\n0x610027"]
    BB3["Block 3\n0x610028\n0x610033"]
    BB4["Block 4\n0x610034\n0x610037"]
    BB5["Block 5\n0x610038\n0x610047"]
    BB6["Block 6\n0x610048\n0x610057"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ffe4 | 0x610007 | 9 |
| 1 | 0x610008 | 0x61001b | 5 |
| 2 | 0x61001c | 0x610027 | 3 |
| 3 | 0x610028 | 0x610033 | 3 |
| 4 | 0x610034 | 0x610037 | 1 |
| 5 | 0x610038 | 0x610047 | 4 |
| 6 | 0x610048 | 0x610057 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610058, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RepositionCertainDynamicObjects["RepositionCertainDynamicObjects"]
    RepositionOneObject_callee["RepositionOneObject"]
    RepositionCertainDynamicObjects -->|"call"| RepositionOneObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RepositionOneObject` | `CWorld` | `0x610058` | `0x610034` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d68` | — | — | INDIRECTION | No | Yes |
| `0x8d5a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWorld::RepositionCertainDynamicObjects | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

