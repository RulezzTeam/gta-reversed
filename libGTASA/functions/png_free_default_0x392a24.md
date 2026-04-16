# Function: `png_free_default`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392a24` |
| **Signature** | `void png_free_default(png_const_structrp png_ptr, png_voidp ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x392a24` .. `0x392a37` |

## Function Metadata

**Comment:**

pngmem.c:245
DWARF DIE: 172d92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392a24
 * Signature: void png_free_default(png_const_structrp png_ptr, png_voidp ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngmem.c:245
   DWARF DIE: 172d92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_free_default(png_const_structrp png_ptr,png_voidp ptr)

{
  if ((png_ptr != (png_const_structrp)0x0) && (ptr != (png_voidp)0x0)) {
    free(ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x392a24` | **CBRANCH** | `` | `(ram, 0x392a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392a28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x392a28` | **CBRANCH** | `` | `(ram, 0x392a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x392a30` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x392a30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x392a34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |
| ptr | (register, 0x4008, 8) | ? | — | 2 | 5 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| ptr | typedef png_voidp void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 19 | Edges: 18

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392a24 | — |
| block_1 | BlockNode | B1 | 0x392a28 | — |
| block_2 | BlockNode | B2 | 0x392a34 | — |
| block_3 | BlockNode | B3 | 0x392a2c | — |
| stmt_0 | StmtNode | assignment | 0x392a24 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392a24 | 1 |
| expr_3 | ExprNode | None (ram, 0x392a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392a28 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392a28 | 3 |
| expr_7 | ExprNode | None (ram, 0x392a34, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x392a30 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x392a30 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x392a34 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392a24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392a24 | if ((unique, 0x31600, 1)) goto (ram, 0x392a34, 1) |  | (ram, 0x392a34, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392a28 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392a28 | if ((unique, 0x31600, 1)) goto (ram, 0x392a34, 1) |  | (ram, 0x392a34, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x392a30 | (ram, 0x32dd10, 8)((register, 0x4008, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x392a30 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x392a34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x392a24\n0x392a24"]
    BB1["Block 1\n0x392a28\n0x392a28"]
    BB2["Block 2\n0x392a34\n0x392a34"]
    BB3["Block 3\n0x392a2c\n0x392a30"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392a24 | 0x392a24 | 0 | 2 |
| 1 | 0x392a28 | 0x392a28 | 1 | 2 |
| 2 | 0x392a34 | 0x392a34 | 2 | 0 |
| 3 | 0x392a2c | 0x392a30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x392a24\n0x392a27"]
    BB1["Block 1\n0x392a28\n0x392a2b"]
    BB2["Block 2\n0x392a2c\n0x392a33"]
    BB3["Block 3\n0x392a34\n0x392a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392a24 | 0x392a27 | 1 |
| 1 | 0x392a28 | 0x392a2b | 1 |
| 2 | 0x392a2c | 0x392a33 | 2 |
| 3 | 0x392a34 | 0x392a37 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | ptr | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_free_default["png_free_default"]
    free_callee["free"]
    png_free_default -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x392a30` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a080` | — | — | INDIRECTION | No | Yes |
| `0x894a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392a34` | png_free_default | png_free_default | — | CONDITIONAL_JUMP | No | Yes |
