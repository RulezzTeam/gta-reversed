# Function: `png_malloc_base`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392804` |
| **Signature** | `png_voidp png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x392804` .. `0x392827` |

## Function Metadata

**Comment:**

pngmem.c:67
DWARF DIE: 172b1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392804
 * Signature: png_voidp png_malloc_base(png_const_structrp png_ptr, png_alloc_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: void * | void
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* pngmem.c:67
   DWARF DIE: 172b1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_voidp png_malloc_base(png_const_structrp png_ptr,png_alloc_size_t size)

{
  png_voidp pvVar1;
  void *pvVar2;
  
  if (size == 0) {
    return (png_voidp)0x0;
  }
  if ((png_ptr != (png_const_structrp)0x0) && (png_ptr->malloc_fn != (png_malloc_ptr)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00392814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar1 = (*png_ptr->malloc_fn)(png_ptr,size);
    return pvVar1;
  }
  pvVar2 = malloc(size);
  return pvVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x392804` | **CBRANCH** | `` | `(ram, 0x392818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x392808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x392808` | **CBRANCH** | `` | `(ram, 0x392820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39280c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x39280c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x392810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392810` | **CBRANCH** | `` | `(ram, 0x392820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392814` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x392814` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x392818` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x39281c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x392824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x392824` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 2 | 32 | 30 |
| size | (register, 0x4008, 8) | ? | — | 0 | 11 | 11 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 9 | 16 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| size | typedef png_alloc_size_t png_size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | (register, 0x4000, 8) |
| pvVar2 | void * | (register, 0x4000, 8) |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392804 | — |
| block_1 | BlockNode | B1 | 0x392818 | — |
| block_2 | BlockNode | B2 | 0x392808 | — |
| block_3 | BlockNode | B3 | 0x39280c | — |
| block_4 | BlockNode | B4 | 0x392820 | — |
| block_5 | BlockNode | B5 | 0x392814 | — |
| stmt_0 | StmtNode | assignment | 0x392804 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x392804 | 1 |
| expr_3 | ExprNode | None (ram, 0x392818, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392808 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x392808 | 3 |
| expr_7 | ExprNode | None (ram, 0x392820, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x39280c | 4 |
| expr_9 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x39280c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392810 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392810 | 7 |
| expr_15 | ExprNode | None (ram, 0x392820, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x392814 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_18 | StmtNode | return | 0x392814 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392818 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x39281c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x392824 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | return | 0x392824 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392804 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x392804 | if ((unique, 0x31600, 1)) goto (ram, 0x392818, 1) |  | (ram, 0x392818, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x392808 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x392808 | if ((unique, 0x31600, 1)) goto (ram, 0x392820, 1) |  | (ram, 0x392820, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x39280c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x39280c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 6 | 0x392810 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392810 | if ((unique, 0x31600, 1)) goto (ram, 0x392820, 1) |  | (ram, 0x392820, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392814 | (register, 0x4000, 8) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x392814 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 10 | 0x392818 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x39281c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x392824 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x392824 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392804\n0x392804"]
    BB1["Block 1\n0x392818\n0x39281c"]
    BB2["Block 2\n0x392808\n0x392808"]
    BB3["Block 3\n0x39280c\n0x392810"]
    BB4["Block 4\n0x392820\n0x392824"]
    BB5["Block 5\n0x392814\n0x392814"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392804 | 0x392804 | 0 | 2 |
| 1 | 0x392818 | 0x39281c | 1 | 0 |
| 2 | 0x392808 | 0x392808 | 1 | 2 |
| 3 | 0x39280c | 0x392810 | 1 | 2 |
| 4 | 0x392820 | 0x392824 | 2 | 0 |
| 5 | 0x392814 | 0x392814 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x392804\n0x392807"]
    BB1["Block 1\n0x392808\n0x39280b"]
    BB2["Block 2\n0x39280c\n0x392813"]
    BB3["Block 3\n0x392814\n0x392817"]
    BB4["Block 4\n0x392818\n0x39281f"]
    BB5["Block 5\n0x392820\n0x392827"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392804 | 0x392807 | 1 |
| 1 | 0x392808 | 0x39280b | 1 |
| 2 | 0x39280c | 0x392813 | 2 |
| 3 | 0x392814 | 0x392817 | 1 |
| 4 | 0x392818 | 0x39281f | 2 |
| 5 | 0x392820 | 0x392827 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | size | typedef png_alloc_size_t png_size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_malloc_base["png_malloc_base"]
    png_malloc_base_caller["png_malloc_base"]
    png_malloc_base_caller --> png_malloc_base
    None_callee[""]
    png_malloc_base --->|"indirect"| None_callee
    malloc_callee["malloc"]
    png_malloc_base -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_malloc_base` | `—` | `0x32bd40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x392814` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x392824` | No | Yes | malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946f50` | — | — | DATA | No | Yes |
| `0x32bd4c` | png_malloc_base | — | COMPUTED_CALL | Yes | Yes |
| `0x86a058` | — | — | INDIRECTION | No | Yes |
| `0x8949a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x392818` | png_malloc_base | png_malloc_base | — | CONDITIONAL_JUMP | No | Yes |
