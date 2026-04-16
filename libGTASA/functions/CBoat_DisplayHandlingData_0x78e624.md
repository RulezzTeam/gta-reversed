# Function: `DisplayHandlingData`

> **Qualified Name:** `CBoat::DisplayHandlingData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78e624` |
| **Signature** | `void DisplayHandlingData(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x78e624` .. `0x78e6a7` |

## Function Metadata

**Comment:**

boat.cpp:1279
DWARF DIE: 1112b9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DisplayHandlingData(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78e624
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void DisplayHandlingData(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: CBoat * | CBoat
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: tHandlingData * | tHandlingData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1279
   DWARF DIE: 1112b9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DisplayHandlingData(CBoat * this) */

void __thiscall CBoat::DisplayHandlingData(CBoat *this)

{
  long lVar1;
  int iVar2;
  tHandlingData *ptVar3;
  char acStack_68 [64];
  long local_28;
  
                    /* Unresolved local var: char[64] szBuffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: int y@[???]
                       Unresolved local var: int x@[???] */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ptVar3 = (this->super_CVehicle).pHandling;
  sprintf(acStack_68,"Thrust %3.2f",
          (double)((ptVar3->Transmission).m_fEngineAcceleration * ptVar3->fMass));
  iVar2 = sprintf(acStack_68,"Rudder Angle  %3.2f",
                  (double)((this->super_CVehicle).pHandling)->fSteeringLock);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78e634` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x78e638` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x78e638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x78e638` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 4 | `0x78e64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x78e64c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78e64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78e650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78e654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x78e654` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78e654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78e658` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x78e658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78e65c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 14 | `0x78e660` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x78e664` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000034, 8), (r...` | Direct function call |
| 16 | `0x78e664` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x4040, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x78e664` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x861a1e, 8)` | Direct copy/assignment of a value |
| 18 | `0x78e668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x78e668` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78e668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78e674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78e678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x78e678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78e67c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x78e680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000003c, 8), (r...` | Direct function call |
| 26 | `0x78e680` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78e680` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x861a2b, 8)` | Direct copy/assignment of a value |
| 28 | `0x78e684` | **INT_ADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 29 | `0x78e684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x78e684` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 31 | `0x78e68c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)` | Integer equality comparison (==) |
| 32 | `0x78e690` | **CBRANCH** | `` | `(ram, 0x78e6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x78e6a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x78e6a4` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 35 | `0x78e6a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 36 | `0x78e6a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 259 | 265 | 6 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 21 | 144 | 123 |
| iVar2 | (register, 0x4000, 4) | ? | — | 95 | 133 | 38 |
| local_28 | (register, 0x4040, 8) | ? | — | 22 | 240 | 218 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 240 | 241 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 104 | 242 | 138 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 242 | 242 | 0 |
| ptVar3 | (register, 0x4040, 8) | ? | — | 36 | 264 | 228 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78e624 | — |
| block_1 | BlockNode | B1 | 0x78e6a4 | — |
| block_2 | BlockNode | B2 | 0x78e694 | — |
| stmt_0 | StmtNode | call | 0x78e634 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x78e638 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x78e638 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78e638 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_8 | StmtNode | load | 0x78e64c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78e64c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78e64c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x4a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78e650 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_16 | StmtNode | load | 0x78e654 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78e654 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78e654 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x50, 8) | — | — |
| stmt_22 | StmtNode | load | 0x78e658 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78e658 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78e65c | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78e660 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x78e664 | 15 |
| expr_31 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000034, 8), (regi... | — | — |
| stmt_32 | StmtNode | assignment | 0x78e664 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (register, 0x4040, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78e664 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (const, 0x861a1e, 8) | — | — |
| stmt_36 | StmtNode | load | 0x78e668 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78e668 | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78e668 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x4a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78e674 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_44 | StmtNode | load | 0x78e678 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78e678 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xa0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78e67c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x78e680 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_52 | StmtNode | assignment | 0x78e680 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78e680 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003c, 8) (const, 0x861a2b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78e684 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | load | 0x78e684 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78e684 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78e68c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x78e690 | 32 |
| expr_65 | ExprNode | None (ram, 0x78e6a4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x78e6a0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x78e6a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | return | 0x78e6a4 | 35 |
| expr_71 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78e6a4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x85, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78e634 | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x78e638 | (unique, 0x100000ac, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000ac, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x78e638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x78e638 | (unique, 0xc200, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8) | inferred |
| 4 | 0x78e64c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x78e64c | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78e64c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x4a8, 8) | inferred |
| 7 | 0x78e650 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 8 | 0x78e654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x78e654 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x78e654 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x50, 8) | inferred |
| 11 | 0x78e658 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x78e658 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x78e65c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 14 | 0x78e660 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 15 | 0x78e664 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000034, 8), (register, 0x5000, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000034, 8), ... | inferred |
| 16 | 0x78e664 | (stack, 0xffffffffffffffd8, 8) = indirect((register, 0x4040, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x4040, 8), (const, 0x42, 4) | inferred |
| 17 | 0x78e664 | (unique, 0x10000034, 8) = copy((const, 0x861a1e, 8)) | (unique, 0x10000034, 8) | (const, 0x861a1e, 8) | inferred |
| 18 | 0x78e668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x78e668 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78e668 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x4a8, 8) | inferred |
| 21 | 0x78e674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 22 | 0x78e678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x78e678 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa0, 8) | inferred |
| 24 | 0x78e67c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 25 | 0x78e680 | (register, 0x4000, 4) = (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x1000003c, 8), (register, 0x5000, 8)) | (register, 0x4000, 4) | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000003c, 8), ... | inferred |
| 26 | 0x78e680 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5f, 4) | inferred |
| 27 | 0x78e680 | (unique, 0x1000003c, 8) = copy((const, 0x861a2b, 8)) | (unique, 0x1000003c, 8) | (const, 0x861a2b, 8) | inferred |
| 28 | 0x78e684 | (unique, 0x100000b4, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x100000b4, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 29 | 0x78e684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x78e684 | (unique, 0xc200, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b4, 8) | inferred |
| 31 | 0x78e68c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 32 | 0x78e690 | if ((register, 0x108, 1)) goto (ram, 0x78e6a4, 1) |  | (ram, 0x78e6a4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x78e6a0 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x78e6a4 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x78e6a4 | return  |  | (const, 0x1, 4) | inferred |
| 36 | 0x78e6a4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x85, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x85, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x78e624\n0x78e690"]
    BB1["Block 1\n0x78e6a4\n0x78e6a4"]
    BB2["Block 2\n0x78e694\n0x78e6a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78e624 | 0x78e690 | 0 | 2 |
| 1 | 0x78e6a4 | 0x78e6a4 | 1 | 0 |
| 2 | 0x78e694 | 0x78e6a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x78e624\n0x78e663"]
    BB1["Block 1\n0x78e664\n0x78e67f"]
    BB2["Block 2\n0x78e680\n0x78e693"]
    BB3["Block 3\n0x78e694\n0x78e6a3"]
    BB4["Block 4\n0x78e6a4\n0x78e6a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78e624 | 0x78e663 | 16 |
| 1 | 0x78e664 | 0x78e67f | 7 |
| 2 | 0x78e680 | 0x78e693 | 5 |
| 3 | 0x78e694 | 0x78e6a3 | 4 |
| 4 | 0x78e6a4 | 0x78e6a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayHandlingData["DisplayHandlingData"]
    None_callee[""]
    DisplayHandlingData -->|"call"| None_callee
    sprintf_callee["sprintf"]
    DisplayHandlingData -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    DisplayHandlingData -->|"call"| sprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DisplayHandlingData -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x78e634` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x78e664` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x78e680` | No | Yes | sprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x78e6a4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f08` | — | — | INDIRECTION | No | Yes |
| `0x904430` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
