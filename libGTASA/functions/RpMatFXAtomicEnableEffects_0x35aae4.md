# Function: `RpMatFXAtomicEnableEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35aae4` |
| **Signature** | `RpAtomic * RpMatFXAtomicEnableEffects(RpAtomic * atomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x35aae4` .. `0x35ab2f` |

## Function Metadata

**Comment:**

rpmatfx.cpp:1998
DWARF DIE: 81f5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35aae4
 * Signature: RpAtomic * RpMatFXAtomicEnableEffects(RpAtomic * atomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXPipelineAtomicSetup @ 0x32b0f0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: long | long
 */

/* rpmatfx.cpp:1998
   DWARF DIE: 81f5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpMatFXAtomicEnableEffects(RpAtomic *atomic)

{
  RpAtomic *pRVar1;
  long lVar2;
  
                    /* Unresolved local var: MatFXAtomicData * atomicData@[???] */
  lVar2 = (long)MatFXAtomicDataOffset;
  if (*(int *)(&(atomic->object).object.type + lVar2) == 0) {
    pRVar1 = _rpMatFXPipelineAtomicSetup(atomic);
    if (pRVar1 == (RpAtomic *)0x0) {
      atomic = (RpAtomic *)0x0;
    }
    else {
      *(undefined4 *)(&(atomic->object).object.type + lVar2) = 1;
    }
  }
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35aaf4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x994758, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35aafc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 2 | `0x35aafc` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35aafc` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35aafc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35aafc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x35aafc` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x35ab00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x35ab00` | **CBRANCH** | `` | `(ram, 0x35ab20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x35ab08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0f0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x35ab08` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x35ab0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x35ab0c` | **CBRANCH** | `` | `(ram, 0x35ab1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x35ab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1, 4)` | Store value to memory address |
| 14 | `0x35ab14` | **INDIRECT** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35ab14` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x35ab14` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35ab14` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35ab14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x35ab14` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 20 | `0x35ab18` | **BRANCH** | `` | `(ram, 0x35ab20, 1)` | Unconditional jump to target address |
| 21 | `0x35ab1c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x35ab20` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35ab20` | **MULTIEQUAL** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35ab24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 25 | `0x35ab2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x35ab2c` | **COPY** | `(ram, 0x994758, 4)` | `(ram, 0x994758, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 34 | 102 | 68 |
| atomic | (register, 0x4098, 8) | ? | — | 51 | 84 | 33 |
| atomic | (register, 0x4098, 8) | ? | — | 61 | 84 | 23 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 22 | 111 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| atomic | (register, 0x4098, 8) | 0x35ab20 | COPY@0x35ab24 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35aae4 | — |
| block_1 | BlockNode | B1 | 0x35ab04 | — |
| block_2 | BlockNode | B2 | 0x35ab1c | — |
| block_3 | BlockNode | B3 | 0x35ab10 | — |
| block_4 | BlockNode | B4 | 0x35ab20 | — |
| stmt_0 | StmtNode | assignment | 0x35aaf4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x994758, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35aafc | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35aafc | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35aafc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35aafc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35aafc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x35aafc | 6 |
| expr_13 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35ab00 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x35ab00 | 8 |
| expr_17 | ExprNode | None (ram, 0x35ab20, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | call | 0x35ab08 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0f0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35ab08 | 10 |
| expr_21 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35ab0c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35ab0c | 12 |
| expr_25 | ExprNode | None (ram, 0x35ab1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x35ab14 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35ab14 | 14 |
| expr_29 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35ab14 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35ab14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35ab14 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35ab14 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x35ab14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000072, 8) (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x35ab18 | 20 |
| expr_41 | ExprNode | None (ram, 0x35ab20, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x35ab1c | 21 |
| expr_43 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35ab20 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x35ab20 | 23 |
| expr_47 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x35ab24 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | return | 0x35ab2c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35ab2c | 26 |
| expr_53 | ExprNode | (ram, 0x994758, 4) (ram, 0x994758, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35aaf4 | (register, 0x40a0, 8) = int_sext((ram, 0x994758, 4)) | (register, 0x40a0, 8) | (ram, 0x994758, 4) | inferred |
| 1 | 0x35aafc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 2 | 0x35aafc | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35aafc | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35aafc | (unique, 0x1000004a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35aafc | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x35aafc | (unique, 0x1000006a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000006a, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x35ab00 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x35ab00 | if ((unique, 0x31300, 1)) goto (ram, 0x35ab20, 1) |  | (ram, 0x35ab20, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x35ab08 | (register, 0x4000, 8) = (ram, 0x32b0f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32b0f0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x35ab08 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x22, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x22, 4) | inferred |
| 11 | 0x35ab0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x35ab0c | if ((unique, 0x31600, 1)) goto (ram, 0x35ab1c, 1) |  | (ram, 0x35ab1c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x35ab14 | *((unique, 0x10000072, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1, 4) | exact |
| 14 | 0x35ab14 | (ram, 0x994758, 4) = indirect((ram, 0x994758, 4), (const, 0x2b, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x35ab14 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x35ab14 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35ab14 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35ab14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x35ab14 | (unique, 0x10000072, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000072, 8) | (unique, 0xe300, 8) | inferred |
| 20 | 0x35ab18 | branch((ram, 0x35ab20, 1)) |  | (ram, 0x35ab20, 1) | inferred |
| 21 | 0x35ab1c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x35ab20 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x35ab20 | (ram, 0x994758, 4) = phi((ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4), (ram, 0x994758, 4), (ram, 0x994758, 4) | inferred |
| 24 | 0x35ab24 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 25 | 0x35ab2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x35ab2c | (ram, 0x994758, 4) = copy((ram, 0x994758, 4)) | (ram, 0x994758, 4) | (ram, 0x994758, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35aae4\n0x35ab00"]
    BB1["Block 1\n0x35ab04\n0x35ab0c"]
    BB2["Block 2\n0x35ab1c\n0x35ab1c"]
    BB3["Block 3\n0x35ab10\n0x35ab18"]
    BB4["Block 4\n0x35ab20\n0x35ab2c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35aae4 | 0x35ab00 | 0 | 2 |
| 1 | 0x35ab04 | 0x35ab0c | 1 | 2 |
| 2 | 0x35ab1c | 0x35ab1c | 1 | 1 |
| 3 | 0x35ab10 | 0x35ab18 | 1 | 1 |
| 4 | 0x35ab20 | 0x35ab2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35aae4\n0x35ab03"]
    BB1["Block 1\n0x35ab04\n0x35ab0f"]
    BB2["Block 2\n0x35ab10\n0x35ab1b"]
    BB3["Block 3\n0x35ab1c\n0x35ab1f"]
    BB4["Block 4\n0x35ab20\n0x35ab2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35aae4 | 0x35ab03 | 8 |
| 1 | 0x35ab04 | 0x35ab0f | 3 |
| 2 | 0x35ab10 | 0x35ab1b | 3 |
| 3 | 0x35ab1c | 0x35ab1f | 1 |
| 4 | 0x35ab20 | 0x35ab2f | 4 |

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
| parameter | atomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0f0, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXAtomicEnableEffects["RpMatFXAtomicEnableEffects"]
    _rpMatFXPipelineAtomicSetup_callee["_rpMatFXPipelineAtomicSetup"]
    RpMatFXAtomicEnableEffects -->|"call"| _rpMatFXPipelineAtomicSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXPipelineAtomicSetup` | `—` | `0x32b0f0` | `0x35ab08` | No | Yes | _rpMatFXPipelineAtomicSetup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867de0` | — | — | INDIRECTION | No | Yes |
| `0x88c338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMatFXAtomicEnableEffects | — | WRITE | Yes | Yes |
