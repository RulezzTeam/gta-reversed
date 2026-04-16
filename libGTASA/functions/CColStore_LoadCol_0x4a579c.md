# Function: `LoadCol`

> **Qualified Name:** `CColStore::LoadCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a579c` |
| **Signature** | `bool LoadCol(CColStore * this, int32 index, uint8 * pBuffer, int32 size)` |
| **Return Type** | `bool` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4a579c` .. `0x4a5823` |

## Function Metadata

**Comment:**

ColStore.cpp:177
DWARF DIE: 4bad67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a579c
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: bool LoadCol(CColStore * this, int32 index, uint8 * pBuffer, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionFileFirstTime @ 0x329d20 | CFileLoader
 * CALLEE: LoadCollisionFile @ 0x324a80 | CFileLoader
 * TYPE: StorageType * | StorageType
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CColStore * | CColStore
 */

/* ColStore.cpp:177
   DWARF DIE: 4bad67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool __thiscall CColStore::LoadCol(CColStore *this,int32 index,uint8 *pBuffer,int32 size)

{
  uint32 size_00;
  bool bVar1;
  StorageType *pauVar2;
  
                    /* Unresolved local var: ColDef * pColDef@[???] */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
  size_00 = (uint32)this;
  if ((char)ms_pColPool->m_aFlags[(int)size_00] < '\0') {
    pauVar2 = (StorageType *)0x0;
  }
  else {
    pauVar2 = ms_pColPool->m_aStorage + (int)size_00;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: bool rt@[???] */
  if (*(short *)(*pauVar2 + 0x24) < *(short *)(*pauVar2 + 0x22)) {
    bVar1 = CFileLoader::LoadCollisionFileFirstTime
                      ((uint8 *)(ulong)(uint)index,(uint32)pBuffer,(uint8)this);
    if (bVar1) {
LAB_004a5810:
      (*pauVar2)[0x28] = '\x01';
      return true;
    }
  }
  else {
    bVar1 = CFileLoader::LoadCollisionFile
                      ((CFileLoader *)(ulong)(uint)index,(uint8 *)((ulong)pBuffer & 0xffffffff),
                       size_00,(uint8)size);
    if (bVar1) goto LAB_004a5810;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a579c` | **INT_ZEXT** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000006b, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4a579c` | **CAST** | `(unique, 0x1000006b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4a579c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 3 | `0x4a57b8` | **SUBPIECE** | `(unique, 0x10000012, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4a57b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000077, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4a57b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000007c, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4a57b8` | **CAST** | `(unique, 0x10000077, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| 7 | `0x4a57b8` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| 8 | `0x4a57bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4a57bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a57c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4a57c0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x4a57c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 13 | `0x4a57c4` | **CBRANCH** | `` | `(ram, 0x4a57d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4a57c4` | **CAST** | `(unique, 0x1000007b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 15 | `0x4a57c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 16 | `0x4a57c8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(ram, 0xa76090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a57d0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4a57d4` | **BRANCH** | `` | `(ram, 0x4a57dc, 1)` | Unconditional jump to target address |
| 19 | `0x4a57d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x4a57dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 21 | `0x4a57dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4a57dc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a57dc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003b, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4a57dc` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 25 | `0x4a57e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 26 | `0x4a57e0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a57e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004b, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4a57e0` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x4a57e8` | **INT_AND** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 30 | `0x4a57e8` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x4a57e8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 32 | `0x4a57f4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 33 | `0x4a57f4` | **CBRANCH** | `` | `(ram, 0x4a5808, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4a57f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329d20, 8), (unique, 0x100000a0, 8), (register, 0x4008, 4), (...` | Direct function call |
| 35 | `0x4a57f8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x4a57f8` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x4a57f8` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4a57f8` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0x1000006f, 8)` | Type cast without changing bit representation |
| 39 | `0x4a57fc` | **CBRANCH** | `` | `(ram, 0x4a5810, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4a5800` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a5808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 42 | `0x4a5808` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4a5808` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4a580c` | **CBRANCH** | `` | `(ram, 0x4a5800, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4a5810` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4a5814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x4a5814` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4a5814` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a5814` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4a5818` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 51 | `0x4a5820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x4a5820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x4a5820` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 54 | `0x4a5820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x4a5820` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |
| 56 | `0x4a5820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar2 | (register, 0x4098, 8) | ? | — | 236 | 291 | 55 |
| pauVar2 | (register, 0x4098, 8) | ? | — | 236 | 286 | 50 |
| pauVar2 | (register, 0x4098, 8) | ? | — | 95 | 236 | 141 |
| bVar1 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| pBuffer | (register, 0x4010, 8) | ? | — | 184 | 302 | 118 |
| index | (register, 0x4008, 4) | ? | — | 295 | 295 | 0 |
| size_00 | (unique, 0x10000012, 4) | ? | — | 89 | 299 | 210 |
| size | (register, 0x4018, 4) | ? | — | 199 | 199 | 0 |
| this | (register, 0x4000, 8) | ? | — | 190 | 241 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | uint8 * | 1 |
| index | typedef int32 sdword | 1 |
| size | typedef int32 sdword | 1 |
| this | CColStore * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar2 | (register, 0x4098, 8) | 0x4a57dc | PTRSUB@0x4a57dc, PTRSUB@0x4a57e0, PTRSUB@0x4a5814 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a579c | — |
| block_1 | BlockNode | B1 | 0x4a57d8 | — |
| block_2 | BlockNode | B2 | 0x4a57c8 | — |
| block_3 | BlockNode | B3 | 0x4a57dc | — |
| block_4 | BlockNode | B4 | 0x4a5808 | — |
| block_5 | BlockNode | B5 | 0x4a57f8 | — |
| block_6 | BlockNode | B6 | 0x4a5810 | — |
| block_7 | BlockNode | B7 | 0x4a5800 | — |
| stmt_0 | StmtNode | assignment | 0x4a579c | 0 |
| expr_1 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000006b, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a579c | 1 |
| expr_3 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a579c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a57b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a57b8 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (unique, 0x10000077, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a57b8 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (unique, 0x1000007c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a57b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000012, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a57b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000012, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4a57bc | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a57bc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a57c0 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x4a57c0 | 11 |
| expr_23 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a57c4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007b, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4a57c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4a57d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a57c4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4a57c8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a57c8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000002b, 8) (ram, 0xa76090, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a57d0 | 17 |
| expr_35 | ExprNode | (register, 0x4098, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | branch | 0x4a57d4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4a57dc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a57d8 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a57dc | 20 |
| expr_41 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a57dc | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a57dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a57dc | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003b, 8), (const, 0x22, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a57dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 8) (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4a57e0 | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a57e0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a57e0 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004b, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a57e0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000088, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a57e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0xffffffff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a57e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000090, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a57e8 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 8) (unique, 0x10000098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a57f4 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x4a57f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4a5808, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4a57f8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x329d20, 8), (unique, 0x100000a0, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x4a57f8 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a57f8 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a57f8 | 37 |
| expr_75 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a57f8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x1000006f, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4a57fc | 39 |
| expr_79 | ExprNode | None (ram, 0x4a5810, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a5800 | 40 |
| expr_81 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_82 | StmtNode | call | 0x4a5808 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x324a80, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x4a5808 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a5808 | 43 |
| expr_87 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4a580c | 44 |
| expr_89 | ExprNode | None (ram, 0x4a5800, 1), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a5810 | 45 |
| expr_91 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4a5814 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a5814 | 47 |
| expr_95 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a5814 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a5814 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a5818 | 50 |
| expr_101 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_102 | StmtNode | return | 0x4a5820 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a5820 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a5820 | 53 |
| expr_107 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a5820 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a5820 | 55 |
| expr_111 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |
| stmt_112 | StmtNode | return | 0x4a5820 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a579c | (unique, 0x1000006f, 8) = int_zext((unique, 0x1000006b, 4)) | (unique, 0x1000006f, 8) | (unique, 0x1000006b, 4) | inferred |
| 1 | 0x4a579c | (unique, 0x1000006b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000006b, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4a579c | (register, 0x4008, 8) = cast((unique, 0x1000006f, 8)) | (register, 0x4008, 8) | (unique, 0x1000006f, 8) | inferred |
| 3 | 0x4a57b8 | (unique, 0x10000012, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x4a57b8 | (register, 0x4050, 8) = int_sext((unique, 0x10000077, 4)) | (register, 0x4050, 8) | (unique, 0x10000077, 4) | inferred |
| 5 | 0x4a57b8 | (register, 0x4050, 8) = int_sext((unique, 0x1000007c, 4)) | (register, 0x4050, 8) | (unique, 0x1000007c, 4) | inferred |
| 6 | 0x4a57b8 | (unique, 0x10000077, 4) = cast((unique, 0x10000012, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000012, 4) | inferred |
| 7 | 0x4a57b8 | (unique, 0x1000007c, 4) = cast((unique, 0x10000012, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000012, 4) | inferred |
| 8 | 0x4a57bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4a57bc | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4a57c0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4a57c0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x4a57c4 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000007b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007b, 1), (const, 0x0, 1) | inferred |
| 13 | 0x4a57c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a57d8, 1) |  | (ram, 0x4a57d8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x4a57c4 | (unique, 0x1000007b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000007b, 1) | (unique, 0x4b700, 1) | inferred |
| 15 | 0x4a57c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 16 | 0x4a57c8 | (unique, 0x1000002b, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (ram, 0xa76090, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a57d0 | (register, 0x4098, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (register, 0x4098, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x4a57d4 | branch((ram, 0x4a57dc, 1)) |  | (ram, 0x4a57dc, 1) | inferred |
| 19 | 0x4a57d8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x4a57dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 21 | 0x4a57dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x4a57dc | (unique, 0x1000003b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a57dc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x22, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003b, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4a57dc | (unique, 0x10000080, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000080, 8) | (unique, 0xbe00, 8) | inferred |
| 25 | 0x4a57e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 26 | 0x4a57e0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a57e0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000004b, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004b, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4a57e0 | (unique, 0x10000088, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000088, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x4a57e8 | (unique, 0x10000098, 8) = int_and((unique, 0x10000090, 8), (const, 0xffffffff, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0xffffffff, 8) | inferred |
| 30 | 0x4a57e8 | (unique, 0x10000090, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000090, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x4a57e8 | (register, 0x4008, 8) = cast((unique, 0x10000098, 8)) | (register, 0x4008, 8) | (unique, 0x10000098, 8) | inferred |
| 32 | 0x4a57f4 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 33 | 0x4a57f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4a5808, 1) |  | (ram, 0x4a5808, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x4a57f8 | (register, 0x4000, 1) = (ram, 0x329d20, 8)((unique, 0x100000a0, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 1) | (ram, 0x329d20, 8), (unique, 0x100000a0, 8), (register, 0x4008, 4),... | inferred |
| 35 | 0x4a57f8 | (register, 0x4008, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 36 | 0x4a57f8 | (register, 0x4010, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x4a57f8 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x40, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x40, 4) | inferred |
| 38 | 0x4a57f8 | (unique, 0x100000a0, 8) = cast((unique, 0x1000006f, 8)) | (unique, 0x100000a0, 8) | (unique, 0x1000006f, 8) | inferred |
| 39 | 0x4a57fc | if ((register, 0x4000, 1)) goto (ram, 0x4a5810, 1) |  | (ram, 0x4a5810, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x4a5800 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 41 | 0x4a5808 | (register, 0x4000, 1) = (ram, 0x324a80, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x10000012, 4), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x324a80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 42 | 0x4a5808 | (register, 0x4018, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 43 | 0x4a5808 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x59, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x59, 4) | inferred |
| 44 | 0x4a580c | if ((register, 0x4000, 1)) goto (ram, 0x4a5800, 1) |  | (ram, 0x4a5800, 1), (register, 0x4000, 1) | inferred |
| 45 | 0x4a5810 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 46 | 0x4a5814 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x4a5814 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x57, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x57, 4) | inferred |
| 48 | 0x4a5814 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a5814 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x28, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4a5818 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 51 | 0x4a5820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x4a5820 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x4a5820 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 54 | 0x4a5820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x4a5820 | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |
| 56 | 0x4a5820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a579c\n0x4a57c4"]
    BB1["Block 1\n0x4a57d8\n0x4a57d8"]
    BB2["Block 2\n0x4a57c8\n0x4a57d4"]
    BB3["Block 3\n0x4a57dc\n0x4a57f4"]
    BB4["Block 4\n0x4a5808\n0x4a580c"]
    BB5["Block 5\n0x4a57f8\n0x4a57fc"]
    BB6["Block 6\n0x4a5810\n0x4a5820"]
    BB7["Block 7\n0x4a5800\n0x4a5820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a579c | 0x4a57c4 | 0 | 2 |
| 1 | 0x4a57d8 | 0x4a57d8 | 1 | 1 |
| 2 | 0x4a57c8 | 0x4a57d4 | 1 | 1 |
| 3 | 0x4a57dc | 0x4a57f4 | 2 | 2 |
| 4 | 0x4a5808 | 0x4a580c | 1 | 2 |
| 5 | 0x4a57f8 | 0x4a57fc | 1 | 2 |
| 6 | 0x4a5810 | 0x4a5820 | 2 | 0 |
| 7 | 0x4a5800 | 0x4a5820 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a579c\n0x4a57c7"]
    BB1["Block 1\n0x4a57c8\n0x4a57d7"]
    BB2["Block 2\n0x4a57d8\n0x4a57db"]
    BB3["Block 3\n0x4a57dc\n0x4a57f7"]
    BB4["Block 4\n0x4a57f8\n0x4a57ff"]
    BB5["Block 5\n0x4a5800\n0x4a5807"]
    BB6["Block 6\n0x4a5808\n0x4a580f"]
    BB7["Block 7\n0x4a5810\n0x4a5817"]
    BB8["Block 8\n0x4a5818\n0x4a5823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a579c | 0x4a57c7 | 11 |
| 1 | 0x4a57c8 | 0x4a57d7 | 4 |
| 2 | 0x4a57d8 | 0x4a57db | 1 |
| 3 | 0x4a57dc | 0x4a57f7 | 7 |
| 4 | 0x4a57f8 | 0x4a57ff | 2 |
| 5 | 0x4a5800 | 0x4a5807 | 2 |
| 6 | 0x4a5808 | 0x4a580f | 2 |
| 7 | 0x4a5810 | 0x4a5817 | 2 |
| 8 | 0x4a5818 | 0x4a5823 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | uint8 * |
| parameter | index | typedef int32 sdword |
| parameter | size | typedef int32 sdword |
| parameter | this | CColStore * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329d20, 8) |
| call_arg | callee: (ram, 0x324a80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadCol["LoadCol"]
    LoadCol_caller["LoadCol"]
    LoadCol_caller --> LoadCol
    LoadCollisionFileFirstTime_callee["LoadCollisionFileFirstTime"]
    LoadCol -->|"call"| LoadCollisionFileFirstTime_callee
    LoadCollisionFile_callee["LoadCollisionFile"]
    LoadCol -->|"call"| LoadCollisionFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCol` | `CColStore` | `0x32fc90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x329d20` | `0x4a57f8` | No | Yes | LoadCollisionFileFirstTime |
| `LoadCollisionFile` | `CFileLoader` | `0x324a80` | `0x4a5808` | No | Yes | LoadCollisionFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ef8` | — | — | DATA | No | Yes |
| `0x32fc9c` | CColStore::LoadCol | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x8710a8` | — | — | INDIRECTION | No | Yes |
| `0x8b1b70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CColStore::LoadCol | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

