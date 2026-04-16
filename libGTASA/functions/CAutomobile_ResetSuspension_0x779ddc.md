# Function: `ResetSuspension`

> **Qualified Name:** `CAutomobile::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779ddc` |
| **Signature** | `void ResetSuspension(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x779ddc` .. `0x779dff` |

## Function Metadata

**Comment:**

Automobile.cpp:6884
DWARF DIE: 10d96cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetSuspension(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779ddc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ResetSuspension(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:6884
   DWARF DIE: 10d96cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetSuspension(CAutomobile * this) */

void __thiscall CAutomobile::ResetSuspension(CAutomobile *this)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  auVar1 = NEON_fmov(0x3f800000,4);
  *(long *)(this->m_aWheelRatios + 2) = auVar1._8_8_;
  *(long *)this->m_aWheelRatios = auVar1._0_8_;
  this->m_aWheelCounts[2] = 0.0;
  this->m_aWheelCounts[3] = 0.0;
  this->m_aWheelCounts[0] = 0.0;
  this->m_aWheelCounts[1] = 0.0;
  this->m_aWheelPitchAngles[2] = 0.0;
  this->m_aWheelPitchAngles[3] = 0.0;
  this->m_aWheelPitchAngles[0] = 0.0;
  this->m_aWheelPitchAngles[1] = 0.0;
  this->m_aWheelState[2] = WS_ROLLING;
  this->m_aWheelState[3] = WS_ROLLING;
  this->m_aWheelState[0] = WS_ROLLING;
  this->m_aWheelState[1] = WS_ROLLING;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779de4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x779dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5008, 8)` | Store value to memory address |
| 2 | `0x779dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5000, 8)` | Store value to memory address |
| 3 | `0x779dec` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x779dec` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x779dec` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x779dec` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x779dec` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x779dec` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 9 | `0x779dec` | **CAST** | `(unique, 0x10000168, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 10 | `0x779df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x779df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x779df0` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x779df0` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x779df0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x779df0` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x779df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x779df0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x779df0` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x779df0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x779df0` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x779df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x779df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x779df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x779df4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x779df4` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x779df4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x779df4` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x779df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x779df4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x779df4` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x779df4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x779df4` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x779df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x779df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x779df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x779df8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x779df8` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x779df8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x779df8` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x779df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x779df8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x779df8` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x779df8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x779df8` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x779df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x779dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5000, 16) | ? | — | 17 | 47 | 30 |
| this | (register, 0x4000, 8) | ? | — | 50 | 91 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 17

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779ddc | — |
| stmt_0 | StmtNode | call | 0x779de4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | store | 0x779dec | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5008, 8) | — | — |
| stmt_4 | StmtNode | store | 0x779dec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x779dec | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x779dec | 4 |
| expr_9 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x779dec | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x779dec | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x779dec | 7 |
| expr_15 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_16 | StmtNode | assignment | 0x779dec | 8 |
| expr_17 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x779dec | 9 |
| expr_19 | ExprNode | (unique, 0x10000168, 8) (unique, 0xc400, 8) | — | — |
| stmt_20 | StmtNode | store | 0x779df0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | store | 0x779df0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x779df0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x779df0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x779df0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x779df0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | store | 0x779df0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x779df0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779df0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x779df0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x779df0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | store | 0x779df0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x779df4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x779df4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x779df4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0xa44, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x779df4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x779df4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0xa44, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x779df4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | store | 0x779df4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x779df4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0xa44, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x779df4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_62 | StmtNode | assignment | 0x779df4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0xa44, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x779df4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | store | 0x779df4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x779df8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x779df8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x779df8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xb9c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x779df8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x779df8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0xb9c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x779df8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | store | 0x779df8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x779df8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0xb9c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x779df8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | assignment | 0x779df8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0xb9c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x779df8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | store | 0x779df8 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | return | 0x779dfc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779de4 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x779dec | *((unique, 0x10000160, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (register, 0x5008, 8) | exact |
| 2 | 0x779dec | *((unique, 0x10000168, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (register, 0x5000, 8) | exact |
| 3 | 0x779dec | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 4 | 0x779dec | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 5 | 0x779dec | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 6 | 0x779dec | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 7 | 0x779dec | (unique, 0x10000000, 8) = ptradd((unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000038, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x779dec | (unique, 0x10000160, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000000, 8) | inferred |
| 9 | 0x779dec | (unique, 0x10000168, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000168, 8) | (unique, 0xc400, 8) | inferred |
| 10 | 0x779df0 | *((unique, 0x100000a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 4) | exact |
| 11 | 0x779df0 | *((unique, 0x100000c8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 4) | exact |
| 12 | 0x779df0 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 13 | 0x779df0 | (unique, 0x100000a8, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x779df0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 15 | 0x779df0 | (unique, 0x100000b8, 8) = ptradd((unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 16 | 0x779df0 | *((unique, 0x100000b8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 4) | exact |
| 17 | 0x779df0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 18 | 0x779df0 | (unique, 0x100000c8, 8) = ptradd((unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 19 | 0x779df0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 20 | 0x779df0 | (unique, 0x100000d8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x779df0 | *((unique, 0x100000d8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 4) | exact |
| 22 | 0x779df4 | *((unique, 0x100000e8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 4) | exact |
| 23 | 0x779df4 | *((unique, 0x10000108, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (const, 0x0, 4) | exact |
| 24 | 0x779df4 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa44, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0xa44, 8) | inferred |
| 25 | 0x779df4 | (unique, 0x100000e8, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x779df4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa44, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0xa44, 8) | inferred |
| 27 | 0x779df4 | (unique, 0x100000f8, 8) = ptradd((unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000f0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x779df4 | *((unique, 0x100000f8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 4) | exact |
| 29 | 0x779df4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0xa44, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0xa44, 8) | inferred |
| 30 | 0x779df4 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000100, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 31 | 0x779df4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0xa44, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0xa44, 8) | inferred |
| 32 | 0x779df4 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x779df4 | *((unique, 0x10000118, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 4) | exact |
| 34 | 0x779df8 | *((unique, 0x10000128, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x0, 4) | exact |
| 35 | 0x779df8 | *((unique, 0x10000148, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000148, 8), (const, 0x0, 4) | exact |
| 36 | 0x779df8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9c, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xb9c, 8) | inferred |
| 37 | 0x779df8 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 38 | 0x779df8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9c, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0xb9c, 8) | inferred |
| 39 | 0x779df8 | (unique, 0x10000138, 8) = ptradd((unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 40 | 0x779df8 | *((unique, 0x10000138, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (const, 0x0, 4) | exact |
| 41 | 0x779df8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9c, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0xb9c, 8) | inferred |
| 42 | 0x779df8 | (unique, 0x10000148, 8) = ptradd((unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 43 | 0x779df8 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9c, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0xb9c, 8) | inferred |
| 44 | 0x779df8 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x779df8 | *((unique, 0x10000158, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (const, 0x0, 4) | exact |
| 46 | 0x779dfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x779ddc\n0x779dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779ddc | 0x779dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x779ddc\n0x779dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779ddc | 0x779dff | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x10000108, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| global_write | addr: (unique, 0x10000148, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    ResetSuspension_caller["ResetSuspension"]
    ResetSuspension_caller --> ResetSuspension
    None_callee[""]
    ResetSuspension -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetSuspension` | `CAutomobile` | `0x32b2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x779de4` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a08` | — | — | DATA | No | Yes |
| `0x32b2bc` | CAutomobile::ResetSuspension | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a40` | — | — | INDIRECTION | No | Yes |
| `0x902ea0` | — | — | DATA | No | Yes |
| `0x93bd70` | — | — | DATA | No | Yes |
| `0x93c6e8` | — | — | DATA | No | Yes |
| `0x93cb88` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
