# Function: `RemoveCarSitAnim`

> **Qualified Name:** `CCarEnterExit::RemoveCarSitAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719650` |
| **Signature** | `void RemoveCarSitAnim(CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x719650` .. `0x7196af` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1578
DWARF DIE: f40654
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x719650
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void RemoveCarSitAnim(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x319670 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1578
   DWARF DIE: f40654
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarEnterExit::RemoveCarSitAnim(CPed *ped)

{
  CAnimBlendAssociation *pAssociation;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
  for (pAssociation = RpAnimBlendClumpGetFirstAssociation
                                ((RpClump *)(ped->super_CPhysical).super_CEntity.m_pRwObject,0x1000)
      ; pAssociation != (CAnimBlendAssociation *)0x0;
      pAssociation = RpAnimBlendGetNextAssociation(pAssociation,0x1000)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    pAssociation->m_fBlendDelta = -1000.0;
    pAssociation->m_bitsFlag = pAssociation->m_bitsFlag | 4;
  }
  CAnimManager::BlendAnimation
            ((RpClump *)(ped->super_CPhysical).super_CEntity.m_pRwObject,ped->m_motionAnimGroup,
             ANIM_STD_IDLE,1000.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719660` | **LOAD** | `(unique, 0x10000095, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x719660` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x719660` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x719660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x719660` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 5 | `0x719668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x1000, 4)` | Direct function call |
| 6 | `0x71966c` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x71966c` | **CBRANCH** | `` | `(ram, 0x719690, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 8 | `0x71966c` | **MULTIEQUAL** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x719674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 10 | `0x719674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71967c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 12 | `0x71967c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x719680` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 14 | `0x719684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 15 | `0x719684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x719688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319670, 8), (unique, 0x1000005d, 8), (const, 0x1000, 4)` | Direct function call |
| 17 | `0x719694` | **LOAD** | `(unique, 0x1000009d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x719694` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x719694` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x719694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719694` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 22 | `0x719698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x719698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7196ac` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 25 | `0x7196ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociation | (unique, 0x1000005d, 8) | ? | — | 25 | 203 | 178 |
| pAssociation | (register, 0x4000, 8) | ? | — | 24 | 203 | 179 |
| pAssociation | (register, 0x4000, 8) | ? | — | 40 | 203 | 163 |
| ped | (register, 0x4000, 8) | ? | — | 194 | 201 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAssociation | (unique, 0x1000005d, 8) | 0x71966c | INT_NOTEQUAL@0x71966c, PTRSUB@0x719674, PTRSUB@0x71967c, PTRSUB@0x719684, CALL@0x719688 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x719650 | — |
| block_1 | BlockNode | B1 | 0x71966c | — |
| block_2 | BlockNode | B2 | 0x719674 | — |
| block_3 | BlockNode | B3 | 0x719690 | — |
| stmt_0 | StmtNode | load | 0x719660 | 0 |
| expr_1 | ExprNode | (unique, 0x10000095, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x719660 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x719660 | 2 |
| expr_5 | ExprNode | (unique, 0x10000065, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x719660 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x719660 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x10000095, 8) | — | — |
| stmt_10 | StmtNode | call | 0x719668 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | assignment | 0x71966c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x71966c | 7 |
| expr_15 | ExprNode | None (ram, 0x719690, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x71966c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x719674 | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x719674 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8), (const, 0x46, 8) | — | — |
| stmt_22 | StmtNode | store | 0x71967c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x71967c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005d, 8), (const, 0x34, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x719680 | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_28 | StmtNode | store | 0x719684 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x719684 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8), (const, 0x46, 8) | — | — |
| stmt_32 | StmtNode | call | 0x719688 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x319670, 8), (unique, 0x1000005d, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | load | 0x719694 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x719694 | 18 |
| expr_37 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x719694 | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x719694 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x719694 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_44 | StmtNode | load | 0x719698 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x719698 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7196ac | 24 |
| expr_49 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_50 | StmtNode | return | 0x7196ac | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719660 | (unique, 0x10000095, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000095, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x719660 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x719660 | (unique, 0x10000065, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x719660 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x20, 8) | inferred |
| 4 | 0x719660 | (register, 0x4000, 8) = cast((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (unique, 0x10000095, 8) | inferred |
| 5 | 0x719668 | (register, 0x4000, 8) = (ram, 0x31ff70, 8)((register, 0x4000, 8), (const, 0x1000, 4)) | (register, 0x4000, 8) | (ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x1000, 4) | inferred |
| 6 | 0x71966c | (unique, 0x1000005c, 1) = int_notequal((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 1) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x71966c | if ((unique, 0x1000005c, 1)) goto (ram, 0x719690, 1) |  | (ram, 0x719690, 1), (unique, 0x1000005c, 1) | inferred |
| 8 | 0x71966c | (unique, 0x1000005d, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x719674 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 10 | 0x719674 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8), (const, 0x46, 8) | inferred |
| 11 | 0x71967c | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 12 | 0x71967c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005d, 8), (const, 0x34, 8) | inferred |
| 13 | 0x719680 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 14 | 0x719684 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 15 | 0x719684 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8), (const, 0x46, 8) | inferred |
| 16 | 0x719688 | (register, 0x4000, 8) = (ram, 0x319670, 8)((unique, 0x1000005d, 8), (const, 0x1000, 4)) | (register, 0x4000, 8) | (ram, 0x319670, 8), (unique, 0x1000005d, 8), (const, 0x1000, 4) | inferred |
| 17 | 0x719694 | (unique, 0x1000009d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x719694 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x719694 | (unique, 0x10000075, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 20 | 0x719694 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8), (const, 0x20, 8) | inferred |
| 21 | 0x719694 | (register, 0x4000, 8) = cast((unique, 0x1000009d, 8)) | (register, 0x4000, 8) | (unique, 0x1000009d, 8) | inferred |
| 22 | 0x719698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x719698 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 24 | 0x7196ac | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x447a0000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 25 | 0x7196ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x719650\n0x71966c"]
    BB1["Block 1\n0x71966c\n0x71966c"]
    BB2["Block 2\n0x719674\n0x71968c"]
    BB3["Block 3\n0x719690\n0x7196ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719650 | 0x71966c | 0 | 1 |
| 1 | 0x71966c | 0x71966c | 2 | 2 |
| 2 | 0x719674 | 0x71968c | 1 | 1 |
| 3 | 0x719690 | 0x7196ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x719650\n0x71966f"]
    BB1["Block 1\n0x719670\n0x719673"]
    BB2["Block 2\n0x719674\n0x71968f"]
    BB3["Block 3\n0x719690\n0x7196af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x719650 | 0x71966f | 8 |
| 1 | 0x719670 | 0x719673 | 1 |
| 2 | 0x719674 | 0x71968f | 7 |
| 3 | 0x719690 | 0x7196af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ff70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x319670, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarSitAnim["RemoveCarSitAnim"]
    RemoveCarSitAnim_caller["RemoveCarSitAnim"]
    RemoveCarSitAnim_caller --> RemoveCarSitAnim
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    RemoveCarSitAnim -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RemoveCarSitAnim -->|"call"| RpAnimBlendGetNextAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    RemoveCarSitAnim -->|"call"| BlendAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x323260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x719668` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `RpAnimBlendGetNextAssociation` | `—` | `0x319670` | `0x719688` | No | Yes | RpAnimBlendGetNextAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7196ac` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429e0` | — | — | DATA | No | Yes |
| `0x32326c` | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881868` | — | — | INDIRECTION | No | Yes |
| `0x8f5c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | WRITE | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

