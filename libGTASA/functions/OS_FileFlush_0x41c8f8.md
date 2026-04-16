# Function: `OS_FileFlush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c8f8` |
| **Signature** | `OSFileError OS_FileFlush(OSFile file)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x41c8f8` .. `0x41c90b` |

## Function Metadata

**Comment:**

ANDFile.cpp:585
DWARF DIE: 238b9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c8f8
 * Signature: OSFileError OS_FileFlush(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: OSFileError | OSFileError
 */

/* ANDFile.cpp:585
   DWARF DIE: 238b9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

OSFileError OS_FileFlush(OSFile file)

{
  OSFileError OVar1;
  
  if (*(char *)((long)file + 0x10) != '\0') {
    OVar1 = AndroidFile::AsyncFlush(file);
    return OVar1;
  }
  return OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c8f8` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000a, 8), (const, 0x10, 8)` | Integer addition |
| 1 | `0x41c8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x41c8f8` | **CAST** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41c8f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 4 | `0x41c8fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x41c8fc` | **CBRANCH** | `` | `(ram, 0x41c904, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41c900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x41c900` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x41c900` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x41c908` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x41c908` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 5 | 25 | 20 |
| OVar1 | (register, 0x4000, 4) | ? | — | 5 | 15 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c8f8 | — |
| block_1 | BlockNode | B1 | 0x41c904 | — |
| block_2 | BlockNode | B2 | 0x41c900 | — |
| stmt_0 | StmtNode | assignment | 0x41c8f8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000a, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41c8f8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c8f8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41c8f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c8fc | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x41c8fc | 5 |
| expr_11 | ExprNode | None (ram, 0x41c904, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x41c900 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x41c900 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41c900 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x41c908 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c908 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c8f8 | (unique, 0x10000012, 8) = (unique, 0x1000000a, 8) + (const, 0x10, 8) | (unique, 0x10000012, 8) | (unique, 0x1000000a, 8), (const, 0x10, 8) | exact |
| 1 | 0x41c8f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x41c8f8 | (unique, 0x1000000a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41c8f8 | (unique, 0xbc00, 8) = cast((unique, 0x10000012, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8) | inferred |
| 4 | 0x41c8fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x41c8fc | if ((unique, 0x31500, 1)) goto (ram, 0x41c904, 1) |  | (ram, 0x41c904, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x41c900 | (register, 0x4000, 4) = (ram, 0x31e320, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x41c900 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x41c900 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x41c908 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x41c908 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c8f8\n0x41c8fc"]
    BB1["Block 1\n0x41c904\n0x41c908"]
    BB2["Block 2\n0x41c900\n0x41c900"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c8f8 | 0x41c8fc | 0 | 2 |
| 1 | 0x41c904 | 0x41c908 | 1 | 0 |
| 2 | 0x41c900 | 0x41c900 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c8f8\n0x41c8ff"]
    BB1["Block 1\n0x41c900\n0x41c903"]
    BB2["Block 2\n0x41c904\n0x41c90b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c8f8 | 0x41c8ff | 2 |
| 1 | 0x41c900 | 0x41c903 | 1 |
| 2 | 0x41c904 | 0x41c90b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e320, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileFlush["OS_FileFlush"]
    AsyncFlush_callee["AsyncFlush"]
    OS_FileFlush -->|"call"| AsyncFlush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41c900` | No | Yes | AsyncFlush |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf48` | — | — | INDIRECTION | No | Yes |
| `0x8a0d50` | — | — | DATA | No | Yes |
