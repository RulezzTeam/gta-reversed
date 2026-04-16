# Function: `RtQuatModulus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b7044` |
| **Signature** | `RwReal RtQuatModulus(RtQuat * q)` |
| **Return Type** | `typedef RwReal float` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3b7044` .. `0x3b705f` |

## Function Metadata

**Comment:**

rtquat.cpp:533
DWARF DIE: 19ce8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b7044
 * Signature: RwReal RtQuatModulus(RtQuat * q)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RtQuat * | RtQuat
 */

/* rtquat.cpp:533
   DWARF DIE: 19ce8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwReal RtQuatModulus(RtQuat *q)

{
  float fVar1;
  RwReal RVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: RwReal result@[???] */
  fVar3 = (q->imag).x;
  fVar1 = (q->imag).y;
  fVar4 = (q->imag).z;
  RVar2 = _rwSqrt(fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4 + q->real * q->real);
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b7044` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 1 | `0x3b7044` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x3b7044` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b7044` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b7044` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b7044` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000011, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b7048` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x3b7048` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x3b7048` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b7048` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b7048` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000021, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b704c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 12 | `0x3b7050` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 13 | `0x3b7050` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x3b7054` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 15 | `0x3b7054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 16 | `0x3b7058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x3b7058` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x3b705c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 19 | `0x3b705c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5040, 4) | ? | — | 13 | 31 | 18 |
| fVar3 | (register, 0x5020, 4) | ? | — | 1 | 29 | 28 |
| RVar2 | (register, 0x5000, 4) | ? | — | 35 | 36 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 24 | 17 |
| q | (register, 0x4000, 8) | ? | — | 59 | 64 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| q | RtQuat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwReal float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b7044 | — |
| stmt_0 | StmtNode | load | 0x3b7044 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3b7044 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b7044 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b7044 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b7044 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b7044 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000011, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3b7048 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3b7048 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b7048 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b7048 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b7048 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000021, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b704c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b7050 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b7050 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b7054 | 14 |
| expr_29 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b7054 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b7058 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b7058 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3b705c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | return | 0x3b705c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b7044 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 1 | 0x3b7044 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x3b7044 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b7044 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3b7044 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b7044 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000011, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3b7048 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x3b7048 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x3b7048 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b7048 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 10 | 0x3b7048 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000021, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3b704c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x3b7050 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x3b7050 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x3b7054 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 15 | 0x3b7054 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 16 | 0x3b7058 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x3b7058 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x3b705c | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x3b705c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7044\n0x3b705c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b7044 | 0x3b705c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b7044\n0x3b705f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b7044 | 0x3b705f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | q | RtQuat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatModulus["RtQuatModulus"]
    _rwSqrt_callee["_rwSqrt"]
    RtQuatModulus -->|"call"| _rwSqrt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b705c` | No | Yes | _rwSqrt |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86abe0` | — | — | INDIRECTION | No | Yes |
| `0x897a40` | — | — | DATA | No | Yes |
