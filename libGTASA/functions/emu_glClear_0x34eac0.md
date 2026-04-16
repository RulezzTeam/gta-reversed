# Function: `emu_glClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34eac0` |
| **Signature** | `void emu_glClear(GLbitfield mask)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x34eac0` .. `0x34eafb` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:74
DWARF DIE: 50d0f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34eac0
 * Signature: void emu_glClear(GLbitfield mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
 * TYPE: typedef GLbitfield uint | typedef GLbitfield uint
 * TYPE: uint | uint
 */

/* EmuRenderTarget.cpp:74
   DWARF DIE: 50d0f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glClear(GLbitfield mask)

{
  uint flags;
  
                    /* Unresolved local var: uint rqFlags@[???] */
  flags = mask >> 7 & 2 | mask >> 0xe & 1 | mask >> 8 & 4;
  if (flags != 0) {
    RQRenderTarget::Clear(flags,curClearColor,curClearDepth,curClearStencil);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eac0` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x34eac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000002d, 4), (const, 0x2, 4)` | Bitwise AND |
| 2 | `0x34eacc` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x34eacc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x34eacc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 5 | `0x34ead0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4)` | Bitwise AND |
| 6 | `0x34ead0` | **INT_RIGHT** | `(unique, 0x10000034, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x34ead4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 8 | `0x34ead8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x34ead8` | **CBRANCH** | `` | `(ram, 0x34eaf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x34eaf4` | **CALL** | `` | `(ram, 0x328190, 8), (unique, 0x5a100, 4), (unique, 0x10000039, 8), (r...` | Direct function call |
| 11 | `0x34eaf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x34eaf4` | **INDIRECT** | `(ram, 0x9521a4, 4)` | `(ram, 0x9521a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34eaf4` | **COPY** | `(ram, 0x9521a4, 4)` | `(ram, 0x9521a4, 4)` | Direct copy/assignment of a value |
| 14 | `0x34eaf4` | **INDIRECT** | `(ram, 0x991054, 4)` | `(ram, 0x991054, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34eaf4` | **COPY** | `(ram, 0x991054, 4)` | `(ram, 0x991054, 4)` | Direct copy/assignment of a value |
| 16 | `0x34eaf4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x952194, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x34eaf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x34eaf8` | **COPY** | `(ram, 0x9521a4, 4)` | `(ram, 0x9521a4, 4)` | Direct copy/assignment of a value |
| 19 | `0x34eaf8` | **COPY** | `(ram, 0x991054, 4)` | `(ram, 0x991054, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mask | (register, 0x4000, 4) | ? | — | 8 | 84 | 76 |
| flags | (unique, 0x5a100, 4) | ? | — | 16 | 39 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mask | typedef GLbitfield uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34eac0 | — |
| block_1 | BlockNode | B1 | 0x34eaf8 | — |
| block_2 | BlockNode | B2 | 0x34eadc | — |
| stmt_0 | StmtNode | assignment | 0x34eac0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34eac8 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000002d, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eacc | 2 |
| expr_5 | ExprNode | (unique, 0x2a200, 4) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34eacc | 3 |
| expr_7 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34eacc | 4 |
| expr_9 | ExprNode | (unique, 0x2a700, 4) (unique, 0x24300, 4), (unique, 0x2a400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ead0 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000034, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ead0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ead4 | 7 |
| expr_15 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2a700, 4), (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ead8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x34ead8 | 9 |
| expr_19 | ExprNode | None (ram, 0x34eaf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x34eaf4 | 10 |
| expr_21 | ExprNode | None (ram, 0x328190, 8), (unique, 0x5a100, 4), (unique, 0x10000039, 8), (ram,... | — | — |
| stmt_22 | StmtNode | return | 0x34eaf4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34eaf4 | 12 |
| expr_25 | ExprNode | (ram, 0x9521a4, 4) (ram, 0x9521a4, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34eaf4 | 13 |
| expr_27 | ExprNode | (ram, 0x9521a4, 4) (ram, 0x9521a4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34eaf4 | 14 |
| expr_29 | ExprNode | (ram, 0x991054, 4) (ram, 0x991054, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34eaf4 | 15 |
| expr_31 | ExprNode | (ram, 0x991054, 4) (ram, 0x991054, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34eaf4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x952194, 8) | — | — |
| stmt_34 | StmtNode | return | 0x34eaf8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34eaf8 | 18 |
| expr_37 | ExprNode | (ram, 0x9521a4, 4) (ram, 0x9521a4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34eaf8 | 19 |
| expr_39 | ExprNode | (ram, 0x991054, 4) (ram, 0x991054, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eac0 | (unique, 0x1000002d, 4) = int_right((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x1000002d, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 1 | 0x34eac8 | (unique, 0x24300, 4) = int_and((unique, 0x1000002d, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x1000002d, 4), (const, 0x2, 4) | inferred |
| 2 | 0x34eacc | (unique, 0x2a200, 4) = int_right((register, 0x4000, 4), (const, 0xe, 4)) | (unique, 0x2a200, 4) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 3 | 0x34eacc | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x1, 4) | inferred |
| 4 | 0x34eacc | (unique, 0x2a700, 4) = int_or((unique, 0x24300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x24300, 4), (unique, 0x2a400, 4) | inferred |
| 5 | 0x34ead0 | (unique, 0x24300, 4) = int_and((unique, 0x10000034, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x10000034, 4), (const, 0x4, 4) | inferred |
| 6 | 0x34ead0 | (unique, 0x10000034, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x10000034, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 7 | 0x34ead4 | (unique, 0x5a100, 4) = int_or((unique, 0x2a700, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x2a700, 4), (unique, 0x24300, 4) | inferred |
| 8 | 0x34ead8 | (unique, 0x31500, 1) = int_notequal((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 9 | 0x34ead8 | if ((unique, 0x31500, 1)) goto (ram, 0x34eaf8, 1) |  | (ram, 0x34eaf8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x34eaf4 | (ram, 0x328190, 8)((unique, 0x5a100, 4), (unique, 0x10000039, 8), (ram, 0x9521a4, 4), (ram, 0x991054, 4)) |  | (ram, 0x328190, 8), (unique, 0x5a100, 4), (unique, 0x10000039, 8), ... | inferred |
| 11 | 0x34eaf4 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x34eaf4 | (ram, 0x9521a4, 4) = indirect((ram, 0x9521a4, 4), (const, 0x27, 4)) | (ram, 0x9521a4, 4) | (ram, 0x9521a4, 4), (const, 0x27, 4) | inferred |
| 13 | 0x34eaf4 | (ram, 0x9521a4, 4) = copy((ram, 0x9521a4, 4)) | (ram, 0x9521a4, 4) | (ram, 0x9521a4, 4) | inferred |
| 14 | 0x34eaf4 | (ram, 0x991054, 4) = indirect((ram, 0x991054, 4), (const, 0x27, 4)) | (ram, 0x991054, 4) | (ram, 0x991054, 4), (const, 0x27, 4) | inferred |
| 15 | 0x34eaf4 | (ram, 0x991054, 4) = copy((ram, 0x991054, 4)) | (ram, 0x991054, 4) | (ram, 0x991054, 4) | inferred |
| 16 | 0x34eaf4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x952194, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x952194, 8) | inferred |
| 17 | 0x34eaf8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x34eaf8 | (ram, 0x9521a4, 4) = copy((ram, 0x9521a4, 4)) | (ram, 0x9521a4, 4) | (ram, 0x9521a4, 4) | inferred |
| 19 | 0x34eaf8 | (ram, 0x991054, 4) = copy((ram, 0x991054, 4)) | (ram, 0x991054, 4) | (ram, 0x991054, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x34eac0\n0x34ead8"]
    BB1["Block 1\n0x34eaf8\n0x34eaf8"]
    BB2["Block 2\n0x34eadc\n0x34eaf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34eac0 | 0x34ead8 | 0 | 2 |
| 1 | 0x34eaf8 | 0x34eaf8 | 1 | 0 |
| 2 | 0x34eadc | 0x34eaf4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x34eac0\n0x34eadb"]
    BB1["Block 1\n0x34eadc\n0x34eaf7"]
    BB2["Block 2\n0x34eaf8\n0x34eafb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34eac0 | 0x34eadb | 7 |
| 1 | 0x34eadc | 0x34eaf7 | 7 |
| 2 | 0x34eaf8 | 0x34eafb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mask | typedef GLbitfield uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328190, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glClear["emu_glClear"]
    emu_glClear_caller["emu_glClear"]
    emu_glClear_caller --> emu_glClear
    Clear_callee["Clear"]
    emu_glClear -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glClear` | `—` | `0x327af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34eaf4` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944e28` | — | — | DATA | No | Yes |
| `0x327afc` | emu_glClear | — | COMPUTED_CALL | Yes | Yes |
| `0x8676a8` | — | — | INDIRECTION | No | Yes |
| `0x88a748` | — | — | DATA | No | Yes |
