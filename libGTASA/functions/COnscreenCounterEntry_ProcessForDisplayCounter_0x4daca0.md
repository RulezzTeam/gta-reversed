# Function: `ProcessForDisplayCounter`

> **Qualified Name:** `COnscreenCounterEntry::ProcessForDisplayCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4daca0` |
| **Signature** | `void ProcessForDisplayCounter(COnscreenCounterEntry * this, UInt16 CounterDisplayMethod)` |
| **Return Type** | `void` |
| **Namespace** | `COnscreenCounterEntry` |
| **Class** | `COnscreenCounterEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4daca0` .. `0x4dacef` |

## Function Metadata

**Comment:**

onsctime.cpp:60
DWARF DIE: 58e3ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ProcessForDisplayCounter(COnscreenCounterEntry * this, UInt16 CounterDisplayMethod)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4daca0
 * Qualified namespace: COnscreenCounterEntry
 * Class / struct (namespace): COnscreenCounterEntry
 * Signature: void ProcessForDisplayCounter(COnscreenCounterEntry * this, UInt16 CounterDisplayMethod)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: COnscreenCounterEntry * | COnscreenCounterEntry
 */

/* onsctime.cpp:60
   DWARF DIE: 58e3ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ProcessForDisplayCounter(COnscreenCounterEntry * this, UInt16
   CounterDisplayMethod) */

void __thiscall
COnscreenCounterEntry::ProcessForDisplayCounter
          (COnscreenCounterEntry *this,UInt16 CounterDisplayMethod)

