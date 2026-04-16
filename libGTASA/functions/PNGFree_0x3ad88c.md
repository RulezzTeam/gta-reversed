# Function: `PNGFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ad88c` |
| **Signature** | `void PNGFree(png_structp png_ptr, png_voidp memPtr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3ad88c` .. `0x3ad8a3` |

## Function Metadata

**Comment:**

rtpng.cpp:129
DWARF DIE: 1945ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ad88c
 * Signature: void PNGFree(png_structp png_ptr, png_voidp memPtr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 */

/* rtpng.cpp:129
   DWARF DIE: 1945ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void PNGFree(png_structp png_ptr,png_voidp memPtr)

{
                    /* WARNING: Could not recover jumptable at 0x003ad8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(memPtr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ad89c` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x250, 8)` | Integer addition |
| 1 | `0x3ad89c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3ad89c` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3ad89c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x3ad8a0` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x3ad8a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 6 | `0x3ad8a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ad8a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| png_ptr | (register, 0x4000, 8) | ? | — | — | — | — |
| memPtr | (register, 0x4008, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |
| memPtr | typedef png_voidp void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ad88c | — |
| stmt_0 | StmtNode | assignment | 0x3ad89c | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x250, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3ad89c | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ad89c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ad89c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3ad8a0 | 4 |
| expr_9 | ExprNode | None (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3ad8a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ad8a0 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ad8a0 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ad89c | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x250, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x250, 8) | exact |
| 1 | 0x3ad89c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3ad89c | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3ad89c | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x3ad8a0 | (register, 0x4010, 8)((register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x3ad8a0 | return  |  | (const, 0x1, 4) | inferred |
| 6 | 0x3ad8a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9, 4) | inferred |
| 7 | 0x3ad8a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad88c\n0x3ad8a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ad88c | 0x3ad8a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ad88c\n0x3ad8a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ad88c | 0x3ad8a3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |
| parameter | memPtr | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PNGFree["PNGFree"]
    None_callee[""]
    PNGFree --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x3ad8a0` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a920` | — | — | INDIRECTION | No | Yes |
| `0x896e88` | — | — | DATA | No | Yes |
| `0x3ad914` | RtPNGImageRead | — | PARAM | No | Yes |
| `0x3ad528` | RtPNGImageWrite | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | PNGFree | — | DATA | Yes | Yes |
