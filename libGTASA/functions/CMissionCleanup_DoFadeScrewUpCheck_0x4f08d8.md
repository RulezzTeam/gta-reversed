# Function: `DoFadeScrewUpCheck`

> **Qualified Name:** `CMissionCleanup::DoFadeScrewUpCheck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f08d8` |
| **Signature** | `void DoFadeScrewUpCheck(CMissionCleanup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4f08d8` .. `0x4f093f` |

## Function Metadata

**Comment:**

script.cpp:9742
DWARF DIE: 601fa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoFadeScrewUpCheck(CMissionCleanup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f08d8
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void DoFadeScrewUpCheck(CMissionCleanup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:9742
   DWARF DIE: 601fa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoFadeScrewUpCheck(CMissionCleanup * this) */

void __thiscall CMissionCleanup::DoFadeScrewUpCheck(CMissionCleanup *this)

{
  CPad *pCVar1;
  
                    /* Unresolved local var: CPlayerInfo * pPlayer@[???] */
  if ((CTheScripts::bScriptHasFadedOut != '\0') &&
     (CTheScripts::bScriptHasFadedOut = '\0', 1 < CWorld::Players[0].PlayerState - 1)) {
    CCamera::Fade(&TheCamera,0.5,1);
    pCVar1 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsScript(CPad * this) */
    pCVar1->DisablePlayerControls = pCVar1->DisablePlayerControls & 0xffdf;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f08e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4f08e4` | **CBRANCH** | `` | `(ram, 0x4f093c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f08f0` | **COPY** | `(ram, 0xaff3c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4f08f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x4f08f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdc850, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4f08fc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4f0900` | **CBRANCH** | `` | `(ram, 0x4f093c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4f091c` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000018, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 8 | `0x4f091c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f091c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f091c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4f0924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 12 | `0x4f0924` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f0924` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f0928` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4f0928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4f0930` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 17 | `0x4f0934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 18 | `0x4f0934` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f0934` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f0934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4f093c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x4f093c` | **COPY** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1)` | Direct copy/assignment of a value |
| 23 | `0x4f093c` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4f093c` | **COPY** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1)` | Direct copy/assignment of a value |
| 25 | `0x4f093c` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 198 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f08d8 | — |
| block_1 | BlockNode | B1 | 0x4f08e8 | — |
| block_2 | BlockNode | B2 | 0x4f0904 | — |
| block_3 | BlockNode | B3 | 0x4f093c | — |
| stmt_0 | StmtNode | assignment | 0x4f08e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xaff3c1, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4f08e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f093c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f08f0 | 2 |
| expr_5 | ExprNode | (ram, 0xaff3c1, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f08f8 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f08f8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc850, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f08fc | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4f0900 | 6 |
| expr_13 | ExprNode | None (ram, 0x4f093c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4f091c | 7 |
| expr_15 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x10000018, 8), (const, 0x3f000000, 4), (co... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f091c | 8 |
| expr_17 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f091c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f091c | 10 |
| expr_21 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4f0924 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f0924 | 12 |
| expr_25 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f0924 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4f0928 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f0928 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f0930 | 16 |
| expr_33 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffdf, 2) | — | — |
| stmt_34 | StmtNode | store | 0x4f0934 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f0934 | 18 |
| expr_37 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f0934 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f0934 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_42 | StmtNode | return | 0x4f093c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f093c | 22 |
| expr_45 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f093c | 23 |
| expr_47 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f093c | 24 |
| expr_49 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f093c | 25 |
| expr_51 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f08e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xaff3c1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff3c1, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4f08e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4f093c, 1) |  | (ram, 0x4f093c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4f08f0 | (ram, 0xaff3c1, 1) = copy((const, 0x0, 1)) | (ram, 0xaff3c1, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4f08f8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 4 | 0x4f08f8 | (register, 0x4048, 4) = int_zext((ram, 0xcdc850, 1)) | (register, 0x4048, 4) | (ram, 0xcdc850, 1) | inferred |
| 5 | 0x4f08fc | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x4f0900 | if ((register, 0x105, 1)) goto (ram, 0x4f093c, 1) |  | (ram, 0x4f093c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x4f091c | (ram, 0x32ef70, 8)((unique, 0x10000018, 8), (const, 0x3f000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x10000018, 8), (const, 0x3f000000, 4)... | inferred |
| 8 | 0x4f091c | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x31, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x31, 4) | inferred |
| 9 | 0x4f091c | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x31, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x31, 4) | inferred |
| 10 | 0x4f091c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x4f0924 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4f0924 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x35, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x35, 4) | inferred |
| 13 | 0x4f0924 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x35, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x35, 4) | inferred |
| 14 | 0x4f0928 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4f0928 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 16 | 0x4f0930 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffdf, 2) | inferred |
| 17 | 0x4f0934 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 18 | 0x4f0934 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x3e, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x3e, 4) | inferred |
| 19 | 0x4f0934 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x3e, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x3e, 4) | inferred |
| 20 | 0x4f0934 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 21 | 0x4f093c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x4f093c | (ram, 0xaff3c1, 1) = copy((ram, 0xaff3c1, 1)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1) | inferred |
| 23 | 0x4f093c | (ram, 0xaff3c1, 1) = phi((ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1) | inferred |
| 24 | 0x4f093c | (ram, 0xcdc850, 1) = copy((ram, 0xcdc850, 1)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1) | inferred |
| 25 | 0x4f093c | (ram, 0xcdc850, 1) = phi((ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f08d8\n0x4f08e4"]
    BB1["Block 1\n0x4f08e8\n0x4f0900"]
    BB2["Block 2\n0x4f0904\n0x4f0938"]
    BB3["Block 3\n0x4f093c\n0x4f093c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f08d8 | 0x4f08e4 | 0 | 2 |
| 1 | 0x4f08e8 | 0x4f0900 | 1 | 2 |
| 2 | 0x4f0904 | 0x4f0938 | 1 | 1 |
| 3 | 0x4f093c | 0x4f093c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4f08d8\n0x4f08e7"]
    BB1["Block 1\n0x4f08e8\n0x4f0903"]
    BB2["Block 2\n0x4f0904\n0x4f093b"]
    BB3["Block 3\n0x4f093c\n0x4f093f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f08d8 | 0x4f08e7 | 4 |
| 1 | 0x4f08e8 | 0x4f0903 | 7 |
| 2 | 0x4f0904 | 0x4f093b | 14 |
| 3 | 0x4f093c | 0x4f093f | 1 |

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
| parameter | this | CMissionCleanup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoFadeScrewUpCheck["DoFadeScrewUpCheck"]
    Fade_callee["Fade"]
    DoFadeScrewUpCheck -->|"call"| Fade_callee
    GetPad_callee["GetPad"]
    DoFadeScrewUpCheck -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Fade` | `CCamera` | `0x32ef70` | `0x4f091c` | No | Yes | Fade |
| `GetPad` | `CPad` | `0x32fa20` | `0x4f0924` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8728a0` | — | — | INDIRECTION | No | Yes |
| `0x8b84f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CMissionCleanup::DoFadeScrewUpCheck | CMissionCleanup | DATA | Yes | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

