# Function: `_GLOBAL__sub_I_WaterCreatures.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x338518` |
| **Signature** | `void _GLOBAL__sub_I_WaterCreatures.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x338518` .. `0x33858f` |

## Function Metadata

**Comment:**

DWARF DIE: 11de0f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x338518
 * Signature: void _GLOBAL__sub_I_WaterCreatures.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ListItem_c @ 0x31d6b0 | ListItem_c
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: WaterCreatureManager_c * | WaterCreatureManager_c
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DWARF DIE: 11de0f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_WaterCreatures_cpp(void)

{
  WaterCreatureManager_c *this;
  
  this = &g_waterCreatureMan;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void WaterCreatureManager_c(WaterCreatureManager_c * this) */
  do {
                    /* Begin: inline void WaterCreature_c(WaterCreature_c * this) */
    ListItem_c::ListItem_c((ListItem_c *)this);
    this->m_waterCreatureItems[0].m_pObject = (CObject *)0x0;
    this = (WaterCreatureManager_c *)(this->m_waterCreatureItems + 1);
  } while (this != (WaterCreatureManager_c *)&g_waterCreatureMan.m_waterCreaturePool);
  List_c::List_c(&g_waterCreatureMan.m_waterCreaturePool);
  List_c::List_c(&g_waterCreatureMan.m_waterCreatureList);
  __cxa_atexit(WaterCreatureManager_c::~WaterCreatureManager_c,&g_waterCreatureMan,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33852c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33853c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x338540` | **CALL** | `` | `(ram, 0x31d6b0, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 3 | `0x338540` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 4 | `0x338544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x338544` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x338544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x338548` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x338548` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x338548` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 10 | `0x33854c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (unique, 0x100000ec, 8)` | Integer inequality comparison (!=) |
| 11 | `0x33854c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x33854c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33854c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 14 | `0x338550` | **CBRANCH** | `` | `(ram, 0x33853c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x33855c` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 16 | `0x33855c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33855c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x2400, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x338568` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 19 | `0x338568` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x338568` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x2418, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x33858c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8),...` | Direct function call |
| 22 | `0x33858c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x33858c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x7b7f44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x33858c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x33858c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x23700, 8) | ? | — | 51 | 232 | 181 |
| this | (register, 0x4098, 8) | ? | — | 24 | 181 | 157 |
| this | (register, 0x40a0, 8) | ? | — | 181 | 231 | 50 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x40a0, 8) | 0x33853c | CAST@0x338540, PTRSUB@0x338544, PTRSUB@0x338548 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x338518 | — |
| block_1 | BlockNode | B1 | 0x33853c | — |
| block_2 | BlockNode | B2 | 0x338554 | — |
| stmt_0 | StmtNode | assignment | 0x33852c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33853c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | call | 0x338540 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d6b0, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x338540 | 3 |
| expr_7 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x338544 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x338544 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ac, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x338544 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x338548 | 7 |
| expr_15 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x338548 | 8 |
| expr_17 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x338548 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33854c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33854c | 11 |
| expr_23 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33854c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x2400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33854c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x338550 | 14 |
| expr_29 | ExprNode | None (ram, 0x33853c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x33855c | 15 |
| expr_31 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33855c | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33855c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x2400, 8) | — | — |
| stmt_36 | StmtNode | call | 0x338568 | 18 |
| expr_37 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x338568 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x338568 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x2418, 8) | — | — |
| stmt_42 | StmtNode | call | 0x33858c | 21 |
| expr_43 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8), (u... | — | — |
| stmt_44 | StmtNode | return | 0x33858c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x33858c | 23 |
| expr_47 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x7b7f44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33858c | 24 |
| expr_49 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33858c | 25 |
| expr_51 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33852c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 1 | 0x33853c | (register, 0x40a0, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x338540 | (ram, 0x31d6b0, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x31d6b0, 8), (unique, 0x100000dc, 8) | inferred |
| 3 | 0x338540 | (unique, 0x100000dc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a0, 8) | inferred |
| 4 | 0x338544 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x338544 | (unique, 0x100000ac, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x338544 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x10, 8) | inferred |
| 7 | 0x338548 | (unique, 0x100000bc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x338548 | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 9 | 0x338548 | (unique, 0x23700, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e4, 8) | inferred |
| 10 | 0x33854c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (unique, 0x100000ec, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (unique, 0x100000ec, 8) | inferred |
| 11 | 0x33854c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 12 | 0x33854c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x2400, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x2400, 8) | inferred |
| 13 | 0x33854c | (unique, 0x100000ec, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000004c, 8) | inferred |
| 14 | 0x338550 | if ((register, 0x108, 1)) goto (ram, 0x33853c, 1) |  | (ram, 0x33853c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x33855c | (ram, 0x3318b0, 8)((unique, 0x1000005c, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000005c, 8) | inferred |
| 16 | 0x33855c | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 17 | 0x33855c | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x2400, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x2400, 8) | inferred |
| 18 | 0x338568 | (ram, 0x3318b0, 8)((unique, 0x1000006c, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x1000006c, 8) | inferred |
| 19 | 0x338568 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 20 | 0x338568 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x2418, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x2418, 8) | inferred |
| 21 | 0x33858c | (ram, 0x326810, 8)((unique, 0x1000002c, 8), (unique, 0x1000003c, 8), (unique, 0x10000034, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000002c, 8), (unique, 0x1000003c, 8... | inferred |
| 22 | 0x33858c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x33858c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x7b7f44, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x7b7f44, 8) | inferred |
| 24 | 0x33858c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 25 | 0x33858c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x338518\n0x338538"]
    BB1["Block 1\n0x33853c\n0x338550"]
    BB2["Block 2\n0x338554\n0x33858c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x338518 | 0x338538 | 0 | 1 |
| 1 | 0x33853c | 0x338550 | 2 | 2 |
| 2 | 0x338554 | 0x33858c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x338518\n0x33853b"]
    BB1["Block 1\n0x33853c\n0x338553"]
    BB2["Block 2\n0x338554\n0x33858f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x338518 | 0x33853b | 9 |
| 1 | 0x33853c | 0x338553 | 6 |
| 2 | 0x338554 | 0x33858f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d6b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_WaterCreatures_cpp["_GLOBAL__sub_I_WaterCreatures.cpp"]
    ListItem_c_callee["ListItem_c"]
    _GLOBAL__sub_I_WaterCreatures_cpp -->|"call"| ListItem_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_WaterCreatures_cpp -->|"call"| List_c_callee
    List_c_callee["List_c"]
    _GLOBAL__sub_I_WaterCreatures_cpp -->|"call"| List_c_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_WaterCreatures_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ListItem_c` | `ListItem_c` | `0x31d6b0` | `0x338540` | No | Yes | ListItem_c |
| `List_c` | `List_c` | `0x3318b0` | `0x33855c` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x338568` | No | Yes | List_c |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33858c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d38` | — | — | DATA | No | Yes |
| `0x866c10` | — | — | INDIRECTION | No | Yes |
| `0x908068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _GLOBAL__sub_I_WaterCreatures.cpp | — | WRITE | Yes | Yes |
