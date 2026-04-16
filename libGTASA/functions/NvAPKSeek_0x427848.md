# Function: `NvAPKSeek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x427848` |
| **Signature** | `long NvAPKSeek(NvAPKFile * stream, long offset, int type)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x427848` .. `0x427863` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:137
DWARF DIE: 2457a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x427848
 * Signature: long NvAPKSeek(NvAPKFile * stream, long offset, int type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_seek @ 0x32d740 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: NvAPKFile * | NvAPKFile
 * TYPE: int | int
 */

/* nv_apk_file.cpp:137
   DWARF DIE: 2457a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

long NvAPKSeek(NvAPKFile *stream,long offset,int type)

{
  long lVar1;
  
  lVar1 = AAsset_seek(stream,offset,type);
  return -(ulong)(lVar1 == -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427850` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d740, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x427854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 2 | `0x427858` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x427858` | **INT_2COMP** | `(register, 0x4000, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 4 | `0x427860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 8 | 14 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |
| offset | (register, 0x4008, 8) | ? | — | 8 | 8 | 0 |
| type | (register, 0x4010, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | NvAPKFile * | 1 |
| offset | long | 1 |
| type | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| stream | NvAPKFile * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x427848 | — |
| stmt_0 | StmtNode | call | 0x427850 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d740, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x427854 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x427858 | 2 |
| expr_5 | ExprNode | (unique, 0x3c100, 8) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x427858 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x3c100, 8) | — | — |
| stmt_8 | StmtNode | return | 0x427860 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427850 | (register, 0x4000, 8) = (ram, 0x32d740, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x32d740, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x427854 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 2 | 0x427858 | (unique, 0x3c100, 8) = int_zext((register, 0x108, 1)) | (unique, 0x3c100, 8) | (register, 0x108, 1) | inferred |
| 3 | 0x427858 | (register, 0x4000, 8) = int_2comp((unique, 0x3c100, 8)) | (register, 0x4000, 8) | (unique, 0x3c100, 8) | inferred |
| 4 | 0x427860 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427848\n0x427860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x427848 | 0x427860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x427848\n0x427863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x427848 | 0x427863 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | NvAPKFile * |
| parameter | offset | long |
| parameter | type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKSeek["NvAPKSeek"]
    AAsset_seek_callee["AAsset_seek"]
    NvAPKSeek -->|"call"| AAsset_seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_seek` | `<EXTERNAL>` | `0x32d740` | `0x427850` | No | Yes | AAsset_seek |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7d0` | — | — | INDIRECTION | No | Yes |
| `0x8a3140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NvAPKSeek | — | WRITE | Yes | Yes |
