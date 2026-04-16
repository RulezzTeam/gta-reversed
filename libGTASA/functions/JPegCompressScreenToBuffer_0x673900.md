# Function: `JPegCompressScreenToBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673900` |
| **Signature** | `void JPegCompressScreenToBuffer(RwCamera * pCamera, char * * buffer, uint * size)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x673900` .. `0x67397f` |

## Function Metadata

**Comment:**

jpeg.cpp:93
DWARF DIE: cb1739
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673900
 * Signature: void JPegCompressScreenToBuffer(RwCamera * pCamera, char * * buffer, uint * size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: JPegCompressScreen @ 0x673980 | (global)
 * TYPE: /DWARF/JPEGLIB.H/jpeg_destination_mgr
pack()
Structure jpeg_destination_mgr {
   0   JOCTET *   8    | /DWARF/JPEGLIB.H/jpeg_destination_mgr
pack()
Structure jpeg_destination_mgr {
   0   JOCTET *   8   next_output_byte   ""
   8   size_t   8   free_in_buffer   ""
   16   _func_void_j_compress_ptr *   8   init_destination   ""
   24   _func_boolean_j_compress_ptr *   8   empty_output_buffer   ""
   32   _func_void_j_compress_ptr *   8   term_destination   ""
}
Length: 40 Alignment: 8
 * TYPE: RwCamera * | RwCamera
 * TYPE: uint * | uint
 * TYPE: char * * | char
 */

/* jpeg.cpp:93
   DWARF DIE: cb1739
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void JPegCompressScreenToBuffer(RwCamera *pCamera,char **buffer,uint *size)

{
  jpeg_destination_mgr jStack_48;
  
                    /* Unresolved local var: jpeg_destination_mgr dest_mgr@[???] */
  g_tmp_buffer_size = *size;
  jStack_48.init_destination = BufferInitDestination;
  jStack_48.empty_output_buffer = BufferEmptyOutputBuffer;
  g_tmp_buffer_offset = 0;
  jStack_48.term_destination = BufferTermDestination;
  g_tmp_buffer = buffer;
  JPegCompressScreen(pCamera,&jStack_48);
  *size = g_tmp_buffer_offset;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x673930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x673944` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x6737c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x673950` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x6737e4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67395c` | **COPY** | `(ram, 0xd55b9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x673960` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8), (const, 0x673880, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x673964` | **CALL** | `` | `(ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 7 | `0x673964` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x673964` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x673964` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x673964` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(unique, 0x10000019, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x673964` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x673964` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x673964` | **COPY** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 14 | `0x67396c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0xd55b9c, 4)` | Store value to memory address |
| 15 | `0x67396c` | **INDIRECT** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67396c` | **INDIRECT** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67396c` | **INDIRECT** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67397c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x67397c` | **COPY** | `(ram, 0xd55b90, 8)` | `(ram, 0xd55b90, 8)` | Direct copy/assignment of a value |
| 20 | `0x67397c` | **COPY** | `(ram, 0xd55b98, 4)` | `(ram, 0xd55b98, 4)` | Direct copy/assignment of a value |
| 21 | `0x67397c` | **COPY** | `(ram, 0xd55b9c, 4)` | `(ram, 0xd55b9c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jStack_48 | (stack, 0xffffffffffffffc8, 8) | ? | — | 48 | 107 | 59 |
| jStack_48 | (stack, 0xffffffffffffffc8, 8) | ? | — | 107 | 107 | 0 |
| pCamera | (register, 0x4000, 8) | ? | — | 63 | 63 | 0 |
| size | (register, 0x4010, 8) | ? | — | 29 | 68 | 39 |
| buffer | (register, 0x4008, 8) | ? | — | 124 | 124 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |
| size | uint * | 1 |
| buffer | char * * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673900 | — |
| stmt_0 | StmtNode | load | 0x673928 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673930 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x673944 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x6737c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673950 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x6737e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67395c | 4 |
| expr_9 | ExprNode | (ram, 0xd55b9c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x673960 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8), (const, 0x673880, 8) | — | — |
| stmt_12 | StmtNode | call | 0x673964 | 6 |
| expr_13 | ExprNode | None (ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673964 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x673964 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x673964 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x673964 | 10 |
| expr_21 | ExprNode | (ram, 0xd55b90, 8) (unique, 0x10000019, 8), (const, 0x3f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x673964 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b98, 4) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673964 | 12 |
| expr_25 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x3f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x673964 | 13 |
| expr_27 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | store | 0x67396c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0xd55b9c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67396c | 15 |
| expr_31 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67396c | 16 |
| expr_33 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67396c | 17 |
| expr_35 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | return | 0x67397c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67397c | 19 |
| expr_39 | ExprNode | (ram, 0xd55b90, 8) (ram, 0xd55b90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x67397c | 20 |
| expr_41 | ExprNode | (ram, 0xd55b98, 4) (ram, 0xd55b98, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67397c | 21 |
| expr_43 | ExprNode | (ram, 0xd55b9c, 4) (ram, 0xd55b9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x673930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 2 | 0x673944 | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x6737c0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x6737c0, 8) | inferred |
| 3 | 0x673950 | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x6737e4, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x6737e4, 8) | inferred |
| 4 | 0x67395c | (ram, 0xd55b9c, 4) = copy((const, 0x0, 4)) | (ram, 0xd55b9c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x673960 | (stack, 0xffffffffffffffd8, 8) = ptrsub((const, 0x0, 8), (const, 0x673880, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8), (const, 0x673880, 8) | inferred |
| 6 | 0x673964 | (ram, 0x673980, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x673964 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3f, 4) | inferred |
| 8 | 0x673964 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | inferred |
| 9 | 0x673964 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x673964 | (ram, 0xd55b90, 8) = indirect((unique, 0x10000019, 8), (const, 0x3f, 4)) | (ram, 0xd55b90, 8) | (unique, 0x10000019, 8), (const, 0x3f, 4) | inferred |
| 11 | 0x673964 | (ram, 0xd55b98, 4) = indirect((unique, 0x48f00, 4), (const, 0x3f, 4)) | (ram, 0xd55b98, 4) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 12 | 0x673964 | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x3f, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x3f, 4) | inferred |
| 13 | 0x673964 | (unique, 0x10000019, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x67396c | *((register, 0x4010, 8)) = (ram, 0xd55b9c, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (ram, 0xd55b9c, 4) | exact |
| 15 | 0x67396c | (ram, 0xd55b90, 8) = indirect((ram, 0xd55b90, 8), (const, 0x44, 4)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8), (const, 0x44, 4) | inferred |
| 16 | 0x67396c | (ram, 0xd55b98, 4) = indirect((ram, 0xd55b98, 4), (const, 0x44, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4), (const, 0x44, 4) | inferred |
| 17 | 0x67396c | (ram, 0xd55b9c, 4) = indirect((ram, 0xd55b9c, 4), (const, 0x44, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4), (const, 0x44, 4) | inferred |
| 18 | 0x67397c | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x67397c | (ram, 0xd55b90, 8) = copy((ram, 0xd55b90, 8)) | (ram, 0xd55b90, 8) | (ram, 0xd55b90, 8) | inferred |
| 20 | 0x67397c | (ram, 0xd55b98, 4) = copy((ram, 0xd55b98, 4)) | (ram, 0xd55b98, 4) | (ram, 0xd55b98, 4) | inferred |
| 21 | 0x67397c | (ram, 0xd55b9c, 4) = copy((ram, 0xd55b9c, 4)) | (ram, 0xd55b9c, 4) | (ram, 0xd55b9c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673900\n0x67397c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673900 | 0x67397c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673900\n0x67397f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673900 | 0x67397f | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |
| parameter | size | uint * |
| parameter | buffer | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673980, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JPegCompressScreenToBuffer["JPegCompressScreenToBuffer"]
    JPegCompressScreen_callee["JPegCompressScreen"]
    JPegCompressScreenToBuffer -->|"call"| JPegCompressScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `JPegCompressScreen` | `—` | `0x673980` | `0x673964` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bd78` | — | — | INDIRECTION | No | Yes |
| `0x8de800` | — | — | DATA | No | Yes |