{
  uint param2;
  
                    /* Unresolved local var: Int32 CounterValue1@[???]
                       Unresolved local var: Int32 CounterValue2@[???] */
  param2 = *(uint *)(CTheScripts::ScriptSpace + this->CounterIndex) &
           ((int)*(uint *)(CTheScripts::ScriptSpace + this->CounterIndex) >> 0x1f ^ 0xffffffffU);
  if (CounterDisplayMethod < 2) {
    sprintf(this->CounterString,"%d",param2);
    return;
  }
  if (CounterDisplayMethod == 2) {
    sprintf(this->CounterString,"%d / %d",param2,
            *(int *)(CTheScripts::ScriptSpace + this->CounterIndex2));
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4daca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 1 | `0x4daca4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4daca4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4dacb0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 4 | `0x4dacb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 5 | `0x4dacb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4dacb4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 7 | `0x4dacb4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4dacb4` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x4dacb8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000068, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x4dacb8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 11 | `0x4dacb8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x49a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 12 | `0x4dacb8` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 13 | `0x4dacbc` | **CBRANCH** | `` | `(ram, 0x4dacd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4dacc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4daccc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000028, 8), (u...` | Direct function call |
| 16 | `0x4daccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x4daccc` | **COPY** | `(unique, 0x10000028, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 18 | `0x4dacd0` | **CBRANCH** | `` | `(ram, 0x4dacec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4dacd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4dacd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4dacd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4dacdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4dace4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4dace4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 25 | `0x4dace4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4dace4` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 27 | `0x4dace8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000018, 8), (u...` | Direct function call |
| 28 | `0x4dace8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4dace8` | **COPY** | `(unique, 0x10000018, 8)` | `(const, 0x840ad4, 8)` | Direct copy/assignment of a value |
| 30 | `0x4dacec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param2 | (unique, 0x2b900, 4) | ? | — | 27 | 73 | 46 |
| CounterDisplayMethod | (register, 0x4008, 2) | ? | — | 9 | 13 | 4 |
| this | (register, 0x4000, 8) | ? | — | 144 | 147 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CounterDisplayMethod | typedef UInt16 word | 1 |
| this | COnscreenCounterEntry * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4daca0 | — |
| block_1 | BlockNode | B1 | 0x4dacd0 | — |
| block_2 | BlockNode | B2 | 0x4dacec | — |
| block_3 | BlockNode | B3 | 0x4dacd4 | — |
| block_4 | BlockNode | B4 | 0x4dacc0 | — |
| stmt_0 | StmtNode | load | 0x4daca4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4daca4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4daca4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dacb0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dacb0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dacb4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x4dacb4 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dacb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dacb4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000060, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dacb8 | 9 |
| expr_19 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000068, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dacb8 | 10 |
| expr_21 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dacb8 | 11 |
| expr_23 | ExprNode | (unique, 0x2b900, 4) (unique, 0x49a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dacb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 4) (unique, 0x49a00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4dacbc | 13 |
| expr_27 | ExprNode | None (ram, 0x4dacd0, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dacc4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4daccc | 15 |
| expr_31 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000028, 8), (uniq... | — | — |
| stmt_32 | StmtNode | return | 0x4daccc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4daccc | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (const, 0x8646a4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4dacd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x4dacec, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4dacd4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dacd4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dacd4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dacdc | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dace4 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x4dace4 | 24 |
| expr_49 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dace4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dace4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4dace8 | 27 |
| expr_55 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000018, 8), (uniq... | — | — |
| stmt_56 | StmtNode | return | 0x4dace8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dace8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000018, 8) (const, 0x840ad4, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4dacec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4daca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 1 | 0x4daca4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4daca4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4dacb0 | (register, 0x105, 1) = int_less((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x105, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 4 | 0x4dacb0 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 5 | 0x4dacb4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 6 | 0x4dacb4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 7 | 0x4dacb4 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 8 | 0x4dacb4 | (unique, 0x10000060, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000060, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x4dacb8 | (unique, 0x8100, 4) = int_sright((unique, 0x10000068, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000068, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x4dacb8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x4dacb8 | (unique, 0x2b900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x49a00, 4), (unique, 0x2b700, 4) | inferred |
| 12 | 0x4dacb8 | (unique, 0x10000068, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000068, 4) | (unique, 0x49a00, 4) | inferred |
| 13 | 0x4dacbc | if ((register, 0x105, 1)) goto (ram, 0x4dacd0, 1) |  | (ram, 0x4dacd0, 1), (register, 0x105, 1) | inferred |
| 14 | 0x4dacc4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x4daccc | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000028, 8), (unique, 0x2b900, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000028, 8), ... | inferred |
| 16 | 0x4daccc | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x4daccc | (unique, 0x10000028, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x10000028, 8) | (const, 0x8646a4, 8) | inferred |
| 18 | 0x4dacd0 | if ((register, 0x108, 1)) goto (ram, 0x4dacec, 1) |  | (ram, 0x4dacec, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4dacd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4dacd4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x4dacd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4dacdc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x4dace4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000038, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4dace4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 25 | 0x4dace4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 26 | 0x4dace4 | (unique, 0x1000006c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000006c, 8) | (unique, 0xe300, 8) | inferred |
| 27 | 0x4dace8 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000018, 8), (unique, 0x2b900, 4), (unique, 0x49a00, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000018, 8), ... | inferred |
| 28 | 0x4dace8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x4dace8 | (unique, 0x10000018, 8) = copy((const, 0x840ad4, 8)) | (unique, 0x10000018, 8) | (const, 0x840ad4, 8) | inferred |
| 30 | 0x4dacec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4daca0\n0x4dacbc"]
    BB1["Block 1\n0x4dacd0\n0x4dacd0"]
    BB2["Block 2\n0x4dacec\n0x4dacec"]
    BB3["Block 3\n0x4dacd4\n0x4dace8"]
    BB4["Block 4\n0x4dacc0\n0x4daccc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4daca0 | 0x4dacbc | 0 | 2 |
| 1 | 0x4dacd0 | 0x4dacd0 | 1 | 2 |
| 2 | 0x4dacec | 0x4dacec | 1 | 0 |
| 3 | 0x4dacd4 | 0x4dace8 | 1 | 0 |
| 4 | 0x4dacc0 | 0x4daccc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4daca0\n0x4dacbf"]
    BB1["Block 1\n0x4dacc0\n0x4daccb"]
    BB2["Block 2\n0x4daccc\n0x4daccf"]
    BB3["Block 3\n0x4dacd0\n0x4dacd3"]
    BB4["Block 4\n0x4dacd4\n0x4dace7"]
    BB5["Block 5\n0x4dace8\n0x4daceb"]
    BB6["Block 6\n0x4dacec\n0x4dacef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4daca0 | 0x4dacbf | 8 |
| 1 | 0x4dacc0 | 0x4daccb | 3 |
| 2 | 0x4daccc | 0x4daccf | 1 |
| 3 | 0x4dacd0 | 0x4dacd3 | 1 |
| 4 | 0x4dacd4 | 0x4dace7 | 5 |
| 5 | 0x4dace8 | 0x4daceb | 1 |
| 6 | 0x4dacec | 0x4dacef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CounterDisplayMethod | typedef UInt16 word |
| parameter | this | COnscreenCounterEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessForDisplayCounter["ProcessForDisplayCounter"]
    sprintf_callee["sprintf"]
    ProcessForDisplayCounter -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    ProcessForDisplayCounter -->|"call"| sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4daccc` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4dace8` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872128` | — | — | INDIRECTION | No | Yes |
| `0x8b6500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | COnscreenCounterEntry::ProcessForDisplayCounter | COnscreenCounterEntry | DATA | Yes | Yes |

## Class Context: `COnscreenCounterEntry`

```mermaid
classDiagram
    class COnscreenCounterEntry {
        UInt32 CounterIndex
        UInt32 CounterIndex2
        Char[10] CounterTextKey
        UInt16 CounterDisplayMethod
        char[42] CounterString
        ProcessForDisplayCounter()
        SetColourID()
    }
    note "No inheritance relations found"
```

