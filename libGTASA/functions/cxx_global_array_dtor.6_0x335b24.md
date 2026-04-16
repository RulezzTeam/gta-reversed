# Function: `__cxx_global_array_dtor.6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335b24` |
| **Signature** | `void __cxx_global_array_dtor.6(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x335b24` .. `0x335b73` |

## Function Metadata

**Comment:**

World.cpp:102
DWARF DIE: acbcf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.6(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335b24
 * Signature: void __cxx_global_array_dtor.6(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x32e1d0 | CPtrListDoubleLink
 * TYPE: long | long
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: void * | void
 */

/* World.cpp:102
   DWARF DIE: acbcf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.6(void * param_0) */

void __thiscall __cxx_global_array_dtor_6(void *this)

{
  CPtrListDoubleLink *this_00;
  long lVar1;
  
  lVar1 = -0x1800;
  this_00 = CWorld::ms_aRepeatSectors[0xff].m_ptrListArray + 2;
  do {
                    /* Begin: inline void ~CRepeatSector(CRepeatSector * this)
                       Begin: inline void ~CPtrListDoubleLink(CPtrListDoubleLink * this) */
    CPtrListDoubleLink::Flush(this_00);
    CPtrListDoubleLink::Flush(this_00 + -1);
    CPtrListDoubleLink::Flush((CPtrListDoubleLink *)(this_00 + -2));
    lVar1 = lVar1 + 0x18;
    this_00 = this_00 + -3;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335b3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffe800, 8)` | Direct copy/assignment of a value |
| 1 | `0x335b40` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335b40` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (const, 0xff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335b40` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x335b40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000043, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x335b44` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x335b44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x335b48` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4098, 8)` | Direct function call |
| 8 | `0x335b4c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x335b50` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x335b54` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x335b54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 12 | `0x335b58` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x335b5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer addition |
| 14 | `0x335b60` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x335b64` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x335b64` | **CBRANCH** | `` | `(ram, 0x335b44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x335b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| lVar1 | (unique, 0x23700, 8) | ? | — | 43 | 107 | 64 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 43 | 107 | 64 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 23 | 107 | 84 |
| this_00 | (unique, 0x24100, 8) | ? | — | 106 | 135 | 29 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 134 | 101 |
| this_00 | (register, 0x4098, 8) | ? | — | 106 | 134 | 28 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x335b44 | INT_ADD@0x335b5c |
| this_00 | (register, 0x4098, 8) | 0x335b44 | CALL@0x335b48, PTRADD@0x335b4c, PTRADD@0x335b54, PTRADD@0x335b60 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335b24 | — |
| block_1 | BlockNode | B1 | 0x335b44 | — |
| block_2 | BlockNode | B2 | 0x335b68 | — |
| stmt_0 | StmtNode | assignment | 0x335b3c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffe800, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335b40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335b40 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (const, 0xff, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x335b40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335b40 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000043, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x335b44 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x335b44 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | call | 0x335b48 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e1d0, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x335b4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_18 | StmtNode | call | 0x335b50 | 9 |
| expr_19 | ExprNode | None (ram, 0x32e1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x335b54 | 10 |
| expr_21 | ExprNode | (unique, 0x10000073, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x335b54 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000073, 8) | — | — |
| stmt_24 | StmtNode | call | 0x335b58 | 12 |
| expr_25 | ExprNode | None (ram, 0x32e1d0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x335b5c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x335b60 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), ... | — | — |
| stmt_30 | StmtNode | assignment | 0x335b64 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x335b64 | 16 |
| expr_33 | ExprNode | None (ram, 0x335b44, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | return | 0x335b70 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335b3c | (register, 0x40a0, 8) = copy((const, 0xffffffffffffe800, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffe800, 8) | inferred |
| 1 | 0x335b40 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 2 | 0x335b40 | (unique, 0x1000003b, 8) = ptradd((unique, 0x10000033, 8), (const, 0xff, 8), (const, 0x18, 8)) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (const, 0xff, 8), (const, 0x18, 8) | inferred |
| 3 | 0x335b40 | (unique, 0x10000043, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x335b40 | (unique, 0x24100, 8) = ptradd((unique, 0x10000043, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000043, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 5 | 0x335b44 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x335b44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x335b48 | (ram, 0x32e1d0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x335b4c | (register, 0x4000, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 9 | 0x335b50 | (ram, 0x32e1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x335b54 | (unique, 0x10000073, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 11 | 0x335b54 | (register, 0x4000, 8) = cast((unique, 0x10000073, 8)) | (register, 0x4000, 8) | (unique, 0x10000073, 8) | inferred |
| 12 | 0x335b58 | (ram, 0x32e1d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x335b5c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | exact |
| 14 | 0x335b60 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x8, 8) | inferred |
| 15 | 0x335b64 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 16 | 0x335b64 | if ((unique, 0x31400, 1)) goto (ram, 0x335b44, 1) |  | (ram, 0x335b44, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x335b70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335b24\n0x335b40"]
    BB1["Block 1\n0x335b44\n0x335b64"]
    BB2["Block 2\n0x335b68\n0x335b70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335b24 | 0x335b40 | 0 | 1 |
| 1 | 0x335b44 | 0x335b64 | 2 | 2 |
| 2 | 0x335b68 | 0x335b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335b24\n0x335b43"]
    BB1["Block 1\n0x335b44\n0x335b67"]
    BB2["Block 2\n0x335b68\n0x335b73"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335b24 | 0x335b43 | 8 |
| 1 | 0x335b44 | 0x335b67 | 9 |
| 2 | 0x335b68 | 0x335b73 | 3 |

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
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_6["__cxx_global_array_dtor.6"]
    Flush_callee["Flush"]
    __cxx_global_array_dtor_6 -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor_6 -->|"call"| Flush_callee
    Flush_callee["Flush"]
    __cxx_global_array_dtor_6 -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x335b48` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x335b50` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x335b58` | No | Yes | Flush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a08` | — | — | INDIRECTION | No | Yes |
| `0x8d4f90` | — | — | DATA | No | Yes |
| `0x335c88` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.6 | — | WRITE | Yes | Yes |
