# Function: `_rwOpenGLNextPowerOf2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33fd00` |
| **Signature** | `RwUInt32 _rwOpenGLNextPowerOf2(RwUInt32 in)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x33fd00` .. `0x33fd1f` |

## Function Metadata

**Comment:**

baintogl.cpp:1150
DWARF DIE: 169c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33fd00
 * Signature: RwUInt32 _rwOpenGLNextPowerOf2(RwUInt32 in)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
 */

/* baintogl.cpp:1150
   DWARF DIE: 169c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 _rwOpenGLNextPowerOf2(RwUInt32 in)

{
  uint uVar1;
  
  uVar1 = in - 1 | in - 1 >> 0x10;
  uVar1 = uVar1 | uVar1 >> 8;
  uVar1 = uVar1 | uVar1 >> 4;
  uVar1 = uVar1 | uVar1 >> 2;
  return (uVar1 | uVar1 >> 1) + 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33fd00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x33fd04` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x33fd04` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 3 | `0x33fd08` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x33fd08` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 5 | `0x33fd0c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x33fd0c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 7 | `0x33fd10` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x33fd10` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 9 | `0x33fd14` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x33fd14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 11 | `0x33fd18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x33fd1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x33fd1c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in | (register, 0x4000, 4) | ? | — | 0 | 0 | 0 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 12 | 15 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 9 | 12 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 6 | 9 | 3 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 3 | 6 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| in | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| in | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33fd00 | — |
| stmt_0 | StmtNode | assignment | 0x33fd00 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33fd04 | 1 |
| expr_3 | ExprNode | (unique, 0x7f00, 4) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33fd04 | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 4) (unique, 0x78c00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33fd08 | 3 |
| expr_7 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x33fd08 | 4 |
| expr_9 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33fd0c | 5 |
| expr_11 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33fd0c | 6 |
| expr_13 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33fd10 | 7 |
| expr_15 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33fd10 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x33fd14 | 9 |
| expr_19 | ExprNode | (unique, 0x7f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33fd14 | 10 |
| expr_21 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33fd18 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x5a100, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | return | 0x33fd1c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33fd1c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33fd00 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 1 | 0x33fd04 | (unique, 0x7f00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 2 | 0x33fd04 | (unique, 0x5a100, 4) = int_or((unique, 0x78c00, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | inferred |
| 3 | 0x33fd08 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 4 | 0x33fd08 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 5 | 0x33fd0c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 6 | 0x33fd0c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 7 | 0x33fd10 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 8 | 0x33fd10 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 9 | 0x33fd14 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 10 | 0x33fd14 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 11 | 0x33fd18 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 12 | 0x33fd1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x33fd1c | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd00\n0x33fd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33fd00 | 0x33fd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33fd00\n0x33fd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33fd00 | 0x33fd1f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | in | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNextPowerOf2["_rwOpenGLNextPowerOf2"]
    _rwOpenGLNextPowerOf2_caller["_rwOpenGLNextPowerOf2"]
    _rwOpenGLNextPowerOf2_caller --> _rwOpenGLNextPowerOf2
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNextPowerOf2` | `—` | `0x327e30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fc8` | — | — | DATA | No | Yes |
| `0x327e3c` | _rwOpenGLNextPowerOf2 | — | COMPUTED_CALL | Yes | Yes |
| `0x866f28` | — | — | INDIRECTION | No | Yes |
| `0x888688` | — | — | DATA | No | Yes |
