# Function: `GetAnimIdForPed`

> **Qualified Name:** `CTaskComplexPlayHandSignalAnim::GetAnimIdForPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d8b18` |
| **Signature** | `AnimationId GetAnimIdForPed(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `AnimationId` |
| **Namespace** | `CTaskComplexPlayHandSignalAnim` |
| **Class** | `CTaskComplexPlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x6d8b18` .. `0x6d8b57` |

## Function Metadata

**Comment:**

TaskAnims.cpp:823
DWARF DIE: e8bc6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: AnimationId GetAnimIdForPed(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d8b18
 * Qualified namespace: CTaskComplexPlayHandSignalAnim
 * Class / struct (namespace): CTaskComplexPlayHandSignalAnim
 * Signature: AnimationId GetAnimIdForPed(CTaskComplexPlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexPlayHandSignalAnim * | CTaskComplexPlayHandSignalAnim
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAnims.cpp:823
   DWARF DIE: e8bc6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: AnimationId GetAnimIdForPed(CTaskComplexPlayHandSignalAnim * this, CPed
   * pPed) */

AnimationId __thiscall
CTaskComplexPlayHandSignalAnim::GetAnimIdForPed(CTaskComplexPlayHandSignalAnim *this,CPed *pPed)

{
  uint uVar1;
  AnimationId AVar2;
  
  uVar1 = pPed->m_nPedType - 7;
  if ((uVar1 < 5) && ((0x17U >> (ulong)(uVar1 & 0x1f) & 1) != 0)) {
    return *(AnimationId *)(&DAT_0085ed10 + (long)(int)uVar1 * 4);
  }
  AVar2 = ANIM_HANDSIGNAL4;
  if (pPed->m_nPedType != 0xe) {
    AVar2 = ~ANIM_STD_WALK;
  }
  return AVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d8b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d8b1c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 3 | `0x6d8b20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 4 | `0x6d8b24` | **CBRANCH** | `` | `(ram, 0x6d8b38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d8b30` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x6d8b30` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x6d8b30` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x17, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x6d8b34` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x6d8b34` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x6d8b34` | **CBRANCH** | `` | `(ram, 0x6d8b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d8b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 12 | `0x6d8b40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d8b40` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x6d8b40` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d8b40` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x143, 4)` | Direct copy/assignment of a value |
| 16 | `0x6d8b44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x6d8b44` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 18 | `0x6d8b50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000001a, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6d8b50` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x6d8b50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6d8b50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 22 | `0x6d8b50` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x85ed10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d8b50` | **CAST** | `(unique, 0x1000001a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 24 | `0x6d8b50` | **CAST** | `(unique, 0x1000001e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x6d8b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x6d8b54` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 3 | 100 | 97 |
| AVar2 | (unique, 0x3cc00, 4) | ? | — | 66 | 71 | 5 |
| AVar2 | (unique, 0x3cc00, 4) | ? | — | 42 | 66 | 24 |
| AVar2 | (register, 0x4040, 4) | ? | — | 66 | 77 | 11 |
| pPed | (register, 0x4008, 8) | ? | — | 99 | 99 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPlayHandSignalAnim * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar2 | (unique, 0x3cc00, 4) | 0x6d8b40 | COPY@0x6d8b44 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d8b18 | — |
| block_1 | BlockNode | B1 | 0x6d8b28 | — |
| block_2 | BlockNode | B2 | 0x6d8b48 | — |
| block_3 | BlockNode | B3 | 0x6d8b38 | — |
| block_4 | BlockNode | B4 | 0x6d8b40 | — |
| block_5 | BlockNode | B5 | 0x6d8b40 | — |
| stmt_0 | StmtNode | load | 0x6d8b18 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8b18 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8b1c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8b20 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d8b24 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d8b38, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8b30 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8b30 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d8b30 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x17, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d8b34 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8b34 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6d8b34 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d8b48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d8b38 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x6d8b40 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8b40 | 13 |
| expr_27 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8b40 | 14 |
| expr_29 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8b40 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x143, 4) | — | — |
| stmt_32 | StmtNode | return | 0x6d8b44 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d8b44 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8b50 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000001a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8b50 | 19 |
| expr_39 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d8b50 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000a, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x6d8b50 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d8b50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x85ed10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d8b50 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8b50 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001e, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | return | 0x6d8b54 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d8b54 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8b18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d8b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x6d8b1c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 3 | 0x6d8b20 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x5, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x5, 4) | inferred |
| 4 | 0x6d8b24 | if ((register, 0x105, 1)) goto (ram, 0x6d8b38, 1) |  | (ram, 0x6d8b38, 1), (register, 0x105, 1) | inferred |
| 5 | 0x6d8b30 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x6d8b30 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x6d8b30 | (unique, 0x50400, 4) = int_right((const, 0x17, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x17, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x6d8b34 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x6d8b34 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x6d8b34 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d8b48, 1) |  | (ram, 0x6d8b48, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x6d8b38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 12 | 0x6d8b40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d8b40 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 14 | 0x6d8b40 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 15 | 0x6d8b40 | (register, 0x4040, 4) = copy((const, 0x143, 4)) | (register, 0x4040, 4) | (const, 0x143, 4) | inferred |
| 16 | 0x6d8b44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x6d8b44 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 18 | 0x6d8b50 | (unique, 0xb700, 8) = int_sext((unique, 0x1000001a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000001a, 4) | inferred |
| 19 | 0x6d8b50 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x6d8b50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000a, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x6d8b50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 22 | 0x6d8b50 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x85ed10, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x85ed10, 8) | inferred |
| 23 | 0x6d8b50 | (unique, 0x1000001a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000001a, 4) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x6d8b50 | (unique, 0x1000001e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000001e, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x6d8b54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x6d8b54 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b18\n0x6d8b24"]
    BB1["Block 1\n0x6d8b28\n0x6d8b34"]
    BB2["Block 2\n0x6d8b48\n0x6d8b54"]
    BB3["Block 3\n0x6d8b38\n0x6d8b40"]
    BB4["Block 4\n0x6d8b40\n0x6d8b40"]
    BB5["Block 5\n0x6d8b40\n0x6d8b44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d8b18 | 0x6d8b24 | 0 | 2 |
| 1 | 0x6d8b28 | 0x6d8b34 | 1 | 2 |
| 2 | 0x6d8b48 | 0x6d8b54 | 1 | 0 |
| 3 | 0x6d8b38 | 0x6d8b40 | 2 | 2 |
| 4 | 0x6d8b40 | 0x6d8b40 | 1 | 1 |
| 5 | 0x6d8b40 | 0x6d8b44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d8b18\n0x6d8b27"]
    BB1["Block 1\n0x6d8b28\n0x6d8b37"]
    BB2["Block 2\n0x6d8b38\n0x6d8b47"]
    BB3["Block 3\n0x6d8b48\n0x6d8b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d8b18 | 0x6d8b27 | 4 |
| 1 | 0x6d8b28 | 0x6d8b37 | 4 |
| 2 | 0x6d8b38 | 0x6d8b47 | 4 |
| 3 | 0x6d8b48 | 0x6d8b57 | 4 |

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
| parameter | this | CTaskComplexPlayHandSignalAnim * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb68` | — | — | INDIRECTION | No | Yes |
| `0x8ea660` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskComplexPlayHandSignalAnim {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexPlayHandSignalAnim()
        CreateTask()
        CreateTask()
        CTaskComplexPlayHandSignalAnim()
        virtual ~CTaskComplexPlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933780`
