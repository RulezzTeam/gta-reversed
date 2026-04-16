# Function: `SetGearUp`

> **Qualified Name:** `CPlane::SetGearUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799efc` |
| **Signature** | `void SetGearUp(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x799efc` .. `0x799f3f` |

## Function Metadata

**Comment:**

Planes.cpp:1773
DWARF DIE: 1165a2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetGearUp(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799efc
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void SetGearUp(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1773
   DWARF DIE: 1165a2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetGearUp(CPlane * this) */

void __thiscall CPlane::SetGearUp(CPlane *this)

{
  tHandlingData *ptVar1;
  
  ptVar1 = (this->super_CAutomobile).super_CVehicle.pHandling;
  this->m_fLGearAngle = 1.0;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fAirResistance =
       ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fGearUpResMult *
       ((ptVar1->fDragCoeff * 0.5) / 1000.0);
  builtin_memcpy((this->super_CAutomobile).Damage.m_Wheel,"\x02\x02\x02\x02",4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x799efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x799efc` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x799efc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x799efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x799f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x799f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x799f08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x799f08` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x799f08` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x799f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x799f0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x799f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x799f18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x799f18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x799f20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 15 | `0x799f24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 16 | `0x799f2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x799f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x799f34` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x799f34` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x799f34` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x799f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x799f38` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x799f38` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x799f38` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x799f38` | **CALLOTHER** | `(unique, 0x10000148, 8)` | `(const, 0x10000000, 4), (const, 0x4dd1601800799f38, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x799f38` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x100000d8, 8), (unique, 0x10000148,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x799f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar1 | (register, 0x4040, 8) | ? | — | 1 | 73 | 72 |
| this | (register, 0x4000, 8) | ? | — | 68 | 93 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799efc | — |
| stmt_0 | StmtNode | load | 0x799efc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x799efc | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x799efc | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x799efc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x4a8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x799f04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x799f04 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x799f08 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x799f08 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x799f08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x799f08 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x4b0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x799f0c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x799f0c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x799f18 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x799f18 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x799f20 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x799f24 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x799f2c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | store | 0x799f34 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x799f34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x799f34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x799f34 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x799f34 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0xbc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x799f38 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x799f38 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x758, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x799f38 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x5, 8) | — | — |
| stmt_50 | StmtNode | call | 0x799f38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000148, 8) (const, 0x10000000, 4), (const, 0x4dd1601800799f38, 8) | — | — |
| stmt_52 | StmtNode | call | 0x799f38 | 26 |
| expr_53 | ExprNode | None (const, 0x10000003, 4), (unique, 0x100000d8, 8), (unique, 0x10000148, 8)... | — | — |
| stmt_54 | StmtNode | return | 0x799f3c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x799efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x799efc | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x799efc | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x799efc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x4a8, 8) | inferred |
| 4 | 0x799f04 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 5 | 0x799f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0c, 8) | inferred |
| 6 | 0x799f08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x799f08 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x799f08 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x799f08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x4b0, 8) | inferred |
| 10 | 0x799f0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x799f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 12 | 0x799f18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x799f18 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 14 | 0x799f20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x799f24 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 16 | 0x799f2c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x799f34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x799f34 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x799f34 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x799f34 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 21 | 0x799f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0xbc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0xbc, 8) | inferred |
| 22 | 0x799f38 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x799f38 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x758, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x758, 8) | inferred |
| 24 | 0x799f38 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x5, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x5, 8) | inferred |
| 25 | 0x799f38 | (unique, 0x10000148, 8) = (const, 0x10000000, 4)((const, 0x4dd1601800799f38, 8)) | (unique, 0x10000148, 8) | (const, 0x10000000, 4), (const, 0x4dd1601800799f38, 8) | inferred |
| 26 | 0x799f38 | (const, 0x10000003, 4)((unique, 0x100000d8, 8), (unique, 0x10000148, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x100000d8, 8), (unique, 0x1000014... | inferred |
| 27 | 0x799f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799efc\n0x799f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799efc | 0x799f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x799efc\n0x799f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799efc | 0x799f3f | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGearUp["SetGearUp"]
    SetGearUp_caller["SetGearUp"]
    SetGearUp_caller --> SetGearUp
    None_callee[""]
    SetGearUp -->|"call"| None_callee
    None_callee[""]
    SetGearUp -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGearUp` | `CPlane` | `0x330aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x799f38` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x799f38` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949600` | — | — | DATA | No | Yes |
| `0x330aac` | CPlane::SetGearUp | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x8853e8` | — | — | INDIRECTION | No | Yes |
| `0x905778` | — | — | DATA | No | Yes |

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
