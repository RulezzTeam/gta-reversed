# Function: `CountPlanesAndHelis`

> **Qualified Name:** `CPlane::CountPlanesAndHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79c6d0` |
| **Signature** | `Int32 CountPlanesAndHelis(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x79c6d0` .. `0x79c767` |

## Function Metadata

**Comment:**

Planes.cpp:1881
DWARF DIE: 11695f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79c6d0
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: Int32 CountPlanesAndHelis(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 */

/* Planes.cpp:1881
   DWARF DIE: 11695f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPlane::CountPlanesAndHelis(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: Int32 Number@[DW_OP_constu: 0; DW_OP_stack_value]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar3 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    lVar4 = 0;
    lVar5 = (long)iVar3 * 0xc68 + -0x530;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    while (((char)CPools::ms_pVehiclePool->m_aFlags[lVar4 + (long)iVar3 + -1] < '\0' ||
           (*CPools::ms_pVehiclePool->m_aStorage + lVar5 == (uint8 *)0x738))) {
      lVar4 = lVar4 + -1;
      lVar5 = lVar5 + -0xc68;
      if (-iVar3 == (int)lVar4) {
        return iVar2;
      }
    }
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    iVar1 = 1 - iVar3;
    iVar3 = iVar3 + (int)lVar4 + -1;
    if (*(int *)(*CPools::ms_pVehiclePool->m_aStorage + lVar5) - 3U < 2) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar1 != (int)lVar4);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79c6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x79c6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79c6e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x79c6e0` | **CBRANCH** | `` | `(ram, 0x79c760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x79c6e4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x79c6e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79c6e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x79c6fc` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x79c6fc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x79c6fc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x79c700` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x79c700` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 12 | `0x79c700` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8)` | Integer addition |
| 13 | `0x79c704` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x79c704` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x79c708` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 16 | `0x79c70c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0x10000053, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x79c70c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x79c70c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x79c70c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x79c70c` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(register, 0x4070, 8), (unique, 0x1000004b, 8)` | Integer addition |
| 21 | `0x79c710` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000083, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 22 | `0x79c710` | **CBRANCH** | `` | `(ram, 0x79c724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x79c710` | **CAST** | `(unique, 0x10000083, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 24 | `0x79c714` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 25 | `0x79c714` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x79c718` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x79c718` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000063, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x79c71c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x738, 8)` | Integer equality comparison (==) |
| 29 | `0x79c720` | **CBRANCH** | `` | `(ram, 0x79c738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x79c724` | **INT_ADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 31 | `0x79c728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x56900, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 32 | `0x79c728` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x79c72c` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 34 | `0x79c730` | **CBRANCH** | `` | `(ram, 0x79c70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x79c738` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 36 | `0x79c738` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79c738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000073, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x79c738` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 39 | `0x79c73c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4048, 4)` | Integer subtraction |
| 40 | `0x79c740` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4070, 4)` | Integer addition |
| 41 | `0x79c740` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x79c744` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x79c748` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer subtraction |
| 44 | `0x79c74c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 45 | `0x79c750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x79c750` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x79c750` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4000, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x79c754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 49 | `0x79c758` | **CBRANCH** | `` | `(ram, 0x79c6fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x79c75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x79c75c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 52 | `0x79c75c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 53 | `0x79c75c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x79c75c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 55 | `0x79c75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 56 | `0x79c764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 57 | `0x79c764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x79c764` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar5 | (register, 0x4078, 8) | ? | — | 77 | 332 | 255 |
| lVar5 | (register, 0x4078, 8) | ? | — | 22 | 279 | 257 |
| lVar5 | (register, 0x4078, 8) | ? | — | 77 | 279 | 202 |
| lVar4 | (register, 0x4070, 8) | ? | — | 67 | 327 | 260 |
| lVar4 | (register, 0x4070, 8) | ? | — | 18 | 270 | 252 |
| lVar4 | (register, 0x4070, 8) | ? | — | 67 | 270 | 203 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 6 | 295 | 289 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 98 | 295 | 197 |
| iVar3 | (register, 0x4048, 4) | ? | — | 19 | 295 | 276 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 174 | 298 | 124 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 116 | 174 | 58 |
| iVar2 | (register, 0x4000, 4) | ? | — | 116 | 334 | 218 |
| iVar2 | (register, 0x4000, 4) | ? | — | 297 | 298 | 1 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 89 | 122 | 33 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4078, 8) | 0x79c70c | PTRADD@0x79c718, INT_ADD@0x79c72c, PTRADD@0x79c738 |
| lVar4 | (register, 0x4070, 8) | 0x79c70c | INT_ADD@0x79c70c, INT_ADD@0x79c724, SUBPIECE@0x79c740 |
| iVar3 | (register, 0x4048, 4) | 0x79c6fc | INT_SEXT@0x79c700, INT_SEXT@0x79c704, INT_2COMP@0x79c708, INT_SUB@0x79c73c, INT_ADD@0x7... |
| iVar2 | (unique, 0x34700, 4) | 0x79c750 | MULTIEQUAL@0x79c6fc, COPY@0x79c75c |
| iVar2 | (register, 0x4000, 4) | 0x79c6fc | COPY@0x79c75c, INT_ADD@0x79c750, MULTIEQUAL@0x79c750 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 41

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79c6d0 | — |
| block_1 | BlockNode | B1 | 0x79c760 | — |
| block_2 | BlockNode | B2 | 0x79c6e4 | — |
| block_3 | BlockNode | B3 | 0x79c6fc | — |
| block_4 | BlockNode | B4 | 0x79c70c | — |
| block_5 | BlockNode | B5 | 0x79c714 | — |
| block_6 | BlockNode | B6 | 0x79c724 | — |
| block_7 | BlockNode | B7 | 0x79c75c | — |
| block_8 | BlockNode | B8 | 0x79c738 | — |
| block_9 | BlockNode | B9 | 0x79c750 | — |
| block_10 | BlockNode | B10 | 0x79c750 | — |
| block_11 | BlockNode | B11 | 0x79c75c | — |
| stmt_0 | StmtNode | load | 0x79c6dc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79c6dc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79c6e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x79c6e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x79c760, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x79c6e4 | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79c6e4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79c6e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x79c6fc | 7 |
| expr_15 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79c6fc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79c6fc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x34700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x79c700 | 10 |
| expr_21 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79c700 | 11 |
| expr_23 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x79c700 | 12 |
| expr_25 | ExprNode | (register, 0x4078, 8) (unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x79c704 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x79c704 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79c708 | 15 |
| expr_31 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x79c70c | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (unique, 0x10000053, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | load | 0x79c70c | 17 |
| expr_35 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x79c70c | 18 |
| expr_37 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79c70c | 19 |
| expr_39 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79c70c | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x4070, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x79c710 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000083, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x79c710 | 22 |
| expr_45 | ExprNode | None (ram, 0x79c724, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x79c710 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 1) (unique, 0x4b700, 1) | — | — |
| stmt_48 | StmtNode | load | 0x79c714 | 24 |
| expr_49 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x79c714 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x79c718 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79c718 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000063, 8), (register, 0x4078, 8), (const, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x79c71c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x738, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x79c720 | 29 |
| expr_59 | ExprNode | None (ram, 0x79c738, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x79c724 | 30 |
| expr_61 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79c728 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x56900, 4), (register, 0x4070, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x79c728 | 32 |
| expr_65 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x79c72c | 33 |
| expr_67 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x79c730 | 34 |
| expr_69 | ExprNode | None (ram, 0x79c70c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x79c738 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79c738 | 36 |
| expr_73 | ExprNode | (unique, 0x10000073, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79c738 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000073, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x79c738 | 38 |
| expr_77 | ExprNode | (unique, 0x10000084, 8) (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x79c73c | 39 |
| expr_79 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x79c740 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4070, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x79c740 | 41 |
| expr_83 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x79c744 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x79c748 | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x79c74c | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x79c750 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x79c750 | 46 |
| expr_93 | ExprNode | (unique, 0x34700, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x79c750 | 47 |
| expr_95 | ExprNode | (unique, 0x34700, 4) (register, 0x4000, 4), (unique, 0x34700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x79c754 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (register, 0x4070, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x79c758 | 49 |
| expr_99 | ExprNode | None (ram, 0x79c6fc, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | return | 0x79c75c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79c75c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79c75c | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x79c75c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79c75c | 54 |
| expr_109 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x79c75c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | return | 0x79c764 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x79c764 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x79c764 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79c6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x79c6dc | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 2 | 0x79c6e0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x79c6e0 | if ((unique, 0x31500, 1)) goto (ram, 0x79c760, 1) |  | (ram, 0x79c760, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x79c6e4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x79c6e4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x79c6e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x79c6fc | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x79c6fc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x79c6fc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x34700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 10 | 0x79c700 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 11 | 0x79c700 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 12 | 0x79c700 | (register, 0x4078, 8) = (unique, 0x6df00, 8) + (const, 0xfffffffffffffad0, 8) | (register, 0x4078, 8) | (unique, 0x6df00, 8), (const, 0xfffffffffffffad0, 8) | exact |
| 13 | 0x79c704 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x79c704 | (unique, 0x1000004b, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000004b, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x79c708 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 16 | 0x79c70c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0x10000053, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0x10000053, 8), (const, 0x1, 8) | inferred |
| 17 | 0x79c70c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x79c70c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 19 | 0x79c70c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 20 | 0x79c70c | (unique, 0x10000053, 8) = (register, 0x4070, 8) + (unique, 0x1000004b, 8) | (unique, 0x10000053, 8) | (register, 0x4070, 8), (unique, 0x1000004b, 8) | exact |
| 21 | 0x79c710 | (unique, 0x30c00, 1) = int_sless((unique, 0x10000083, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000083, 1), (const, 0x0, 1) | inferred |
| 22 | 0x79c710 | if ((unique, 0x30c00, 1)) goto (ram, 0x79c724, 1) |  | (ram, 0x79c724, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x79c710 | (unique, 0x10000083, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000083, 1) | (unique, 0x4b700, 1) | inferred |
| 24 | 0x79c714 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 25 | 0x79c714 | (unique, 0x1000005b, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x79c718 | (unique, 0x10000063, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 27 | 0x79c718 | (unique, 0x24100, 8) = ptradd((unique, 0x10000063, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000063, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 28 | 0x79c71c | (register, 0x108, 1) = int_equal((unique, 0x24100, 8), (const, 0x738, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x738, 8) | inferred |
| 29 | 0x79c720 | if ((register, 0x108, 1)) goto (ram, 0x79c738, 1) |  | (ram, 0x79c738, 1), (register, 0x108, 1) | inferred |
| 30 | 0x79c724 | (register, 0x4070, 8) = (register, 0x4070, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8) | exact |
| 31 | 0x79c728 | (register, 0x108, 1) = int_equal((unique, 0x56900, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x56900, 4), (register, 0x4070, 4) | inferred |
| 32 | 0x79c728 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 33 | 0x79c72c | (register, 0x4078, 8) = (register, 0x4078, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0xfffffffffffff398, 8) | exact |
| 34 | 0x79c730 | if ((register, 0x108, 1)) goto (ram, 0x79c70c, 1) |  | (ram, 0x79c70c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x79c738 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 36 | 0x79c738 | (unique, 0x10000073, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 37 | 0x79c738 | (unique, 0xe300, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000073, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 38 | 0x79c738 | (unique, 0x10000084, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000084, 8) | (unique, 0xe300, 8) | inferred |
| 39 | 0x79c73c | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4048, 4) | exact |
| 40 | 0x79c740 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4070, 4) | exact |
| 41 | 0x79c740 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 42 | 0x79c744 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 43 | 0x79c748 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x3, 4) | exact |
| 44 | 0x79c74c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x79c750 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 46 | 0x79c750 | (unique, 0x34700, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 47 | 0x79c750 | (unique, 0x34700, 4) = phi((register, 0x4000, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4000, 4), (unique, 0x34700, 4) | inferred |
| 48 | 0x79c754 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (register, 0x4070, 4) | inferred |
| 49 | 0x79c758 | if ((register, 0x108, 1)) goto (ram, 0x79c6fc, 1) |  | (ram, 0x79c6fc, 1), (register, 0x108, 1) | inferred |
| 50 | 0x79c75c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x79c75c | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |
| 52 | 0x79c75c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 53 | 0x79c75c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x79c75c | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 55 | 0x79c75c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 56 | 0x79c764 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 57 | 0x79c764 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x79c764 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x79c6d0\n0x79c6e0"]
    BB1["Block 1\n0x79c760\n0x79c764"]
    BB2["Block 2\n0x79c6e4\n0x79c6f8"]
    BB3["Block 3\n0x79c6fc\n0x79c708"]
    BB4["Block 4\n0x79c70c\n0x79c710"]
    BB5["Block 5\n0x79c714\n0x79c720"]
    BB6["Block 6\n0x79c724\n0x79c730"]
    BB7["Block 7\n0x79c75c\n0x79c75c"]
    BB8["Block 8\n0x79c738\n0x79c750"]
    BB9["Block 9\n0x79c750\n0x79c750"]
    BB10["Block 10\n0x79c750\n0x79c758"]
    BB11["Block 11\n0x79c75c\n0x79c75c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB4
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79c6d0 | 0x79c6e0 | 0 | 2 |
| 1 | 0x79c760 | 0x79c764 | 1 | 0 |
| 2 | 0x79c6e4 | 0x79c6f8 | 1 | 1 |
| 3 | 0x79c6fc | 0x79c708 | 2 | 1 |
| 4 | 0x79c70c | 0x79c710 | 2 | 2 |
| 5 | 0x79c714 | 0x79c720 | 1 | 2 |
| 6 | 0x79c724 | 0x79c730 | 2 | 2 |
| 7 | 0x79c75c | 0x79c75c | 1 | 0 |
| 8 | 0x79c738 | 0x79c750 | 1 | 2 |
| 9 | 0x79c750 | 0x79c750 | 1 | 1 |
| 10 | 0x79c750 | 0x79c758 | 2 | 2 |
| 11 | 0x79c75c | 0x79c75c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x79c6d0\n0x79c6e3"]
    BB1["Block 1\n0x79c6e4\n0x79c6fb"]
    BB2["Block 2\n0x79c6fc\n0x79c70b"]
    BB3["Block 3\n0x79c70c\n0x79c713"]
    BB4["Block 4\n0x79c714\n0x79c723"]
    BB5["Block 5\n0x79c724\n0x79c733"]
    BB6["Block 6\n0x79c734\n0x79c737"]
    BB7["Block 7\n0x79c738\n0x79c75b"]
    BB8["Block 8\n0x79c75c\n0x79c75f"]
    BB9["Block 9\n0x79c760\n0x79c767"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79c6d0 | 0x79c6e3 | 5 |
| 1 | 0x79c6e4 | 0x79c6fb | 6 |
| 2 | 0x79c6fc | 0x79c70b | 4 |
| 3 | 0x79c70c | 0x79c713 | 2 |
| 4 | 0x79c714 | 0x79c723 | 4 |
| 5 | 0x79c724 | 0x79c733 | 4 |
| 6 | 0x79c734 | 0x79c737 | 1 |
| 7 | 0x79c738 | 0x79c75b | 9 |
| 8 | 0x79c75c | 0x79c75f | 1 |
| 9 | 0x79c760 | 0x79c767 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885438` | — | — | INDIRECTION | No | Yes |
| `0x905908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPlane::CountPlanesAndHelis | CPlane | DATA | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
