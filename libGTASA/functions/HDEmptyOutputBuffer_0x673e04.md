# Function: `HDEmptyOutputBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673e04` |
| **Signature** | `boolean HDEmptyOutputBuffer(j_compress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x673e04` .. `0x673e67` |

## Function Metadata

**Comment:**

jpeg.cpp:507
DWARF DIE: cb1ce4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673e04
 * Signature: boolean HDEmptyOutputBuffer(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* jpeg.cpp:507
   DWARF DIE: cb1ce4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean HDEmptyOutputBuffer(j_compress_ptr cinfo)

{
  CFileMgr::Write(gFileId,(char *)jpegBuffer,0x32000);
  cinfo->dest->next_output_byte = jpegBuffer;
  cinfo->dest->free_in_buffer = 0x32000;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673e40` | **CALL** | `` | `(ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000039, 8), (con...` | Direct function call |
| 1 | `0x673e40` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x673e40` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x673e40` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 4 | `0x673e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x673e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x673e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 7 | `0x673e4c` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x673e4c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x673e4c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x673e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x673e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x673e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8)` | Store value to memory address |
| 13 | `0x673e54` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x673e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x673e64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x673e64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x673e64` | **COPY** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673e04 | — |
| stmt_0 | StmtNode | call | 0x673e40 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000039, 8), (const,... | — | — |
| stmt_2 | StmtNode | assignment | 0x673e40 | 1 |
| expr_3 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x673e40 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673e40 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000009, 8) | — | — |
| stmt_8 | StmtNode | load | 0x673e44 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x673e44 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | store | 0x673e4c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673e4c | 7 |
| expr_15 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x673e4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x673e4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x673e50 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x673e50 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | store | 0x673e54 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x673e54 | 13 |
| expr_27 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x673e54 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | return | 0x673e64 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x673e64 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x673e64 | 17 |
| expr_35 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673e40 | (ram, 0x31d510, 8)((ram, 0xd87bb0, 8), (unique, 0x10000039, 8), (const, 0x32000, 4)) |  | (ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000039, 8), (c... | inferred |
| 1 | 0x673e40 | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x2d, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x2d, 4) | inferred |
| 2 | 0x673e40 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 3 | 0x673e40 | (unique, 0x10000039, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000009, 8) | inferred |
| 4 | 0x673e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x673e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x673e4c | *((unique, 0x10000021, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8) | exact |
| 7 | 0x673e4c | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x32, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x32, 4) | inferred |
| 8 | 0x673e4c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 9 | 0x673e4c | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x673e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x673e50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 12 | 0x673e54 | *((unique, 0xc200, 8)) = (const, 0x32000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | exact |
| 13 | 0x673e54 | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x36, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x36, 4) | inferred |
| 14 | 0x673e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x673e64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x673e64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x673e64 | (ram, 0xd87bb0, 8) = copy((ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673e04\n0x673e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673e04 | 0x673e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673e04\n0x673e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673e04 | 0x673e67 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d510, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HDEmptyOutputBuffer["HDEmptyOutputBuffer"]
    Write_callee["Write"]
    HDEmptyOutputBuffer -->|"call"| Write_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Write` | `CFileMgr` | `0x31d510` | `0x673e40` | No | Yes | Write |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e8f0` | — | — | DATA | No | Yes |
| `0x87bdc0` | — | — | INDIRECTION | No | Yes |
| `0x8de920` | — | — | DATA | No | Yes |
| `0x673ef0` | JPegCompressScreenToFile | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | HDEmptyOutputBuffer | — | WRITE | Yes | Yes |
