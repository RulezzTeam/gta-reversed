# Function: `RemoveFromSuppressedCarModelArray`

> **Qualified Name:** `CTheScripts::RemoveFromSuppressedCarModelArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8d68` |
| **Signature** | `void RemoveFromSuppressedCarModelArray(Int32 CarModelToRemove)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4f8d68` .. `0x4f8daf` |

## Function Metadata

**Comment:**

script10.cpp:204
DWARF DIE: 61db49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8d68
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveFromSuppressedCarModelArray(Int32 CarModelToRemove)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 */

/* script10.cpp:204
   DWARF DIE: 61db49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::RemoveFromSuppressedCarModelArray(Int32 CarModelToRemove)

{
  long lVar1;
  undefined8 uVar2;
  
                    /* Unresolved local var: UInt8 loop@[???] */
  lVar1 = 0;
  do {
    uVar2 = *(undefined8 *)((long)SuppressedVehicleModels + lVar1);
    if ((int)uVar2 == CarModelToRemove) {
      *(undefined4 *)((long)SuppressedVehicleModels + lVar1) = 0xffffffff;
    }
    if ((int)((ulong)uVar2 >> 0x20) == CarModelToRemove) {
      *(undefined4 *)((long)SuppressedVehicleModels + lVar1 + 4) = 0xffffffff;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0xa0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8d70` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f8d7c` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x4f8d7c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 3 | `0x4f8d7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4f8d7c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4f8d7c` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 6 | `0x4f8d7c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 7 | `0x4f8d80` | **INT_EQUAL** | `(unique, 0xc1800, 1)` | `(register, 0x5020, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 8 | `0x4f8d80` | **INT_EQUAL** | `(unique, 0xc1b00, 1)` | `(register, 0x5024, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 9 | `0x4f8d80` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x4f8d80` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000049, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x4f8d80` | **INT_RIGHT** | `(unique, 0x10000049, 8)` | `(unique, 0x10000061, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x4f8d80` | **CAST** | `(unique, 0x10000061, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 13 | `0x4f8d88` | **CBRANCH** | `` | `(ram, 0x4f8d90, 1), (unique, 0xc1800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f8d8c` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x4f8d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x4f8d8c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f8d8c` | **CAST** | `(unique, 0x10000069, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 18 | `0x4f8d8c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 19 | `0x4f8d94` | **CBRANCH** | `` | `(ram, 0x4f8da0, 1), (unique, 0xc1b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f8d9c` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000041, 8)` | Integer addition |
| 21 | `0x4f8d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 22 | `0x4f8d9c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xafee78, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4f8d9c` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x4f8d9c` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 25 | `0x4f8d9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 26 | `0x4f8da0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x4f8da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xa0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4f8da8` | **CBRANCH** | `` | `(ram, 0x4f8d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4f8dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarModelToRemove | (register, 0x4000, 4) | ? | — | 17 | 20 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 58 | 122 | 64 |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 176 | 165 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 122 | 119 |
| uVar2 | (register, 0x5020, 8) | ? | — | 12 | 180 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarModelToRemove | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x4f8d7c | INT_ADD@0x4f8d7c, INT_ADD@0x4f8d8c, INT_ADD@0x4f8d9c, INT_ADD@0x4f8da0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8d68 | — |
| block_1 | BlockNode | B1 | 0x4f8d7c | — |
| block_2 | BlockNode | B2 | 0x4f8d8c | — |
| block_3 | BlockNode | B3 | 0x4f8d90 | — |
| block_4 | BlockNode | B4 | 0x4f8d98 | — |
| block_5 | BlockNode | B5 | 0x4f8da0 | — |
| block_6 | BlockNode | B6 | 0x4f8dac | — |
| stmt_0 | StmtNode | assignment | 0x4f8d70 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f8d7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4f8d7c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f8d7c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f8d7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f8d7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f8d7c | 6 |
| expr_13 | ExprNode | (unique, 0x1a6500, 8) (unique, 0x10000059, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f8d80 | 7 |
| expr_15 | ExprNode | (unique, 0xc1800, 1) (register, 0x5020, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8d80 | 8 |
| expr_17 | ExprNode | (unique, 0xc1b00, 1) (register, 0x5024, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f8d80 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f8d80 | 10 |
| expr_21 | ExprNode | (register, 0x5024, 4) (unique, 0x10000049, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f8d80 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000061, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8d80 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (register, 0x5020, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4f8d88 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f8d90, 1), (unique, 0xc1800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8d8c | 14 |
| expr_29 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4f8d8c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f8d8c | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f8d8c | 17 |
| expr_35 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000029, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8d8c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4f8d94 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f8da0, 1), (unique, 0xc1b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8d9c | 20 |
| expr_41 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (unique, 0x10000041, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4f8d9c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8d9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xafee78, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f8d9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8d9c | 24 |
| expr_49 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000031, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f8d9c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f8da0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f8da4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xa0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4f8da8 | 28 |
| expr_57 | ExprNode | None (ram, 0x4f8d7c, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | return | 0x4f8dac | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8d70 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4f8d7c | (unique, 0x10000059, 8) = (unique, 0x10000051, 8) + (register, 0x4040, 8) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (register, 0x4040, 8) | exact |
| 2 | 0x4f8d7c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 3 | 0x4f8d7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4f8d7c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 5 | 0x4f8d7c | (unique, 0x10000051, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000021, 8) | inferred |
| 6 | 0x4f8d7c | (unique, 0x1a6500, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1a6500, 8) | (unique, 0x10000059, 8) | inferred |
| 7 | 0x4f8d80 | (unique, 0xc1800, 1) = int_equal((register, 0x5020, 4), (register, 0x4000, 4)) | (unique, 0xc1800, 1) | (register, 0x5020, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x4f8d80 | (unique, 0xc1b00, 1) = int_equal((register, 0x5024, 4), (register, 0x4000, 4)) | (unique, 0xc1b00, 1) | (register, 0x5024, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4f8d80 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4f8d80 | (register, 0x5024, 4) = subpiece((unique, 0x10000049, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000049, 8), (const, 0x0, 4) | inferred |
| 11 | 0x4f8d80 | (unique, 0x10000049, 8) = int_right((unique, 0x10000061, 8), (const, 0x20, 4)) | (unique, 0x10000049, 8) | (unique, 0x10000061, 8), (const, 0x20, 4) | inferred |
| 12 | 0x4f8d80 | (unique, 0x10000061, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000061, 8) | (register, 0x5020, 8) | inferred |
| 13 | 0x4f8d88 | if ((unique, 0xc1800, 1)) goto (ram, 0x4f8d90, 1) |  | (ram, 0x4f8d90, 1), (unique, 0xc1800, 1) | inferred |
| 14 | 0x4f8d8c | (unique, 0x10000071, 8) = (unique, 0x10000069, 8) + (register, 0x4040, 8) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8) | exact |
| 15 | 0x4f8d8c | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x4f8d8c | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 17 | 0x4f8d8c | (unique, 0x10000069, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000029, 8) | inferred |
| 18 | 0x4f8d8c | (unique, 0xe300, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8) | inferred |
| 19 | 0x4f8d94 | if ((unique, 0xc1b00, 1)) goto (ram, 0x4f8da0, 1) |  | (ram, 0x4f8da0, 1), (unique, 0xc1b00, 1) | inferred |
| 20 | 0x4f8d9c | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (unique, 0x10000041, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (unique, 0x10000041, 8) | exact |
| 21 | 0x4f8d9c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 22 | 0x4f8d9c | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xafee78, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xafee78, 8) | inferred |
| 23 | 0x4f8d9c | (unique, 0x10000041, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 24 | 0x4f8d9c | (unique, 0x10000079, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000031, 8) | inferred |
| 25 | 0x4f8d9c | (unique, 0xc000, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8) | inferred |
| 26 | 0x4f8da0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 27 | 0x4f8da4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xa0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xa0, 8) | inferred |
| 28 | 0x4f8da8 | if ((register, 0x108, 1)) goto (ram, 0x4f8d7c, 1) |  | (ram, 0x4f8d7c, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4f8dac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8d68\n0x4f8d78"]
    BB1["Block 1\n0x4f8d7c\n0x4f8d88"]
    BB2["Block 2\n0x4f8d8c\n0x4f8d8c"]
    BB3["Block 3\n0x4f8d90\n0x4f8d94"]
    BB4["Block 4\n0x4f8d98\n0x4f8d9c"]
    BB5["Block 5\n0x4f8da0\n0x4f8da8"]
    BB6["Block 6\n0x4f8dac\n0x4f8dac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8d68 | 0x4f8d78 | 0 | 1 |
| 1 | 0x4f8d7c | 0x4f8d88 | 2 | 2 |
| 2 | 0x4f8d8c | 0x4f8d8c | 1 | 1 |
| 3 | 0x4f8d90 | 0x4f8d94 | 2 | 2 |
| 4 | 0x4f8d98 | 0x4f8d9c | 1 | 1 |
| 5 | 0x4f8da0 | 0x4f8da8 | 2 | 2 |
| 6 | 0x4f8dac | 0x4f8dac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8d68\n0x4f8d7b"]
    BB1["Block 1\n0x4f8d7c\n0x4f8d8b"]
    BB2["Block 2\n0x4f8d8c\n0x4f8d8f"]
    BB3["Block 3\n0x4f8d90\n0x4f8d97"]
    BB4["Block 4\n0x4f8d98\n0x4f8d9f"]
    BB5["Block 5\n0x4f8da0\n0x4f8dab"]
    BB6["Block 6\n0x4f8dac\n0x4f8daf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8d68 | 0x4f8d7b | 5 |
| 1 | 0x4f8d7c | 0x4f8d8b | 4 |
| 2 | 0x4f8d8c | 0x4f8d8f | 1 |
| 3 | 0x4f8d90 | 0x4f8d97 | 2 |
| 4 | 0x4f8d98 | 0x4f8d9f | 2 |
| 5 | 0x4f8da0 | 0x4f8dab | 3 |
| 6 | 0x4f8dac | 0x4f8daf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarModelToRemove | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ad0` | — | — | INDIRECTION | No | Yes |
| `0x8b8da0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::RemoveFromSuppressedCarModelArray | CTheScripts | DATA | Yes | Yes |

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

