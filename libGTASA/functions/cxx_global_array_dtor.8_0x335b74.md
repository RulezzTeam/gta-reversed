# Function: `__cxx_global_array_dtor.8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x335b74` |
| **Signature** | `void __cxx_global_array_dtor.8(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x335b74` .. `0x335bb3` |

## Function Metadata

**Comment:**

World.cpp:103
DWARF DIE: acbd40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.8(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x335b74
 * Signature: void __cxx_global_array_dtor.8(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * TYPE: long | long
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: void * | void
 */

/* World.cpp:103
   DWARF DIE: acbd40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.8(void * param_0) */

void __thiscall __cxx_global_array_dtor_8(void *this)

{
  CPtrListSingleLink *this_00;
  long lVar1;
  
  lVar1 = -0x1c20;
  this_00 = CWorld::ms_aLodPtrLists + 899;
  do {
                    /* Begin: inline void ~CPtrListSingleLink(CPtrListSingleLink * this) */
    CPtrListSingleLink::Flush(this_00);
    lVar1 = lVar1 + 8;
    this_00 = this_00 + -1;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x335b8c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xffffffffffffe3e0, 8)` | Direct copy/assignment of a value |
| 1 | `0x335b90` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x335b90` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000011, 8), (const, 0x383, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x335b94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x335b94` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x335b98` | **CALL** | `` | `(ram, 0x32f930, 8), (register, 0x4098, 8)` | Direct function call |
| 6 | `0x335b9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 7 | `0x335ba0` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x335ba4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x335ba4` | **CBRANCH** | `` | `(ram, 0x335b94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x335bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 37 | 81 | 44 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 37 | 81 | 44 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 23 | 81 | 58 |
| this_00 | (unique, 0x24100, 8) | ? | — | 80 | 93 | 13 |
| this_00 | (register, 0x4098, 8) | ? | — | 33 | 94 | 61 |
| this_00 | (register, 0x4098, 8) | ? | — | 80 | 94 | 14 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x335b94 | INT_ADD@0x335b9c |
| this_00 | (register, 0x4098, 8) | 0x335b94 | CALL@0x335b98, PTRADD@0x335ba0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x335b74 | — |
| block_1 | BlockNode | B1 | 0x335b94 | — |
| block_2 | BlockNode | B2 | 0x335ba8 | — |
| stmt_0 | StmtNode | assignment | 0x335b8c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0xffffffffffffe3e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x335b90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x335b90 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000011, 8), (const, 0x383, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x335b94 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x335b94 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | call | 0x335b98 | 5 |
| expr_11 | ExprNode | None (ram, 0x32f930, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x335b9c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x335ba0 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_16 | StmtNode | assignment | 0x335ba4 | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x335ba4 | 9 |
| expr_19 | ExprNode | None (ram, 0x335b94, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | return | 0x335bb0 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x335b8c | (register, 0x40a0, 8) = copy((const, 0xffffffffffffe3e0, 8)) | (register, 0x40a0, 8) | (const, 0xffffffffffffe3e0, 8) | inferred |
| 1 | 0x335b90 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 2 | 0x335b90 | (unique, 0x24100, 8) = ptradd((unique, 0x10000011, 8), (const, 0x383, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000011, 8), (const, 0x383, 8), (const, 0x8, 8) | inferred |
| 3 | 0x335b94 | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 4 | 0x335b94 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x335b98 | (ram, 0x32f930, 8)((register, 0x4098, 8)) |  | (ram, 0x32f930, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x335b9c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 7 | 0x335ba0 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 8 | 0x335ba4 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 9 | 0x335ba4 | if ((unique, 0x31400, 1)) goto (ram, 0x335b94, 1) |  | (ram, 0x335b94, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x335bb0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335b74\n0x335b90"]
    BB1["Block 1\n0x335b94\n0x335ba4"]
    BB2["Block 2\n0x335ba8\n0x335bb0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x335b74 | 0x335b90 | 0 | 1 |
| 1 | 0x335b94 | 0x335ba4 | 2 | 2 |
| 2 | 0x335ba8 | 0x335bb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x335b74\n0x335b93"]
    BB1["Block 1\n0x335b94\n0x335ba7"]
    BB2["Block 2\n0x335ba8\n0x335bb3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x335b74 | 0x335b93 | 8 |
| 1 | 0x335b94 | 0x335ba7 | 5 |
| 2 | 0x335ba8 | 0x335bb3 | 3 |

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
| call_arg | callee: (ram, 0x32f930, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_8["__cxx_global_array_dtor.8"]
    Flush_callee["Flush"]
    __cxx_global_array_dtor_8 -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x335b98` | No | Yes | Flush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a10` | — | — | INDIRECTION | No | Yes |
| `0x8d4fb0` | — | — | DATA | No | Yes |
| `0x335cb0` | _GLOBAL__sub_I_World.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.8 | — | WRITE | Yes | Yes |
