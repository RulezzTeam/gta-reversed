# Function: `png_create_info_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38bb34` |
| **Signature** | `png_infop png_create_info_struct(png_const_structrp png_ptr)` |
| **Return Type** | `typedef png_infop png_info *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x38bb34` .. `0x38bb7b` |

## Function Metadata

**Comment:**

png.c:353
DWARF DIE: 168907
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38bb34
 * Signature: png_infop png_create_info_struct(png_const_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_malloc_base @ 0x32bd40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_infop png_info * | typedef png_infop png_info
 */

/* png.c:353
   DWARF DIE: 168907
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_infop png_create_info_struct(png_const_structrp png_ptr)

{
  png_infop __s;
  
                    /* Unresolved local var: png_inforp info_ptr@[???] */
  if (png_ptr == (png_const_structrp)0x0) {
    __s = (png_infop)0x0;
  }
  else {
    __s = png_malloc_base(png_ptr,0x168);
    if (__s != (png_infop)0x0) {
      memset(__s,0,0x168);
    }
  }
  return __s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38bb40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x38bb40` | **CBRANCH** | `` | `(ram, 0x38bb68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x38bb48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bd40, 8), (register, 0x4000, 8), (const, 0x168, 8)` | Direct function call |
| 3 | `0x38bb50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x38bb50` | **CBRANCH** | `` | `(ram, 0x38bb6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38bb60` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 6 | `0x38bb64` | **BRANCH** | `` | `(ram, 0x38bb6c, 1)` | Unconditional jump to target address |
| 7 | `0x38bb68` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x38bb6c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38bb70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 10 | `0x38bb78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 16 | 20 | 4 |
| __s | (register, 0x4000, 8) | ? | — | 20 | 73 | 53 |
| __s | (register, 0x4098, 8) | ? | — | 37 | 73 | 36 |
| __s | (register, 0x4098, 8) | ? | — | 43 | 73 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| __s | typedef png_infop png_info * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (register, 0x4098, 8) | 0x38bb6c | COPY@0x38bb70 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38bb34 | — |
| block_1 | BlockNode | B1 | 0x38bb68 | — |
| block_2 | BlockNode | B2 | 0x38bb44 | — |
| block_3 | BlockNode | B3 | 0x38bb54 | — |
| block_4 | BlockNode | B4 | 0x38bb6c | — |
| stmt_0 | StmtNode | assignment | 0x38bb40 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x38bb40 | 1 |
| expr_3 | ExprNode | None (ram, 0x38bb68, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x38bb48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32bd40, 8), (register, 0x4000, 8), (const, 0x16... | — | — |
| stmt_6 | StmtNode | assignment | 0x38bb50 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x38bb50 | 4 |
| expr_9 | ExprNode | None (ram, 0x38bb6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x38bb60 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x16... | — | — |
| stmt_12 | StmtNode | branch | 0x38bb64 | 6 |
| expr_13 | ExprNode | None (ram, 0x38bb6c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x38bb68 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38bb6c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x38bb70 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_20 | StmtNode | return | 0x38bb78 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38bb40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x38bb40 | if ((unique, 0x31600, 1)) goto (ram, 0x38bb68, 1) |  | (ram, 0x38bb68, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x38bb48 | (register, 0x4000, 8) = (ram, 0x32bd40, 8)((register, 0x4000, 8), (const, 0x168, 8)) | (register, 0x4000, 8) | (ram, 0x32bd40, 8), (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 3 | 0x38bb50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x38bb50 | if ((unique, 0x31600, 1)) goto (ram, 0x38bb6c, 1) |  | (ram, 0x38bb6c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x38bb60 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x168, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 6 | 0x38bb64 | branch((ram, 0x38bb6c, 1)) |  | (ram, 0x38bb6c, 1) | inferred |
| 7 | 0x38bb68 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x38bb6c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x38bb70 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 10 | 0x38bb78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38bb34\n0x38bb40"]
    BB1["Block 1\n0x38bb68\n0x38bb68"]
    BB2["Block 2\n0x38bb44\n0x38bb50"]
    BB3["Block 3\n0x38bb54\n0x38bb64"]
    BB4["Block 4\n0x38bb6c\n0x38bb78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38bb34 | 0x38bb40 | 0 | 2 |
| 1 | 0x38bb68 | 0x38bb68 | 1 | 1 |
| 2 | 0x38bb44 | 0x38bb50 | 1 | 2 |
| 3 | 0x38bb54 | 0x38bb64 | 1 | 1 |
| 4 | 0x38bb6c | 0x38bb78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x38bb34\n0x38bb43"]
    BB1["Block 1\n0x38bb44\n0x38bb53"]
    BB2["Block 2\n0x38bb54\n0x38bb67"]
    BB3["Block 3\n0x38bb68\n0x38bb6b"]
    BB4["Block 4\n0x38bb6c\n0x38bb7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38bb34 | 0x38bb43 | 4 |
| 1 | 0x38bb44 | 0x38bb53 | 4 |
| 2 | 0x38bb54 | 0x38bb67 | 5 |
| 3 | 0x38bb68 | 0x38bb6b | 1 |
| 4 | 0x38bb6c | 0x38bb7b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bd40, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_create_info_struct["png_create_info_struct"]
    png_create_info_struct_caller["png_create_info_struct"]
    png_create_info_struct_caller --> png_create_info_struct
    png_malloc_base_callee["png_malloc_base"]
    png_create_info_struct -->|"call"| png_malloc_base_callee
    memset_callee["memset"]
    png_create_info_struct -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_create_info_struct` | `—` | `0x319b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_malloc_base` | `—` | `0x32bd40` | `0x38bb48` | No | Yes | png_malloc_base |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x38bb60` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de30` | — | — | DATA | No | Yes |
| `0x319b0c` | png_create_info_struct | — | COMPUTED_CALL | Yes | Yes |
| `0x869ba0` | — | — | INDIRECTION | No | Yes |
| `0x893898` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_create_info_struct | — | WRITE | Yes | Yes |
