# Function: `InitDoorsAtStart`

> **Qualified Name:** `CGarage::InitDoorsAtStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d40c0` |
| **Signature** | `void InitDoorsAtStart(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4d40c0` .. `0x4d4133` |

## Function Metadata

**Comment:**

garages.cpp:517
DWARF DIE: 57bf1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitDoorsAtStart(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d40c0
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void InitDoorsAtStart(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CGarage * | CGarage
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:517
   DWARF DIE: 57bf1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitDoorsAtStart(CGarage * this) */

void __thiscall CGarage::InitDoorsAtStart(CGarage *this)

{
  byte bVar1;
  UInt8 UVar2;
  float fVar3;
  
  bVar1 = this->Type;
  this->State = '\0';
  this->TimeOfNextEvent = 0;
  this->Flags = (CGarageFlags)((byte)this->Flags & 0x39 | 0x40);
  if (bVar1 < 0x2e) {
    if ((1L << ((ulong)bVar1 & 0x3f) & 0x3fffffffdfc2U) == 0) {
      if ((1L << ((ulong)bVar1 & 0x3f) & 0x3cU) == 0) {
        return;
      }
      fVar3 = 1.0;
      UVar2 = '\x01';
    }
    else {
      UVar2 = '\0';
      fVar3 = 0.0;
    }
    this->State = UVar2;
    this->Openness = fVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d40c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d40c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d40c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x4d40c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4d40c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d40cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x4d40cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d40d0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000003d, 1), (const, 0x39, 1)` | Bitwise AND |
| 8 | `0x4d40d0` | **CAST** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x4d40d4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x40, 1)` | Bitwise OR |
| 10 | `0x4d40dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4d40dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d40e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000003e, 1)` | Store value to memory address |
| 13 | `0x4d40e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d40e0` | **CAST** | `(unique, 0x1000003e, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 15 | `0x4d40e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 16 | `0x4d40e4` | **CBRANCH** | `` | `(ram, 0x4d4114, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4d40f4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 18 | `0x4d40f4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 19 | `0x4d40fc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)` | Bitwise AND |
| 20 | `0x4d4100` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x4d4100` | **CBRANCH** | `` | `(ram, 0x4d4118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4d4104` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x4d4108` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x4d410c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 25 | `0x4d410c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4d410c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4d410c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d4110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 29 | `0x4d4110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d4114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x4d4114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4d411c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 33 | `0x4d411c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 34 | `0x4d4120` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Bitwise AND |
| 35 | `0x4d4124` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x4d4124` | **CBRANCH** | `` | `(ram, 0x4d4114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d4128` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 38 | `0x4d412c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x4d4130` | **BRANCH** | `` | `(ram, 0x4d410c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 4 | 32 | 28 |
| this | (register, 0x4000, 8) | ? | — | 132 | 138 | 6 |
| fVar3 | (register, 0x5000, 4) | ? | — | 57 | 100 | 43 |
| fVar3 | (register, 0x5000, 4) | ? | — | 48 | 100 | 52 |
| fVar3 | (register, 0x5000, 4) | ? | — | 66 | 100 | 34 |
| UVar2 | (register, 0x4040, 1) | ? | — | 55 | 130 | 75 |
| UVar2 | (register, 0x4040, 1) | ? | — | 128 | 130 | 2 |
| UVar2 | (register, 0x4040, 1) | ? | — | 129 | 130 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x4d410c | STORE@0x4d4110 |
| UVar2 | (register, 0x4040, 1) | 0x4d410c | STORE@0x4d410c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d40c0 | — |
| block_1 | BlockNode | B1 | 0x4d40e8 | — |
| block_2 | BlockNode | B2 | 0x4d4118 | — |
| block_3 | BlockNode | B3 | 0x4d4114 | — |
| block_4 | BlockNode | B4 | 0x4d4128 | — |
| block_5 | BlockNode | B5 | 0x4d4104 | — |
| block_6 | BlockNode | B6 | 0x4d410c | — |
| block_7 | BlockNode | B7 | 0x4d4114 | — |
| stmt_0 | StmtNode | load | 0x4d40c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d40c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4d40c4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d40c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d40c4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4d40cc | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d40cc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d40d0 | 7 |
| expr_15 | ExprNode | (unique, 0x24900, 1) (unique, 0x1000003d, 1), (const, 0x39, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d40d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d40d4 | 9 |
| expr_19 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x40, 1) | — | — |
| stmt_20 | StmtNode | store | 0x4d40dc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d40dc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4d40e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000003e, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d40e0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d40e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x59b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d40e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x2e, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4d40e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4d4114, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d40f4 | 17 |
| expr_35 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d40f4 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d40fc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d4100 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4d4100 | 21 |
| expr_43 | ExprNode | None (ram, 0x4d4118, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d4104 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d4108 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4d410c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d410c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d410c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d410c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4d4110 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d4110 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4d4114 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x4d4114 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d411c | 32 |
| expr_65 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d411c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d4120 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d4124 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4d4124 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d4114, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d4128 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d412c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4d4130 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d410c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d40c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d40c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 2 | 0x4d40c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x4d40c4 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x4d40c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 5 | 0x4d40cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x4d40cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 7 | 0x4d40d0 | (unique, 0x24900, 1) = int_and((unique, 0x1000003d, 1), (const, 0x39, 1)) | (unique, 0x24900, 1) | (unique, 0x1000003d, 1), (const, 0x39, 1) | inferred |
| 8 | 0x4d40d0 | (unique, 0x1000003d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x4d40d4 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x40, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x40, 1) | inferred |
| 10 | 0x4d40dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x4d40dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 12 | 0x4d40e0 | *((unique, 0xbc00, 8)) = (unique, 0x1000003e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000003e, 1) | exact |
| 13 | 0x4d40e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 14 | 0x4d40e0 | (unique, 0x1000003e, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000003e, 1) | (unique, 0x59b00, 1) | inferred |
| 15 | 0x4d40e4 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x2e, 1) | inferred |
| 16 | 0x4d40e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4d4114, 1) |  | (ram, 0x4d4114, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x4d40f4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 18 | 0x4d40f4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 19 | 0x4d40fc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3fffffffdfc2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3fffffffdfc2, 8) | inferred |
| 20 | 0x4d4100 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4d4100 | if ((unique, 0x31600, 1)) goto (ram, 0x4d4118, 1) |  | (ram, 0x4d4118, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4d4104 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x4d4108 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x4d410c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 25 | 0x4d410c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x4d410c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 27 | 0x4d410c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 28 | 0x4d4110 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 29 | 0x4d4110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x4d4114 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x4d4114 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4d411c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 33 | 0x4d411c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 34 | 0x4d4120 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3c, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x4d4124 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d4124 | if ((unique, 0x31600, 1)) goto (ram, 0x4d4114, 1) |  | (ram, 0x4d4114, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x4d4128 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 38 | 0x4d412c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x4d4130 | branch((ram, 0x4d410c, 1)) |  | (ram, 0x4d410c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d40c0\n0x4d40e4"]
    BB1["Block 1\n0x4d40e8\n0x4d4100"]
    BB2["Block 2\n0x4d4118\n0x4d4124"]
    BB3["Block 3\n0x4d4114\n0x4d4114"]
    BB4["Block 4\n0x4d4128\n0x4d4130"]
    BB5["Block 5\n0x4d4104\n0x4d4108"]
    BB6["Block 6\n0x4d410c\n0x4d4110"]
    BB7["Block 7\n0x4d4114\n0x4d4114"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB7
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d40c0 | 0x4d40e4 | 0 | 2 |
| 1 | 0x4d40e8 | 0x4d4100 | 1 | 2 |
| 2 | 0x4d4118 | 0x4d4124 | 1 | 2 |
| 3 | 0x4d4114 | 0x4d4114 | 1 | 0 |
| 4 | 0x4d4128 | 0x4d4130 | 1 | 1 |
| 5 | 0x4d4104 | 0x4d4108 | 1 | 1 |
| 6 | 0x4d410c | 0x4d4110 | 2 | 1 |
| 7 | 0x4d4114 | 0x4d4114 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4d40c0\n0x4d40e7"]
    BB1["Block 1\n0x4d40e8\n0x4d4103"]
    BB2["Block 2\n0x4d4104\n0x4d410b"]
    BB3["Block 3\n0x4d410c\n0x4d4113"]
    BB4["Block 4\n0x4d4114\n0x4d4117"]
    BB5["Block 5\n0x4d4118\n0x4d4127"]
    BB6["Block 6\n0x4d4128\n0x4d4133"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d40c0 | 0x4d40e7 | 10 |
| 1 | 0x4d40e8 | 0x4d4103 | 7 |
| 2 | 0x4d4104 | 0x4d410b | 2 |
| 3 | 0x4d410c | 0x4d4113 | 2 |
| 4 | 0x4d4114 | 0x4d4117 | 1 |
| 5 | 0x4d4118 | 0x4d4127 | 4 |
| 6 | 0x4d4128 | 0x4d4133 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ef8` | — | — | INDIRECTION | No | Yes |
| `0x8b5be8` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

