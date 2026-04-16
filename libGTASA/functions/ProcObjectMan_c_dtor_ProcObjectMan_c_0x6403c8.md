# Function: `~ProcObjectMan_c`

> **Qualified Name:** `ProcObjectMan_c::~ProcObjectMan_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6403c8` |
| **Signature** | `void ~ProcObjectMan_c(ProcObjectMan_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x6403c8` .. `0x640437` |

## Function Metadata

**Comment:**

ProcObjects.cpp:672
DWARF DIE: bb7f7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~ProcObjectMan_c(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6403c8
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void ~ProcObjectMan_c(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 * TYPE: List_c * | List_c
 * TYPE: long | long
 */

/* ProcObjects.cpp:672
   DWARF DIE: bb7f7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~ProcObjectMan_c(ProcObjectMan_c * this) */

void __thiscall ProcObjectMan_c::~ProcObjectMan_c(ProcObjectMan_c *this)

{
  List_c *this_00;
  long lVar1;
  
  List_c::~List_c(&this->m_entityPool);
  lVar1 = 0;
  do {
    ListItem_c::~ListItem_c
              ((ListItem_c *)((long)&this->m_entityItems[0x1ff].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + -0x28;
  } while (lVar1 != -0x5000);
  this_00 = &this->m_procSurfaceInfos[0x7f].m_entityList;
  lVar1 = -0x2c00;
  do {
                    /* Begin: inline void ~ProcSurfaceInfo_c(ProcSurfaceInfo_c * this) */
    List_c::~List_c(this_00);
    lVar1 = lVar1 + 0x58;
    this_00 = (List_c *)&this_00[-4].m_tail;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6403e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6403e4` | **CALL** | `` | `(ram, 0x322310, 8), (unique, 0x24100, 8)` | Direct function call |
| 2 | `0x6403ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6403f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6403f4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x2c08, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6403f4` | **PTRADD** | `(unique, 0x10000073, 8)` | `(unique, 0x10000043, 8), (const, 0x1ff, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6403f4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6403f4` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6403f4` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (register, 0x40a0, 8)` | Integer addition |
| 9 | `0x6403f4` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 10 | `0x6403f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 11 | `0x6403f8` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 12 | `0x6403fc` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 13 | `0x640400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0xffffffffffffb000, 8)` | Integer inequality comparison (!=) |
| 14 | `0x640404` | **CBRANCH** | `` | `(ram, 0x6403f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x64040c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64040c` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000053, 8), (const, 0x7f, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x64040c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000008b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x640410` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffd400, 8)` | Direct copy/assignment of a value |
| 19 | `0x640414` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x640414` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x640418` | **CALL** | `` | `(ram, 0x322310, 8), (register, 0x4098, 8)` | Direct function call |
| 22 | `0x64041c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Integer addition |
| 23 | `0x640420` | **PTRADD** | `(unique, 0x10000063, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x640420` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x640420` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000bb, 8)` | Type cast without changing bit representation |
| 26 | `0x640424` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x640424` | **CBRANCH** | `` | `(ram, 0x640414, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x640434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 206 | 211 | 5 |
| this_00 | (unique, 0x24100, 8) | ? | — | 174 | 219 | 45 |
| this_00 | (register, 0x4098, 8) | ? | — | 76 | 213 | 137 |
| this_00 | (register, 0x4098, 8) | ? | — | 174 | 224 | 50 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 80 | 175 | 95 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 51 | 221 | 170 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 34 | 176 | 142 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 51 | 176 | 125 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 80 | 175 | 95 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 73 | 175 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x640414 | CALL@0x640418, PTRADD@0x640420 |
| lVar1 | (register, 0x40a0, 8) | 0x6403f4 | INT_ADD@0x6403f4, INT_ADD@0x6403fc |
| lVar1 | (register, 0x40a0, 8) | 0x640414 | INT_ADD@0x64041c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6403c8 | — |
| block_1 | BlockNode | B1 | 0x6403f4 | — |
| block_2 | BlockNode | B2 | 0x640408 | — |
| block_3 | BlockNode | B3 | 0x640414 | — |
| block_4 | BlockNode | B4 | 0x640428 | — |
| stmt_0 | StmtNode | assignment | 0x6403e0 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6403e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x322310, 8), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6403ec | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6403f4 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6403f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x2c08, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6403f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000043, 8), (const, 0x1ff, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6403f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6403f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6403f4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6403f4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6403f4 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6403f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6403fc | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x640400 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0xffffffffffffb000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x640404 | 14 |
| expr_29 | ExprNode | None (ram, 0x6403f4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x64040c | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x64040c | 16 |
| expr_33 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000053, 8), (const, 0x7f, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x64040c | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008b, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x640410 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffd400, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x640414 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640414 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | call | 0x640418 | 21 |
| expr_43 | ExprNode | None (ram, 0x322310, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64041c | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x640420 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_48 | StmtNode | assignment | 0x640420 | 24 |
| expr_49 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x640420 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x640424 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x640424 | 27 |
| expr_55 | ExprNode | None (ram, 0x640414, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | return | 0x640434 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6403e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 1 | 0x6403e4 | (ram, 0x322310, 8)((unique, 0x24100, 8)) |  | (ram, 0x322310, 8), (unique, 0x24100, 8) | inferred |
| 2 | 0x6403ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6403f4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 4 | 0x6403f4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c08, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x2c08, 8) | inferred |
| 5 | 0x6403f4 | (unique, 0x10000073, 8) = ptradd((unique, 0x10000043, 8), (const, 0x1ff, 8), (const, 0x28, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000043, 8), (const, 0x1ff, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6403f4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6403f4 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6403f4 | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (register, 0x40a0, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x6403f4 | (unique, 0x100000ab, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000009b, 8) | inferred |
| 10 | 0x6403f4 | (unique, 0x24100, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b3, 8) | inferred |
| 11 | 0x6403f8 | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 12 | 0x6403fc | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffd8, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 13 | 0x640400 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0xffffffffffffb000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0xffffffffffffb000, 8) | inferred |
| 14 | 0x640404 | if ((register, 0x108, 1)) goto (ram, 0x6403f4, 1) |  | (ram, 0x6403f4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x64040c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x64040c | (unique, 0x1000008b, 8) = ptradd((unique, 0x10000053, 8), (const, 0x7f, 8), (const, 0x58, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000053, 8), (const, 0x7f, 8), (const, 0x58, 8) | inferred |
| 17 | 0x64040c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008b, 8), (const, 0x40, 8) | inferred |
| 18 | 0x640410 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffd400, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffd400, 8) | inferred |
| 19 | 0x640414 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x640414 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x640418 | (ram, 0x322310, 8)((register, 0x4098, 8)) |  | (ram, 0x322310, 8), (register, 0x4098, 8) | inferred |
| 22 | 0x64041c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x58, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | exact |
| 23 | 0x640420 | (unique, 0x10000063, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x18, 8)) | (unique, 0x10000063, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x18... | inferred |
| 24 | 0x640420 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 25 | 0x640420 | (register, 0x4098, 8) = cast((unique, 0x100000bb, 8)) | (register, 0x4098, 8) | (unique, 0x100000bb, 8) | inferred |
| 26 | 0x640424 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x640424 | if ((unique, 0x31400, 1)) goto (ram, 0x640414, 1) |  | (ram, 0x640414, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x640434 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6403c8\n0x6403f0"]
    BB1["Block 1\n0x6403f4\n0x640404"]
    BB2["Block 2\n0x640408\n0x640410"]
    BB3["Block 3\n0x640414\n0x640424"]
    BB4["Block 4\n0x640428\n0x640434"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6403c8 | 0x6403f0 | 0 | 1 |
| 1 | 0x6403f4 | 0x640404 | 2 | 2 |
| 2 | 0x640408 | 0x640410 | 1 | 1 |
| 3 | 0x640414 | 0x640424 | 2 | 2 |
| 4 | 0x640428 | 0x640434 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6403c8\n0x6403f3"]
    BB1["Block 1\n0x6403f4\n0x640407"]
    BB2["Block 2\n0x640408\n0x640413"]
    BB3["Block 3\n0x640414\n0x640427"]
    BB4["Block 4\n0x640428\n0x640437"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6403c8 | 0x6403f3 | 11 |
| 1 | 0x6403f4 | 0x640407 | 5 |
| 2 | 0x640408 | 0x640413 | 3 |
| 3 | 0x640414 | 0x640427 | 5 |
| 4 | 0x640428 | 0x640437 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x322310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ProcObjectMan_c["~ProcObjectMan_c"]
    _List_c_callee["~List_c"]
    _ProcObjectMan_c -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    _ProcObjectMan_c -->|"call"| _ListItem_c_callee
    _List_c_callee["~List_c"]
    _ProcObjectMan_c -->|"call"| _List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x6403e4` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x6403f8` | No | Yes | ~ListItem_c |
| `~List_c` | `List_c` | `0x322310` | `0x640418` | No | Yes | ~List_c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a490` | — | — | DATA | No | Yes |
| `0x87aef8` | — | — | INDIRECTION | No | Yes |
| `0x8da730` | — | — | DATA | No | Yes |
| `0x336850` | _GLOBAL__sub_I_ProcObjects.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ProcObjectMan_c::~ProcObjectMan_c | ProcObjectMan_c | WRITE | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

