# Function: `PNGMalloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ad874` |
| **Signature** | `png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)` |
| **Return Type** | `typedef png_voidp void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3ad874` .. `0x3ad88b` |

## Function Metadata

**Comment:**

rtpng.cpp:100
DWARF DIE: 1945a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ad874
 * Signature: png_voidp PNGMalloc(png_structp png_ptr, png_size_t size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 */

/* rtpng.cpp:100
   DWARF DIE: 1945a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_voidp PNGMalloc(png_structp png_ptr,png_size_t size)

{
  png_voidp pvVar1;
  
                    /* Unresolved local var: png_voidp memPtr@[???] */
                    /* WARNING: Could not recover jumptable at 0x003ad888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (png_voidp)(**(code **)((long)RwEngineInstance + 0x248))(size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ad884` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x248, 8)` | Integer addition |
| 1 | `0x3ad884` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3ad884` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3ad884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x3ad888` | **CALLIND** | `(unique, 0x10000019, 8)` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3ad888` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x3ad888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ad888` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 8 | `0x3ad888` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 10 | 22 | 12 |
| png_ptr | (register, 0x4000, 8) | ? | — | — | — | — |
| size | (register, 0x4008, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| size | typedef png_size_t size_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | typedef png_voidp void * | (register, 0x4000, 8) |
| png_ptr | typedef png_structp png_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ad874 | — |
| stmt_0 | StmtNode | assignment | 0x3ad884 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x248, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3ad884 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ad884 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ad884 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3ad888 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3ad888 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ad888 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ad888 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ad888 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ad884 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x248, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x248, 8) | exact |
| 1 | 0x3ad884 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3ad884 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3ad884 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x3ad888 | (unique, 0x10000019, 8) = (register, 0x4010, 8)((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3ad888 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 6 | 0x3ad888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9, 4) | inferred |
| 7 | 0x3ad888 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3ad888 | (register, 0x4000, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad874\n0x3ad888"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ad874 | 0x3ad888 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad874\n0x3ad88b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ad874 | 0x3ad88b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | size | typedef png_size_t size_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PNGMalloc["PNGMalloc"]
    None_callee[""]
    PNGMalloc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3ad888` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a918` | — | — | INDIRECTION | No | Yes |
| `0x896e70` | — | — | DATA | No | Yes |
| `0x3ad910` | RtPNGImageRead | — | PARAM | No | Yes |
| `0x3ad524` | RtPNGImageWrite | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | PNGMalloc | — | DATA | Yes | Yes |
