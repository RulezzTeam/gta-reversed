# Function: `jpeg_get_large`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67377c` |
| **Signature** | `void * jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x67377c` .. `0x673783` |

## Function Metadata

**Comment:**

JMEMNOBS.C:50
DWARF DIE: caf787
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67377c
 * Signature: void * jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

/* JMEMNOBS.C:50
   DWARF DIE: caf787
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * jpeg_get_large(j_common_ptr cinfo,size_t sizeofobject)

{
  void *pvVar1;
  
  pvVar1 = CMemoryMgr::Malloc(sizeofobject);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x673780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 1 | 2 | 1 |
| sizeofobject | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sizeofobject | typedef size_t ulong | 1 |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar1 | void * | (register, 0x4000, 8) |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67377c | — |
| stmt_0 | StmtNode | call | 0x673780 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x673780 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673780 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x673780 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67377c\n0x673780"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67377c | 0x673780 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67377c\n0x673783"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67377c | 0x673783 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeofobject | typedef size_t ulong |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_get_large["jpeg_get_large"]
    jpeg_get_large_caller["jpeg_get_large"]
    jpeg_get_large_caller --> jpeg_get_large
    Malloc_callee["Malloc"]
    jpeg_get_large -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_get_large` | `—` | `0x322860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x673780` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424e0` | — | — | DATA | No | Yes |
| `0x32286c` | jpeg_get_large | — | COMPUTED_CALL | Yes | Yes |
| `0x87bd20` | — | — | INDIRECTION | No | Yes |
| `0x8de6e0` | — | — | DATA | No | Yes |
