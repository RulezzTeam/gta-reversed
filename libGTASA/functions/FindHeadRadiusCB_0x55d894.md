# Function: `FindHeadRadiusCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d894` |
| **Signature** | `RwObject * FindHeadRadiusCB(RwObject * object, void * data)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x55d894` .. `0x55d8cf` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:261
DWARF DIE: 810fdb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d894
 * Signature: RwObject * FindHeadRadiusCB(RwObject * object, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3218d0 | (global)
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 */

/* PedModelInfo.cpp:261
   DWARF DIE: 810fdb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * FindHeadRadiusCB(RwObject *object,void *data)

{
                    /* Unresolved local var: float * pFloat@[???] */
  if ((*(byte *)&object[7].parent >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere((RpAtomic *)object);
  }
  *(undefined4 *)data = *(undefined4 *)&object[4].field_0x4;
  return (RwObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 1 | `0x55d8a4` | **PTRADD** | `(unique, 0x1000000c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x55d8a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55d8a4` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4 | `0x55d8ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x55d8ac` | **CBRANCH** | `` | `(ram, 0x55d8b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55d8ac` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x55d8ac` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x55d8b4` | **CALL** | `` | `(ram, 0x3218d0, 8), (unique, 0x10000034, 8)` | Direct function call |
| 9 | `0x55d8b4` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x55d8b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 11 | `0x55d8b8` | **PTRADD** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55d8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55d8b8` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x55d8bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x55d8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x55d8c0` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x55d8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |
| object | (register, 0x4000, 8) | ? | — | 86 | 91 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| object | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d894 | — |
| block_1 | BlockNode | B1 | 0x55d8b0 | — |
| block_2 | BlockNode | B2 | 0x55d8b8 | — |
| stmt_0 | StmtNode | load | 0x55d8a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d8a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d8a4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d8a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d8ac | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x55d8ac | 5 |
| expr_11 | ExprNode | None (ram, 0x55d8b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55d8ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d8ac | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x55d8b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3218d0, 8), (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d8b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55d8b8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d8b8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55d8b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d8b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d8bc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x55d8c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d8c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | return | 0x55d8cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 1 | 0x55d8a4 | (unique, 0x1000000c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000000c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 2 | 0x55d8a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x55d8a4 | (unique, 0x1000002c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000002c, 8) | (unique, 0xbc00, 8) | inferred |
| 4 | 0x55d8ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 5 | 0x55d8ac | if ((unique, 0x30c00, 1)) goto (ram, 0x55d8b8, 1) |  | (ram, 0x55d8b8, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x55d8ac | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 7 | 0x55d8ac | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 8 | 0x55d8b4 | (ram, 0x3218d0, 8)((unique, 0x10000034, 8)) |  | (ram, 0x3218d0, 8), (unique, 0x10000034, 8) | inferred |
| 9 | 0x55d8b4 | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x55d8b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 11 | 0x55d8b8 | (unique, 0x1000001c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 12 | 0x55d8b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8), (const, 0x4, 8) | inferred |
| 13 | 0x55d8b8 | (unique, 0x1000003c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x55d8bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x55d8c0 | *((unique, 0x10000044, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x55d8c0 | (unique, 0x10000044, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x55d8cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d894\n0x55d8ac"]
    BB1["Block 1\n0x55d8b0\n0x55d8b4"]
    BB2["Block 2\n0x55d8b8\n0x55d8cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d894 | 0x55d8ac | 0 | 2 |
| 1 | 0x55d8b0 | 0x55d8b4 | 1 | 1 |
| 2 | 0x55d8b8 | 0x55d8cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x55d894\n0x55d8af"]
    BB1["Block 1\n0x55d8b0\n0x55d8b7"]
    BB2["Block 2\n0x55d8b8\n0x55d8cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d894 | 0x55d8af | 7 |
| 1 | 0x55d8b0 | 0x55d8b7 | 2 |
| 2 | 0x55d8b8 | 0x55d8cf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | object | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3218d0, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindHeadRadiusCB["FindHeadRadiusCB"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    FindHeadRadiusCB -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3218d0` | `0x55d8b4` | No | Yes | _rpAtomicResyncInterpolatedSphere |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8758a8` | — | — | INDIRECTION | No | Yes |
| `0x8c40a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FindHeadRadiusCB | — | WRITE | Yes | Yes |
