# Function: `SetFiringRateMultiplier`

> **Qualified Name:** `CVehicle::SetFiringRateMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b34e4` |
| **Signature** | `void SetFiringRateMultiplier(CVehicle * this, float val)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b34e4` .. `0x7b3533` |

## Function Metadata

**Comment:**

Vehicle.cpp:9222
DWARF DIE: 11cf357
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetFiringRateMultiplier(CVehicle * this, float val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b34e4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetFiringRateMultiplier(CVehicle * this, float val)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9222
   DWARF DIE: 11cf357
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetFiringRateMultiplier(CVehicle * this, float val) */

void __thiscall CVehicle::SetFiringRateMultiplier(CVehicle *this,float val)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= val) && (fVar1 = val, 15.9375 < val)) {
    fVar1 = 15.9375;
  }
  if (this->m_vehicleType == 3) {
    this[1].AutoPilot.CruiseSpeed = (UInt8)(int)(fVar1 * 16.0);
  }
  else if (this->m_vehicleType == 4) {
    *(char *)&this[1].AutoPilot.VeryOldNode.Region = (char)(int)(fVar1 * 16.0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b34e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x7b34e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b34ec` | **CBRANCH** | `` | `(ram, 0x7b3508, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7b34ec` | **COPY** | `(unique, 0x10000084, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4 | `0x7b34f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x417f0000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7b3500` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x417f0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 6 | `0x7b3500` | **CBRANCH** | `` | `(ram, 0x7b3508, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7b3500` | **COPY** | `(unique, 0x10000088, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7b3504` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 9 | `0x7b3508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7b3508` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x1000008c...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7b3508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b350c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 13 | `0x7b3510` | **CBRANCH** | `` | `(ram, 0x7b3528, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b3514` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x7b3518` | **CBRANCH** | `` | `(ram, 0x7b3530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b351c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 17 | `0x7b351c` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 18 | `0x7b3520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 19 | `0x7b3520` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7b3520` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7b3520` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b3520` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b3520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b3520` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 25 | `0x7b3524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 26 | `0x7b3528` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 27 | `0x7b3528` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 28 | `0x7b352c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 29 | `0x7b352c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7b352c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b352c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b352c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b3530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| val | (register, 0x5000, 4) | ? | — | 44 | 212 | 168 |
| fVar1 | (unique, 0x10000084, 4) | ? | — | 172 | 211 | 39 |
| fVar1 | (unique, 0x10000088, 4) | ? | — | 172 | 212 | 40 |
| fVar1 | (unique, 0x1000008c, 4) | ? | — | 172 | 213 | 41 |
| fVar1 | (register, 0x5020, 4) | ? | — | 76 | 172 | 96 |
| this | (register, 0x4000, 8) | ? | — | 201 | 206 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| val | float | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | 0x7b3508 | FLOAT_MULT@0x7b3528, FLOAT_MULT@0x7b351c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b34e4 | — |
| block_1 | BlockNode | B1 | 0x7b34f0 | — |
| block_2 | BlockNode | B2 | 0x7b3504 | — |
| block_3 | BlockNode | B3 | 0x7b3508 | — |
| block_4 | BlockNode | B4 | 0x7b3528 | — |
| block_5 | BlockNode | B5 | 0x7b3514 | — |
| block_6 | BlockNode | B6 | 0x7b351c | — |
| block_7 | BlockNode | B7 | 0x7b3530 | — |
| stmt_0 | StmtNode | assignment | 0x7b34e4 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b34e8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7b34ec | 2 |
| expr_5 | ExprNode | None (ram, 0x7b3508, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b34ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 4) (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b34f4 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x417f0000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b3500 | 5 |
| expr_11 | ExprNode | (unique, 0x2b00, 1) (const, 0x417f0000, 4), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7b3500 | 6 |
| expr_13 | ExprNode | None (ram, 0x7b3508, 1), (unique, 0x2b00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b3500 | 7 |
| expr_15 | ExprNode | (unique, 0x10000088, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b3504 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008c, 4) (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7b3508 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3508 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (unique, 0x10000084, 4), (unique, 0x10000088, 4), (uniq... | — | — |
| stmt_22 | StmtNode | assignment | 0x7b3508 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b350c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b3510 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b3528, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3514 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7b3518 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b3530, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b351c | 16 |
| expr_33 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b351c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7b3520 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74700, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b3520 | 19 |
| expr_39 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b3520 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_42 | StmtNode | assignment | 0x7b3520 | 21 |
| expr_43 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b3520 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b3520 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3520 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000054, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7b3524 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b3528 | 26 |
| expr_53 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b3528 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7b352c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b352c | 29 |
| expr_59 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b352c | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_62 | StmtNode | assignment | 0x7b352c | 31 |
| expr_63 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b352c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8), (const, 0x40, 8) | — | — |
| stmt_66 | StmtNode | return | 0x7b3530 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b34e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7b34e8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7b34ec | if ((register, 0x100, 1)) goto (ram, 0x7b3508, 1) |  | (ram, 0x7b3508, 1), (register, 0x100, 1) | inferred |
| 3 | 0x7b34ec | (unique, 0x10000084, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000084, 4) | (register, 0x5020, 4) | inferred |
| 4 | 0x7b34f4 | (register, 0x5040, 4) = copy((const, 0x417f0000, 4)) | (register, 0x5040, 4) | (const, 0x417f0000, 4) | inferred |
| 5 | 0x7b3500 | (unique, 0x2b00, 1) = float_less((const, 0x417f0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x417f0000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x7b3500 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b3508, 1) |  | (ram, 0x7b3508, 1), (unique, 0x2b00, 1) | inferred |
| 7 | 0x7b3500 | (unique, 0x10000088, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000088, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x7b3504 | (unique, 0x1000008c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000008c, 4) | (register, 0x5040, 4) | inferred |
| 9 | 0x7b3508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7b3508 | (register, 0x5020, 4) = phi((unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x1000008c, 4)) | (register, 0x5020, 4) | (unique, 0x10000084, 4), (unique, 0x10000088, 4), (unique, 0x100000... | inferred |
| 11 | 0x7b3508 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 12 | 0x7b350c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 13 | 0x7b3510 | if ((register, 0x108, 1)) goto (ram, 0x7b3528, 1) |  | (ram, 0x7b3528, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b3514 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 15 | 0x7b3518 | if ((register, 0x108, 1)) goto (ram, 0x7b3530, 1) |  | (ram, 0x7b3530, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b351c | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41800000, 4) | inferred |
| 17 | 0x7b351c | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 18 | 0x7b3520 | *((unique, 0x10000090, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (unique, 0x74700, 1) | exact |
| 19 | 0x7b3520 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7b3520 | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 21 | 0x7b3520 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x4c0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x7b3520 | (unique, 0x10000054, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b3520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 24 | 0x7b3520 | (unique, 0x10000090, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000054, 8) | inferred |
| 25 | 0x7b3524 | return  |  | (const, 0x0, 8) | inferred |
| 26 | 0x7b3528 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41800000, 4) | inferred |
| 27 | 0x7b3528 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 28 | 0x7b352c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 29 | 0x7b352c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7b352c | (unique, 0x1000005c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 31 | 0x7b352c | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x4c0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x7b352c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8), (const, 0x40, 8) | inferred |
| 33 | 0x7b3530 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b34e4\n0x7b34ec"]
    BB1["Block 1\n0x7b34f0\n0x7b3500"]
    BB2["Block 2\n0x7b3504\n0x7b3504"]
    BB3["Block 3\n0x7b3508\n0x7b3510"]
    BB4["Block 4\n0x7b3528\n0x7b352c"]
    BB5["Block 5\n0x7b3514\n0x7b3518"]
    BB6["Block 6\n0x7b351c\n0x7b3524"]
    BB7["Block 7\n0x7b3530\n0x7b3530"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b34e4 | 0x7b34ec | 0 | 2 |
| 1 | 0x7b34f0 | 0x7b3500 | 1 | 2 |
| 2 | 0x7b3504 | 0x7b3504 | 1 | 1 |
| 3 | 0x7b3508 | 0x7b3510 | 3 | 2 |
| 4 | 0x7b3528 | 0x7b352c | 1 | 1 |
| 5 | 0x7b3514 | 0x7b3518 | 1 | 2 |
| 6 | 0x7b351c | 0x7b3524 | 1 | 0 |
| 7 | 0x7b3530 | 0x7b3530 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7b34e4\n0x7b34ef"]
    BB1["Block 1\n0x7b34f0\n0x7b3503"]
    BB2["Block 2\n0x7b3504\n0x7b3507"]
    BB3["Block 3\n0x7b3508\n0x7b3513"]
    BB4["Block 4\n0x7b3514\n0x7b351b"]
    BB5["Block 5\n0x7b351c\n0x7b3527"]
    BB6["Block 6\n0x7b3528\n0x7b352f"]
    BB7["Block 7\n0x7b3530\n0x7b3533"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b34e4 | 0x7b34ef | 3 |
| 1 | 0x7b34f0 | 0x7b3503 | 5 |
| 2 | 0x7b3504 | 0x7b3507 | 1 |
| 3 | 0x7b3508 | 0x7b3513 | 3 |
| 4 | 0x7b3514 | 0x7b351b | 2 |
| 5 | 0x7b351c | 0x7b3527 | 3 |
| 6 | 0x7b3528 | 0x7b352f | 2 |
| 7 | 0x7b3530 | 0x7b3533 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | val | float |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c00` | — | — | INDIRECTION | No | Yes |
| `0x907a00` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
