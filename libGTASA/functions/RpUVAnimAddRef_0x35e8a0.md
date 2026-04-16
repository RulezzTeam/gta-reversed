# Function: `RpUVAnimAddRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e8a0` |
| **Signature** | `RpUVAnim * RpUVAnimAddRef(RpUVAnim * anim)` |
| **Return Type** | `RpUVAnim *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35e8a0` .. `0x35e8b3` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1074
DWARF DIE: 9b443
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e8a0
 * Signature: RpUVAnim * RpUVAnimAddRef(RpUVAnim * anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpUVAnim * | RpUVAnim
 */

/* rpuvanim.cpp:1074
   DWARF DIE: 9b443
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpUVAnim * RpUVAnimAddRef(RpUVAnim *anim)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: _rpUVAnimCustomData * data@[???] */
  *(int *)((long)anim->customData + 0x40) = *(int *)((long)anim->customData + 0x40) + 1;
  return anim;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x35e8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35e8a4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x40, 8)` | Integer addition |
| 3 | `0x35e8a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x35e8a4` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x35e8a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x35e8a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x35e8ac` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x40, 8)` | Integer addition |
| 8 | `0x35e8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 9 | `0x35e8ac` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x35e8ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 11 | `0x35e8b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4000, 8) | ? | — | 15 | 22 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | RpUVAnim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| anim | RpUVAnim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e8a0 | — |
| stmt_0 | StmtNode | load | 0x35e8a0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e8a0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35e8a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | load | 0x35e8a4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35e8a4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e8a4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35e8a8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35e8ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | store | 0x35e8ac | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e8ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35e8ac | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_22 | StmtNode | return | 0x35e8b0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x35e8a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x35e8a4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (const, 0x40, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x40, 8) | exact |
| 3 | 0x35e8a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x35e8a4 | (unique, 0x10000008, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x35e8a4 | (unique, 0xc000, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x35e8a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 7 | 0x35e8ac | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (const, 0x40, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x40, 8) | exact |
| 8 | 0x35e8ac | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 9 | 0x35e8ac | (unique, 0x10000018, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000018, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x35e8ac | (unique, 0xc000, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8) | inferred |
| 11 | 0x35e8b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e8a0\n0x35e8b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e8a0 | 0x35e8b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35e8a0\n0x35e8b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e8a0 | 0x35e8b3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | RpUVAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x952218` | — | — | DATA | No | Yes |
| `0x868118` | — | — | INDIRECTION | No | Yes |
| `0x88cee0` | — | — | DATA | No | Yes |
