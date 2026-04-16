# Function: `jpeg_free_large`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673784` |
| **Signature** | `void jpeg_free_large(j_common_ptr cinfo, void * object, size_t sizeofobject)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x673784` .. `0x67378b` |

## Function Metadata

**Comment:**

JMEMNOBS.C:56
DWARF DIE: caf7c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673784
 * Signature: void jpeg_free_large(j_common_ptr cinfo, void * object, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: void * | void
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JMEMNOBS.C:56
   DWARF DIE: caf7c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void jpeg_free_large(j_common_ptr cinfo,void *object,size_t sizeofobject)

{
  CMemoryMgr::Free(object);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673788` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x673788` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |
| sizeofobject | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673784 | — |
| stmt_0 | StmtNode | call | 0x673788 | 0 |
| expr_1 | ExprNode | None (ram, 0x323480, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x673788 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673788 | (ram, 0x323480, 8)((register, 0x4008, 8)) |  | (ram, 0x323480, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x673788 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673784\n0x673788"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673784 | 0x673788 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x673784\n0x67378b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673784 | 0x67378b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_free_large["jpeg_free_large"]
    jpeg_free_large_caller["jpeg_free_large"]
    jpeg_free_large_caller --> jpeg_free_large
    Free_callee["Free"]
    jpeg_free_large -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_free_large` | `—` | `0x31ca50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x673788` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5d8` | — | — | DATA | No | Yes |
| `0x31ca5c` | jpeg_free_large | — | COMPUTED_CALL | Yes | Yes |
| `0x87bd28` | — | — | INDIRECTION | No | Yes |
| `0x8de6f8` | — | — | DATA | No | Yes |
