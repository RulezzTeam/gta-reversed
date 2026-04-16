# Function: `png_create_read_struct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3943c4` |
| **Signature** | `png_structp png_create_read_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn)` |
| **Return Type** | `typedef png_structp png_struct *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3943c4` .. `0x394423` |

## Function Metadata

**Comment:**

pngread.c:25
DWARF DIE: 176228
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3943c4
 * Signature: png_structp png_create_read_struct(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_create_png_struct @ 0x328c30 | (global)
 * CALLEE: png_set_read_fn @ 0x31ce60 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_error_ptr _func_void_png_structp_png_const_charp * | typedef png_error_ptr _func_void_png_structp_png_const_charp
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* pngread.c:25
   DWARF DIE: 176228
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_structp
png_create_read_struct
          (png_const_charp user_png_ver,png_voidp error_ptr,png_error_ptr error_fn,
          png_error_ptr warn_fn)

{
  png_structp png_ptr;
  
                    /* Begin: inline png_structp png_create_read_struct_2(png_const_charp
                       user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr
                       warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
                       Unresolved local var: png_structp png_ptr@[???] */
  png_ptr = png_create_png_struct
                      (user_png_ver,error_ptr,error_fn,warn_fn,(png_voidp)0x0,(png_malloc_ptr)0x0,
                       (png_free_ptr)0x0);
  if (png_ptr != (png_structp)0x0) {
    png_ptr->mode = 0x8000;
    png_ptr->IDAT_read_size = 0x2000;
    png_ptr->flags = png_ptr->flags | 0x300000;
    png_set_read_fn(png_ptr,(png_voidp)0x0,(png_rw_ptr)0x0);
  }
  return png_ptr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3943dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3943e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3943e4` | **CBRANCH** | `` | `(ram, 0x394414, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3943e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3943e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3943f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4)` | Store value to memory address |
| 6 | `0x3943f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3943f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4)` | Store value to memory address |
| 8 | `0x3943f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3943fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x300000, 4)` | Bitwise OR |
| 10 | `0x39440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 11 | `0x39440c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x394410` | **CALL** | `` | `(ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 13 | `0x394418` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x394420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| user_png_ver | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |
| error_ptr | (register, 0x4008, 8) | ? | — | 20 | 20 | 0 |
| error_fn | (register, 0x4010, 8) | ? | — | 20 | 20 | 0 |
| warn_fn | (register, 0x4018, 8) | ? | — | 20 | 20 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 20 | 122 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| user_png_ver | typedef png_const_charp char * | 1 |
| error_ptr | typedef png_voidp void * | 1 |
| error_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |
| warn_fn | typedef png_error_ptr _func_void_png_structp_png_const_charp * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| user_png_ver | typedef png_const_charp char * | (register, 0x4000, 8) |
| png_ptr | typedef png_structp png_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3943c4 | — |
| block_1 | BlockNode | B1 | 0x3943e8 | — |
| block_2 | BlockNode | B2 | 0x394414 | — |
| stmt_0 | StmtNode | call | 0x3943dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3943e4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3943e4 | 2 |
| expr_5 | ExprNode | None (ram, 0x394414, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x3943e8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3943e8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3943f0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3943f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3943f8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3943f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3943fc | 9 |
| expr_19 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x300000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x39440c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39440c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_24 | StmtNode | call | 0x394410 | 12 |
| expr_25 | ExprNode | None (ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x394418 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x394420 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3943dc | (register, 0x4000, 8) = (ram, 0x328c30, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x328c30, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3943e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3943e4 | if ((unique, 0x31600, 1)) goto (ram, 0x394414, 1) |  | (ram, 0x394414, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3943e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3943e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 5 | 0x3943f0 | *((unique, 0xc000, 8)) = (const, 0x8000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8000, 4) | exact |
| 6 | 0x3943f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 7 | 0x3943f8 | *((unique, 0xc000, 8)) = (const, 0x2000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2000, 4) | exact |
| 8 | 0x3943f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a0, 8) | inferred |
| 9 | 0x3943fc | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x300000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x300000, 4) | inferred |
| 10 | 0x39440c | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 11 | 0x39440c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 12 | 0x394410 | (ram, 0x31ce60, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x31ce60, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 13 | 0x394418 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x394420 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3943c4\n0x3943e4"]
    BB1["Block 1\n0x3943e8\n0x394410"]
    BB2["Block 2\n0x394414\n0x394420"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3943c4 | 0x3943e4 | 0 | 2 |
| 1 | 0x3943e8 | 0x394410 | 1 | 1 |
| 2 | 0x394414 | 0x394420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3943c4\n0x3943e7"]
    BB1["Block 1\n0x3943e8\n0x394413"]
    BB2["Block 2\n0x394414\n0x394423"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3943c4 | 0x3943e7 | 9 |
| 1 | 0x3943e8 | 0x394413 | 11 |
| 2 | 0x394414 | 0x394423 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | user_png_ver | typedef png_const_charp char * |
| parameter | error_ptr | typedef png_voidp void * |
| parameter | error_fn | typedef png_error_ptr _func_void_png_... |
| parameter | warn_fn | typedef png_error_ptr _func_void_png_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ce60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_create_read_struct["png_create_read_struct"]
    png_create_png_struct_callee["png_create_png_struct"]
    png_create_read_struct -->|"call"| png_create_png_struct_callee
    png_set_read_fn_callee["png_set_read_fn"]
    png_create_read_struct -->|"call"| png_set_read_fn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_create_png_struct` | `—` | `0x328c30` | `0x3943dc` | No | Yes | png_create_png_struct |
| `png_set_read_fn` | `—` | `0x31ce60` | `0x394410` | No | Yes | png_set_read_fn |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a130` | — | — | INDIRECTION | No | Yes |
| `0x894ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_create_read_struct | — | WRITE | Yes | Yes |
