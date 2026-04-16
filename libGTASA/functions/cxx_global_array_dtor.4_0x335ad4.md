# Function: `__cxx_global_array_dtor.4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335ad4` |
| **Signature** | `void __cxx_global_array_dtor.4(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x335ad4` .. `0x335b23` |

## Function Metadata

**Comment:**

World.cpp:101
DWARF DIE: acbc7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.4(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335ad4
 * Signature: void __cxx_global_array_dtor.4(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x32e1d0 | CPtrListDoubleLink
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * TYPE: long | long
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: void * | void
 */

/* World.cpp:101
   DWARF DIE: acbc7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.4(void * param_0) */

void __thiscall __cxx_global_array_dtor_4(void *this)

{
  CPtrListDoubleLink *this_00;
  long lVar1;
  
  this_00 = &CWorld::ms_aSectors[0x383f].m_dummyPtrListArray;
  lVar1 = -0x38400;
  do {
                    /* Begin: inline void ~CSector(CSector * this)
                       Begin: inline void ~CPtrListDoubleLink(CPtrListDoubleLink * this) */
    CPtrListDoubleLink::Flush(this_00);
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
    CPtrListSingleLink::Flush((CPtrListSingleLink *)(this_00 + -1));
    lVar1 = lVar1 + 0x10;
    this_00 = this_00 + -2;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335af4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x335af4` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (const, 0x383f, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x335af4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x335af8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xfffffffffffc7c00, 8)` | Direct copy/assignment of a value |
| 4 | `0x335afc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x335afc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x335b00` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4098, 8)` | Direct function call |
| 7 | `0x335b04` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x335b04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 9 | `0x335b08` | **CALL** | `` | `(ram, 0x32f930, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x335b0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 11 | `0x335b10` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x335b14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x335b14` | **CBRANCH** | `` | `(ram, 0x335afc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x335b20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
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
| lVar1 | (unique, 0x23700, 8) | ? | — | 45 | 100 | 55 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 45 | 100 | 55 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 35 | 100 | 65 |
| this_00 | (unique, 0x24100, 8) | ? | — | 99 | 118 | 19 |
| this_00 | (register, 0x4098, 8) | ? | — | 38 | 120 | 82 |
| this_00 | (register, 0x4098, 8) | ? | — | 99 | 120 | 21 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x335afc | INT_ADD@0x335b0c |
| this_00 | (register, 0x4098, 8) | 0x335afc | CALL@0x335b00, PTRADD@0x335b04, PTRADD@0x335b10 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335ad4 | — |
| block_1 | BlockNode | B1 | 0x335afc | — |
| block_2 | BlockNode | B2 | 0x335b18 | — |
| stmt_0 | StmtNode | assignment | 0x335af4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335af4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (const, 0x383f, 8), (const, ... | — | — |
| stmt_4 | StmtNode | assignment | 0x335af4 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x335af8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0xfffffffffffc7c00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335afc | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x335afc | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x335b00 | 6 |
| expr_13 | ExprNode | None (ram, 0x32e1d0, 8), (register, 0x4098, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335b04 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_16 | StmtNode | assignment | 0x335b04 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_18 | StmtNode | call | 0x335b08 | 9 |
| expr_19 | ExprNode | None (ram, 0x32f930, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x335b0c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x335b10 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_24 | StmtNode | assignment | 0x335b14 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x335b14 | 13 |
| expr_27 | ExprNode | None (ram, 0x335afc, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | return | 0x335b20 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335af4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 1 | 0x335af4 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000022, 8), (const, 0x383f, 8), (const, 0x10, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (const, 0x383f, 8), (const, 0x10, 8) | inferred |
| 2 | 0x335af4 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 3 | 0x335af8 | (register, 0x40a0, 8) = copy((const, 0xfffffffffffc7c00, 8)) | (register, 0x40a0, 8) | (const, 0xfffffffffffc7c00, 8) | inferred |
| 4 | 0x335afc | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x335afc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x335b00 | (ram, 0x32e1d0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4098, 8) | inferred |
| 7 | 0x335b04 | (unique, 0x1000004a, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 8 | 0x335b04 | (register, 0x4000, 8) = cast((unique, 0x1000004a, 8)) | (register, 0x4000, 8) | (unique, 0x1000004a, 8) | inferred |
| 9 | 0x335b08 | (ram, 0x32f930, 8)((register, 0x4000, 8)) |  | (ram, 0x32f930, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x335b0c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 11 | 0x335b10 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 12 | 0x335b14 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 13 | 0x335b14 | if ((unique, 0x31400, 1)) goto (ram, 0x335afc, 1) |  | (ram, 0x335afc, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x335b20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335ad4\n0x335af8"]
    BB1["Block 1\n0x335afc\n0x335b14"]
    BB2["Block 2\n0x335b18\n0x335b20"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335ad4 | 0x335af8 | 0 | 1 |
| 1 | 0x335afc | 0x335b14 | 2 | 2 |
| 2 | 0x335b18 | 0x335b20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335ad4\n0x335afb"]
    BB1["Block 1\n0x335afc\n0x335b17"]
    BB2["Block 2\n0x335b18\n0x335b23"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335ad4 | 0x335afb | 10 |
| 1 | 0x335afc | 0x335b17 | 7 |
| 2 | 0x335b18 | 0x335b23 | 3 |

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
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_4["__cxx_global_array_dtor.4"]
    Flush_callee["Flush"]
    __cxx_global_array_dtor_4 -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor_4 -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x335b00` | No | Yes | Flush |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x335b08` | No | Yes | Flush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a00` | — | — | INDIRECTION | No | Yes |
| `0x8d4f70` | — | — | DATA | No | Yes |
| `0x335c60` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.4 | — | WRITE | Yes | Yes |
