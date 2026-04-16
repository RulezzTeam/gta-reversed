# Function: `AllocateSequenceArray`

> **Qualified Name:** `CAnimBlendStaticAssociation::AllocateSequenceArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561910` |
| **Signature** | `void AllocateSequenceArray(CAnimBlendStaticAssociation * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendStaticAssociation` |
| **Class** | `CAnimBlendStaticAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x561910` .. `0x56196b` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:128
DWARF DIE: 8292e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateSequenceArray(CAnimBlendStaticAssociation * this, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561910
 * Qualified namespace: CAnimBlendStaticAssociation
 * Class / struct (namespace): CAnimBlendStaticAssociation
 * Signature: void AllocateSequenceArray(CAnimBlendStaticAssociation * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: CAnimBlendSequence * * | CAnimBlendSequence
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssociation.cpp:128
   DWARF DIE: 8292e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateSequenceArray(CAnimBlendStaticAssociation * this, int32
   num) */

void __thiscall
CAnimBlendStaticAssociation::AllocateSequenceArray(CAnimBlendStaticAssociation *this,int32 num)

{
  CAnimBlendSequence **ppCVar1;
  ulong uVar2;
  
  ppCVar1 = CMemoryMgr::Malloc(-(ulong)((uint)num >> 0x1f) & 0xfffffff800000000 |
                               (ulong)(uint)num << 3);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pAnimBlendSequences = ppCVar1;
  if ((0 < num) && (*ppCVar1 = (CAnimBlendSequence *)0x0, num != 1)) {
    uVar2 = 1;
    do {
      this->m_pAnimBlendSequences[uVar2] = (CAnimBlendSequence *)0x0;
      uVar2 = uVar2 + 1;
    } while ((uint)num != uVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56191c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000053, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x56191c` | **CAST** | `(unique, 0x10000053, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x561924` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Left bit shift |
| 3 | `0x561924` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000015, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x561924` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x561924` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 6 | `0x561924` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x561924` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000057, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x561924` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x561928` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x561930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x561930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561934` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 13 | `0x561934` | **CBRANCH** | `` | `(ram, 0x561960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x561938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 15 | `0x56193c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x561940` | **CBRANCH** | `` | `(ram, 0x561960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x561944` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000005b, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x561944` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 19 | `0x561948` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 20 | `0x56194c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x56194c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x56194c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x561950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x561950` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x561954` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x561958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 27 | `0x56195c` | **CBRANCH** | `` | `(ram, 0x56194c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x561968` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar1 | (register, 0x4000, 8) | ? | — | 37 | 64 | 27 |
| num | (register, 0x4008, 4) | ? | — | 50 | 199 | 149 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 80 | 168 | 88 |
| uVar2 | (register, 0x4048, 8) | ? | — | 80 | 196 | 116 |
| uVar2 | (register, 0x4048, 8) | ? | — | 67 | 168 | 101 |
| this | (register, 0x4000, 8) | ? | — | 194 | 195 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| this | CAnimBlendStaticAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x56194c | PTRADD@0x561950, INT_ADD@0x561954 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561910 | — |
| block_1 | BlockNode | B1 | 0x561938 | — |
| block_2 | BlockNode | B2 | 0x561944 | — |
| block_3 | BlockNode | B3 | 0x56194c | — |
| block_4 | BlockNode | B4 | 0x561960 | — |
| stmt_0 | StmtNode | assignment | 0x56191c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000053, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56191c | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x561924 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561924 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000015, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x561924 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561924 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561924 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561924 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x10000057, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561924 | 8 |
| expr_17 | ExprNode | (unique, 0x10000057, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x561928 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x561930 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561930 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x561934 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x561934 | 13 |
| expr_27 | ExprNode | None (ram, 0x561960, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x561938 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | store | 0x56193c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x561940 | 16 |
| expr_33 | ExprNode | None (ram, 0x561960, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x561944 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x561944 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x561948 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x56194c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56194c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56194c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x561950 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561950 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | assignment | 0x561954 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561958 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x56195c | 27 |
| expr_55 | ExprNode | None (ram, 0x56194c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | return | 0x561968 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56191c | (register, 0x40a0, 8) = int_zext((unique, 0x10000053, 4)) | (register, 0x40a0, 8) | (unique, 0x10000053, 4) | inferred |
| 1 | 0x56191c | (unique, 0x10000053, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000053, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x561924 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x3, 8) | inferred |
| 3 | 0x561924 | (unique, 0x67600, 8) = int_zext((unique, 0x10000015, 4)) | (unique, 0x67600, 8) | (unique, 0x10000015, 4) | inferred |
| 4 | 0x561924 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x561924 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 6 | 0x561924 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x561924 | (unique, 0x10000015, 4) = int_right((unique, 0x10000057, 4), (const, 0x1f, 8)) | (unique, 0x10000015, 4) | (unique, 0x10000057, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x561924 | (unique, 0x10000057, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000057, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x561928 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x561930 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x561930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x561934 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x561934 | if ((unique, 0x2400, 1)) goto (ram, 0x561960, 1) |  | (ram, 0x561960, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x561938 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 15 | 0x56193c | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 16 | 0x561940 | if ((register, 0x108, 1)) goto (ram, 0x561960, 1) |  | (ram, 0x561960, 1), (register, 0x108, 1) | inferred |
| 17 | 0x561944 | (register, 0x4040, 8) = int_zext((unique, 0x1000005b, 4)) | (register, 0x4040, 8) | (unique, 0x1000005b, 4) | inferred |
| 18 | 0x561944 | (unique, 0x1000005b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000005b, 4) | (register, 0x4008, 4) | inferred |
| 19 | 0x561948 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 20 | 0x56194c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x56194c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x56194c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x561950 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 24 | 0x561950 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 25 | 0x561954 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 26 | 0x561958 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x56195c | if ((register, 0x108, 1)) goto (ram, 0x56194c, 1) |  | (ram, 0x56194c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x561968 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x561910\n0x561934"]
    BB1["Block 1\n0x561938\n0x561940"]
    BB2["Block 2\n0x561944\n0x561948"]
    BB3["Block 3\n0x56194c\n0x56195c"]
    BB4["Block 4\n0x561960\n0x561968"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561910 | 0x561934 | 0 | 2 |
| 1 | 0x561938 | 0x561940 | 1 | 2 |
| 2 | 0x561944 | 0x561948 | 1 | 1 |
| 3 | 0x56194c | 0x56195c | 2 | 2 |
| 4 | 0x561960 | 0x561968 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x561910\n0x561937"]
    BB1["Block 1\n0x561938\n0x561943"]
    BB2["Block 2\n0x561944\n0x56194b"]
    BB3["Block 3\n0x56194c\n0x56195f"]
    BB4["Block 4\n0x561960\n0x56196b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561910 | 0x561937 | 10 |
| 1 | 0x561938 | 0x561943 | 3 |
| 2 | 0x561944 | 0x56194b | 2 |
| 3 | 0x56194c | 0x56195f | 5 |
| 4 | 0x561960 | 0x56196b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | this | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateSequenceArray["AllocateSequenceArray"]
    Malloc_callee["Malloc"]
    AllocateSequenceArray -->|"call"| Malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x561928` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c18` | — | — | INDIRECTION | No | Yes |
| `0x8c4e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendStaticAssociation::AllocateSequenceArray | CAnimBlendStaticAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendStaticAssociation`

```mermaid
classDiagram
    class CAnimBlendStaticAssociation {
        _func_int * * _vptr$CAnimBlendStaticAssociation
        int16 m_iNumAnimBlendNodes
        int16 m_animId
        int16 m_animGrp
        uint16 m_bitsFlag
        CAnimBlendStaticAssociation()
        Init()
        ~CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
        CAnimBlendStaticAssociation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f4e0`
