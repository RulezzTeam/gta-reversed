# Function: `RpSkinGetOpenGLPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35cae4` |
| **Signature** | `RxPipeline * RpSkinGetOpenGLPipeline(RpSkinOpenGLPipeline openglPipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35cae4` .. `0x35caf7` |

## Function Metadata

**Comment:**

skinplatform.cpp:58
DWARF DIE: 8db7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35cae4
 * Signature: RxPipeline * RpSkinGetOpenGLPipeline(RpSkinOpenGLPipeline openglPipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpSkinOpenGLPipeline | RpSkinOpenGLPipeline
 */

/* skinplatform.cpp:58
   DWARF DIE: 8db7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RxPipeline * RpSkinGetOpenGLPipeline(RpSkinOpenGLPipeline openglPipeline)

{
                    /* Unresolved local var: RxPipeline * pipeline@[???] */
  return _rpSkinGlobals.platform.pipelines[(long)(int)openglPipeline + -1];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35caec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35caec` | **CAST** | `(unique, 0x10000050, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x35caf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x35caf0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x994798, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35caf0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35caf0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35caf0` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x35caf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x35caf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| openglPipeline | (register, 0x4000, 4) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| openglPipeline | RpSkinOpenGLPipeline | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35cae4 | — |
| stmt_0 | StmtNode | assignment | 0x35caec | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35caec | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x35caf0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35caf0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x994798, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35caf0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35caf0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35caf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35caf0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (unique, 0x10000040, 8), (const,... | — | — |
| stmt_16 | StmtNode | return | 0x35caf4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35caec | (unique, 0xb700, 8) = int_sext((unique, 0x10000050, 4)) | (unique, 0xb700, 8) | (unique, 0x10000050, 4) | inferred |
| 1 | 0x35caec | (unique, 0x10000050, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000050, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x35caf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x35caf0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x994798, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x994798, 8) | inferred |
| 4 | 0x35caf0 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x38, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x35caf0 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35caf0 | (unique, 0x10000040, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000040, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x35caf0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x35caf4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35cae4\n0x35caf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35cae4 | 0x35caf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35cae4\n0x35caf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35cae4 | 0x35caf7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | openglPipeline | RpSkinOpenGLPipeline |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867f90` | — | — | INDIRECTION | No | Yes |
| `0x88c980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | RpSkinGetOpenGLPipeline | — | DATA | Yes | Yes |
