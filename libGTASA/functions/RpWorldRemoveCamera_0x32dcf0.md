# Function: `RpWorldRemoveCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dcf0` |
| **Signature** | `RpWorld * RpWorldRemoveCamera(RpWorld * world, RwCamera * camera)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dcf0` .. `0x32dcff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dcf0
 * Signature: RpWorld * RpWorldRemoveCamera(RpWorld * world, RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldRemoveCamera @ 0x3c792c | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwCamera * | RwCamera
 */

RpWorld * RpWorldRemoveCamera(RpWorld *world,RwCamera *camera)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpWorldRemoveCamera(world,camera);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dcfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c792c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32dcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| camera | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dcf0 | — |
| stmt_0 | StmtNode | call | 0x32dcfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c792c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dcfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dcfc | (register, 0x4000, 8) = (ram, 0x3c792c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3c792c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32dcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcf0\n0x32dcfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dcf0 | 0x32dcfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dcf0\n0x32dcff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dcf0 | 0x32dcff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c792c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveCamera["RpWorldRemoveCamera"]
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> RpWorldRemoveCamera
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> RpWorldRemoveCamera
    RpWorldRemoveCamera_callee["RpWorldRemoveCamera"]
    RpWorldRemoveCamera -->|"call"| RpWorldRemoveCamera_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewTileRendererCB` | `—` | `0x5d8158` |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldRemoveCamera` | `—` | `0x3c792c` | `0x32dcfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d59d0` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d856c` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RpWorldRemoveCamera | — | DATA | Yes | Yes |
