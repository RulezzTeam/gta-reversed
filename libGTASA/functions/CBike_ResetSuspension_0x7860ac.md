# Function: `ResetSuspension`

> **Qualified Name:** `CBike::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7860ac` |
| **Signature** | `void ResetSuspension(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7860ac` .. `0x7860c7` |

## Function Metadata

**Comment:**

Bike.cpp:3650
DWARF DIE: 10f43f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetSuspension(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7860ac
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ResetSuspension(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: CBike * | CBike
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:3650
   DWARF DIE: 10f43f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetSuspension(CBike * this) */

void __thiscall CBike::ResetSuspension(CBike *this)

{
  undefined1[16] auVar1 [16];
  
                    /* Unresolved local var: int32 i@[???] */
  auVar1 = NEON_fmov(0x3f800000,4);
  this->m_aWheelPitchAngles[0] = 0.0;
  this->m_aWheelPitchAngles[1] = 0.0;
  this->m_aWheelState[0] = WS_ROLLING;
  this->m_aWheelState[1] = WS_ROLLING;
  *(long *)(this->m_aWheelRatios + 2) = auVar1._8_8_;
  *(long *)this->m_aWheelRatios = auVar1._0_8_;
  this->m_aWheelCounts[2] = 0.0;
  this->m_aWheelCounts[3] = 0.0;
  this->m_aWheelCounts[0] = 0.0;
  this->m_aWheelCounts[1] = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7860ac` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7860b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x7860b4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7860b4` | **PTRADD** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7860b4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7860b4` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7860b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x7860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x7860b8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7860b8` | **PTRADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7860b8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7860b8` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7860b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x7860bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8)` | Store value to memory address |
| 14 | `0x7860bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 15 | `0x7860bc` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7860bc` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7860bc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7860bc` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7860bc` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7860bc` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 21 | `0x7860bc` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 22 | `0x7860c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7860c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7860c0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7860c0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7860c0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7860c0` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7860c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x7860c0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7860c0` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7860c0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7860c0` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7860c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7860c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 57 | 25 |
| auVar1 | (register, 0x5000, 16) | ? | — | 3 | 29 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 13

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7860ac | — |
| stmt_0 | StmtNode | call | 0x7860ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | store | 0x7860b4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7860b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7860b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | assignment | 0x7860b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7860b4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_12 | StmtNode | store | 0x7860b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | store | 0x7860b8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7860b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7860b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_20 | StmtNode | assignment | 0x7860b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7860b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_24 | StmtNode | store | 0x7860b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x7860bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x7860bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7860bc | 15 |
| expr_31 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7860bc | 16 |
| expr_33 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7860bc | 17 |
| expr_35 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7860bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7860bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x7860bc | 20 |
| expr_41 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7860bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xc400, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7860c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x7860c0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7860c0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7860c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x7860c0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7860c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | store | 0x7860c0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7860c0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7860c0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_62 | StmtNode | assignment | 0x7860c0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7860c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | store | 0x7860c0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | return | 0x7860c4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7860ac | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x7860b4 | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 2 | 0x7860b4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 3 | 0x7860b4 | (unique, 0x10000068, 8) = ptradd((unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7860b4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 5 | 0x7860b4 | (unique, 0x10000078, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7860b4 | *((unique, 0x10000078, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 4) | exact |
| 7 | 0x7860b8 | *((unique, 0x10000088, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 4) | exact |
| 8 | 0x7860b8 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 9 | 0x7860b8 | (unique, 0x10000088, 8) = ptradd((unique, 0x10000080, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 10 | 0x7860b8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 11 | 0x7860b8 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x7860b8 | *((unique, 0x10000098, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 4) | exact |
| 13 | 0x7860bc | *((unique, 0x100000e0, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (register, 0x5008, 8) | exact |
| 14 | 0x7860bc | *((unique, 0x100000e8, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (register, 0x5000, 8) | exact |
| 15 | 0x7860bc | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 16 | 0x7860bc | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 17 | 0x7860bc | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 18 | 0x7860bc | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 19 | 0x7860bc | (unique, 0x10000000, 8) = ptradd((unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000028, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7860bc | (unique, 0x100000e0, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000000, 8) | inferred |
| 21 | 0x7860bc | (unique, 0x100000e8, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100000e8, 8) | (unique, 0xc400, 8) | inferred |
| 22 | 0x7860c0 | *((unique, 0x100000a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | exact |
| 23 | 0x7860c0 | *((unique, 0x100000c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | exact |
| 24 | 0x7860c0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 25 | 0x7860c0 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7860c0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 27 | 0x7860c0 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7860c0 | *((unique, 0x100000b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | exact |
| 29 | 0x7860c0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 30 | 0x7860c0 | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7860c0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 32 | 0x7860c0 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7860c0 | *((unique, 0x100000d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | exact |
| 34 | 0x7860c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7860ac\n0x7860c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7860ac | 0x7860c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7860ac\n0x7860c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7860ac | 0x7860c7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    None_callee[""]
    ResetSuspension -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x7860ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cd0` | — | — | INDIRECTION | No | Yes |
| `0x903ad0` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
