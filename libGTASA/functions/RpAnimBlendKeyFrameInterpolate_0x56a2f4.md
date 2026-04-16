# Function: `RpAnimBlendKeyFrameInterpolate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a2f4` |
| **Signature** | `void RpAnimBlendKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56a2f4` .. `0x56a30b` |

## Function Metadata

**Comment:**

RpAnimBlend.cpp:177
DWARF DIE: 85839c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a2f4
 * Signature: void RpAnimBlendKeyFrameInterpolate(void * pVoidOut, void * pVoidIn1, void * pVoidIn2, RwReal time, void * customData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* RpAnimBlend.cpp:177
   DWARF DIE: 85839c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpAnimBlendKeyFrameInterpolate
               (void *pVoidOut,void *pVoidIn1,void *pVoidIn2,RwReal time,void *customData)

{
                    /* Unresolved local var: RpHAnimBlendInterpFrame * pOut@[DW_OP_reg0(x0)] */
  *(undefined8 *)((long)pVoidOut + 0x10) = 0;
  *(undefined4 *)((long)pVoidOut + 0x18) = 0;
  *(undefined8 *)((long)pVoidOut + 8) = 0x3f80000000000000;
  *(undefined8 *)pVoidOut = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a2fc` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x56a2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2 | `0x56a2fc` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x56a2fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 4 | `0x56a300` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x56a300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x56a300` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x56a300` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 8 | `0x56a304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 9 | `0x56a304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x56a304` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x56a304` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x56a304` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 13 | `0x56a304` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x56a308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoidIn1 | (register, 0x4008, 8) | ? | — | — | — | — |
| pVoidOut | (register, 0x4000, 8) | ? | — | 22 | 28 | 6 |
| time | (register, 0x5000, 4) | ? | — | — | — | — |
| pVoidIn2 | (register, 0x4010, 8) | ? | — | — | — | — |
| customData | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVoidIn1 | void * | 1 |
| pVoidOut | void * | 1 |
| time | typedef RwReal float | 1 |
| pVoidIn2 | void * | 1 |
| customData | void * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a2f4 | — |
| stmt_0 | StmtNode | assignment | 0x56a2fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | store | 0x56a2fc | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a2fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a2fc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a300 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | store | 0x56a300 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a300 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a300 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_16 | StmtNode | store | 0x56a304 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x56a304 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a304 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a304 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a304 | 12 |
| expr_25 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000038, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a304 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x56a308 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a2fc | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x10, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x10, 8) | exact |
| 1 | 0x56a2fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 2 | 0x56a2fc | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x56a2fc | (unique, 0xc200, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8) | inferred |
| 4 | 0x56a300 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x18, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | exact |
| 5 | 0x56a300 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x56a300 | (unique, 0x10000020, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x56a300 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 8 | 0x56a304 | *((unique, 0x10000008, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x3f80000000000... | exact |
| 9 | 0x56a304 | *((unique, 0x10000040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 8) | exact |
| 10 | 0x56a304 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x8, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | exact |
| 11 | 0x56a304 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x56a304 | (unique, 0x10000008, 8) = cast((unique, 0x10000038, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000038, 8) | inferred |
| 13 | 0x56a304 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x56a308 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a2f4\n0x56a308"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a2f4 | 0x56a308 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56a2f4\n0x56a30b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a2f4 | 0x56a30b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVoidIn1 | void * |
| parameter | pVoidOut | void * |
| parameter | time | typedef RwReal float |
| parameter | pVoidIn2 | void * |
| parameter | customData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94edf0` | — | — | DATA | No | Yes |
| `0x876088` | — | — | INDIRECTION | No | Yes |
| `0x8c6030` | — | — | DATA | No | Yes |
| `0x56a390` | RpAnimBlendPluginAttach | — | DATA | No | Yes |
