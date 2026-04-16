# Function: `RwTextureSetReadCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32acb0` |
| **Signature** | `RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32acb0` .. `0x32acbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32acb0
 * Signature: RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetReadCallBack @ 0x373afc | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr * | typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr
 */

RwBool RwTextureSetReadCallBack(RwTextureCallBackRead fpCallBack)

{
  RwBool RVar1;
  
  RVar1 = RwTextureSetReadCallBack(fpCallBack);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32acbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373afc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32acbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32acbc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| fpCallBack | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fpCallBack | typedef RwTextureCallBackRead _func_RwTexture_ptr_RwChar_ptr_RwChar_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32acb0 | — |
| stmt_0 | StmtNode | call | 0x32acbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373afc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32acbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32acbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32acbc | (register, 0x4000, 4) = (ram, 0x373afc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373afc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32acbc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32acbc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acb0\n0x32acbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32acb0 | 0x32acbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32acb0\n0x32acbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32acb0 | 0x32acbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fpCallBack | typedef RwTextureCallBackRead _func_R... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373afc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetReadCallBack["RwTextureSetReadCallBack"]
    Initialise_caller["Initialise"]
    Initialise_caller --> RwTextureSetReadCallBack
    RwTextureSetReadCallBack_callee["RwTextureSetReadCallBack"]
    RwTextureSetReadCallBack -->|"call"| RwTextureSetReadCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CTxdStore` | `0x7f8928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetReadCallBack` | `—` | `0x373afc` | `0x32acbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8a64` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RwTextureSetReadCallBack | — | DATA | Yes | Yes |
