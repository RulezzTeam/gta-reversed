# Function: `ForAllFrames`

> **Qualified Name:** `CAnimBlendClumpData::ForAllFrames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56219c` |
| **Signature** | `void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendClumpData` |
| **Class** | `CAnimBlendClumpData` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x56219c` .. `0x562207` |

## Function Metadata

**Comment:**

AnimBlendClumpData.cpp:72
DWARF DIE: 82bf63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56219c
 * Qualified namespace: CAnimBlendClumpData
 * Class / struct (namespace): CAnimBlendClumpData
 * Signature: void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback cb, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CAnimBlendClumpData * | CAnimBlendClumpData
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr
 */

/* AnimBlendClumpData.cpp:72
   DWARF DIE: 82bf63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ForAllFrames(CAnimBlendClumpData * this, AnimBlendFrameCallback
   cb, void * pData) */

void __thiscall
CAnimBlendClumpData::ForAllFrames(CAnimBlendClumpData *this,AnimBlendFrameCallback cb,void *pData)

{
  long lVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < (this->field_1).m_numFrames) {
    lVar1 = 0;
    lVar2 = 0;
    do {
      (*cb)((AnimBlendFrameData *)(&this->m_pFrameDataArray->Flags + lVar1),pData);
      lVar2 = lVar2 + 1;
      lVar1 = lVar1 + 0x20;
    } while (lVar2 < (this->field_1).m_numFrames);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5621b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 1 | `0x5621b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5621b4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x5621c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x5621c4` | **CBRANCH** | `` | `(ram, 0x5621f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5621c8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5621cc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5621d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5621d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5621d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5621d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5621d8` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5621d8` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x10000026, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5621d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 14 | `0x5621dc` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x5621e0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 16 | `0x5621e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x5621e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5621e0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x5621e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x5621e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 21 | `0x5621f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 22 | `0x5621f0` | **CBRANCH** | `` | `(ram, 0x5621d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x562204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 205 | 209 | 4 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 67 | 177 | 110 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 67 | 177 | 110 |
| lVar2 | (register, 0x40b8, 8) | ? | — | 47 | 177 | 130 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 74 | 175 | 101 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 74 | 208 | 134 |
| lVar1 | (register, 0x40b0, 8) | ? | — | 46 | 175 | 129 |
| pData | (register, 0x4010, 8) | ? | — | 60 | 60 | 0 |
| cb | (register, 0x4008, 8) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendClumpData * | 1 |
| pData | void * | 1 |
| cb | typedef AnimBlendFrameCallback _func_void_AnimBlendFrameData_ptr_void_ptr * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b8, 8) | 0x5621d0 | INT_ADD@0x5621e4 |
| lVar1 | (register, 0x40b0, 8) | 0x5621d0 | PTRADD@0x5621d8, INT_ADD@0x5621e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56219c | — |
| block_1 | BlockNode | B1 | 0x5621c8 | — |
| block_2 | BlockNode | B2 | 0x5621d0 | — |
| block_3 | BlockNode | B3 | 0x5621f4 | — |
| stmt_0 | StmtNode | load | 0x5621b4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5621b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5621b4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5621c4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5621c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5621f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5621c8 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5621cc | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5621d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5621d0 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5621d0 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5621d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5621d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5621d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000026, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x5621d8 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000046, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5621dc | 14 |
| expr_29 | ExprNode | None (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5621e0 | 15 |
| expr_31 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5621e0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5621e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5621e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5621e4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5621e8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5621f0 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5621f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5621d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | return | 0x562204 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5621b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 1 | 0x5621b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5621b4 | (unique, 0x1000003e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x5621c4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x5621c4 | if ((unique, 0x2400, 1)) goto (ram, 0x5621f4, 1) |  | (ram, 0x5621f4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5621c8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5621cc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5621d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5621d0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5621d0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5621d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x5621d8 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5621d8 | (unique, 0x10000046, 8) = ptradd((unique, 0x10000026, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000026, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x5621d8 | (unique, 0x24100, 8) = cast((unique, 0x10000046, 8)) | (unique, 0x24100, 8) | (unique, 0x10000046, 8) | inferred |
| 14 | 0x5621dc | (register, 0x4008, 8)((unique, 0x24100, 8), (register, 0x4010, 8)) |  | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x5621e0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 16 | 0x5621e0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 17 | 0x5621e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5621e0 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000004e, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x5621e4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x5621e8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 21 | 0x5621f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x5621f0 | if ((unique, 0x2400, 1)) goto (ram, 0x5621d0, 1) |  | (ram, 0x5621d0, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x562204 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56219c\n0x5621c4"]
    BB1["Block 1\n0x5621c8\n0x5621cc"]
    BB2["Block 2\n0x5621d0\n0x5621f0"]
    BB3["Block 3\n0x5621f4\n0x562204"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56219c | 0x5621c4 | 0 | 2 |
| 1 | 0x5621c8 | 0x5621cc | 1 | 1 |
| 2 | 0x5621d0 | 0x5621f0 | 2 | 2 |
| 3 | 0x5621f4 | 0x562204 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56219c\n0x5621c7"]
    BB1["Block 1\n0x5621c8\n0x5621cf"]
    BB2["Block 2\n0x5621d0\n0x5621f3"]
    BB3["Block 3\n0x5621f4\n0x562207"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56219c | 0x5621c7 | 11 |
| 1 | 0x5621c8 | 0x5621cf | 2 |
| 2 | 0x5621d0 | 0x5621f3 | 9 |
| 3 | 0x5621f4 | 0x562207 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendClumpData * |
| parameter | pData | void * |
| parameter | cb | typedef AnimBlendFrameCallback _func_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForAllFrames["ForAllFrames"]
    ForAllFrames_caller["ForAllFrames"]
    ForAllFrames_caller --> ForAllFrames
    None_callee[""]
    ForAllFrames --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForAllFrames` | `CAnimBlendClumpData` | `0x328900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x5621dc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945530` | — | — | DATA | No | Yes |
| `0x32890c` | CAnimBlendClumpData::ForAllFrames | CAnimBlendClumpData | COMPUTED_CALL | Yes | Yes |
| `0x875cd8` | — | — | INDIRECTION | No | Yes |
| `0x8c50f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimBlendClumpData::ForAllFrames | CAnimBlendClumpData | WRITE | Yes | Yes |

## Class Context: `CAnimBlendClumpData`

```mermaid
classDiagram
    class CAnimBlendClumpData {
        ListLink m_list
        anon_union_4_2_9bebe842_for_CAnimBlendClumpData_1 field_1
        float * m_pExtractedVelocity
        AnimBlendFrameData * m_pFrameDataArray
        ~CAnimBlendClumpData()
        ForAllFrames()
        SetNumberOfBones()
        CAnimBlendClumpData()
        CAnimBlendClumpData()
    }
    note "No inheritance relations found"
```

