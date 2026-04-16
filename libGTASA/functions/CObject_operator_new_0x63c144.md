# Function: `operator_new`

> **Qualified Name:** `CObject::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c144` |
| **Signature** | `void * operator_new(size_t nSize, int32 index)` |
| **Return Type** | `void *` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x63c144` .. `0x63c19b` |

## Function Metadata

**Comment:**

Object.cpp:277
DWARF DIE: ba5849
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator new

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c144
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void * operator_new(size_t nSize, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CObjectPool * | CObjectPool
 */

/* Object.cpp:277
   DWARF DIE: ba5849
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator new */

void * CObject::operator_new(size_t nSize,int32 index)

{
  uint8 *puVar1;
  StorageType *pauVar2;
  long lVar3;
  CObjectPool *pCVar4;
  long lVar5;
  
  pCVar4 = CPools::ms_pObjectPool;
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * New(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
  lVar3 = (long)((ulong)(uint)index << 0x20) >> 0x28;
  pauVar2 = CPools::ms_pObjectPool->m_aStorage;
                    /* Begin: inline void SetNotFreeAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index)
                       Unresolved local var: bool FreeIndexSet@[???]
                       Begin: inline void SetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index, bool bIsFree) */
  CPools::ms_pObjectPool->m_aFlags[lVar3] = CPools::ms_pObjectPool->m_aFlags[lVar3] & 0x7f;
                    /* Begin: inline void SetReference(CPool<CObject,_CCutsceneObject> * this, int32
                       index, int32 nReference) */
  pCVar4->m_aFlags[lVar3] = pCVar4->m_aFlags[lVar3] & 0x80 | (byte)index & 0x7f;
  lVar5 = 0;
  do {
    pCVar4->m_nFreeIndex = (int32)lVar5;
    puVar1 = pCVar4->m_aFlags + lVar5;
    lVar5 = lVar5 + 1;
  } while (-1 < (char)*puVar1);
  return pauVar2 + lVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c144` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000061, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x63c144` | **COPY** | `(unique, 0x10000059, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2 | `0x63c144` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x63c14c` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Left bit shift |
| 4 | `0x63c14c` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000065, 8), (const, 0x28, 8)` | Signed (arithmetic) right bit shift |
| 5 | `0x63c14c` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 6 | `0x63c154` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 7 | `0x63c154` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x63c154` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63c154` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63c158` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x63c158` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x63c15c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x7f, 1)` | Bitwise AND |
| 13 | `0x63c160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x63c160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 15 | `0x63c160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63c164` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x63c164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63c168` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x63c168` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x63c170` | **INT_AND** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (const, 0x7f, 1)` | Bitwise AND |
| 21 | `0x63c170` | **INT_AND** | `(unique, 0x10000020, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 22 | `0x63c170` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000020, 1), (unique, 0x10000021, 1)` | Bitwise OR |
| 23 | `0x63c174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x63c174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 25 | `0x63c174` | **SUBPIECE** | `(unique, 0x10000024, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x63c174` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63c178` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x63c178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63c17c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x63c180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 31 | `0x63c180` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x63c180` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x63c180` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63c180` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x63c180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000059, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63c184` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x63c184` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x63c188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 39 | `0x63c18c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000006d, 1)` | Signed integer less-than (<) |
| 40 | `0x63c18c` | **CBRANCH** | `` | `(ram, 0x63c180, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x63c18c` | **CAST** | `(unique, 0x1000006d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 42 | `0x63c194` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (unique, 0x6bc00, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x63c198` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x63c198` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0xe300, 8) | ? | — | 64 | 65 | 1 |
| pauVar2 | (unique, 0x48400, 8) | ? | — | 13 | 148 | 135 |
| index | (register, 0x4008, 4) | ? | — | 131 | 150 | 19 |
| lVar3 | (unique, 0x6bc00, 8) | ? | — | 8 | 148 | 140 |
| nSize | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar4 | (unique, 0x10000059, 8) | ? | — | 145 | 149 | 4 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 70 | 110 | 40 |
| lVar5 | (register, 0x4060, 8) | ? | — | 64 | 110 | 46 |
| lVar5 | (register, 0x4060, 8) | ? | — | 58 | 110 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4060, 8) | 0x63c180 | SUBPIECE@0x63c180, PTRADD@0x63c184, INT_ADD@0x63c188 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c144 | — |
| block_1 | BlockNode | B1 | 0x63c180 | — |
| block_2 | BlockNode | B2 | 0x63c190 | — |
| stmt_0 | StmtNode | assignment | 0x63c144 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000061, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x63c144 | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63c144 | 2 |
| expr_5 | ExprNode | (unique, 0x10000061, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x63c14c | 3 |
| expr_7 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c14c | 4 |
| expr_9 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000065, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c14c | 5 |
| expr_11 | ExprNode | (unique, 0x10000065, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x63c154 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | load | 0x63c154 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c154 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63c154 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c158 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63c158 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c15c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x7f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x63c160 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | store | 0x63c160 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x63c160 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | load | 0x63c164 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63c164 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63c168 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x63c168 | 19 |
| expr_39 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c170 | 20 |
| expr_41 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (const, 0x7f, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x63c170 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c170 | 22 |
| expr_45 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000020, 1), (unique, 0x10000021, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c174 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x63c174 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x63c174 | 25 |
| expr_51 | ExprNode | (unique, 0x10000024, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c174 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | load | 0x63c178 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63c178 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63c17c | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x63c180 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63c180 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63c180 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63c180 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63c180 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63c180 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000059, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63c184 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | load | 0x63c184 | 37 |
| expr_75 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63c188 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63c18c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000006d, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x63c18c | 40 |
| expr_81 | ExprNode | None (ram, 0x63c180, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x63c18c | 41 |
| expr_83 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x63c194 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (unique, 0x6bc00, 8), (const, 0x2... | — | — |
| stmt_86 | StmtNode | return | 0x63c198 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63c198 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c144 | (register, 0x4008, 8) = int_zext((unique, 0x10000061, 4)) | (register, 0x4008, 8) | (unique, 0x10000061, 4) | inferred |
| 1 | 0x63c144 | (unique, 0x10000059, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x10000059, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 2 | 0x63c144 | (unique, 0x10000061, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000061, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x63c14c | (unique, 0x6bc00, 8) = int_left((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x63c14c | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000065, 8), (const, 0x28, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000065, 8), (const, 0x28, 8) | inferred |
| 5 | 0x63c14c | (unique, 0x10000065, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000065, 8) | (unique, 0x6bc00, 8) | inferred |
| 6 | 0x63c154 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 7 | 0x63c154 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x63c154 | (unique, 0x10000029, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x63c154 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 10 | 0x63c158 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 11 | 0x63c158 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x63c15c | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x7f, 1) | inferred |
| 13 | 0x63c160 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 14 | 0x63c160 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 15 | 0x63c160 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f, 4) | inferred |
| 16 | 0x63c164 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x63c164 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 18 | 0x63c168 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 19 | 0x63c168 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x63c170 | (unique, 0x10000021, 1) = int_and((unique, 0x10000024, 1), (const, 0x7f, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (const, 0x7f, 1) | inferred |
| 21 | 0x63c170 | (unique, 0x10000020, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000020, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 22 | 0x63c170 | (unique, 0x74900, 1) = int_or((unique, 0x10000020, 1), (unique, 0x10000021, 1)) | (unique, 0x74900, 1) | (unique, 0x10000020, 1), (unique, 0x10000021, 1) | inferred |
| 23 | 0x63c174 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 24 | 0x63c174 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 25 | 0x63c174 | (unique, 0x10000024, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000024, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 26 | 0x63c174 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x37, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x37, 4) | inferred |
| 27 | 0x63c178 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x63c178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 29 | 0x63c17c | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x63c180 | *((unique, 0xc000, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | exact |
| 31 | 0x63c180 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 32 | 0x63c180 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x63c180 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x63c180 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 35 | 0x63c180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000059, 8), (const, 0x14, 8) | inferred |
| 36 | 0x63c184 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 37 | 0x63c184 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x63c188 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 39 | 0x63c18c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000006d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000006d, 1) | inferred |
| 40 | 0x63c18c | if ((unique, 0x30c00, 1)) goto (ram, 0x63c180, 1) |  | (ram, 0x63c180, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x63c18c | (unique, 0x1000006d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000006d, 1) | (unique, 0x4b700, 1) | inferred |
| 42 | 0x63c194 | (register, 0x4000, 8) = ptradd((unique, 0x48400, 8), (unique, 0x6bc00, 8), (const, 0x220, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (unique, 0x6bc00, 8), (const, 0x220, 8) | inferred |
| 43 | 0x63c198 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x63c198 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c144\n0x63c17c"]
    BB1["Block 1\n0x63c180\n0x63c18c"]
    BB2["Block 2\n0x63c190\n0x63c198"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c144 | 0x63c17c | 0 | 1 |
| 1 | 0x63c180 | 0x63c18c | 2 | 2 |
| 2 | 0x63c190 | 0x63c198 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63c144\n0x63c17f"]
    BB1["Block 1\n0x63c180\n0x63c18f"]
    BB2["Block 2\n0x63c190\n0x63c19b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c144 | 0x63c17f | 15 |
| 1 | 0x63c180 | 0x63c18f | 4 |
| 2 | 0x63c190 | 0x63c19b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    operator_new_caller["operator_new"]
    operator_new_caller --> operator_new
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `CObject` | `0x31a4a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e300` | — | — | DATA | No | Yes |
| `0x31a4ac` | CObject::operator_new | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad50` | — | — | INDIRECTION | No | Yes |
| `0x8d9fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CObject::operator_new | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
