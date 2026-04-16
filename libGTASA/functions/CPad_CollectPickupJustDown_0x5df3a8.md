# Function: `CollectPickupJustDown`

> **Qualified Name:** `CPad::CollectPickupJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df3a8` |
| **Signature** | `bool CollectPickupJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5df3a8` .. `0x5df407` |

## Function Metadata

**Comment:**

Pad.cpp:3836
DWARF DIE: a161e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CollectPickupJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df3a8
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool CollectPickupJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* Pad.cpp:3836
   DWARF DIE: a161e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CollectPickupJustDown(CPad * this) */

bool __thiscall CPad::CollectPickupJustDown(CPad *this)

{
  bool bVar1;
  CVector2D local_18;
  
                    /* Unresolved local var: CVector2D vecOut@[???] */
  if (this->DisablePlayerControls != 0) {
    return false;
  }
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  local_18.x = 0.0;
  local_18.y = 0.0;
  bVar1 = CTouchInterface::IsReleased(WIDGET_SWAP_WEAPONS,&local_18,-1);
  if (bVar1) {
    bVar1 = true;
  }
  else {
    bVar1 = CTouchInterface::IsReleased(WIDGET_PURCHASE,&local_18,-1);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df3a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df3a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5df3ac` | **CBRANCH** | `` | `(ram, 0x5df3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df3b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5df3b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5df3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5df3d4` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 8 | `0x5df3d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x5df3d4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5df3d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1d, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 11 | `0x5df3d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5df3dc` | **CBRANCH** | `` | `(ram, 0x5df3e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5df3e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x5df3e4` | **BRANCH** | `` | `(ram, 0x5df3f8, 1)` | Unconditional jump to target address |
| 15 | `0x5df3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5df3f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1c, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 17 | `0x5df3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5df3f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5df404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5df404` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 38 | 43 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 102 | 136 | 34 |
| bVar1 | (register, 0x4000, 1) | ? | — | 136 | 140 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 136 | 61 |
| this | (register, 0x4000, 8) | ? | — | 154 | 154 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 144 | 157 | 13 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 144 | 145 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 145 | 145 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5df3f8 | COPY@0x5df404 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 14

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df3a8 | — |
| block_1 | BlockNode | B1 | 0x5df3bc | — |
| block_2 | BlockNode | B2 | 0x5df3e8 | — |
| block_3 | BlockNode | B3 | 0x5df3e0 | — |
| block_4 | BlockNode | B4 | 0x5df3f8 | — |
| block_5 | BlockNode | B5 | 0x5df3b0 | — |
| stmt_0 | StmtNode | load | 0x5df3a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df3a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df3ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df3ac | 3 |
| expr_7 | ExprNode | None (ram, 0x5df3bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5df3b8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5df3b8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5df3cc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df3d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x5df3d4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df3d4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5df3d8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x1d, 4), (unique, 0x23700,... | — | — |
| stmt_22 | StmtNode | assignment | 0x5df3d8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5df3dc | 12 |
| expr_25 | ExprNode | None (ram, 0x5df3e8, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df3e0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5df3e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5df3f8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5df3ec | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5df3f4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x1c, 4), (unique, 0x23700,... | — | — |
| stmt_34 | StmtNode | assignment | 0x5df3f4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5df3f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5df404 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df404 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df3a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df3a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df3ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df3ac | if ((unique, 0x31500, 1)) goto (ram, 0x5df3bc, 1) |  | (ram, 0x5df3bc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5df3b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5df3b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5df3cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 7 | 0x5df3d4 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 8 | 0x5df3d4 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x5df3d4 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5df3d8 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x1d, 4), (unique, 0x23700, 8), (const, 0xffffffff, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x1d, 4), (unique, 0x23700, 8), (const,... | inferred |
| 11 | 0x5df3d8 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x26, 4) | inferred |
| 12 | 0x5df3dc | if ((register, 0x4000, 1)) goto (ram, 0x5df3e8, 1) |  | (ram, 0x5df3e8, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x5df3e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x5df3e4 | branch((ram, 0x5df3f8, 1)) |  | (ram, 0x5df3f8, 1) | inferred |
| 15 | 0x5df3ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x5df3f4 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x1c, 4), (unique, 0x23700, 8), (const, 0xffffffff, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x1c, 4), (unique, 0x23700, 8), (const,... | inferred |
| 17 | 0x5df3f4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4b, 4) | inferred |
| 18 | 0x5df3f8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x5df404 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5df404 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5df3a8\n0x5df3ac"]
    BB1["Block 1\n0x5df3bc\n0x5df3dc"]
    BB2["Block 2\n0x5df3e8\n0x5df3f4"]
    BB3["Block 3\n0x5df3e0\n0x5df3e4"]
    BB4["Block 4\n0x5df3f8\n0x5df404"]
    BB5["Block 5\n0x5df3b0\n0x5df3b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df3a8 | 0x5df3ac | 0 | 2 |
| 1 | 0x5df3bc | 0x5df3dc | 1 | 2 |
| 2 | 0x5df3e8 | 0x5df3f4 | 1 | 1 |
| 3 | 0x5df3e0 | 0x5df3e4 | 1 | 1 |
| 4 | 0x5df3f8 | 0x5df404 | 2 | 0 |
| 5 | 0x5df3b0 | 0x5df3b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5df3a8\n0x5df3af"]
    BB1["Block 1\n0x5df3b0\n0x5df3bb"]
    BB2["Block 2\n0x5df3bc\n0x5df3df"]
    BB3["Block 3\n0x5df3e0\n0x5df3e7"]
    BB4["Block 4\n0x5df3e8\n0x5df3f7"]
    BB5["Block 5\n0x5df3f8\n0x5df407"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df3a8 | 0x5df3af | 2 |
| 1 | 0x5df3b0 | 0x5df3bb | 3 |
| 2 | 0x5df3bc | 0x5df3df | 9 |
| 3 | 0x5df3e0 | 0x5df3e7 | 2 |
| 4 | 0x5df3e8 | 0x5df3f7 | 4 |
| 5 | 0x5df3f8 | 0x5df407 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CollectPickupJustDown["CollectPickupJustDown"]
    CollectPickupJustDown_caller["CollectPickupJustDown"]
    CollectPickupJustDown_caller --> CollectPickupJustDown
    IsReleased_callee["IsReleased"]
    CollectPickupJustDown -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    CollectPickupJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CollectPickupJustDown` | `CPad` | `0x31d880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df3d8` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df3f4` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fcf0` | — | — | DATA | No | Yes |
| `0x31d88c` | CPad::CollectPickupJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ca0` | — | — | INDIRECTION | No | Yes |
| `0x8d12e8` | — | — | DATA | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

