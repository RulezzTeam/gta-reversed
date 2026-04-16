# Function: `jpeg_get_large`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322860` |
| **Signature** | `void * jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322860` .. `0x32286f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322860
 * Signature: void * jpeg_get_large(j_common_ptr cinfo, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_get_large @ 0x67377c | (global)
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 */

void * jpeg_get_large(j_common_ptr cinfo,size_t sizeofobject)

{
  void *pvVar1;
  
  pvVar1 = jpeg_get_large(cinfo,sizeofobject);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32286c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x67377c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32286c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| sizeofobject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322860 | — |
| stmt_0 | StmtNode | call | 0x32286c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x67377c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32286c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32286c | (register, 0x4000, 8) = (ram, 0x67377c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x67377c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32286c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322860\n0x32286c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322860 | 0x32286c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322860\n0x32286f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322860 | 0x32286f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sizeofobject | typedef size_t ulong |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67377c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_get_large["jpeg_get_large"]
    alloc_large_caller["alloc_large"]
    alloc_large_caller --> jpeg_get_large
    realize_virt_arrays_caller["realize_virt_arrays"]
    realize_virt_arrays_caller --> jpeg_get_large
    jpeg_get_large_callee["jpeg_get_large"]
    jpeg_get_large -->|"call"| jpeg_get_large_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alloc_large` | `—` | `0x6724c0` |
| `realize_virt_arrays` | `—` | `0x672964` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_get_large` | `—` | `0x67377c` | `0x32286c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67256c` | alloc_large | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672bb0` | realize_virt_arrays | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672de0` | realize_virt_arrays | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | jpeg_get_large | — | DATA | Yes | Yes |
