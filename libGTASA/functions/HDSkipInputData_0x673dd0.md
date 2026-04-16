# Function: `HDSkipInputData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673dd0` |
| **Signature** | `void HDSkipInputData(j_decompress_ptr cinfo, long numBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x673dd0` .. `0x673ddf` |

## Function Metadata

**Comment:**

jpeg.cpp:495
DWARF DIE: cb1c80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673dd0
 * Signature: void HDSkipInputData(j_decompress_ptr cinfo, long numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Seek @ 0x3268d0 | CFileMgr
 * TYPE: long | long
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* jpeg.cpp:495
   DWARF DIE: cb1c80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void HDSkipInputData(j_decompress_ptr cinfo,long numBytes)

{
  CFileMgr::Seek(gFileId,(int32)numBytes,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673dd0` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x673ddc` | **CALL** | `` | `(ram, 0x3268d0, 8), (ram, 0xd87bb0, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 2 | `0x673ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x673ddc` | **INDIRECT** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8), (const, 0x4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x673ddc` | **COPY** | `(ram, 0xd87bb0, 8)` | `(ram, 0xd87bb0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numBytes | (register, 0x4008, 8) | ? | — | 13 | 13 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numBytes | long | 1 |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673dd0 | — |
| stmt_0 | StmtNode | assignment | 0x673dd0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x673ddc | 1 |
| expr_3 | ExprNode | None (ram, 0x3268d0, 8), (ram, 0xd87bb0, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_4 | StmtNode | return | 0x673ddc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x673ddc | 3 |
| expr_7 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x673ddc | 4 |
| expr_9 | ExprNode | (ram, 0xd87bb0, 8) (ram, 0xd87bb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673dd0 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 1 | 0x673ddc | (ram, 0x3268d0, 8)((ram, 0xd87bb0, 8), (register, 0x4008, 4), (const, 0x1, 4)) |  | (ram, 0x3268d0, 8), (ram, 0xd87bb0, 8), (register, 0x4008, 4), (con... | inferred |
| 2 | 0x673ddc | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x673ddc | (ram, 0xd87bb0, 8) = indirect((ram, 0xd87bb0, 8), (const, 0x4, 4)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8), (const, 0x4, 4) | inferred |
| 4 | 0x673ddc | (ram, 0xd87bb0, 8) = copy((ram, 0xd87bb0, 8)) | (ram, 0xd87bb0, 8) | (ram, 0xd87bb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673dd0\n0x673ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673dd0 | 0x673ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673dd0\n0x673ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673dd0 | 0x673ddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numBytes | long |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3268d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HDSkipInputData["HDSkipInputData"]
    Seek_callee["Seek"]
    HDSkipInputData -->|"call"| Seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Seek` | `CFileMgr` | `0x3268d0` | `0x673ddc` | No | Yes | Seek |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bdb0` | — | — | INDIRECTION | No | Yes |
| `0x8de8f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd87000` | — | HDSkipInputData | — | DATA | Yes | Yes |
