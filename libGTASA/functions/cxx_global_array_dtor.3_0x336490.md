# Function: `__cxx_global_array_dtor.3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x336490` |
| **Signature** | `void __cxx_global_array_dtor.3(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x336490` .. `0x3364c7` |

## Function Metadata

**Comment:**

FurnitureManager.cpp:40
DWARF DIE: b30f1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.3(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x336490
 * Signature: void __cxx_global_array_dtor.3(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~ListItem_c @ 0x3281d0 | ListItem_c
 * TYPE: long | long
 * TYPE: void * | void
 */

/* FurnitureManager.cpp:40
   DWARF DIE: b30f1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.3(void * param_0) */

void __thiscall __cxx_global_array_dtor_3(void *this)

{
  long lVar1;
  
  lVar1 = 0x1fe0;
  do {
    ListItem_c::~ListItem_c
              ((ListItem_c *)((long)&g_furnitureStore[0].super_ListItem_c.m_prev + lVar1));
    lVar1 = lVar1 + -0x20;
  } while (lVar1 != -0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3364a4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1fe0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3364a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x3364a8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd2a588, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3364a8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3364a8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3364a8` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (register, 0x4098, 8)` | Integer addition |
| 6 | `0x3364a8` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 7 | `0x3364a8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 8 | `0x3364ac` | **CALL** | `` | `(ram, 0x3281d0, 8), (unique, 0x24100, 8)` | Direct function call |
| 9 | `0x3364b0` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 10 | `0x3364b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (const, 0xffffffffffffffe0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3364b8` | **CBRANCH** | `` | `(ram, 0x3364a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3364c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | ? | — | 34 | 104 | 70 |
| lVar1 | (register, 0x4098, 8) | ? | — | 24 | 89 | 65 |
| lVar1 | (register, 0x4098, 8) | ? | — | 34 | 89 | 55 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x3364a8 | INT_ADD@0x3364a8, INT_ADD@0x3364b0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x336490 | — |
| block_1 | BlockNode | B1 | 0x3364a8 | — |
| block_2 | BlockNode | B2 | 0x3364bc | — |
| stmt_0 | StmtNode | assignment | 0x3364a4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1fe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3364a8 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3364a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd2a588, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3364a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3364a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3364a8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3364a8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000029, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3364a8 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000041, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3364ac | 8 |
| expr_17 | ExprNode | None (ram, 0x3281d0, 8), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3364b0 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3364b4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3364b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x3364a8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x3364c4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3364a4 | (register, 0x4098, 8) = copy((const, 0x1fe0, 8)) | (register, 0x4098, 8) | (const, 0x1fe0, 8) | inferred |
| 1 | 0x3364a8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 2 | 0x3364a8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd2a588, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd2a588, 8) | inferred |
| 3 | 0x3364a8 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3364a8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3364a8 | (unique, 0x10000041, 8) = (unique, 0x10000039, 8) + (register, 0x4098, 8) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (register, 0x4098, 8) | exact |
| 6 | 0x3364a8 | (unique, 0x10000039, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000029, 8) | inferred |
| 7 | 0x3364a8 | (unique, 0x24100, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x24100, 8) | (unique, 0x10000041, 8) | inferred |
| 8 | 0x3364ac | (ram, 0x3281d0, 8)((unique, 0x24100, 8)) |  | (ram, 0x3281d0, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x3364b0 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 10 | 0x3364b4 | (register, 0x108, 1) = int_notequal((register, 0x4098, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 11 | 0x3364b8 | if ((register, 0x108, 1)) goto (ram, 0x3364a8, 1) |  | (ram, 0x3364a8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3364c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x336490\n0x3364a4"]
    BB1["Block 1\n0x3364a8\n0x3364b8"]
    BB2["Block 2\n0x3364bc\n0x3364c4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x336490 | 0x3364a4 | 0 | 1 |
| 1 | 0x3364a8 | 0x3364b8 | 2 | 2 |
| 2 | 0x3364bc | 0x3364c4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x336490\n0x3364a7"]
    BB1["Block 1\n0x3364a8\n0x3364bb"]
    BB2["Block 2\n0x3364bc\n0x3364c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x336490 | 0x3364a7 | 6 |
| 1 | 0x3364a8 | 0x3364bb | 5 |
| 2 | 0x3364bc | 0x3364c7 | 3 |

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
| call_arg | callee: (ram, 0x3281d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_3["__cxx_global_array_dtor.3"]
    _ListItem_c_callee["~ListItem_c"]
    __cxx_global_array_dtor_3 -->|"call"| _ListItem_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~ListItem_c` | `ListItem_c` | `0x3281d0` | `0x3364ac` | No | Yes | ~ListItem_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866a70` | — | — | INDIRECTION | No | Yes |
| `0x8d7e80` | — | — | DATA | No | Yes |
| `0x33656c` | _GLOBAL__sub_I_FurnitureManager.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.3 | — | WRITE | Yes | Yes |
