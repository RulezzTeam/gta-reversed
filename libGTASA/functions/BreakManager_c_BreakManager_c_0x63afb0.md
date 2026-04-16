# Function: `BreakManager_c`

> **Qualified Name:** `BreakManager_c::BreakManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63afb0` |
| **Signature** | `void BreakManager_c(BreakManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BreakManager_c` |
| **Class** | `BreakManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x63afb0` .. `0x63afcb` |

## Function Metadata

**Comment:**

BreakObject.cpp:1423
DWARF DIE: b91917
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void BreakManager_c(BreakManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63afb0
 * Qualified namespace: BreakManager_c
 * Class / struct (namespace): BreakManager_c
 * Signature: void BreakManager_c(BreakManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: BreakManager_c * | BreakManager_c
 */

/* BreakObject.cpp:1423
   DWARF DIE: b91917
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void BreakManager_c(BreakManager_c * this) */

void __thiscall BreakManager_c::BreakManager_c(BreakManager_c *this)

{
  BreakManager_c *pBVar1;
  
  pBVar1 = this + 1;
  do {
                    /* Begin: inline void BreakObject_c(BreakObject_c * this) */
    this->m_breakObjects[0].m_smashed = '\0';
    this->m_breakObjects[0].m_active = '\0';
    this->m_breakObjects[0].m_groups = (BreakGroup_t *)0x0;
    this = (BreakManager_c *)((long)this + 0x28);
  } while (this != pBVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63afb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xa00, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x63afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x63afb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x63afb4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63afb4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000060, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63afb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x63afb4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x63afb4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x63afb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x63afb8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x63afb8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x63afbc` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x28, 8)` | Integer addition |
| 12 | `0x63afbc` | **CAST** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x63afbc` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 14 | `0x63afc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000028, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 15 | `0x63afc4` | **CBRANCH** | `` | `(ram, 0x63afb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x63afc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000028, 8) | ? | — | 25 | 69 | 44 |
| this | (register, 0x4000, 8) | ? | — | 52 | 68 | 16 |
| this | (register, 0x4000, 8) | ? | — | 52 | 54 | 2 |
| pBVar1 | (unique, 0x23700, 8) | ? | — | 25 | 54 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakManager_c * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x63afb4 | PTRSUB@0x63afb4, PTRSUB@0x63afb4, PTRSUB@0x63afb8, CAST@0x63afbc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63afb0 | — |
| block_1 | BlockNode | B1 | 0x63afb4 | — |
| block_2 | BlockNode | B2 | 0x63afc8 | — |
| stmt_0 | StmtNode | assignment | 0x63afb0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xa00, 8) | — | — |
| stmt_2 | StmtNode | store | 0x63afb4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x63afb4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000028, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63afb4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63afb4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000060, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x63afb4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x63afb4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63afb4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x63afb8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63afb8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000068, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63afb8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63afbc | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63afbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63afbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000078, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63afc0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x10000028, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x63afc4 | 15 |
| expr_31 | ExprNode | None (ram, 0x63afb4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x63afc8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63afb0 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xa00, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xa00, 8) | inferred |
| 1 | 0x63afb4 | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 2 | 0x63afb4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000028, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000028, 8) | inferred |
| 3 | 0x63afb4 | (unique, 0x10000048, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63afb4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000060, 8), (const, 0x1, 8) | inferred |
| 5 | 0x63afb4 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 6 | 0x63afb4 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x63afb4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x63afb8 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 9 | 0x63afb8 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x8, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000068, 8), (const, 0x8, 8) | inferred |
| 10 | 0x63afb8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x63afbc | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x28, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x28, 8) | exact |
| 12 | 0x63afbc | (unique, 0x10000070, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x63afbc | (unique, 0x10000028, 8) = cast((unique, 0x10000078, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000078, 8) | inferred |
| 14 | 0x63afc0 | (register, 0x108, 1) = int_notequal((unique, 0x10000028, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (unique, 0x10000028, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x63afc4 | if ((register, 0x108, 1)) goto (ram, 0x63afb4, 1) |  | (ram, 0x63afb4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x63afc8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63afb0\n0x63afb0"]
    BB1["Block 1\n0x63afb4\n0x63afc4"]
    BB2["Block 2\n0x63afc8\n0x63afc8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63afb0 | 0x63afb0 | 0 | 1 |
| 1 | 0x63afb4 | 0x63afc4 | 2 | 2 |
| 2 | 0x63afc8 | 0x63afc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x63afb0\n0x63afb3"]
    BB1["Block 1\n0x63afb4\n0x63afc7"]
    BB2["Block 2\n0x63afc8\n0x63afcb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63afb0 | 0x63afb3 | 1 |
| 1 | 0x63afb4 | 0x63afc7 | 5 |
| 2 | 0x63afc8 | 0x63afcb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac68` | — | — | INDIRECTION | No | Yes |
| `0x8d9bf0` | — | — | DATA | No | Yes |

## Class Context: `BreakManager_c`

```mermaid
classDiagram
    class BreakManager_c {
        BreakObject_c[64] m_breakObjects
        Exit()
        Update()
        ResetAll()
        Render()
        Add()
    }
    note "No inheritance relations found"
```

