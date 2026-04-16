# Function: `jpeg_get_small`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67376c` |
| **Signature** | `void * jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x67376c` .. `0x673773` |

## Function Metadata

**Comment:**

JMEMNOBS.C:30
DWARF DIE: caf706
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67376c
 * Signature: void * jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JMEMNOBS.C:30
   DWARF DIE: caf706
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * jpeg_get_small(j_common_ptr cinfo,size_t sizeofobject)

{
  void *pvVar1;
  
  pvVar1 = CMemoryMgr::Malloc(sizeofobject);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x673770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | — | — | — |
| pvVar1 | (register, 0x4000, 8) | ? | — | 1 | 2 | 1 |
| sizeofobject | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67376c | — |
| stmt_0 | StmtNode | call | 0x673770 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x673770 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673770 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x673770 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67376c\n0x673770"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67376c | 0x673770 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67376c\n0x673773"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67376c | 0x673773 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_get_small["jpeg_get_small"]
    jpeg_get_small_caller["jpeg_get_small"]
    jpeg_get_small_caller --> jpeg_get_small
    Malloc_callee["Malloc"]
    jpeg_get_small -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_get_small` | `—` | `0x328ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x673770` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945700` | — | — | DATA | No | Yes |
| `0x328cac` | jpeg_get_small | — | COMPUTED_CALL | Yes | Yes |
| `0x87bd10` | — | — | INDIRECTION | No | Yes |
| `0x8de6b0` | — | — | DATA | No | Yes |
