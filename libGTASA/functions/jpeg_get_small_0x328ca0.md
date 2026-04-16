# Function: `jpeg_get_small`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ca0` |
| **Signature** | `void * jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ca0` .. `0x328caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ca0
 * Signature: void * jpeg_get_small(j_common_ptr cinfo, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_get_small @ 0x67376c | (global)
 * TYPE: void * | void
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

void * jpeg_get_small(j_common_ptr cinfo,size_t sizeofobject)

{
  void *pvVar1;
  
  pvVar1 = jpeg_get_small(cinfo,sizeofobject);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328cac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x67376c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328cac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sizeofobject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |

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
| block_0 | BlockNode | B0 | 0x328ca0 | — |
| stmt_0 | StmtNode | call | 0x328cac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x67376c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328cac | (register, 0x4000, 8) = (ram, 0x67376c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x67376c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328cac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ca0\n0x328cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ca0 | 0x328cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ca0\n0x328caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ca0 | 0x328caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67376c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    jpeg_get_small["jpeg_get_small"]
    alloc_small_caller["alloc_small"]
    alloc_small_caller --> jpeg_get_small
    jinit_memory_mgr_caller["jinit_memory_mgr"]
    jinit_memory_mgr_caller --> jpeg_get_small
    jpeg_get_small_callee["jpeg_get_small"]
    jpeg_get_small -->|"call"| jpeg_get_small_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alloc_small` | `—` | `0x672300` |
| `jinit_memory_mgr` | `—` | `0x672180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_get_small` | `—` | `0x67376c` | `0x328cac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6721a8` | jinit_memory_mgr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672410` | alloc_small | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672458` | alloc_small | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | jpeg_get_small | — | DATA | Yes | Yes |
