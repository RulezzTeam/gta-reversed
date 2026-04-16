# Function: `INT123_frame_fill_toc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d11dc` |
| **Signature** | `int INT123_frame_fill_toc(mpg123_handle * fr, uchar * in)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3d11dc` .. `0x3d1227` |

## Function Metadata

**Comment:**

frame.c:434
DWARF DIE: 1f006b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d11dc
 * Signature: int INT123_frame_fill_toc(mpg123_handle * fr, uchar * in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 */

/* frame.c:434
   DWARF DIE: 1f006b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_fill_toc(mpg123_handle *fr,uchar *in)

{
  uchar *__dest;
  
  __dest = fr->xing_toc;
  if (__dest == (uchar *)0x0) {
    __dest = malloc(100);
    fr->xing_toc = __dest;
    if (__dest == (uchar *)0x0) {
      return 0;
    }
  }
  memcpy(__dest,in,100);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d11ec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3d11f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x3d11f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3d11f8` | **CBRANCH** | `` | `(ram, 0x3d120c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d1200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x64, 8)` | Direct function call |
| 5 | `0x3d1204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x3d1208` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3d1208` | **CBRANCH** | `` | `(ram, 0x3d121c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3d120c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3d1214` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x3d1224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3d1224` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d1224` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x3d1224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 128 | 128 | 0 |
| in | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |
| __dest | (register, 0x4000, 8) | ? | — | 42 | 89 | 47 |
| __dest | (register, 0x4000, 8) | ? | — | 28 | 89 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 34 | 89 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| in | uchar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | 0x3d120c | CALL@0x3d1214 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d11dc | — |
| block_1 | BlockNode | B1 | 0x3d11fc | — |
| block_2 | BlockNode | B2 | 0x3d121c | — |
| block_3 | BlockNode | B3 | 0x3d120c | — |
| stmt_0 | StmtNode | assignment | 0x3d11ec | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3d11f0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d11f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3d11f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d120c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3d1200 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3d1204 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1208 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3d1208 | 7 |
| expr_15 | ExprNode | None (ram, 0x3d121c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d120c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3d1214 | 9 |
| expr_19 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | return | 0x3d1224 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1224 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1224 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | return | 0x3d1224 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d11ec | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 1 | 0x3d11f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x3d11f8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3d11f8 | if ((unique, 0x31400, 1)) goto (ram, 0x3d120c, 1) |  | (ram, 0x3d120c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x3d1200 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x64, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x64, 8) | inferred |
| 5 | 0x3d1204 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 6 | 0x3d1208 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3d1208 | if ((unique, 0x31600, 1)) goto (ram, 0x3d121c, 1) |  | (ram, 0x3d121c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3d120c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3d1214 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x64, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3d1224 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3d1224 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x3d1224 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x3d1224 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d11dc\n0x3d11f8"]
    BB1["Block 1\n0x3d11fc\n0x3d1208"]
    BB2["Block 2\n0x3d121c\n0x3d1224"]
    BB3["Block 3\n0x3d120c\n0x3d1224"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d11dc | 0x3d11f8 | 0 | 2 |
| 1 | 0x3d11fc | 0x3d1208 | 1 | 2 |
| 2 | 0x3d121c | 0x3d1224 | 1 | 0 |
| 3 | 0x3d120c | 0x3d1224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3d11dc\n0x3d11fb"]
    BB1["Block 1\n0x3d11fc\n0x3d120b"]
    BB2["Block 2\n0x3d120c\n0x3d121b"]
    BB3["Block 3\n0x3d121c\n0x3d1227"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d11dc | 0x3d11fb | 8 |
| 1 | 0x3d11fc | 0x3d120b | 4 |
| 2 | 0x3d120c | 0x3d121b | 4 |
| 3 | 0x3d121c | 0x3d1227 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | in | uchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_fill_toc["INT123_frame_fill_toc"]
    malloc_callee["malloc"]
    INT123_frame_fill_toc -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    INT123_frame_fill_toc -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3d1200` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3d1214` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9b0` | — | — | INDIRECTION | No | Yes |
| `0x89b040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_fill_toc | — | WRITE | Yes | Yes |
