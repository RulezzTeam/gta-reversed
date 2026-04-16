# Function: `jpeg_free_small`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328af0` |
| **Signature** | `void jpeg_free_small(j_common_ptr cinfo, void * object, size_t sizeofobject)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328af0` .. `0x328aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328af0
 * Signature: void jpeg_free_small(j_common_ptr cinfo, void * object, size_t sizeofobject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: jpeg_free_small @ 0x673774 | (global)
 * TYPE: typedef j_common_ptr jpeg_common_struct * | typedef j_common_ptr jpeg_common_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

void jpeg_free_small(j_common_ptr cinfo,void *object,size_t sizeofobject)

{
  jpeg_free_small(cinfo,object,sizeofobject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328afc` | **CALL** | `` | `(ram, 0x673774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| sizeofobject | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| object | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_common_ptr jpeg_common_struct * | 1 |
| sizeofobject | typedef size_t ulong | 1 |
| object | void * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328af0 | — |
| stmt_0 | StmtNode | call | 0x328afc | 0 |
| expr_1 | ExprNode | None (ram, 0x673774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328afc | (ram, 0x673774, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x673774, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328afc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328af0\n0x328afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328af0 | 0x328afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328af0\n0x328aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328af0 | 0x328aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_common_ptr jpeg_common_stru... |
| parameter | sizeofobject | typedef size_t ulong |
| parameter | object | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x673774, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_free_small["jpeg_free_small"]
    self_destruct_caller["self_destruct"]
    self_destruct_caller --> jpeg_free_small
    free_pool_caller["free_pool"]
    free_pool_caller --> jpeg_free_small
    jpeg_free_small_callee["jpeg_free_small"]
    jpeg_free_small -->|"call"| jpeg_free_small_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `self_destruct` | `—` | `0x673724` |
| `free_pool` | `—` | `0x6735d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `jpeg_free_small` | `—` | `0x673774` | `0x328afc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6736f8` | free_pool | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673754` | self_destruct | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | jpeg_free_small | — | DATA | Yes | Yes |
