# Function: `JPegCompressScreenToFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673e9c` |
| **Signature** | `void JPegCompressScreenToFile(RwCamera * pCamera, char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x673e9c` .. `0x673f13` |

## Function Metadata

**Comment:**

jpeg.cpp:524
DWARF DIE: cb1d4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673e9c
 * Signature: void JPegCompressScreenToFile(RwCamera * pCamera, char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: JPegCompressScreen @ 0x673980 | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: RwCamera * | RwCamera
 * TYPE: char * | char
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
 */

/* jpeg.cpp:524
   DWARF DIE: cb1d4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void JPegCompressScreenToFile(RwCamera *pCamera,char *pFilename)

{
  jpeg_destination_mgr jStack_48;
  
                    /* Unresolved local var: jpeg_destination_mgr dest_mgr@[???] */
  gFileId = CFileMgr::OpenFile(pFilename,"wb");
  if (gFileId != 0) {
    jStack_48.init_destination = InitDestination;
    jStack_48.empty_output_buffer = HDEmptyOutputBuffer;
    jStack_48.term_destination = HDTermDestination;
    JPegCompressScreen(pCamera,&jStack_48);
    CFileMgr::CloseFile(gFileId);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x673ec0` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x673ec0` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 3 | `0x673ecc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x673ecc` | **CBRANCH** | `` | `(ram, 0x673f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x673ee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x673ef0` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x673de0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673ef0` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x673e04, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x673ef4` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8), (const, 0x673e68, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x673ef8` | **CALL** | `` | `(ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x673ef8` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(register, 0x4000, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x673ef8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x673ef8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x673ef8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x673f00` | **CALL** | `` | `(ram, 0x32f800, 8), (ram, 0xd87bb0, 8)` | Direct function call |
| 15 | `0x673f00` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x673f00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x673f00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x673f00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x673f04` | **MULTIEQUAL** | `(ram, 0xd87bb0, 8)` | `(register, 0x4000, 8), (ram, 0xd87bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x673f10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x673f10` | **COPY** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCamera | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| pFilename | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| jStack_48 | (stack, 0xffffffffffffffc8, 8) | ? | — | 58 | 154 | 96 |
| jStack_48 | (stack, 0xffffffffffffffc8, 8) | ? | — | 154 | 155 | 1 |
| jStack_48 | (stack, 0xffffffffffffffc8, 8) | ? | — | 155 | 155 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCamera | RwCamera * | 1 |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673e9c | — |
| block_1 | BlockNode | B1 | 0x673ed0 | — |
| block_2 | BlockNode | B2 | 0x673f04 | — |
| stmt_0 | StmtNode | call | 0x673ec0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x673ec0 | 1 |
| expr_3 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x673ec0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (const, 0x813e10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673ecc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x673ecc | 4 |
| expr_9 | ExprNode | None (ram, 0x673f04, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x673ee8 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x673ef0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x673de0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673ef0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x673e04, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x673ef4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8), (const, 0x673e68, 8) | — | — |
| stmt_18 | StmtNode | call | 0x673ef8 | 9 |
| expr_19 | ExprNode | None (ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x673ef8 | 10 |
| expr_21 | ExprNode | (ram, 0xd87bb0, 8) (register, 0x4000, 8), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x673ef8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x673ef8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x673ef8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | call | 0x673f00 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f800, 8), (ram, 0xd87bb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673f00 | 15 |
| expr_31 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x673f00 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x673f00 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x673f00 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x673f04 | 19 |
| expr_39 | ExprNode | (ram, 0xd87bb0, 8) (register, 0x4000, 8), (ram, 0xd87bb0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x673f10 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x673f10 | 21 |
| expr_43 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673ec0 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((register, 0x4008, 8), (unique, 0x10000024, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (register, 0x4008, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x673ec0 | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x20, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x20, 4) | inferred |
| 2 | 0x673ec0 | (unique, 0x10000024, 8) = copy((const, 0x813e10, 8)) | (unique, 0x10000024, 8) | (const, 0x813e10, 8) | inferred |
| 3 | 0x673ecc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x673ecc | if ((unique, 0x31600, 1)) goto (ram, 0x673f04, 1) |  | (ram, 0x673f04, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x673ee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 6 | 0x673ef0 | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x673de0, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x673de0, 8) | inferred |
| 7 | 0x673ef0 | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x673e04, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x673e04, 8) | inferred |
| 8 | 0x673ef4 | (stack, 0xffffffffffffffd8, 8) = ptrsub((const, 0x0, 8), (const, 0x673e68, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8), (const, 0x673e68, 8) | inferred |
| 9 | 0x673ef8 | (ram, 0x673980, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x673980, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x673ef8 | (ram, 0xd87bb0, 8) = indirect((register, 0x4000, 8), (const, 0x40, 4)) | (ram, 0xd87bb0, 8) | (register, 0x4000, 8), (const, 0x40, 4) | inferred |
| 11 | 0x673ef8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x40, 4) | inferred |
| 12 | 0x673ef8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x40, 4) | inferred |
| 13 | 0x673ef8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x40, 4) | inferred |
| 14 | 0x673f00 | (ram, 0x32f800, 8)((ram, 0xd87bb0, 8)) |  | (ram, 0x32f800, 8), (ram, 0xd87bb0, 8) | inferred |
| 15 | 0x673f00 | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x44, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x44, 4) | inferred |
| 16 | 0x673f00 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 17 | 0x673f00 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x44, 4) | inferred |
| 18 | 0x673f00 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x44, 4) | inferred |
| 19 | 0x673f04 | (ram, 0xd87bb0, 8) = phi((register, 0x4000, 8), (ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (register, 0x4000, 8), (ram, 0xd87bb0, 8) | inferred |
| 20 | 0x673f10 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x673f10 | (ram, 0xd87bb0, 8) = copy((ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673e9c\n0x673ecc"]
    BB1["Block 1\n0x673ed0\n0x673f00"]
    BB2["Block 2\n0x673f04\n0x673f10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673e9c | 0x673ecc | 0 | 2 |
| 1 | 0x673ed0 | 0x673f00 | 1 | 1 |
| 2 | 0x673f04 | 0x673f10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673e9c\n0x673ecf"]
    BB1["Block 1\n0x673ed0\n0x673f03"]
    BB2["Block 2\n0x673f04\n0x673f13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673e9c | 0x673ecf | 13 |
| 1 | 0x673ed0 | 0x673f03 | 13 |
| 2 | 0x673f04 | 0x673f13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCamera | RwCamera * |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x673980, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JPegCompressScreenToFile["JPegCompressScreenToFile"]
    JPegCompressScreenToFile_caller["JPegCompressScreenToFile"]
    JPegCompressScreenToFile_caller --> JPegCompressScreenToFile
    OpenFile_callee["OpenFile"]
    JPegCompressScreenToFile -->|"call"| OpenFile_callee
    JPegCompressScreen_callee["JPegCompressScreen"]
    JPegCompressScreenToFile -->|"call"| JPegCompressScreen_callee
    CloseFile_callee["CloseFile"]
    JPegCompressScreenToFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JPegCompressScreenToFile` | `—` | `0x31f740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x673ec0` | No | Yes | OpenFile |
| `JPegCompressScreen` | `—` | `0x673980` | `0x673ef8` | No | No |  |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x673f00` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c50` | — | — | DATA | No | Yes |
| `0x31f74c` | JPegCompressScreenToFile | — | COMPUTED_CALL | Yes | Yes |
| `0x87bdd0` | — | — | INDIRECTION | No | Yes |
| `0x8de958` | — | — | DATA | No | Yes |
