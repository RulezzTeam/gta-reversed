# Function: `AtomicSync`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba710` |
| **Signature** | `RwObjectHasFrame * AtomicSync(RwObjectHasFrame * object)` |
| **Return Type** | `RwObjectHasFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3ba710` .. `0x3ba74b` |

## Function Metadata

**Comment:**

baclump.cpp:422
DWARF DIE: 1abd81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba710
 * Signature: RwObjectHasFrame * AtomicSync(RwObjectHasFrame * object)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpAtomicResyncInterpolatedSphere @ 0x3b9b60 | (global)
 * TYPE: RwObjectHasFrame * | RwObjectHasFrame
 */

/* baclump.cpp:422
   DWARF DIE: 1abd81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObjectHasFrame * AtomicSync(RwObjectHasFrame *object)

{
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: RpInterpolator * interpolator@[???] */
  if ((object[3].object.type >> 1 & 1) != 0) {
    _rpAtomicResyncInterpolatedSphere((RpAtomic *)object);
  }
  (object->object).privateFlags = (object->object).privateFlags | 1;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 1 | `0x3ba720` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3ba720` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba720` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000014, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba724` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x3ba724` | **CBRANCH** | `` | `(ram, 0x3ba730, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3ba724` | **INT_RIGHT** | `(unique, 0x10000009, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3ba724` | **INT_AND** | `(unique, 0x1000000a, 1)` | `(unique, 0x10000009, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x3ba72c` | **CALL** | `` | `(ram, 0x3b9b60, 8), (unique, 0x10000054, 8)` | Direct function call |
| 9 | `0x3ba72c` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3ba730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x3ba730` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3ba730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ba734` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x3ba738` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 15 | `0x3ba73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 16 | `0x3ba73c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ba73c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ba748` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 31 | 94 | 63 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | RwObjectHasFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RwObjectHasFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba710 | — |
| block_1 | BlockNode | B1 | 0x3ba728 | — |
| block_2 | BlockNode | B2 | 0x3ba730 | — |
| stmt_0 | StmtNode | load | 0x3ba720 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ba720 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba720 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba720 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000014, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba724 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000a, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3ba724 | 5 |
| expr_11 | ExprNode | None (ram, 0x3ba730, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba724 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ba724 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x10000009, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3ba72c | 8 |
| expr_17 | ExprNode | None (ram, 0x3b9b60, 8), (unique, 0x10000054, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ba72c | 9 |
| expr_19 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3ba730 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ba730 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ba730 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001c, 8), (const, 0x3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ba734 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ba738 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3ba73c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ba73c | 16 |
| expr_33 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ba73c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | return | 0x3ba748 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 1 | 0x3ba720 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 2 | 0x3ba720 | (unique, 0x10000014, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba720 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000014, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba724 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000a, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3ba724 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ba730, 1) |  | (ram, 0x3ba730, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3ba724 | (unique, 0x10000009, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000009, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 7 | 0x3ba724 | (unique, 0x1000000a, 1) = int_and((unique, 0x10000009, 1), (const, 0x1, 1)) | (unique, 0x1000000a, 1) | (unique, 0x10000009, 1), (const, 0x1, 1) | inferred |
| 8 | 0x3ba72c | (ram, 0x3b9b60, 8)((unique, 0x10000054, 8)) |  | (ram, 0x3b9b60, 8), (unique, 0x10000054, 8) | inferred |
| 9 | 0x3ba72c | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3ba730 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x3ba730 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3ba730 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001c, 8), (const, 0x3, 8) | inferred |
| 13 | 0x3ba734 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x3ba738 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x3ba73c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 16 | 0x3ba73c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3ba73c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x3, 8) | inferred |
| 18 | 0x3ba748 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba710\n0x3ba724"]
    BB1["Block 1\n0x3ba728\n0x3ba72c"]
    BB2["Block 2\n0x3ba730\n0x3ba748"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba710 | 0x3ba724 | 0 | 2 |
| 1 | 0x3ba728 | 0x3ba72c | 1 | 1 |
| 2 | 0x3ba730 | 0x3ba748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba710\n0x3ba727"]
    BB1["Block 1\n0x3ba728\n0x3ba72f"]
    BB2["Block 2\n0x3ba730\n0x3ba74b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba710 | 0x3ba727 | 6 |
| 1 | 0x3ba728 | 0x3ba72f | 2 |
| 2 | 0x3ba730 | 0x3ba74b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | RwObjectHasFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b9b60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AtomicSync["AtomicSync"]
    _rpAtomicResyncInterpolatedSphere_callee["_rpAtomicResyncInterpolatedSphere"]
    AtomicSync -->|"call"| _rpAtomicResyncInterpolatedSphere_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpAtomicResyncInterpolatedSphere` | `—` | `0x3b9b60` | `0x3ba72c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86adc0` | — | — | INDIRECTION | No | Yes |
| `0x8981e8` | — | — | DATA | No | Yes |
| `0x3bb7b0` | ClumpAtomicStreamRead | — | DATA | No | Yes |
| `0x3ba250` | RpClumpCreateSpace | — | DATA | No | Yes |
| `0x3ba440` | RpAtomicCreate | — | DATA | No | Yes |
| `0x3ba7d0` | RpAtomicClone | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AtomicSync | — | WRITE | Yes | Yes |
