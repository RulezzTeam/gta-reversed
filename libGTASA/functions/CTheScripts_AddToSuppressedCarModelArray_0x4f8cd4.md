# Function: `AddToSuppressedCarModelArray`

> **Qualified Name:** `CTheScripts::AddToSuppressedCarModelArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8cd4` |
| **Signature** | `void AddToSuppressedCarModelArray(Int32 NewCarModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4f8cd4` .. `0x4f8d2b` |

## Function Metadata

**Comment:**

script10.cpp:175
DWARF DIE: 61dae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8cd4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToSuppressedCarModelArray(Int32 NewCarModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: Int32 * | Int32
 * TYPE: int | int
 */

/* script10.cpp:175
   DWARF DIE: 61dae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToSuppressedCarModelArray(Int32 NewCarModel)

{
  int iVar1;
  Int32 *pIVar2;
  byte bVar3;
  ulong uVar4;
  
                    /* Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt8 loop@[???] */
  pIVar2 = SuppressedVehicleModels;
  uVar4 = 0;
  do {
                    /* Begin: inline Bool8 HasCarModelBeenSuppressed(Int32 CarModel)
                       Unresolved local var: UInt8 loop@[???] */
    if (SuppressedVehicleModels[uVar4] == NewCarModel) {
      return;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x28);
  bVar3 = 0;
  do {
    iVar1 = *pIVar2;
    if (iVar1 != -1) {
      bVar3 = bVar3 + 1;
    }
    pIVar2 = SuppressedVehicleModels + bVar3;
  } while ((bVar3 < 0x28) && (iVar1 != -1));
  *pIVar2 = NewCarModel;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8cd8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4f8cdc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x4f8ce0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x4f8ce0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4f8ce0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f8ce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4f8ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 7 | `0x4f8ce8` | **CBRANCH** | `` | `(ram, 0x4f8d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f8cec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x4f8cf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Unsigned integer less-than (<) |
| 10 | `0x4f8cf4` | **CBRANCH** | `` | `(ram, 0x4f8ce0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4f8cf8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x4f8d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 13 | `0x4f8d00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4f8d00` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4f8d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4f8d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4f8d08` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4048, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4f8d08` | **INT_ADD** | `(unique, 0x34700, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 19 | `0x4f8d14` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x34700, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4f8d14` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f8d14` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000012, 8), (unique, 0xa600, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f8d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x34700, 1), (const, 0x28, 1)` | Unsigned integer less-than (<) |
| 23 | `0x4f8d18` | **CBRANCH** | `` | `(ram, 0x4f8d24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f8d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4f8d20` | **CBRANCH** | `` | `(ram, 0x4f8d00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4f8d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 4)` | Store value to memory address |
| 27 | `0x4f8d28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4f8d28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewCarModel | (register, 0x4000, 4) | ? | — | 14 | 100 | 86 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 23 | 204 | 181 |
| uVar4 | (register, 0x4048, 8) | ? | — | 23 | 241 | 218 |
| uVar4 | (register, 0x4048, 8) | ? | — | 3 | 204 | 201 |
| bVar3 | (unique, 0x34700, 1) | ? | — | 74 | 235 | 161 |
| bVar3 | (unique, 0x34700, 1) | ? | — | 232 | 234 | 2 |
| bVar3 | (register, 0x4048, 1) | ? | — | 232 | 235 | 3 |
| bVar3 | (register, 0x4048, 1) | ? | — | 235 | 236 | 1 |
| pIVar2 | (unique, 0x22800, 8) | ? | — | 100 | 242 | 142 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 2 | 211 | 209 |
| pIVar2 | (register, 0x4050, 8) | ? | — | 43 | 211 | 168 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 43 | 92 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewCarModel | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 8) | 0x4f8ce0 | PTRADD@0x4f8ce0, INT_ADD@0x4f8cec |
| bVar3 | (unique, 0x34700, 1) | 0x4f8d08 | MULTIEQUAL@0x4f8d00, INT_ZEXT@0x4f8d14, INT_LESS@0x4f8d18 |
| bVar3 | (register, 0x4048, 1) | 0x4f8d00 | INT_ADD@0x4f8d08, MULTIEQUAL@0x4f8d08 |
| pIVar2 | (register, 0x4050, 8) | 0x4f8d00 | LOAD@0x4f8d00 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8cd4 | — |
| block_1 | BlockNode | B1 | 0x4f8ce0 | — |
| block_2 | BlockNode | B2 | 0x4f8d28 | — |
| block_3 | BlockNode | B3 | 0x4f8cec | — |
| block_4 | BlockNode | B4 | 0x4f8cf8 | — |
| block_5 | BlockNode | B5 | 0x4f8d00 | — |
| block_6 | BlockNode | B6 | 0x4f8d08 | — |
| block_7 | BlockNode | B7 | 0x4f8d08 | — |
| block_8 | BlockNode | B8 | 0x4f8d1c | — |
| block_9 | BlockNode | B9 | 0x4f8d24 | — |
| stmt_0 | StmtNode | assignment | 0x4f8cd8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8cdc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4f8ce0 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f8ce0 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f8ce0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f8ce0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x4f8ce4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4f8ce8 | 7 |
| expr_15 | ExprNode | None (ram, 0x4f8d28, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8cec | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8cf0 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4f8cf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4f8ce0, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f8cf8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4f8d00 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f8d00 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (unique, 0x22800, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8d00 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x34700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f8d04 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4f8d08 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8d08 | 17 |
| expr_35 | ExprNode | (unique, 0x34700, 1) (register, 0x4048, 1), (unique, 0x34700, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8d08 | 18 |
| expr_37 | ExprNode | (unique, 0x34700, 1) (register, 0x4048, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f8d14 | 19 |
| expr_39 | ExprNode | (unique, 0xa600, 8) (unique, 0x34700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8d14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f8d14 | 21 |
| expr_43 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000012, 8), (unique, 0xa600, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8d18 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (unique, 0x34700, 1), (const, 0x28, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4f8d18 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f8d24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8d1c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4f8d20 | 25 |
| expr_51 | ExprNode | None (ram, 0x4f8d00, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x4f8d24 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | return | 0x4f8d28 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x4f8d28 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8cd8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 1 | 0x4f8cdc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x4f8ce0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x4f8ce0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4f8ce0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 5 | 0x4f8ce0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4f8ce4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x4f8ce8 | if ((register, 0x108, 1)) goto (ram, 0x4f8d28, 1) |  | (ram, 0x4f8d28, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f8cec | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x4f8cf0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 10 | 0x4f8cf4 | if ((register, 0x105, 1)) goto (ram, 0x4f8ce0, 1) |  | (ram, 0x4f8ce0, 1), (register, 0x105, 1) | inferred |
| 11 | 0x4f8cf8 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x4f8d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 13 | 0x4f8d00 | (register, 0x4050, 8) = phi((register, 0x4040, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | inferred |
| 14 | 0x4f8d00 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x34700, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x34700, 1) | inferred |
| 15 | 0x4f8d04 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 16 | 0x4f8d08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4f8d08 | (unique, 0x34700, 1) = phi((register, 0x4048, 1), (unique, 0x34700, 1)) | (unique, 0x34700, 1) | (register, 0x4048, 1), (unique, 0x34700, 1) | inferred |
| 18 | 0x4f8d08 | (unique, 0x34700, 1) = (register, 0x4048, 1) + (const, 0x1, 1) | (unique, 0x34700, 1) | (register, 0x4048, 1), (const, 0x1, 1) | exact |
| 19 | 0x4f8d14 | (unique, 0xa600, 8) = int_zext((unique, 0x34700, 1)) | (unique, 0xa600, 8) | (unique, 0x34700, 1) | inferred |
| 20 | 0x4f8d14 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 21 | 0x4f8d14 | (unique, 0x22800, 8) = ptradd((unique, 0x10000012, 8), (unique, 0xa600, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000012, 8), (unique, 0xa600, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4f8d18 | (unique, 0x1d00, 1) = int_less((unique, 0x34700, 1), (const, 0x28, 1)) | (unique, 0x1d00, 1) | (unique, 0x34700, 1), (const, 0x28, 1) | inferred |
| 23 | 0x4f8d18 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f8d24, 1) |  | (ram, 0x4f8d24, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x4f8d1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4f8d20 | if ((register, 0x108, 1)) goto (ram, 0x4f8d00, 1) |  | (ram, 0x4f8d00, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4f8d24 | *((unique, 0x22800, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 4) | exact |
| 27 | 0x4f8d28 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4f8d28 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8cd4\n0x4f8cdc"]
    BB1["Block 1\n0x4f8ce0\n0x4f8ce8"]
    BB2["Block 2\n0x4f8d28\n0x4f8d28"]
    BB3["Block 3\n0x4f8cec\n0x4f8cf4"]
    BB4["Block 4\n0x4f8cf8\n0x4f8cfc"]
    BB5["Block 5\n0x4f8d00\n0x4f8d08"]
    BB6["Block 6\n0x4f8d08\n0x4f8d08"]
    BB7["Block 7\n0x4f8d08\n0x4f8d18"]
    BB8["Block 8\n0x4f8d1c\n0x4f8d20"]
    BB9["Block 9\n0x4f8d24\n0x4f8d28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8cd4 | 0x4f8cdc | 0 | 1 |
| 1 | 0x4f8ce0 | 0x4f8ce8 | 2 | 2 |
| 2 | 0x4f8d28 | 0x4f8d28 | 1 | 0 |
| 3 | 0x4f8cec | 0x4f8cf4 | 1 | 2 |
| 4 | 0x4f8cf8 | 0x4f8cfc | 1 | 1 |
| 5 | 0x4f8d00 | 0x4f8d08 | 2 | 2 |
| 6 | 0x4f8d08 | 0x4f8d08 | 1 | 1 |
| 7 | 0x4f8d08 | 0x4f8d18 | 2 | 2 |
| 8 | 0x4f8d1c | 0x4f8d20 | 1 | 2 |
| 9 | 0x4f8d24 | 0x4f8d28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8cd4\n0x4f8cdf"]
    BB1["Block 1\n0x4f8ce0\n0x4f8ceb"]
    BB2["Block 2\n0x4f8cec\n0x4f8cf7"]
    BB3["Block 3\n0x4f8cf8\n0x4f8cff"]
    BB4["Block 4\n0x4f8d00\n0x4f8d1b"]
    BB5["Block 5\n0x4f8d1c\n0x4f8d23"]
    BB6["Block 6\n0x4f8d24\n0x4f8d27"]
    BB7["Block 7\n0x4f8d28\n0x4f8d2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8cd4 | 0x4f8cdf | 3 |
| 1 | 0x4f8ce0 | 0x4f8ceb | 3 |
| 2 | 0x4f8cec | 0x4f8cf7 | 3 |
| 3 | 0x4f8cf8 | 0x4f8cff | 2 |
| 4 | 0x4f8d00 | 0x4f8d1b | 7 |
| 5 | 0x4f8d1c | 0x4f8d23 | 2 |
| 6 | 0x4f8d24 | 0x4f8d27 | 1 |
| 7 | 0x4f8d28 | 0x4f8d2b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewCarModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x22800, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ac0` | — | — | INDIRECTION | No | Yes |
| `0x8b8d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::AddToSuppressedCarModelArray | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

