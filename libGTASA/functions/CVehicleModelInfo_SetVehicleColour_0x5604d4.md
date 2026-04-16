# Function: `SetVehicleColour`

> **Qualified Name:** `CVehicleModelInfo::SetVehicleColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5604d4` |
| **Signature** | `void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2, uint8 col3, uint8 col4)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5604d4` .. `0x5604ff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2183
DWARF DIE: 81af28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2, uint8 col3, uint8 col4)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5604d4
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2, uint8 col3, uint8 col4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 */

/* VehicleModelInfo.cpp:2183
   DWARF DIE: 81af28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetVehicleColour(CVehicleModelInfo * this, uint8 col1, uint8 col2,
   uint8 col3, uint8 col4) */

void __thiscall
CVehicleModelInfo::SetVehicleColour
          (CVehicleModelInfo *this,uint8 col1,uint8 col2,uint8 col3,uint8 col4)

{
  ms_currentCol[0] = col1;
  ms_currentCol[1] = col2;
  ms_currentCol[2] = col3;
  ms_currentCol[3] = col4;
  this->m_lastCol[0] = col1;
  this->m_lastCol[1] = col2;
  this->m_lastCol[2] = col3;
  this->m_lastCol[3] = col4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5604ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x5604ec` | **INDIRECT** | `(ram, 0xc8daaa, 1)` | `(unique, 0x10000038, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5604ec` | **INDIRECT** | `(ram, 0xc8daab, 1)` | `(unique, 0x10000039, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5604ec` | **INDIRECT** | `(ram, 0xc8daac, 1)` | `(unique, 0x1000003a, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5604ec` | **INDIRECT** | `(ram, 0xc8daad, 1)` | `(unique, 0x1000003b, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5604ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5604ec` | **COPY** | `(unique, 0x10000038, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 7 | `0x5604ec` | **COPY** | `(unique, 0x10000039, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 8 | `0x5604ec` | **COPY** | `(unique, 0x1000003a, 1)` | `(register, 0x4018, 1)` | Direct copy/assignment of a value |
| 9 | `0x5604ec` | **COPY** | `(unique, 0x1000003b, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 10 | `0x5604f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 11 | `0x5604f0` | **INDIRECT** | `(ram, 0xc8daaa, 1)` | `(ram, 0xc8daaa, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5604f0` | **INDIRECT** | `(ram, 0xc8daab, 1)` | `(ram, 0xc8daab, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5604f0` | **INDIRECT** | `(ram, 0xc8daac, 1)` | `(ram, 0xc8daac, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5604f0` | **INDIRECT** | `(ram, 0xc8daad, 1)` | `(ram, 0xc8daad, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5604f0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5604f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5604f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 18 | `0x5604f4` | **INDIRECT** | `(ram, 0xc8daaa, 1)` | `(ram, 0xc8daaa, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5604f4` | **INDIRECT** | `(ram, 0xc8daab, 1)` | `(ram, 0xc8daab, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5604f4` | **INDIRECT** | `(ram, 0xc8daac, 1)` | `(ram, 0xc8daac, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5604f4` | **INDIRECT** | `(ram, 0xc8daad, 1)` | `(ram, 0xc8daad, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5604f4` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5604f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5604f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 25 | `0x5604f8` | **INDIRECT** | `(ram, 0xc8daaa, 1)` | `(ram, 0xc8daaa, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5604f8` | **INDIRECT** | `(ram, 0xc8daab, 1)` | `(ram, 0xc8daab, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5604f8` | **INDIRECT** | `(ram, 0xc8daac, 1)` | `(ram, 0xc8daac, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5604f8` | **INDIRECT** | `(ram, 0xc8daad, 1)` | `(ram, 0xc8daad, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5604f8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x65a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5604f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5604fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x5604fc` | **COPY** | `(ram, 0xc8daaa, 1)` | `(ram, 0xc8daaa, 1)` | Direct copy/assignment of a value |
| 33 | `0x5604fc` | **COPY** | `(ram, 0xc8daab, 1)` | `(ram, 0xc8daab, 1)` | Direct copy/assignment of a value |
| 34 | `0x5604fc` | **COPY** | `(ram, 0xc8daac, 1)` | `(ram, 0xc8daac, 1)` | Direct copy/assignment of a value |
| 35 | `0x5604fc` | **COPY** | `(ram, 0xc8daad, 1)` | `(ram, 0xc8daad, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| col3 | (register, 0x4018, 1) | ? | — | 23 | 102 | 79 |
| col2 | (register, 0x4010, 1) | ? | — | 20 | 101 | 81 |
| this | (register, 0x4000, 8) | ? | — | 93 | 98 | 5 |
| col4 | (register, 0x4020, 1) | ? | — | 26 | 103 | 77 |
| col1 | (register, 0x4008, 1) | ? | — | 17 | 100 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col3 | typedef uint8 uchar | 1 |
| col2 | typedef uint8 uchar | 1 |
| this | CVehicleModelInfo * | 1 |
| col4 | typedef uint8 uchar | 1 |
| col1 | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5604d4 | — |
| stmt_0 | StmtNode | store | 0x5604ec | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5604ec | 1 |
| expr_3 | ExprNode | (ram, 0xc8daaa, 1) (unique, 0x10000038, 1), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5604ec | 2 |
| expr_5 | ExprNode | (ram, 0xc8daab, 1) (unique, 0x10000039, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5604ec | 3 |
| expr_7 | ExprNode | (ram, 0xc8daac, 1) (unique, 0x1000003a, 1), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5604ec | 4 |
| expr_9 | ExprNode | (ram, 0xc8daad, 1) (unique, 0x1000003b, 1), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5604ec | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5604ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 1) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5604ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000039, 1) (register, 0x4010, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5604ec | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 1) (register, 0x4018, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5604ec | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 1) (register, 0x4020, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5604f0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5604f0 | 11 |
| expr_23 | ExprNode | (ram, 0xc8daaa, 1) (ram, 0xc8daaa, 1), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5604f0 | 12 |
| expr_25 | ExprNode | (ram, 0xc8daab, 1) (ram, 0xc8daab, 1), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5604f0 | 13 |
| expr_27 | ExprNode | (ram, 0xc8daac, 1) (ram, 0xc8daac, 1), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5604f0 | 14 |
| expr_29 | ExprNode | (ram, 0xc8daad, 1) (ram, 0xc8daad, 1), (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5604f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5604f0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5604f4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5604f4 | 18 |
| expr_37 | ExprNode | (ram, 0xc8daaa, 1) (ram, 0xc8daaa, 1), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5604f4 | 19 |
| expr_39 | ExprNode | (ram, 0xc8daab, 1) (ram, 0xc8daab, 1), (const, 0x17, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5604f4 | 20 |
| expr_41 | ExprNode | (ram, 0xc8daac, 1) (ram, 0xc8daac, 1), (const, 0x17, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5604f4 | 21 |
| expr_43 | ExprNode | (ram, 0xc8daad, 1) (ram, 0xc8daad, 1), (const, 0x17, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5604f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5604f4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5604f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5604f8 | 25 |
| expr_51 | ExprNode | (ram, 0xc8daaa, 1) (ram, 0xc8daaa, 1), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5604f8 | 26 |
| expr_53 | ExprNode | (ram, 0xc8daab, 1) (ram, 0xc8daab, 1), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5604f8 | 27 |
| expr_55 | ExprNode | (ram, 0xc8daac, 1) (ram, 0xc8daac, 1), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5604f8 | 28 |
| expr_57 | ExprNode | (ram, 0xc8daad, 1) (ram, 0xc8daad, 1), (const, 0x1a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5604f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x65a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5604f8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5604fc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5604fc | 32 |
| expr_65 | ExprNode | (ram, 0xc8daaa, 1) (ram, 0xc8daaa, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5604fc | 33 |
| expr_67 | ExprNode | (ram, 0xc8daab, 1) (ram, 0xc8daab, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5604fc | 34 |
| expr_69 | ExprNode | (ram, 0xc8daac, 1) (ram, 0xc8daac, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5604fc | 35 |
| expr_71 | ExprNode | (ram, 0xc8daad, 1) (ram, 0xc8daad, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5604ec | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x5604ec | (ram, 0xc8daaa, 1) = indirect((unique, 0x10000038, 1), (const, 0x11, 4)) | (ram, 0xc8daaa, 1) | (unique, 0x10000038, 1), (const, 0x11, 4) | inferred |
| 2 | 0x5604ec | (ram, 0xc8daab, 1) = indirect((unique, 0x10000039, 1), (const, 0x11, 4)) | (ram, 0xc8daab, 1) | (unique, 0x10000039, 1), (const, 0x11, 4) | inferred |
| 3 | 0x5604ec | (ram, 0xc8daac, 1) = indirect((unique, 0x1000003a, 1), (const, 0x11, 4)) | (ram, 0xc8daac, 1) | (unique, 0x1000003a, 1), (const, 0x11, 4) | inferred |
| 4 | 0x5604ec | (ram, 0xc8daad, 1) = indirect((unique, 0x1000003b, 1), (const, 0x11, 4)) | (ram, 0xc8daad, 1) | (unique, 0x1000003b, 1), (const, 0x11, 4) | inferred |
| 5 | 0x5604ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 6 | 0x5604ec | (unique, 0x10000038, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000038, 1) | (register, 0x4008, 1) | inferred |
| 7 | 0x5604ec | (unique, 0x10000039, 1) = copy((register, 0x4010, 1)) | (unique, 0x10000039, 1) | (register, 0x4010, 1) | inferred |
| 8 | 0x5604ec | (unique, 0x1000003a, 1) = copy((register, 0x4018, 1)) | (unique, 0x1000003a, 1) | (register, 0x4018, 1) | inferred |
| 9 | 0x5604ec | (unique, 0x1000003b, 1) = copy((register, 0x4020, 1)) | (unique, 0x1000003b, 1) | (register, 0x4020, 1) | inferred |
| 10 | 0x5604f0 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 11 | 0x5604f0 | (ram, 0xc8daaa, 1) = indirect((ram, 0xc8daaa, 1), (const, 0x14, 4)) | (ram, 0xc8daaa, 1) | (ram, 0xc8daaa, 1), (const, 0x14, 4) | inferred |
| 12 | 0x5604f0 | (ram, 0xc8daab, 1) = indirect((ram, 0xc8daab, 1), (const, 0x14, 4)) | (ram, 0xc8daab, 1) | (ram, 0xc8daab, 1), (const, 0x14, 4) | inferred |
| 13 | 0x5604f0 | (ram, 0xc8daac, 1) = indirect((ram, 0xc8daac, 1), (const, 0x14, 4)) | (ram, 0xc8daac, 1) | (ram, 0xc8daac, 1), (const, 0x14, 4) | inferred |
| 14 | 0x5604f0 | (ram, 0xc8daad, 1) = indirect((ram, 0xc8daad, 1), (const, 0x14, 4)) | (ram, 0xc8daad, 1) | (ram, 0xc8daad, 1), (const, 0x14, 4) | inferred |
| 15 | 0x5604f0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 16 | 0x5604f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5604f4 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 18 | 0x5604f4 | (ram, 0xc8daaa, 1) = indirect((ram, 0xc8daaa, 1), (const, 0x17, 4)) | (ram, 0xc8daaa, 1) | (ram, 0xc8daaa, 1), (const, 0x17, 4) | inferred |
| 19 | 0x5604f4 | (ram, 0xc8daab, 1) = indirect((ram, 0xc8daab, 1), (const, 0x17, 4)) | (ram, 0xc8daab, 1) | (ram, 0xc8daab, 1), (const, 0x17, 4) | inferred |
| 20 | 0x5604f4 | (ram, 0xc8daac, 1) = indirect((ram, 0xc8daac, 1), (const, 0x17, 4)) | (ram, 0xc8daac, 1) | (ram, 0xc8daac, 1), (const, 0x17, 4) | inferred |
| 21 | 0x5604f4 | (ram, 0xc8daad, 1) = indirect((ram, 0xc8daad, 1), (const, 0x17, 4)) | (ram, 0xc8daad, 1) | (ram, 0xc8daad, 1), (const, 0x17, 4) | inferred |
| 22 | 0x5604f4 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 23 | 0x5604f4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 24 | 0x5604f8 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 25 | 0x5604f8 | (ram, 0xc8daaa, 1) = indirect((ram, 0xc8daaa, 1), (const, 0x1a, 4)) | (ram, 0xc8daaa, 1) | (ram, 0xc8daaa, 1), (const, 0x1a, 4) | inferred |
| 26 | 0x5604f8 | (ram, 0xc8daab, 1) = indirect((ram, 0xc8daab, 1), (const, 0x1a, 4)) | (ram, 0xc8daab, 1) | (ram, 0xc8daab, 1), (const, 0x1a, 4) | inferred |
| 27 | 0x5604f8 | (ram, 0xc8daac, 1) = indirect((ram, 0xc8daac, 1), (const, 0x1a, 4)) | (ram, 0xc8daac, 1) | (ram, 0xc8daac, 1), (const, 0x1a, 4) | inferred |
| 28 | 0x5604f8 | (ram, 0xc8daad, 1) = indirect((ram, 0xc8daad, 1), (const, 0x1a, 4)) | (ram, 0xc8daad, 1) | (ram, 0xc8daad, 1), (const, 0x1a, 4) | inferred |
| 29 | 0x5604f8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x65a, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x65a, 8) | inferred |
| 30 | 0x5604f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5604fc | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x5604fc | (ram, 0xc8daaa, 1) = copy((ram, 0xc8daaa, 1)) | (ram, 0xc8daaa, 1) | (ram, 0xc8daaa, 1) | inferred |
| 33 | 0x5604fc | (ram, 0xc8daab, 1) = copy((ram, 0xc8daab, 1)) | (ram, 0xc8daab, 1) | (ram, 0xc8daab, 1) | inferred |
| 34 | 0x5604fc | (ram, 0xc8daac, 1) = copy((ram, 0xc8daac, 1)) | (ram, 0xc8daac, 1) | (ram, 0xc8daac, 1) | inferred |
| 35 | 0x5604fc | (ram, 0xc8daad, 1) = copy((ram, 0xc8daad, 1)) | (ram, 0xc8daad, 1) | (ram, 0xc8daad, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5604d4\n0x5604fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5604d4 | 0x5604fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5604d4\n0x5604ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5604d4 | 0x5604ff | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col3 | typedef uint8 uchar |
| parameter | col2 | typedef uint8 uchar |
| parameter | this | CVehicleModelInfo * |
| parameter | col4 | typedef uint8 uchar |
| parameter | col1 | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVehicleColour["SetVehicleColour"]
    SetVehicleColour_caller["SetVehicleColour"]
    SetVehicleColour_caller --> SetVehicleColour
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVehicleColour` | `CVehicleModelInfo` | `0x31bbf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eea8` | — | — | DATA | No | Yes |
| `0x31bbfc` | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a98` | — | — | INDIRECTION | No | Yes |
| `0x8c4858` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
