# Function: `RwTextureSetAutoMipmapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc30` |
| **Signature** | `RwBool RwTextureSetAutoMipmapping(RwBool enable)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc30` .. `0x32cc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc30
 * Signature: RwBool RwTextureSetAutoMipmapping(RwBool enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetAutoMipmapping @ 0x373b8c | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwTextureSetAutoMipmapping(RwBool enable)

{
  RwBool RVar1;
  
  RVar1 = RwTextureSetAutoMipmapping(enable);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373b8c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32cc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32cc3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| enable | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| enable | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc30 | — |
| stmt_0 | StmtNode | call | 0x32cc3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373b8c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32cc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32cc3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc3c | (register, 0x4000, 4) = (ram, 0x373b8c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x373b8c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32cc3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32cc3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc30\n0x32cc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc30 | 0x32cc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc30\n0x32cc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc30 | 0x32cc3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373b8c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetAutoMipmapping["RwTextureSetAutoMipmapping"]
    RsRwInitialize_caller["RsRwInitialize"]
    RsRwInitialize_caller --> RwTextureSetAutoMipmapping
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwTextureSetAutoMipmapping
    RwTextureSetAutoMipmapping_callee["RwTextureSetAutoMipmapping"]
    RwTextureSetAutoMipmapping -->|"call"| RwTextureSetAutoMipmapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RsRwInitialize` | `—` | `0x6d4acc` |
| `RwTextureStreamRead` | `—` | `0x36c670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetAutoMipmapping` | `—` | `0x373b8c` | `0x32cc3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36c768` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c7c0` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c800` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b7c` | RsRwInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTextureSetAutoMipmapping | — | DATA | Yes | Yes |
