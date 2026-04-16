# Function: `Exit`

> **Qualified Name:** `Fx_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533d70` |
| **Signature** | `void Exit(Fx_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x533d70` .. `0x533df3` |

## Function Metadata

**Comment:**

fx.cpp:261
DWARF DIE: 766f8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(Fx_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533d70
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void Exit(Fx_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveItem @ 0x322060 | List_c
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: ExitStaticSystems @ 0x533e5c | Fx_c
 * CALLEE: Exit @ 0x32e320 | FxManager_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: ListItem_c * | ListItem_c
 */

/* fx.cpp:261
   DWARF DIE: 766f8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(Fx_c * this) */

void __thiscall Fx_c::Exit(Fx_c *this)

{
  ListItem_c *item;
  ListItem_c *pLVar1;
  
                    /* Begin: inline void ExitEntitySystems(Fx_c * this)
                       Unresolved local var: FxEntitySystem_c * fxEntityPtr@[???]
                       Begin: inline ListItem_c * GetHead(List_c * this) */
  item = (this->m_entityFxList).m_head;
  while (item != (ListItem_c *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: FxEntitySystem_c * fxEntityPtrNext@[???] */
    pLVar1 = item->m_next;
    List_c::RemoveItem(&this->m_entityFxList,item);
    FxManager_c::DestroyFxSystem(&g_fxMan,(FxSystem_c *)item[1].m_prev);
    ListItem_c::~ListItem_c(item);
    operator_delete(item);
    item = pLVar1;
  }
  ExitStaticSystems(this);
  FxManager_c::Exit(&g_fxMan);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533d8c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 1 | `0x533d8c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533d8c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x533d90` | **INT_NOTEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x533d90` | **CBRANCH** | `` | `(ram, 0x533dd0, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 5 | `0x533d90` | **MULTIEQUAL** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x533d90` | **COPY** | `(unique, 0x10000078, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 7 | `0x533d9c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x533d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x533da8` | **CALL** | `` | `(ram, 0x322060, 8), (register, 0x40a0, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 10 | `0x533dac` | **LOAD** | `(unique, 0x10000088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 11 | `0x533dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x533dac` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x533dac` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 14 | `0x533db4` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000037, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x533db4` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x533dbc` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 17 | `0x533dc4` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 18 | `0x533dcc` | **COPY** | `(unique, 0x10000080, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 19 | `0x533dd4` | **CALL** | `` | `(ram, 0x533e5c, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x533df0` | **CALL** | `` | `(ram, 0x32e320, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 21 | `0x533df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x533df0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 59 | 220 | 161 |
| item | (unique, 0x1000006f, 8) | ? | — | 32 | 225 | 193 |
| item | (unique, 0x10000078, 8) | ? | — | 225 | 227 | 2 |
| item | (unique, 0x10000080, 8) | ? | — | 225 | 228 | 3 |
| pLVar1 | (register, 0x40b8, 8) | ? | — | 38 | 228 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| item | (unique, 0x1000006f, 8) | 0x533d90 | INT_NOTEQUAL@0x533d90, PTRSUB@0x533d9c, CALL@0x533da8, PTRADD@0x533dac, CALL@0x533dbc, ... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533d70 | — |
| block_1 | BlockNode | B1 | 0x533d90 | — |
| block_2 | BlockNode | B2 | 0x533d9c | — |
| block_3 | BlockNode | B3 | 0x533dd0 | — |
| stmt_0 | StmtNode | load | 0x533d8c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533d8c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x533d8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533d90 | 3 |
| expr_7 | ExprNode | (unique, 0x10000077, 1) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x533d90 | 4 |
| expr_9 | ExprNode | None (ram, 0x533dd0, 1), (unique, 0x10000077, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x533d90 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000078, 8), (unique, 0x10000080, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x533d90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x533d9c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x533d9c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x533da8 | 9 |
| expr_19 | ExprNode | None (ram, 0x322060, 8), (register, 0x40a0, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_20 | StmtNode | load | 0x533dac | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x533dac | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x533dac | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x533dac | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x10000088, 8) | — | — |
| stmt_28 | StmtNode | call | 0x533db4 | 14 |
| expr_29 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000037, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x533db4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_32 | StmtNode | call | 0x533dbc | 16 |
| expr_33 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_34 | StmtNode | call | 0x533dc4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x533dcc | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x533dd4 | 19 |
| expr_39 | ExprNode | None (ram, 0x533e5c, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x533df0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32e320, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_42 | StmtNode | return | 0x533df0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x533df0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533d8c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 1 | 0x533d8c | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x533d8c | (unique, 0x1000004f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x533d90 | (unique, 0x10000077, 1) = int_notequal((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 1) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x533d90 | if ((unique, 0x10000077, 1)) goto (ram, 0x533dd0, 1) |  | (ram, 0x533dd0, 1), (unique, 0x10000077, 1) | inferred |
| 5 | 0x533d90 | (unique, 0x1000006f, 8) = phi((unique, 0x10000078, 8), (unique, 0x10000080, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000078, 8), (unique, 0x10000080, 8) | inferred |
| 6 | 0x533d90 | (unique, 0x10000078, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000078, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x533d9c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x533d9c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x8, 8) | inferred |
| 9 | 0x533da8 | (ram, 0x322060, 8)((register, 0x40a0, 8), (unique, 0x1000006f, 8)) |  | (ram, 0x322060, 8), (register, 0x40a0, 8), (unique, 0x1000006f, 8) | inferred |
| 10 | 0x533dac | (unique, 0x10000088, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000088, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 11 | 0x533dac | (unique, 0xc200, 8) = ptradd((unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 12 | 0x533dac | (unique, 0x10000067, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x533dac | (register, 0x4008, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4008, 8) | (unique, 0x10000088, 8) | inferred |
| 14 | 0x533db4 | (ram, 0x31d8d0, 8)((unique, 0x10000037, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000037, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x533db4 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 16 | 0x533dbc | (ram, 0x3281d0, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x1000006f, 8) | inferred |
| 17 | 0x533dc4 | (ram, 0x3209a0, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000006f, 8) | inferred |
| 18 | 0x533dcc | (unique, 0x10000080, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000080, 8) | (register, 0x40b8, 8) | inferred |
| 19 | 0x533dd4 | (ram, 0x533e5c, 8)((register, 0x4000, 8)) |  | (ram, 0x533e5c, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x533df0 | (ram, 0x32e320, 8)((unique, 0x1000003f, 8)) |  | (ram, 0x32e320, 8), (unique, 0x1000003f, 8) | inferred |
| 21 | 0x533df0 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x533df0 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x533d70\n0x533d90"]
    BB1["Block 1\n0x533d90\n0x533d90"]
    BB2["Block 2\n0x533d9c\n0x533dcc"]
    BB3["Block 3\n0x533dd0\n0x533df0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533d70 | 0x533d90 | 0 | 1 |
| 1 | 0x533d90 | 0x533d90 | 2 | 2 |
| 2 | 0x533d9c | 0x533dcc | 1 | 1 |
| 3 | 0x533dd0 | 0x533df0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x533d70\n0x533d93"]
    BB1["Block 1\n0x533d94\n0x533d9b"]
    BB2["Block 2\n0x533d9c\n0x533dcf"]
    BB3["Block 3\n0x533dd0\n0x533df3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533d70 | 0x533d93 | 9 |
| 1 | 0x533d94 | 0x533d9b | 2 |
| 2 | 0x533d9c | 0x533dcf | 13 |
| 3 | 0x533dd0 | 0x533df3 | 9 |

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
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322060, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x533e5c, 8) |
| call_arg | callee: (ram, 0x32e320, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    RemoveItem_callee["RemoveItem"]
    Exit -->|"call"| RemoveItem_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    Exit -->|"call"| DestroyFxSystem_callee
    _ListItem_c_callee["~ListItem_c"]
    Exit -->|"call"| _ListItem_c_callee
    operator_delete_callee["operator.delete"]
    Exit -->|"call"| operator_delete_callee
    ExitStaticSystems_callee["ExitStaticSystems"]
    Exit -->|"call"| ExitStaticSystems_callee
    Exit_callee["Exit"]
    Exit -->|"call"| Exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `Fx_c` | `0x31c430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveItem` | `List_c` | `0x322060` | `0x533da8` | No | Yes | RemoveItem |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x533db4` | No | Yes | DestroyFxSystem |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x533dbc` | No | Yes | ~ListItem_c |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x533dc4` | No | Yes | operator.delete |
| `ExitStaticSystems` | `Fx_c` | `0x533e5c` | `0x533dd4` | No | No |  |
| `Exit` | `FxManager_c` | `0x32e320` | `0x533df0` | No | Yes | Exit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2c8` | — | — | DATA | No | Yes |
| `0x31c43c` | Fx_c::Exit | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873458` | — | — | INDIRECTION | No | Yes |
| `0x8bb830` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | Fx_c::Exit | Fx_c | WRITE | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

