# Function: `emu_glMatrixMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34d8dc` |
| **Signature** | `void emu_glMatrixMode(GLenum mode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x34d8dc` .. `0x34d907` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:81
DWARF DIE: 47aec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34d8dc
 * Signature: void emu_glMatrixMode(GLenum mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuMatrices.cpp:81
   DWARF DIE: 47aec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glMatrixMode(GLenum mode)

{
  if (mode - 0x1700 < 4) {
    curStack = (EmulatedMatrixStack *)(&PTR_ModelViewStack_009220d0)[(int)(mode - 0x1700)];
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34d8e0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1700, 4)` | Integer subtraction |
| 1 | `0x34d8e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2 | `0x34d8e8` | **CBRANCH** | `` | `(ram, 0x34d904, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34d8f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000015, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x34d8f4` | **LOAD** | `(unique, 0x10000019, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x34d8f4` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x9220d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x34d8f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34d8f4` | **CAST** | `(unique, 0x10000015, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 8 | `0x34d8f4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 9 | `0x34d904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x34d904` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |
| 11 | `0x34d904` | **MULTIEQUAL** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef GLenum uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34d8dc | — |
| block_1 | BlockNode | B1 | 0x34d8ec | — |
| block_2 | BlockNode | B2 | 0x34d904 | — |
| stmt_0 | StmtNode | assignment | 0x34d8e0 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1700, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34d8e8 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34d8e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x34d904, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34d8f4 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000015, 4) | — | — |
| stmt_8 | StmtNode | load | 0x34d8f4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34d8f4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x9220d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34d8f4 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x34d8f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 4) (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34d8f4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8) | — | — |
| stmt_18 | StmtNode | return | 0x34d904 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34d904 | 10 |
| expr_21 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34d904 | 11 |
| expr_23 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34d8e0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1700, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1700, 4) | exact |
| 1 | 0x34d8e8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 2 | 0x34d8e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x34d904, 1) |  | (ram, 0x34d904, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x34d8f4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000015, 4)) | (unique, 0xb700, 8) | (unique, 0x10000015, 4) | inferred |
| 4 | 0x34d8f4 | (unique, 0x10000019, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000019, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x34d8f4 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x9220d0, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x9220d0, 8) | inferred |
| 6 | 0x34d8f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 7 | 0x34d8f4 | (unique, 0x10000015, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000015, 4) | (unique, 0x23d00, 4) | inferred |
| 8 | 0x34d8f4 | (register, 0x4040, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8) | inferred |
| 9 | 0x34d904 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x34d904 | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |
| 11 | 0x34d904 | (ram, 0x952148, 8) = phi((ram, 0x952148, 8), (register, 0x4040, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8dc\n0x34d8e8"]
    BB1["Block 1\n0x34d8ec\n0x34d900"]
    BB2["Block 2\n0x34d904\n0x34d904"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34d8dc | 0x34d8e8 | 0 | 2 |
| 1 | 0x34d8ec | 0x34d900 | 1 | 1 |
| 2 | 0x34d904 | 0x34d904 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x34d8dc\n0x34d8eb"]
    BB1["Block 1\n0x34d8ec\n0x34d903"]
    BB2["Block 2\n0x34d904\n0x34d907"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34d8dc | 0x34d8eb | 4 |
| 1 | 0x34d8ec | 0x34d903 | 6 |
| 2 | 0x34d904 | 0x34d907 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glMatrixMode["emu_glMatrixMode"]
    emu_glMatrixMode_caller["emu_glMatrixMode"]
    emu_glMatrixMode_caller --> emu_glMatrixMode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glMatrixMode` | `—` | `0x32c000` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470b0` | — | — | DATA | No | Yes |
| `0x32c00c` | emu_glMatrixMode | — | COMPUTED_CALL | Yes | Yes |
| `0x8675f0` | — | — | INDIRECTION | No | Yes |
| `0x88a468` | — | — | DATA | No | Yes |
