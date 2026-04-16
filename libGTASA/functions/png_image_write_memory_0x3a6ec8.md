# Function: `png_image_write_memory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6ec8` |
| **Signature** | `int png_image_write_memory(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3a6ec8` .. `0x3a6f0b` |

## Function Metadata

**Comment:**

pngwrite.c:2197
DWARF DIE: 18937c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6ec8
 * Signature: int png_image_write_memory(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_write_fn @ 0x326010 | (global)
 * CALLEE: png_image_write_main @ 0x3a7000 | (global)
 * TYPE: int | int
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngwrite.c:2197
   DWARF DIE: 18937c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_write_memory(png_voidp argument)

{
  int iVar1;
  
                    /* Unresolved local var: png_image_write_control * display@[???] */
  png_set_write_fn(*(png_structrp *)**(undefined8 **)argument,argument,image_memory_write,
                   image_memory_flush);
  iVar1 = png_image_write_main(argument);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 1 | `0x3a6ed8` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3a6ee8` | **LOAD** | `(unique, 0x1000002a, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x3a6ee8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 4 | `0x3a6ef4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x3a6ef8` | **CALL** | `` | `(ram, 0x326010, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 6 | `0x3a6ef8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x3a7a64, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a6ef8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x3a7ac0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a6f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a7000, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x3a6f08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x3a6f08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 52 | 67 | 15 |
| argument | (register, 0x4000, 8) | ? | — | 41 | 89 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6ec8 | — |
| stmt_0 | StmtNode | load | 0x3a6ed8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a6ed8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3a6ee8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002a, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6ee8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3a6ef4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3a6ef8 | 5 |
| expr_11 | ExprNode | None (ram, 0x326010, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6ef8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x3a7a64, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6ef8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x3a7ac0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3a6f08 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x3a7000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3a6f08 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6f08 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 1 | 0x3a6ed8 | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3a6ee8 | (unique, 0x1000002a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000002a, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x3a6ee8 | (register, 0x4040, 8) = cast((unique, 0x1000002a, 8)) | (register, 0x4040, 8) | (unique, 0x1000002a, 8) | inferred |
| 4 | 0x3a6ef4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x3a6ef8 | (ram, 0x326010, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000012, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326010, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 6 | 0x3a6ef8 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x3a7a64, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x3a7a64, 8) | inferred |
| 7 | 0x3a6ef8 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x3a7ac0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x3a7ac0, 8) | inferred |
| 8 | 0x3a6f08 | (register, 0x4000, 4) = (ram, 0x3a7000, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3a7000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x3a6f08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x3a6f08 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ec8\n0x3a6f08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6ec8 | 0x3a6f08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ec8\n0x3a6f0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6ec8 | 0x3a6f0b | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326010, 8) |
| call_arg | callee: (ram, 0x3a7000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_write_memory["png_image_write_memory"]
    png_set_write_fn_callee["png_set_write_fn"]
    png_image_write_memory -->|"call"| png_set_write_fn_callee
    png_image_write_main_callee["png_image_write_main"]
    png_image_write_memory -->|"call"| png_image_write_main_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_write_fn` | `—` | `0x326010` | `0x3a6ef8` | No | Yes | png_set_write_fn |
| `png_image_write_main` | `—` | `0x3a7000` | `0x3a6f08` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a7a0` | — | — | INDIRECTION | No | Yes |
| `0x896758` | — | — | DATA | No | Yes |
| `0x3a6cec` | png_image_write_to_memory | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | png_image_write_memory | — | WRITE | Yes | Yes |
