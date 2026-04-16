# Function: `RwTextureSetMipmapping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3276b0` |
| **Signature** | `RwBool RwTextureSetMipmapping(RwBool enable)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3276b0` .. `0x3276bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3276b0
 * Signature: RwBool RwTextureSetMipmapping(RwBool enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetMipmapping @ 0x373b44 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool RwTextureSetMipmapping(RwBool enable)

{
  RwBool RVar1;
  
  RVar1 = RwTextureSetMipmapping(enable);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3276bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373b44, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3276bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3276bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x3276b0 | — |
| stmt_0 | StmtNode | call | 0x3276bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373b44, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3276bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3276bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3276bc | (register, 0x4000, 4) = (ram, 0x373b44, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x373b44, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3276bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3276bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276b0\n0x3276bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3276b0 | 0x3276bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3276b0\n0x3276bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3276b0 | 0x3276bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373b44, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetMipmapping["RwTextureSetMipmapping"]
    ProcessPCMenuOptions_caller["ProcessPCMenuOptions"]
    ProcessPCMenuOptions_caller --> RwTextureSetMipmapping
    RsRwInitialize_caller["RsRwInitialize"]
    RsRwInitialize_caller --> RwTextureSetMipmapping
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwTextureSetMipmapping
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RwTextureSetMipmapping -->|"call"| RwTextureSetMipmapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPCMenuOptions` | `CMenuManager` | `0x61b430` |
| `RsRwInitialize` | `—` | `0x6d4acc` |
| `RwTextureStreamRead` | `—` | `0x36c670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetMipmapping` | `—` | `0x373b44` | `0x3276bc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36c72c` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c760` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c7b8` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c7f8` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b74` | RsRwInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61b66c` | CMenuManager::ProcessPCMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RwTextureSetMipmapping | — | DATA | Yes | Yes |
