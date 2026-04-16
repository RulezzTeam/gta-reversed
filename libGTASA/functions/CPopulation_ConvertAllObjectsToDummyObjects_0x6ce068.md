# Function: `ConvertAllObjectsToDummyObjects`

> **Qualified Name:** `CPopulation::ConvertAllObjectsToDummyObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce068` |
| **Signature** | `void ConvertAllObjectsToDummyObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6ce068` .. `0x6ce0f7` |

## Function Metadata

**Comment:**

Population.cpp:966
DWARF DIE: e41793
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ce068
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ConvertAllObjectsToDummyObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertToDummyObject @ 0x6cd64c | CPopulation
 * TYPE: CObject * | CObject
 * TYPE: long | long
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Population.cpp:966
   DWARF DIE: e41793
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopulation::ConvertAllObjectsToDummyObjects(void)

{
  CObject *pObject;
  long lVar1;
  long lVar2;
  int iVar3;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CObject * pObj@[???] */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  iVar3 = CPools::ms_pObjectPool->m_nSize;
  lVar1 = (long)iVar3;
  if (iVar3 != 0) {
    lVar2 = lVar1 * 0x220 + -0x80;
    iVar3 = -iVar3;
    while( true ) {
      iVar3 = iVar3 + 1;
      lVar1 = lVar1 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)CPools::ms_pObjectPool->m_aFlags[lVar1]) {
        pObject = (CObject *)(CPools::ms_pObjectPool->m_aStorage[-1] + lVar2 + 0x80);
        if ((pObject != (CObject *)0x0) && ((*CPools::ms_pObjectPool->m_aStorage)[lVar2] == '\x01'))
        {
          ConvertToDummyObject(pObject);
        }
      }
      if (iVar3 == 0) break;
      lVar2 = lVar2 + -0x220;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce084` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6ce084` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6ce084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ce088` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6ce088` | **CBRANCH** | `` | `(ram, 0x6ce0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ce098` | **INT_ADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 6 | `0x6ce09c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x220, 8)` | Integer multiplication |
| 7 | `0x6ce09c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x51700, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 8 | `0x6ce0a0` | **INT_ADD** | `(register, 0x40b0, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x6ce0a0` | **INT_2COMP** | `(unique, 0x10000011, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 10 | `0x6ce0a4` | **BRANCH** | `` | `(ram, 0x6ce0b8, 1)` | Unconditional jump to target address |
| 11 | `0x6ce0b0` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 12 | `0x6ce0b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6ce0b8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6ce0b8` | **MULTIEQUAL** | `(unique, 0x10000031, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ce0b8` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000011, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6ce0b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6ce0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ce0bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ce0bc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6ce0c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000096, 1)` | Signed integer less-than (<) |
| 21 | `0x6ce0c0` | **CBRANCH** | `` | `(ram, 0x6ce0e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ce0c0` | **CAST** | `(unique, 0x10000096, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x6ce0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 24 | `0x6ce0c4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ce0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x6ce0cc` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(register, 0x40a8, 8), (const, 0x80, 8)` | Integer addition |
| 27 | `0x6ce0cc` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6ce0cc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ce0cc` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x10000076, 8), (unique, 0x10000066, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6ce0cc` | **CAST** | `(unique, 0x7b000, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 31 | `0x6ce0d0` | **CBRANCH** | `` | `(ram, 0x6ce0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6ce0d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x6ce0d4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ce0d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ce0d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x6ce0dc` | **CBRANCH** | `` | `(ram, 0x6ce0e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6ce0e0` | **CALL** | `` | `(ram, 0x6cd64c, 8), (unique, 0x7b000, 8)` | Direct function call |
| 38 | `0x6ce0e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6ce0e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 40 | `0x6ce0e4` | **CBRANCH** | `` | `(ram, 0x6ce0a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ce0e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6ce0e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6ce0f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x6ce0f4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (unique, 0x7b000, 8) | ? | — | 72 | 331 | 259 |
| lVar1 | (unique, 0x10000031, 8) | ? | — | 39 | 281 | 242 |
| lVar1 | (register, 0x4048, 8) | ? | — | 32 | 281 | 249 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 39 | 281 | 242 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 125 | 329 | 204 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 41 | 261 | 220 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 125 | 261 | 136 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 31 | 273 | 242 |
| iVar3 | (unique, 0x10000011, 4) | ? | — | 273 | 283 | 10 |
| iVar3 | (unique, 0x1000003d, 4) | ? | — | 42 | 283 | 241 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 42 | 283 | 241 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x10000031, 8) | 0x6ce0b8 | INT_ADD@0x6ce098 |
| lVar2 | (register, 0x40a8, 8) | 0x6ce0b8 | INT_ADD@0x6ce0cc, PTRADD@0x6ce0d4, INT_ADD@0x6ce0b0 |
| iVar3 | (unique, 0x1000003d, 4) | 0x6ce0b8 | INT_ADD@0x6ce0a0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ce068 | — |
| block_1 | BlockNode | B1 | 0x6ce08c | — |
| block_2 | BlockNode | B2 | 0x6ce0b8 | — |
| block_3 | BlockNode | B3 | 0x6ce0c4 | — |
| block_4 | BlockNode | B4 | 0x6ce0d4 | — |
| block_5 | BlockNode | B5 | 0x6ce0e0 | — |
| block_6 | BlockNode | B6 | 0x6ce0e4 | — |
| block_7 | BlockNode | B7 | 0x6ce0a8 | — |
| block_8 | BlockNode | B8 | 0x6ce0e8 | — |
| stmt_0 | StmtNode | load | 0x6ce084 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ce084 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ce084 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ce088 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6ce088 | 4 |
| expr_9 | ExprNode | None (ram, 0x6ce0e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ce098 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ce09c | 6 |
| expr_13 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x220, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ce09c | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x51700, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ce0a0 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000003d, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ce0a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6ce0a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ce0b8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ce0b0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6ce0b8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ce0b8 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ce0b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000031, 8) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ce0b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x10000011, 4), (register, 0x40b0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ce0b8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ce0b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ce0bc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x6ce0bc | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ce0c0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000096, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6ce0c0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ce0e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ce0c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000096, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6ce0c4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ce0c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000056, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ce0cc | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x7b000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ce0cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000066, 8) (register, 0x40a8, 8), (const, 0x80, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ce0cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x6ce0cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ce0cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000076, 8), (unique, 0x10000066, 8), (co... | — | — |
| stmt_60 | StmtNode | assignment | 0x6ce0cc | 30 |
| expr_61 | ExprNode | (unique, 0x7b000, 8) (unique, 0x10000097, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6ce0d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6ce0e4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6ce0d4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ce0d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ce0d4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x6ce0d8 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6ce0dc | 36 |
| expr_73 | ExprNode | None (ram, 0x6ce0e4, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x6ce0e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x6cd64c, 8), (unique, 0x7b000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ce0e0 | 38 |
| expr_77 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ce0e4 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6ce0e4 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ce0a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ce0e4 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_84 | StmtNode | assignment | 0x6ce0e8 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x6ce0f4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ce0f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ce084 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6ce084 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6ce084 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6ce088 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x6ce088 | if ((unique, 0x31500, 1)) goto (ram, 0x6ce0e8, 1) |  | (ram, 0x6ce0e8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6ce098 | (register, 0x40a0, 8) = (unique, 0x10000031, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (unique, 0x10000031, 8), (const, 0xffffffffffffffff, 8) | exact |
| 6 | 0x6ce09c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x220, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x220, 8) | inferred |
| 7 | 0x6ce09c | (register, 0x40a8, 8) = (unique, 0x51700, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x40a8, 8) | (unique, 0x51700, 8), (const, 0xffffffffffffff80, 8) | exact |
| 8 | 0x6ce0a0 | (register, 0x40b0, 4) = (unique, 0x1000003d, 4) + (const, 0x1, 4) | (register, 0x40b0, 4) | (unique, 0x1000003d, 4), (const, 0x1, 4) | exact |
| 9 | 0x6ce0a0 | (unique, 0x10000011, 4) = int_2comp((unique, 0x4cd00, 4)) | (unique, 0x10000011, 4) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x6ce0a4 | branch((ram, 0x6ce0b8, 1)) |  | (ram, 0x6ce0b8, 1) | inferred |
| 11 | 0x6ce0b0 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 12 | 0x6ce0b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6ce0b8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 14 | 0x6ce0b8 | (unique, 0x10000031, 8) = phi((register, 0x4048, 8), (register, 0x40a0, 8)) | (unique, 0x10000031, 8) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x6ce0b8 | (unique, 0x1000003d, 4) = phi((unique, 0x10000011, 4), (register, 0x40b0, 4)) | (unique, 0x1000003d, 4) | (unique, 0x10000011, 4), (register, 0x40b0, 4) | inferred |
| 16 | 0x6ce0b8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 17 | 0x6ce0b8 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ce0bc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6ce0bc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6ce0c0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000096, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000096, 1) | inferred |
| 21 | 0x6ce0c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ce0e4, 1) |  | (ram, 0x6ce0e4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6ce0c0 | (unique, 0x10000096, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000096, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x6ce0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 24 | 0x6ce0c4 | (unique, 0x10000056, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ce0cc | (register, 0x108, 1) = int_notequal((unique, 0x7b000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7b000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ce0cc | (unique, 0x10000066, 8) = (register, 0x40a8, 8) + (const, 0x80, 8) | (unique, 0x10000066, 8) | (register, 0x40a8, 8), (const, 0x80, 8) | exact |
| 27 | 0x6ce0cc | (unique, 0x1000006e, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 28 | 0x6ce0cc | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ce0cc | (unique, 0x10000097, 8) = ptradd((unique, 0x10000076, 8), (unique, 0x10000066, 8), (const, 0x1, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000076, 8), (unique, 0x10000066, 8), (const, 0x1, 8) | inferred |
| 30 | 0x6ce0cc | (unique, 0x7b000, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x7b000, 8) | (unique, 0x10000097, 8) | inferred |
| 31 | 0x6ce0d0 | if ((register, 0x108, 1)) goto (ram, 0x6ce0e4, 1) |  | (ram, 0x6ce0e4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6ce0d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x6ce0d4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ce0d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6ce0d8 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 36 | 0x6ce0dc | if ((register, 0x108, 1)) goto (ram, 0x6ce0e4, 1) |  | (ram, 0x6ce0e4, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6ce0e0 | (ram, 0x6cd64c, 8)((unique, 0x7b000, 8)) |  | (ram, 0x6cd64c, 8), (unique, 0x7b000, 8) | inferred |
| 38 | 0x6ce0e0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x62, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x62, 4) | inferred |
| 39 | 0x6ce0e4 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 40 | 0x6ce0e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6ce0a8, 1) |  | (ram, 0x6ce0a8, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x6ce0e4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 42 | 0x6ce0e8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 43 | 0x6ce0f4 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x6ce0f4 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce068\n0x6ce088"]
    BB1["Block 1\n0x6ce08c\n0x6ce0a4"]
    BB2["Block 2\n0x6ce0b8\n0x6ce0c0"]
    BB3["Block 3\n0x6ce0c4\n0x6ce0d0"]
    BB4["Block 4\n0x6ce0d4\n0x6ce0dc"]
    BB5["Block 5\n0x6ce0e0\n0x6ce0e0"]
    BB6["Block 6\n0x6ce0e4\n0x6ce0e4"]
    BB7["Block 7\n0x6ce0a8\n0x6ce0b4"]
    BB8["Block 8\n0x6ce0e8\n0x6ce0f4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce068 | 0x6ce088 | 0 | 2 |
| 1 | 0x6ce08c | 0x6ce0a4 | 1 | 1 |
| 2 | 0x6ce0b8 | 0x6ce0c0 | 2 | 2 |
| 3 | 0x6ce0c4 | 0x6ce0d0 | 1 | 2 |
| 4 | 0x6ce0d4 | 0x6ce0dc | 1 | 2 |
| 5 | 0x6ce0e0 | 0x6ce0e0 | 1 | 1 |
| 6 | 0x6ce0e4 | 0x6ce0e4 | 4 | 2 |
| 7 | 0x6ce0a8 | 0x6ce0b4 | 1 | 1 |
| 8 | 0x6ce0e8 | 0x6ce0f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6ce068\n0x6ce08b"]
    BB1["Block 1\n0x6ce08c\n0x6ce0a7"]
    BB2["Block 2\n0x6ce0a8\n0x6ce0b7"]
    BB3["Block 3\n0x6ce0b8\n0x6ce0c3"]
    BB4["Block 4\n0x6ce0c4\n0x6ce0d3"]
    BB5["Block 5\n0x6ce0d4\n0x6ce0df"]
    BB6["Block 6\n0x6ce0e0\n0x6ce0e3"]
    BB7["Block 7\n0x6ce0e4\n0x6ce0e7"]
    BB8["Block 8\n0x6ce0e8\n0x6ce0f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ce068 | 0x6ce08b | 9 |
| 1 | 0x6ce08c | 0x6ce0a7 | 7 |
| 2 | 0x6ce0a8 | 0x6ce0b7 | 4 |
| 3 | 0x6ce0b8 | 0x6ce0c3 | 3 |
| 4 | 0x6ce0c4 | 0x6ce0d3 | 4 |
| 5 | 0x6ce0d4 | 0x6ce0df | 3 |
| 6 | 0x6ce0e0 | 0x6ce0e3 | 1 |
| 7 | 0x6ce0e4 | 0x6ce0e7 | 1 |
| 8 | 0x6ce0e8 | 0x6ce0f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cd64c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertAllObjectsToDummyObjects["ConvertAllObjectsToDummyObjects"]
    ConvertAllObjectsToDummyObjects_caller["ConvertAllObjectsToDummyObjects"]
    ConvertAllObjectsToDummyObjects_caller --> ConvertAllObjectsToDummyObjects
    ConvertToDummyObject_callee["ConvertToDummyObject"]
    ConvertAllObjectsToDummyObjects -->|"call"| ConvertToDummyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertAllObjectsToDummyObjects` | `CPopulation` | `0x32af70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` | `0x6ce0e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946868` | — | — | DATA | No | Yes |
| `0x32af7c` | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | COMPUTED_CALL | Yes | Yes |
| `0x87e400` | — | — | INDIRECTION | No | Yes |
| `0x8e8818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | WRITE | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

