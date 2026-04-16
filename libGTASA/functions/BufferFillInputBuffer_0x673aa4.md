# Function: `BufferFillInputBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673aa4` |
| **Signature** | `boolean BufferFillInputBuffer(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x673aa4` .. `0x673b23` |

## Function Metadata

**Comment:**

jpeg.cpp:188
DWARF DIE: cb1827
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673aa4
 * Signature: boolean BufferFillInputBuffer(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* jpeg.cpp:188
   DWARF DIE: cb1827
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean BufferFillInputBuffer(j_decompress_ptr cinfo)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 bytes@[???] */
  iVar1 = gBufferId;
  memcpy(jpegBuffer,FrontEndMenuManager.gallery_image_buffer + gBufferId,0x32000);
  cinfo->src->next_input_byte = jpegBuffer;
  cinfo->src->bytes_in_buffer = 0x32000;
  gBufferId = iVar1 + 0x32000;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673aa4` | **COPY** | `(unique, 0x10000039, 4)` | `(ram, 0xd87ba8, 4)` | Direct copy/assignment of a value |
| 1 | `0x673ac4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0xd87ba8, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x673adc` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xd1dea0, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x673af0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x24100, 8), (c...` | Direct function call |
| 4 | `0x673af0` | **INDIRECT** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x673af0` | **INDIRECT** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x673af0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x673af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x673af8` | **INT_ADD** | `(unique, 0x23300, 4)` | `(unique, 0x10000039, 4), (const, 0x32000, 4)` | Integer addition |
| 10 | `0x673b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8)` | Store value to memory address |
| 11 | `0x673b00` | **INDIRECT** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x673b00` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x673b00` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x673b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x673b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x673b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8)` | Store value to memory address |
| 17 | `0x673b08` | **INDIRECT** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x673b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x673b0c` | **COPY** | `(ram, 0xd87ba8, 4)` | `(unique, 0x23300, 4)` | Direct copy/assignment of a value |
| 20 | `0x673b20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x673b20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x673b20` | **COPY** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4)` | Direct copy/assignment of a value |
| 23 | `0x673b20` | **COPY** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 142 | 144 | 2 |
| iVar1 | (unique, 0x10000039, 4) | ? | — | 70 | 146 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673aa4 | — |
| stmt_0 | StmtNode | assignment | 0x673aa4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000039, 4) (ram, 0xd87ba8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x673ac4 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (ram, 0xd87ba8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x673adc | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (ram, 0xd1dea0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | call | 0x673af0 | 3 |
| expr_7 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x24100, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x673af0 | 4 |
| expr_9 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x673af0 | 5 |
| expr_11 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (const, 0x3f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x673af0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x673af4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x673af4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x673af8 | 9 |
| expr_19 | ExprNode | (unique, 0x23300, 4) (unique, 0x10000039, 4), (const, 0x32000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x673b00 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x673b00 | 11 |
| expr_23 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (const, 0x4c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673b00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x673b00 | 13 |
| expr_27 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x673b04 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673b04 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | store | 0x673b08 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x673b08 | 17 |
| expr_35 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x673b08 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x673b0c | 19 |
| expr_39 | ExprNode | (ram, 0xd87ba8, 4) (unique, 0x23300, 4) | — | — |
| stmt_40 | StmtNode | return | 0x673b20 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x673b20 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x673b20 | 22 |
| expr_45 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x673b20 | 23 |
| expr_47 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673aa4 | (unique, 0x10000039, 4) = copy((ram, 0xd87ba8, 4)) | (unique, 0x10000039, 4) | (ram, 0xd87ba8, 4) | inferred |
| 1 | 0x673ac4 | (register, 0x40b0, 8) = int_sext((ram, 0xd87ba8, 4)) | (register, 0x40b0, 8) | (ram, 0xd87ba8, 4) | inferred |
| 2 | 0x673adc | (unique, 0x24100, 8) = ptradd((ram, 0xd1dea0, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (ram, 0xd1dea0, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 3 | 0x673af0 | (ram, 0x31bd80, 8)((unique, 0x10000009, 8), (unique, 0x24100, 8), (const, 0x32000, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000009, 8), (unique, 0x24100, 8), ... | inferred |
| 4 | 0x673af0 | (ram, 0xd87ba8, 4) = indirect((ram, 0xd87ba8, 4), (const, 0x3f, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4), (const, 0x3f, 4) | inferred |
| 5 | 0x673af0 | (ram, 0xd1dea0, 8) = indirect((ram, 0xd1dea0, 8), (const, 0x3f, 4)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (const, 0x3f, 4) | inferred |
| 6 | 0x673af0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 7 | 0x673af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x673af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x673af8 | (unique, 0x23300, 4) = (unique, 0x10000039, 4) + (const, 0x32000, 4) | (unique, 0x23300, 4) | (unique, 0x10000039, 4), (const, 0x32000, 4) | exact |
| 10 | 0x673b00 | *((unique, 0x10000021, 8)) = (unique, 0x10000011, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000011, 8) | exact |
| 11 | 0x673b00 | (ram, 0xd1dea0, 8) = indirect((ram, 0xd1dea0, 8), (const, 0x4c, 4)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (const, 0x4c, 4) | inferred |
| 12 | 0x673b00 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 13 | 0x673b00 | (unique, 0x10000021, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x673b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x673b04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x673b08 | *((unique, 0xc200, 8)) = (const, 0x32000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x32000, 8) | exact |
| 17 | 0x673b08 | (ram, 0xd1dea0, 8) = indirect((ram, 0xd1dea0, 8), (const, 0x50, 4)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (const, 0x50, 4) | inferred |
| 18 | 0x673b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x673b0c | (ram, 0xd87ba8, 4) = copy((unique, 0x23300, 4)) | (ram, 0xd87ba8, 4) | (unique, 0x23300, 4) | inferred |
| 20 | 0x673b20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x673b20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x673b20 | (ram, 0xd87ba8, 4) = copy((ram, 0xd87ba8, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4) | inferred |
| 23 | 0x673b20 | (ram, 0xd1dea0, 8) = copy((ram, 0xd1dea0, 8)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673aa4\n0x673b20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673aa4 | 0x673b20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673aa4\n0x673b23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673aa4 | 0x673b23 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BufferFillInputBuffer["BufferFillInputBuffer"]
    memcpy_callee["memcpy"]
    BufferFillInputBuffer -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x673af0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951e68` | — | — | DATA | No | Yes |
| `0x87bd88` | — | — | INDIRECTION | No | Yes |
| `0x8de848` | — | — | DATA | No | Yes |
| `0x673b9c` | JPegDecompressToVramFromBuffer | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | BufferFillInputBuffer | — | WRITE | Yes | Yes |
