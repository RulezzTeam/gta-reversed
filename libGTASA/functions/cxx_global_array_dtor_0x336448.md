# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336448` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x336448` .. `0x33648f` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:37
DWARF DIE: b30ee9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336448
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~List_c @ 0x322310 | List_c
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: long | long
 * TYPE: List_c * | List_c
 * TYPE: void * | void
 */

/* FurnitureManager.cpp:37
   DWARF DIE: b30ee9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  List_c *this_00;
  long lVar1;
  
  lVar1 = -0x1c00;
  this_00 = &g_subGroupStore[0x7f].m_furnitureList;
  do {
                    /* Begin: inline void ~FurnitureSubGroup_c(FurnitureSubGroup_c * this) */
    List_c::~List_c(this_00);
    ListItem_c::~ListItem_c((ListItem_c *)(this_00 + -1));
    lVar1 = lVar1 + 0x38;
    this_00 = (List_c *)&this_00[-3].m_numItems;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x336460` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffe400, 8)` | Direct copy/assignment of a value |
| 1 | `0x336464` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd28980, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x336464` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x7f, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x336464` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x336468` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x336468` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x33646c` | **CALL** | `` | `(ram, 0x322310, 8), (register, 0x4098, 8)` | Direct function call |
| 7 | `0x336470` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x336474` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x10000052, 8)` | Direct function call |
| 9 | `0x336474` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x336478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Integer addition |
| 11 | `0x33647c` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x33647c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x10000042, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x33647c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 14 | `0x336480` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x336480` | **CBRANCH** | `` | `(ram, 0x336468, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33648c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 40 | 94 | 54 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 40 | 94 | 54 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 23 | 94 | 71 |
| this_00 | (unique, 0x24100, 8) | ? | — | 93 | 112 | 19 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 114 | 81 |
| this_00 | (register, 0x4098, 8) | ? | — | 93 | 117 | 24 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x336468 | INT_ADD@0x336478 |
| this_00 | (register, 0x4098, 8) | 0x336468 | CALL@0x33646c, PTRADD@0x336470, PTRADD@0x33647c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336448 | — |
| block_1 | BlockNode | B1 | 0x336468 | — |
| block_2 | BlockNode | B2 | 0x336484 | — |
| stmt_0 | StmtNode | assignment | 0x336460 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffe400, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x336464 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd28980, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x336464 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x7f, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x336464 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x336468 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x336468 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x33646c | 6 |
| expr_13 | ExprNode | None (ram, 0x322310, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x336470 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_16 | StmtNode | call | 0x336474 | 8 |
| expr_17 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x336474 | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x336478 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33647c | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x33647c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x10000042, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33647c | 13 |
| expr_27 | ExprNode | (register, 0x4098, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x336480 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x336480 | 15 |
| expr_31 | ExprNode | None (ram, 0x336468, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | return | 0x33648c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x336460 | (register, 0x40a0, 8) = copy((const, 0xffffffffffffe400, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffe400, 8) | inferred |
| 1 | 0x336464 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd28980, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd28980, 8) | inferred |
| 2 | 0x336464 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000022, 8), (const, 0x7f, 8), (const, 0x38, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x7f, 8), (const, 0x38, 8) | inferred |
| 3 | 0x336464 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x336468 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x336468 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x33646c | (ram, 0x322310, 8)((register, 0x4098, 8)) |  | (ram, 0x322310, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x336470 | (register, 0x4000, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x18... | inferred |
| 8 | 0x336474 | (ram, 0x3281d0, 8)((unique, 0x10000052, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x10000052, 8) | inferred |
| 9 | 0x336474 | (unique, 0x10000052, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x336478 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | exact |
| 11 | 0x33647c | (unique, 0x10000042, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x18, 8)) | (unique, 0x10000042, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x18... | inferred |
| 12 | 0x33647c | (unique, 0x1000005a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x10, 8)) | (unique, 0x1000005a, 8) | (unique, 0x10000042, 8), (const, 0x10, 8) | inferred |
| 13 | 0x33647c | (register, 0x4098, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x4098, 8) | (unique, 0x1000005a, 8) | inferred |
| 14 | 0x336480 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 15 | 0x336480 | if ((unique, 0x31400, 1)) goto (ram, 0x336468, 1) |  | (ram, 0x336468, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x33648c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x336448\n0x336464"]
    BB1["Block 1\n0x336468\n0x336480"]
    BB2["Block 2\n0x336484\n0x33648c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336448 | 0x336464 | 0 | 1 |
| 1 | 0x336468 | 0x336480 | 2 | 2 |
| 2 | 0x336484 | 0x33648c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x336448\n0x336467"]
    BB1["Block 1\n0x336468\n0x336483"]
    BB2["Block 2\n0x336484\n0x33648f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336448 | 0x336467 | 8 |
| 1 | 0x336468 | 0x336483 | 7 |
| 2 | 0x336484 | 0x33648f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322310, 8) |
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _List_c_callee["~List_c"]
    __cxx_global_array_dtor -->|"call"| _List_c_callee
    _ListItem_c_callee["~ListItem_c"]
    __cxx_global_array_dtor -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~List_c` | `List_c` | `0x322310` | `0x33646c` | No | Yes | ~List_c |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x336474` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a68` | — | — | INDIRECTION | No | Yes |
| `0x8d7e60` | — | — | DATA | No | Yes |
| `0x336530` | _GLOBAL__sub_I_FurnitureManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
