# Function: `Exit`

> **Qualified Name:** `FurnitureGroup_c::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62a9f4` |
| **Signature** | `void Exit(FurnitureGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x62a9f4` .. `0x62aa2b` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:211
DWARF DIE: b3139f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(FurnitureGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62a9f4
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: void Exit(FurnitureGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAll @ 0x32cb90 | List_c
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

/* FurnitureManager.cpp:211
   DWARF DIE: b3139f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(FurnitureGroup_c * this) */

void __thiscall FurnitureGroup_c::Exit(FurnitureGroup_c *this)

{
  ListItem_c *pLVar1;
  
                    /* Unresolved local var: FurnitureSubGroup_c * pSubGroup@[???] */
  for (pLVar1 = (this->m_subGroupList).m_head; pLVar1 != (ListItem_c *)0x0; pLVar1 = pLVar1->m_next)
  {
    List_c::RemoveAll((List_c *)&pLVar1[1].m_next);
  }
  List_c::RemoveAll(&this->m_subGroupList);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62aa04` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x62aa04` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62aa04` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x62aa08` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x62aa08` | **CBRANCH** | `` | `(ram, 0x62aa1c, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62aa08` | **MULTIEQUAL** | `(unique, 0x10000013, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x62aa0c` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000013, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x62aa0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62aa10` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x10000044, 8)` | Direct function call |
| 9 | `0x62aa10` | **CAST** | `(unique, 0x10000044, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x62aa14` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x62aa14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x62aa28` | **CALL** | `` | `(ram, 0x32cb90, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 13 | `0x62aa28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x62aa28` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (unique, 0x10000013, 8) | ? | — | 22 | 120 | 98 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 21 | 114 | 93 |
| pLVar1 | (register, 0x40a0, 8) | ? | — | 34 | 114 | 80 |
| this | (register, 0x4000, 8) | ? | — | 116 | 122 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FurnitureGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (unique, 0x10000013, 8) | 0x62aa08 | INT_NOTEQUAL@0x62aa08, PTRADD@0x62aa0c, PTRSUB@0x62aa14 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62a9f4 | — |
| block_1 | BlockNode | B1 | 0x62aa08 | — |
| block_2 | BlockNode | B2 | 0x62aa0c | — |
| block_3 | BlockNode | B3 | 0x62aa1c | — |
| stmt_0 | StmtNode | load | 0x62aa04 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62aa04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62aa04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62aa08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x62aa08 | 4 |
| expr_9 | ExprNode | None (ram, 0x62aa1c, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62aa08 | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x62aa0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000013, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_14 | StmtNode | assignment | 0x62aa0c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x62aa10 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62aa10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x62aa14 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x62aa14 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x62aa28 | 12 |
| expr_25 | ExprNode | None (ram, 0x32cb90, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x62aa28 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62aa28 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62aa04 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x62aa04 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x62aa04 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x62aa08 | (unique, 0x1000001b, 1) = int_notequal((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 1) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 4 | 0x62aa08 | if ((unique, 0x1000001b, 1)) goto (ram, 0x62aa1c, 1) |  | (ram, 0x62aa1c, 1), (unique, 0x1000001b, 1) | inferred |
| 5 | 0x62aa08 | (unique, 0x10000013, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000013, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 6 | 0x62aa0c | (unique, 0x1000002c, 8) = ptradd((unique, 0x10000013, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000013, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x62aa0c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x62aa10 | (ram, 0x32cb90, 8)((unique, 0x10000044, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x10000044, 8) | inferred |
| 9 | 0x62aa10 | (unique, 0x10000044, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000044, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x62aa14 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x62aa14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0x8, 8) | inferred |
| 12 | 0x62aa28 | (ram, 0x32cb90, 8)((unique, 0x1000004c, 8)) |  | (ram, 0x32cb90, 8), (unique, 0x1000004c, 8) | inferred |
| 13 | 0x62aa28 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x62aa28 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62a9f4\n0x62aa08"]
    BB1["Block 1\n0x62aa08\n0x62aa08"]
    BB2["Block 2\n0x62aa0c\n0x62aa18"]
    BB3["Block 3\n0x62aa1c\n0x62aa28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62a9f4 | 0x62aa08 | 0 | 1 |
| 1 | 0x62aa08 | 0x62aa08 | 2 | 2 |
| 2 | 0x62aa0c | 0x62aa18 | 1 | 1 |
| 3 | 0x62aa1c | 0x62aa28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x62a9f4\n0x62aa0b"]
    BB1["Block 1\n0x62aa0c\n0x62aa1b"]
    BB2["Block 2\n0x62aa1c\n0x62aa2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62a9f4 | 0x62aa0b | 6 |
| 1 | 0x62aa0c | 0x62aa1b | 4 |
| 2 | 0x62aa1c | 0x62aa2b | 4 |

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
| parameter | this | FurnitureGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cb90, 8) |
| call_arg | callee: (ram, 0x32cb90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
    RemoveAll_callee["RemoveAll"]
    Exit -->|"call"| RemoveAll_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62aa10` | No | Yes | RemoveAll |
| `RemoveAll` | `List_c` | `0x32cb90` | `0x62aa28` | No | Yes | RemoveAll |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a5a0` | — | — | INDIRECTION | No | Yes |
| `0x8d7ef8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FurnitureGroup_c::Exit | FurnitureGroup_c | WRITE | Yes | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

