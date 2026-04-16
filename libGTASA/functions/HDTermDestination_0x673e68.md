# Function: `HDTermDestination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673e68` |
| **Signature** | `void HDTermDestination(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x673e68` .. `0x673e9b` |

## Function Metadata

**Comment:**

jpeg.cpp:514
DWARF DIE: cb1d13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673e68
 * Signature: void HDTermDestination(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * TYPE: int | int
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 */

/* jpeg.cpp:514
   DWARF DIE: cb1d13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void HDTermDestination(j_compress_ptr cinfo)

{
  int size;
  
                    /* Unresolved local var: int32 size@[???] */
  size = *(int *)&cinfo->dest->next_output_byte + -0xd55ba8;
  if (0 < size) {
    CFileMgr::Write(gFileId,(char *)jpegBuffer,size);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x673e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x673e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 3 | `0x673e74` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x673e74` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 5 | `0x673e78` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (const, 0xff2aa458, 4)` | Integer addition |
| 6 | `0x673e80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 7 | `0x673e80` | **CBRANCH** | `` | `(ram, 0x673e98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x673e94` | **CALL** | `` | `(ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000032, 8), (uni...` | Direct function call |
| 9 | `0x673e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x673e94` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x673e94` | **COPY** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8)` | Direct copy/assignment of a value |
| 12 | `0x673e94` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x673e94` | **CAST** | `(unique, 0x10000032, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 14 | `0x673e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x673e98` | **COPY** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (unique, 0x79a00, 4) | ? | — | 13 | 38 | 25 |
| cinfo | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673e68 | — |
| block_1 | BlockNode | B1 | 0x673e98 | — |
| block_2 | BlockNode | B2 | 0x673e84 | — |
| stmt_0 | StmtNode | load | 0x673e68 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x673e68 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x673e74 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673e74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x673e74 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x673e78 | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (const, 0xff2aa458, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x673e80 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x673e80 | 7 |
| expr_15 | ExprNode | None (ram, 0x673e98, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x673e94 | 8 |
| expr_17 | ExprNode | None (ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000032, 8), (unique... | — | — |
| stmt_18 | StmtNode | return | 0x673e94 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x673e94 | 10 |
| expr_21 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x673e94 | 11 |
| expr_23 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x673e94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x673e94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (unique, 0x10000012, 8) | — | — |
| stmt_28 | StmtNode | return | 0x673e98 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673e98 | 15 |
| expr_31 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x673e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x673e74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 3 | 0x673e74 | (unique, 0x10000022, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x673e74 | (unique, 0x1000002a, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8) | inferred |
| 5 | 0x673e78 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) + (const, 0xff2aa458, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (const, 0xff2aa458, 4) | exact |
| 6 | 0x673e80 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x79a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 7 | 0x673e80 | if ((unique, 0x2400, 1)) goto (ram, 0x673e98, 1) |  | (ram, 0x673e98, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x673e94 | (ram, 0x31d510, 8)((ram, 0xd87bb0, 8), (unique, 0x10000032, 8), (unique, 0x79a00, 4)) |  | (ram, 0x31d510, 8), (ram, 0xd87bb0, 8), (unique, 0x10000032, 8), (u... | inferred |
| 9 | 0x673e94 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x673e94 | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x26, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x26, 4) | inferred |
| 11 | 0x673e94 | (ram, 0xd87bb0, 8) = copy((ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8) | inferred |
| 12 | 0x673e94 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 13 | 0x673e94 | (unique, 0x10000032, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000012, 8) | inferred |
| 14 | 0x673e98 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x673e98 | (ram, 0xd87bb0, 8) = copy((ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x673e68\n0x673e80"]
    BB1["Block 1\n0x673e98\n0x673e98"]
    BB2["Block 2\n0x673e84\n0x673e94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673e68 | 0x673e80 | 0 | 2 |
| 1 | 0x673e98 | 0x673e98 | 1 | 0 |
| 2 | 0x673e84 | 0x673e94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x673e68\n0x673e83"]
    BB1["Block 1\n0x673e84\n0x673e97"]
    BB2["Block 2\n0x673e98\n0x673e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673e68 | 0x673e83 | 7 |
| 1 | 0x673e84 | 0x673e97 | 5 |
| 2 | 0x673e98 | 0x673e9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d510, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HDTermDestination["HDTermDestination"]
    Write_callee["Write"]
    HDTermDestination -->|"call"| Write_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Write` | `CFileMgr` | `0x31d510` | `0x673e94` | No | Yes | Write |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c1e8` | — | — | DATA | No | Yes |
| `0x87bdc8` | — | — | INDIRECTION | No | Yes |
| `0x8de940` | — | — | DATA | No | Yes |
| `0x673ef4` | JPegCompressScreenToFile | — | DATA | No | Yes |
