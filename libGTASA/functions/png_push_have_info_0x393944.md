# Function: `png_push_have_info`

| Property | Value |
| -------- | ----- |
| **Address** | `0x393944` |
| **Signature** | `void png_push_have_info(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x393944` .. `0x393953` |

## Function Metadata

**Comment:**

pngpread.c:1035
DWARF DIE: 17490c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x393944
 * Signature: void png_push_have_info(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 */

/* pngpread.c:1035
   DWARF DIE: 17490c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_push_have_info(png_structrp png_ptr,png_inforp info_ptr)

{
  if (png_ptr->info_fn != (png_progressive_info_ptr)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0039394c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*png_ptr->info_fn)(png_ptr,info_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x393944` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x393944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x348, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x393948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x393948` | **CBRANCH** | `` | `(ram, 0x393950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x39394c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x39394c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x393950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 5 | 16 | 11 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x393944 | — |
| block_1 | BlockNode | B1 | 0x393950 | — |
| block_2 | BlockNode | B2 | 0x39394c | — |
| stmt_0 | StmtNode | load | 0x393944 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x393944 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x348, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x393948 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x393948 | 3 |
| expr_7 | ExprNode | None (ram, 0x393950, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x39394c | 4 |
| expr_9 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x39394c | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | return | 0x393950 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x393944 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x393944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x348, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x348, 8) | inferred |
| 2 | 0x393948 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x393948 | if ((unique, 0x31600, 1)) goto (ram, 0x393950, 1) |  | (ram, 0x393950, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x39394c | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x39394c | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x393950 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x393944\n0x393948"]
    BB1["Block 1\n0x393950\n0x393950"]
    BB2["Block 2\n0x39394c\n0x39394c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x393944 | 0x393948 | 0 | 2 |
| 1 | 0x393950 | 0x393950 | 1 | 0 |
| 2 | 0x39394c | 0x39394c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x393944\n0x39394b"]
    BB1["Block 1\n0x39394c\n0x39394f"]
    BB2["Block 2\n0x393950\n0x393953"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x393944 | 0x39394b | 2 |
| 1 | 0x39394c | 0x39394f | 1 |
| 2 | 0x393950 | 0x393953 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_push_have_info["png_push_have_info"]
    None_callee[""]
    png_push_have_info --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x39394c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0f0` | — | — | INDIRECTION | No | Yes |
| `0x894c08` | — | — | DATA | No | Yes |
