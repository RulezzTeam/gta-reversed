# Function: `ProcObjectMan_c`

> **Qualified Name:** `ProcObjectMan_c::ProcObjectMan_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640360` |
| **Signature** | `void ProcObjectMan_c(ProcObjectMan_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x640360` .. `0x6403c7` |

## Function Metadata

**Comment:**

ProcObjects.cpp:663
DWARF DIE: bb7f1c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcObjectMan_c(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640360
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void ProcObjectMan_c(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * TYPE: List_c * | List_c
 * TYPE: long | long
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

/* ProcObjects.cpp:663
   DWARF DIE: bb7f1c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcObjectMan_c(ProcObjectMan_c * this) */

void __thiscall ProcObjectMan_c::ProcObjectMan_c(ProcObjectMan_c *this)

{
  List_c *this_00;
  long lVar1;
  
  this_00 = &this->m_procSurfaceInfos[0].m_entityList;
  lVar1 = 0x2c00;
  do {
                    /* Begin: inline void ProcSurfaceInfo_c(ProcSurfaceInfo_c * this) */
    List_c::List_c(this_00);
    lVar1 = lVar1 + -0x58;
    this_00 = (List_c *)&this_00[3].m_numItems;
  } while (lVar1 != 0);
  lVar1 = 0;
  do {
                    /* Begin: inline void EntityItem_c(EntityItem_c * this) */
    ListItem_c::ListItem_c
              ((ListItem_c *)((long)&this->m_entityItems[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0x5000);
  List_c::List_c(&this->m_entityPool);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640374` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x640374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x640378` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x2c00, 8)` | Direct copy/assignment of a value |
| 3 | `0x64037c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x64037c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x640380` | **CALL** | `` | `(ram, 0x3318b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 6 | `0x640384` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8)` | Integer addition |
| 7 | `0x640388` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x640388` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x1000003b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x640388` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 10 | `0x64038c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x64038c` | **CBRANCH** | `` | `(ram, 0x64037c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x640394` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x64039c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x64039c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x2c08, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x64039c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64039c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x64039c` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (register, 0x40a0, 8)` | Integer addition |
| 18 | `0x64039c` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 19 | `0x64039c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 20 | `0x6403a0` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 21 | `0x6403a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 22 | `0x6403a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5000, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6403ac` | **CBRANCH** | `` | `(ram, 0x64039c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6403b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x7c08, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6403c4` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 26 | `0x6403c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 175 | 215 | 40 |
| this_00 | (unique, 0x23700, 8) | ? | — | 175 | 220 | 45 |
| this_00 | (register, 0x40a0, 8) | ? | — | 33 | 208 | 175 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 65 | 174 | 109 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 65 | 219 | 154 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 174 | 129 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 34 | 176 | 142 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 30 | 176 | 146 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 34 | 176 | 142 |
| this | (register, 0x4000, 8) | ? | — | 206 | 214 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x64037c | CALL@0x640380, PTRADD@0x640388 |
| lVar1 | (register, 0x40a0, 8) | 0x64039c | INT_ADD@0x64039c, INT_ADD@0x6403a4 |
| lVar1 | (register, 0x40a8, 8) | 0x64037c | INT_ADD@0x640384 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640360 | — |
| block_1 | BlockNode | B1 | 0x64037c | — |
| block_2 | BlockNode | B2 | 0x640390 | — |
| block_3 | BlockNode | B3 | 0x64039c | — |
| block_4 | BlockNode | B4 | 0x6403b0 | — |
| stmt_0 | StmtNode | assignment | 0x640374 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x640374 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002b, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x640378 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x2c00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64037c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64037c | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x640380 | 5 |
| expr_11 | ExprNode | None (ram, 0x3318b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x640384 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x640388 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640388 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x1000003b, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x640388 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64038c | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x64038c | 11 |
| expr_23 | ExprNode | None (ram, 0x64037c, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x640394 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64039c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64039c | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x2c08, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64039c | 15 |
| expr_31 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x64039c | 16 |
| expr_33 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64039c | 17 |
| expr_35 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64039c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64039c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6403a0 | 20 |
| expr_41 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6403a4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6403a8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6403ac | 23 |
| expr_47 | ExprNode | None (ram, 0x64039c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6403b4 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x7c08, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6403c4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6403c4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640374 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x640374 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002b, 8), (const, 0x40, 8) | inferred |
| 2 | 0x640378 | (register, 0x40a8, 8) = copy((const, 0x2c00, 8)) | (register, 0x40a8, 8) | (const, 0x2c00, 8) | inferred |
| 3 | 0x64037c | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x64037c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 5 | 0x640380 | (ram, 0x3318b0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3318b0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x640384 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffa8, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffa8, 8) | exact |
| 7 | 0x640388 | (unique, 0x1000003b, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 8 | 0x640388 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x10, 8)) | (unique, 0x1000009b, 8) | (unique, 0x1000003b, 8), (const, 0x10, 8) | inferred |
| 9 | 0x640388 | (unique, 0x23700, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009b, 8) | inferred |
| 10 | 0x64038c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x64038c | if ((unique, 0x31400, 1)) goto (ram, 0x64037c, 1) |  | (ram, 0x64037c, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x640394 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x64039c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x64039c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c08, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x2c08, 8) | inferred |
| 15 | 0x64039c | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x64039c | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x64039c | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (register, 0x40a0, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (register, 0x40a0, 8) | exact |
| 18 | 0x64039c | (unique, 0x100000a3, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000008b, 8) | inferred |
| 19 | 0x64039c | (unique, 0x24100, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ab, 8) | inferred |
| 20 | 0x6403a0 | (ram, 0x31d6b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x24100, 8) | inferred |
| 21 | 0x6403a4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 22 | 0x6403a8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5000, 8) | inferred |
| 23 | 0x6403ac | if ((register, 0x108, 1)) goto (ram, 0x64039c, 1) |  | (ram, 0x64039c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6403b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c08, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x7c08, 8) | inferred |
| 25 | 0x6403c4 | (ram, 0x3318b0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x24100, 8) | inferred |
| 26 | 0x6403c4 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x640360\n0x640378"]
    BB1["Block 1\n0x64037c\n0x64038c"]
    BB2["Block 2\n0x640390\n0x640398"]
    BB3["Block 3\n0x64039c\n0x6403ac"]
    BB4["Block 4\n0x6403b0\n0x6403c4"]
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
| 0 | 0x640360 | 0x640378 | 0 | 1 |
| 1 | 0x64037c | 0x64038c | 2 | 2 |
| 2 | 0x640390 | 0x640398 | 1 | 1 |
| 3 | 0x64039c | 0x6403ac | 2 | 2 |
| 4 | 0x6403b0 | 0x6403c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x640360\n0x64037b"]
    BB1["Block 1\n0x64037c\n0x64038f"]
    BB2["Block 2\n0x640390\n0x64039b"]
    BB3["Block 3\n0x64039c\n0x6403af"]
    BB4["Block 4\n0x6403b0\n0x6403c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640360 | 0x64037b | 7 |
| 1 | 0x64037c | 0x64038f | 5 |
| 2 | 0x640390 | 0x64039b | 3 |
| 3 | 0x64039c | 0x6403af | 5 |
| 4 | 0x6403b0 | 0x6403c7 | 6 |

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
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcObjectMan_c["ProcObjectMan_c"]
    List_c_callee["List_c"]
    ProcObjectMan_c -->|"call"| List_c_callee
    ListItem_c_callee["ListItem_c"]
    ProcObjectMan_c -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    ProcObjectMan_c -->|"call"| List_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x640380` | No | Yes | List_c |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x6403a0` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x6403c4` | No | Yes | List_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87aef0` | — | — | INDIRECTION | No | Yes |
| `0x8da710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ProcObjectMan_c::ProcObjectMan_c | ProcObjectMan_c | WRITE | Yes | Yes |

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

