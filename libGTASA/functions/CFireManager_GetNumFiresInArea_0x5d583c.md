# Function: `GetNumFiresInArea`

> **Qualified Name:** `CFireManager::GetNumFiresInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d583c` |
| **Signature** | `int32 GetNumFiresInArea(CFireManager * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x5d583c` .. `0x5d58b7` |

## Function Metadata

**Comment:**

Fire.cpp:1552
DWARF DIE: 9d091b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumFiresInArea(CFireManager * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d583c
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: int32 GetNumFiresInArea(CFireManager * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CFireManager * | CFireManager
 */

/* Fire.cpp:1552
   DWARF DIE: 9d091b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumFiresInArea(CFireManager * this, float MinX, float MinY,
   float MinZ, float MaxX, float MaxY, float MaxZ) */

int32 __thiscall
CFireManager::GetNumFiresInArea
          (CFireManager *this,float MinX,float MinY,float MinZ,float MaxX,float MaxY,float MaxZ)

{
  int iVar1;
  long lVar2;
  float fVar3;
  
                    /* Unresolved local var: int numFiresInRange@[DW_OP_consts: 0;
                       DW_OP_stack_value] */
  lVar2 = 0;
  iVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if ((((((&this->m_Fires[0].field_0x0)[lVar2] & 3) == 1) &&
         (fVar3 = *(float *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.x + lVar2),
         MinX <= fVar3)) && (fVar3 <= MaxX)) &&
       ((fVar3 = *(float *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.y + lVar2),
        MinY <= fVar3 && (fVar3 <= MaxY)))) {
      fVar3 = *(float *)((long)&this->m_Fires[0].m_vLocation.super_RwV3d.z + lVar2);
      iVar1 = iVar1 + (uint)(fVar3 <= MaxZ && MinZ <= fVar3);
    }
    lVar2 = lVar2 + 0x38;
  } while (lVar2 != 0xd20);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d583c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x5d5840` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5d5844` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x5d5844` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d5844` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5d5844` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d5844` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d5844` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5d5848` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x3, 1)` | Bitwise AND |
| 9 | `0x5d584c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x5d5850` | **CBRANCH** | `` | `(ram, 0x5d58a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d5858` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x5d5858` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d5858` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d5858` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d5858` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5d5858` | **INT_ADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (register, 0x4048, 8)` | Integer addition |
| 17 | `0x5d5858` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 18 | `0x5d5858` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 19 | `0x5d585c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 20 | `0x5d5860` | **CBRANCH** | `` | `(ram, 0x5d58a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5d5868` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 22 | `0x5d5868` | **CBRANCH** | `` | `(ram, 0x5d58a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5d5870` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x5d5870` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d5870` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000006f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d5870` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d5870` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d5870` | **INT_ADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (register, 0x4048, 8)` | Integer addition |
| 29 | `0x5d5870` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 30 | `0x5d5870` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 31 | `0x5d5874` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 32 | `0x5d5878` | **CBRANCH** | `` | `(ram, 0x5d58a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5d5880` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 34 | `0x5d5880` | **CBRANCH** | `` | `(ram, 0x5d58a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d5888` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5d5888` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5d5888` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d5888` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d5888` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5d5888` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (register, 0x4048, 8)` | Integer addition |
| 41 | `0x5d5888` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 42 | `0x5d5888` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 43 | `0x5d588c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5d5898` | **FLOAT_LESSEQUAL** | `(unique, 0x5d00, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 45 | `0x5d589c` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000027, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x5d589c` | **BOOL_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x5d00, 1), (register, 0x100, 1)` | Boolean AND |
| 47 | `0x5d58a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x24900, 4)` | Integer addition |
| 48 | `0x5d58a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 49 | `0x5d58a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d58a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd20, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5d58ac` | **CBRANCH** | `` | `(ram, 0x5d5844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5d58b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x5d58b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinZ | (register, 0x5040, 4) | ? | — | 326 | 326 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 314 | 314 | 0 |
| MaxY | (register, 0x5080, 4) | ? | — | 107 | 107 | 0 |
| MaxX | (register, 0x5060, 4) | ? | — | 64 | 64 | 0 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 31 | 302 | 271 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 74 | 314 | 240 |
| fVar3 | (register, 0x50c0, 4) | ? | — | 117 | 326 | 209 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 149 | 149 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 163 | 273 | 110 |
| lVar2 | (register, 0x4048, 8) | ? | — | 163 | 400 | 237 |
| lVar2 | (register, 0x4048, 8) | ? | — | 0 | 273 | 273 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 156 | 297 | 141 |
| iVar1 | (register, 0x4040, 4) | ? | — | 156 | 297 | 141 |
| iVar1 | (register, 0x4040, 4) | ? | — | 295 | 296 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 266 | 297 | 31 |
| this | (register, 0x4000, 8) | ? | — | 365 | 374 | 9 |
| MinX | (register, 0x5000, 4) | ? | — | 302 | 302 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinZ | float | 1 |
| MinY | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| MaxZ | float | 1 |
| this | CFireManager * | 1 |
| MinX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x5d5844 | PTRADD@0x5d5844, INT_ADD@0x5d5858, INT_ADD@0x5d5870, INT_ADD@0x5d5888, INT_ADD@0x5d58a4 |
| iVar1 | (register, 0x4040, 4) | 0x5d5844 | INT_ADD@0x5d58a0, MULTIEQUAL@0x5d58a4, MULTIEQUAL@0x5d58a4, MULTIEQUAL@0x5d58a4, MULTIE... |
| iVar1 | (register, 0x4040, 4) | 0x5d58a4 | MULTIEQUAL@0x5d5844, COPY@0x5d58b4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 44

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d583c | — |
| block_1 | BlockNode | B1 | 0x5d5844 | — |
| block_2 | BlockNode | B2 | 0x5d5854 | — |
| block_3 | BlockNode | B3 | 0x5d5864 | — |
| block_4 | BlockNode | B4 | 0x5d586c | — |
| block_5 | BlockNode | B5 | 0x5d587c | — |
| block_6 | BlockNode | B6 | 0x5d5884 | — |
| block_7 | BlockNode | B7 | 0x5d58a4 | — |
| block_8 | BlockNode | B8 | 0x5d58b0 | — |
| stmt_0 | StmtNode | assignment | 0x5d583c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5840 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5d5844 | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5844 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d5844 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5844 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5844 | 6 |
| expr_13 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d5844 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000097, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5848 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x3, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d584c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5d5850 | 10 |
| expr_21 | ExprNode | None (ram, 0x5d58a4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5d5858 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5858 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5858 | 13 |
| expr_27 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5858 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5858 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d5858 | 16 |
| expr_33 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5858 | 17 |
| expr_35 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5858 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d585c | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5d5860 | 20 |
| expr_41 | ExprNode | None (ram, 0x5d58a4, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5868 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5d5868 | 22 |
| expr_45 | ExprNode | None (ram, 0x5d58a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5d5870 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d5870 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5870 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000006f, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d5870 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5870 | 27 |
| expr_55 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000ff, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d5870 | 28 |
| expr_57 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5870 | 29 |
| expr_59 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000137, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d5870 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d5874 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5d5878 | 32 |
| expr_65 | ExprNode | None (ram, 0x5d58a4, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5880 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5d5880 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d58a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5d5888 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d5888 | 36 |
| expr_73 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d5888 | 37 |
| expr_75 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000087, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d5888 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d5888 | 39 |
| expr_79 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d5888 | 40 |
| expr_81 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5888 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d5888 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d588c | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d5898 | 44 |
| expr_89 | ExprNode | (unique, 0x5d00, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d589c | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000027, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d589c | 46 |
| expr_93 | ExprNode | (unique, 0x10000027, 1) (unique, 0x5d00, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d58a0 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x24900, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d58a4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d58a4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x5d58a8 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd20, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5d58ac | 51 |
| expr_103 | ExprNode | None (ram, 0x5d5844, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | return | 0x5d58b4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d58b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d583c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x5d5840 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5d5844 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x5d5844 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x5d5844 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 5 | 0x5d5844 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d5844 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5d5844 | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5d5848 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x3, 1) | inferred |
| 9 | 0x5d584c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 10 | 0x5d5850 | if ((register, 0x108, 1)) goto (ram, 0x5d58a4, 1) |  | (ram, 0x5d58a4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5d5858 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x5d5858 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d5858 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5d5858 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5d5858 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d5858 | (unique, 0x10000167, 8) = (unique, 0x1000015f, 8) + (register, 0x4048, 8) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (register, 0x4048, 8) | exact |
| 17 | 0x5d5858 | (unique, 0x1000015f, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000011f, 8) | inferred |
| 18 | 0x5d5858 | (unique, 0xc000, 8) = cast((unique, 0x10000167, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8) | inferred |
| 19 | 0x5d585c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 20 | 0x5d5860 | if ((register, 0x100, 1)) goto (ram, 0x5d58a4, 1) |  | (ram, 0x5d58a4, 1), (register, 0x100, 1) | inferred |
| 21 | 0x5d5868 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x5d5868 | if ((unique, 0x2800, 1)) goto (ram, 0x5d58a4, 1) |  | (ram, 0x5d58a4, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x5d5870 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x5d5870 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5d5870 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x4, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000006f, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5d5870 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d5870 | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x4, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000ff, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5d5870 | (unique, 0x10000177, 8) = (unique, 0x1000016f, 8) + (register, 0x4048, 8) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (register, 0x4048, 8) | exact |
| 29 | 0x5d5870 | (unique, 0x1000016f, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000137, 8) | inferred |
| 30 | 0x5d5870 | (unique, 0xc000, 8) = cast((unique, 0x10000177, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8) | inferred |
| 31 | 0x5d5874 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x5d5878 | if ((register, 0x100, 1)) goto (ram, 0x5d58a4, 1) |  | (ram, 0x5d58a4, 1), (register, 0x100, 1) | inferred |
| 33 | 0x5d5880 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x5d5880 | if ((unique, 0x2800, 1)) goto (ram, 0x5d58a4, 1) |  | (ram, 0x5d58a4, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x5d5888 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5d5888 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5d5888 | (unique, 0x100000df, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x4, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000087, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5d5888 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d5888 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5d5888 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (register, 0x4048, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (register, 0x4048, 8) | exact |
| 41 | 0x5d5888 | (unique, 0x1000017f, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x1000017f, 8) | (unique, 0x1000014f, 8) | inferred |
| 42 | 0x5d5888 | (unique, 0xc000, 8) = cast((unique, 0x10000187, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8) | inferred |
| 43 | 0x5d588c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x5d5898 | (unique, 0x5d00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x5d00, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 45 | 0x5d589c | (unique, 0x24900, 4) = int_zext((unique, 0x10000027, 1)) | (unique, 0x24900, 4) | (unique, 0x10000027, 1) | inferred |
| 46 | 0x5d589c | (unique, 0x10000027, 1) = bool_and((unique, 0x5d00, 1), (register, 0x100, 1)) | (unique, 0x10000027, 1) | (unique, 0x5d00, 1), (register, 0x100, 1) | inferred |
| 47 | 0x5d58a0 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x24900, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x24900, 4) | exact |
| 48 | 0x5d58a4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 49 | 0x5d58a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 50 | 0x5d58a8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd20, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd20, 8) | inferred |
| 51 | 0x5d58ac | if ((register, 0x108, 1)) goto (ram, 0x5d5844, 1) |  | (ram, 0x5d5844, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5d58b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x5d58b4 | (register, 0x4000, 4) = copy((register, 0x4040, 4)) | (register, 0x4000, 4) | (register, 0x4040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d583c\n0x5d5840"]
    BB1["Block 1\n0x5d5844\n0x5d5850"]
    BB2["Block 2\n0x5d5854\n0x5d5860"]
    BB3["Block 3\n0x5d5864\n0x5d5868"]
    BB4["Block 4\n0x5d586c\n0x5d5878"]
    BB5["Block 5\n0x5d587c\n0x5d5880"]
    BB6["Block 6\n0x5d5884\n0x5d58a0"]
    BB7["Block 7\n0x5d58a4\n0x5d58ac"]
    BB8["Block 8\n0x5d58b0\n0x5d58b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d583c | 0x5d5840 | 0 | 1 |
| 1 | 0x5d5844 | 0x5d5850 | 2 | 2 |
| 2 | 0x5d5854 | 0x5d5860 | 1 | 2 |
| 3 | 0x5d5864 | 0x5d5868 | 1 | 2 |
| 4 | 0x5d586c | 0x5d5878 | 1 | 2 |
| 5 | 0x5d587c | 0x5d5880 | 1 | 2 |
| 6 | 0x5d5884 | 0x5d58a0 | 1 | 1 |
| 7 | 0x5d58a4 | 0x5d58ac | 6 | 2 |
| 8 | 0x5d58b0 | 0x5d58b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5d583c\n0x5d5843"]
    BB1["Block 1\n0x5d5844\n0x5d5853"]
    BB2["Block 2\n0x5d5854\n0x5d5863"]
    BB3["Block 3\n0x5d5864\n0x5d586b"]
    BB4["Block 4\n0x5d586c\n0x5d587b"]
    BB5["Block 5\n0x5d587c\n0x5d5883"]
    BB6["Block 6\n0x5d5884\n0x5d58a3"]
    BB7["Block 7\n0x5d58a4\n0x5d58af"]
    BB8["Block 8\n0x5d58b0\n0x5d58b7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d583c | 0x5d5843 | 2 |
| 1 | 0x5d5844 | 0x5d5853 | 4 |
| 2 | 0x5d5854 | 0x5d5863 | 4 |
| 3 | 0x5d5864 | 0x5d586b | 2 |
| 4 | 0x5d586c | 0x5d587b | 4 |
| 5 | 0x5d587c | 0x5d5883 | 2 |
| 6 | 0x5d5884 | 0x5d58a3 | 8 |
| 7 | 0x5d58a4 | 0x5d58af | 3 |
| 8 | 0x5d58b0 | 0x5d58b7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinZ | float |
| parameter | MinY | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | MaxZ | float |
| parameter | this | CFireManager * |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumFiresInArea["GetNumFiresInArea"]
    GetNumFiresInArea_caller["GetNumFiresInArea"]
    GetNumFiresInArea_caller --> GetNumFiresInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumFiresInArea` | `CFireManager` | `0x32e6c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948410` | — | — | DATA | No | Yes |
| `0x32e6cc` | CFireManager::GetNumFiresInArea | CFireManager | COMPUTED_CALL | Yes | Yes |
| `0x878690` | — | — | INDIRECTION | No | Yes |
| `0x8cfb70` | — | — | DATA | No | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

