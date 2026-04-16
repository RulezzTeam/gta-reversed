# Function: `_rwFramePurgeClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f81c` |
| **Signature** | `RwFrame * _rwFramePurgeClone(RwFrame * root)` |
| **Return Type** | `RwFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x36f81c` .. `0x36f85b` |

## Function Metadata

**Comment:**

baframe.cpp:357
DWARF DIE: dd53b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f81c
 * Signature: RwFrame * _rwFramePurgeClone(RwFrame * root)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwSetHierarchyRoot @ 0x36f85c | (global)
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 */

/* baframe.cpp:357
   DWARF DIE: dd53b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwFrame * _rwFramePurgeClone(RwFrame *root)

{
  RwFrame *root_00;
  void *pvVar1;
  
                    /* Unresolved local var: RwFrame * parent@[???] */
  pvVar1 = (root->object).parent;
  root_00 = root;
  if (pvVar1 != (void *)0x0) {
    root_00 = *(RwFrame **)((long)pvVar1 + 0xc0);
  }
  rwSetHierarchyRoot(root,root_00);
  return root;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x36f82c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36f82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36f830` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x36f830` | **CBRANCH** | `` | `(ram, 0x36f840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x36f830` | **COPY** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x36f834` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000032, 8), (const, 0xc0, 8)` | Integer addition |
| 7 | `0x36f834` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x36f834` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x36f834` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 10 | `0x36f83c` | **BRANCH** | `` | `(ram, 0x36f848, 1)` | Unconditional jump to target address |
| 11 | `0x36f83c` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 12 | `0x36f848` | **CALL** | `` | `(ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x36f848` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x36f850` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x36f858` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| root | (register, 0x4000, 8) | ? | — | 26 | 62 | 36 |
| root_00 | (unique, 0x10000022, 8) | ? | — | 52 | 61 | 9 |
| root_00 | (unique, 0x1000002a, 8) | ? | — | 52 | 62 | 10 |
| root_00 | (register, 0x4008, 8) | ? | — | 26 | 52 | 26 |
| pvVar1 | (register, 0x4040, 8) | ? | — | 18 | 63 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| root | RwFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| root | RwFrame * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| root_00 | (register, 0x4008, 8) | 0x36f848 | CALL@0x36f848 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f81c | — |
| block_1 | BlockNode | B1 | 0x36f834 | — |
| block_2 | BlockNode | B2 | 0x36f848 | — |
| stmt_0 | StmtNode | load | 0x36f82c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f82c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f82c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36f830 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x36f830 | 4 |
| expr_9 | ExprNode | None (ram, 0x36f840, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f830 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36f834 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000032, 8), (const, 0xc0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x36f834 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f834 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36f834 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x36f83c | 10 |
| expr_21 | ExprNode | None (ram, 0x36f848, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f83c | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | call | 0x36f848 | 12 |
| expr_25 | ExprNode | None (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f848 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f850 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x36f858 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x36f82c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x36f82c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 3 | 0x36f830 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36f830 | if ((unique, 0x31600, 1)) goto (ram, 0x36f840, 1) |  | (ram, 0x36f840, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x36f830 | (unique, 0x1000002a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x36f834 | (unique, 0x1000003a, 8) = (unique, 0x10000032, 8) + (const, 0xc0, 8) | (unique, 0x1000003a, 8) | (unique, 0x10000032, 8), (const, 0xc0, 8) | exact |
| 7 | 0x36f834 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x36f834 | (unique, 0x10000032, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000032, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x36f834 | (unique, 0xc200, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8) | inferred |
| 10 | 0x36f83c | branch((ram, 0x36f848, 1)) |  | (ram, 0x36f848, 1) | inferred |
| 11 | 0x36f83c | (unique, 0x10000022, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x36f848 | (ram, 0x36f85c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x36f85c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x36f848 | (register, 0x4008, 8) = phi((unique, 0x10000022, 8), (unique, 0x1000002a, 8)) | (register, 0x4008, 8) | (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | inferred |
| 14 | 0x36f850 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x36f858 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36f81c\n0x36f830"]
    BB1["Block 1\n0x36f834\n0x36f83c"]
    BB2["Block 2\n0x36f848\n0x36f858"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f81c | 0x36f830 | 0 | 2 |
| 1 | 0x36f834 | 0x36f83c | 1 | 1 |
| 2 | 0x36f848 | 0x36f858 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36f81c\n0x36f833"]
    BB1["Block 1\n0x36f834\n0x36f83f"]
    BB2["Block 2\n0x36f840\n0x36f847"]
    BB3["Block 3\n0x36f848\n0x36f85b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f81c | 0x36f833 | 6 |
| 1 | 0x36f834 | 0x36f83f | 3 |
| 2 | 0x36f840 | 0x36f847 | 2 |
| 3 | 0x36f848 | 0x36f85b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | root | RwFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x36f85c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFramePurgeClone["_rwFramePurgeClone"]
    _rwFramePurgeClone_caller["_rwFramePurgeClone"]
    _rwFramePurgeClone_caller --> _rwFramePurgeClone
    rwSetHierarchyRoot_callee["rwSetHierarchyRoot"]
    _rwFramePurgeClone -->|"call"| rwSetHierarchyRoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFramePurgeClone` | `—` | `0x31a760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwSetHierarchyRoot` | `—` | `0x36f85c` | `0x36f848` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e460` | — | — | DATA | No | Yes |
| `0x31a76c` | _rwFramePurgeClone | — | COMPUTED_CALL | Yes | Yes |
| `0x8689e8` | — | — | INDIRECTION | No | Yes |
| `0x88f1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwFramePurgeClone | — | WRITE | Yes | Yes |
