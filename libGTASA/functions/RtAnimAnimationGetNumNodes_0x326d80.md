# Function: `RtAnimAnimationGetNumNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d80` |
| **Signature** | `RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation * animation)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d80` .. `0x326d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d80
 * Signature: RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation * animation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtAnimAnimationGetNumNodes @ 0x388394 | (global)
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

RwUInt32 RtAnimAnimationGetNumNodes(RtAnimAnimation *animation)

{
  RwUInt32 RVar1;
  
  RVar1 = RtAnimAnimationGetNumNodes(animation);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x388394, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326d8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x326d8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| animation | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| animation | RtAnimAnimation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d80 | — |
| stmt_0 | StmtNode | call | 0x326d8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x388394, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x326d8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d8c | (register, 0x4000, 4) = (ram, 0x388394, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x388394, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326d8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x326d8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d80\n0x326d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d80 | 0x326d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d80\n0x326d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d80 | 0x326d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | animation | RtAnimAnimation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x388394, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtAnimAnimationGetNumNodes["RtAnimAnimationGetNumNodes"]
    UVAnimRead_caller["UVAnimRead"]
    UVAnimRead_caller --> RtAnimAnimationGetNumNodes
    RpMaterialSetUVAnim_caller["RpMaterialSetUVAnim"]
    RpMaterialSetUVAnim_caller --> RtAnimAnimationGetNumNodes
    RtAnimAnimationGetNumNodes_callee["RtAnimAnimationGetNumNodes"]
    RtAnimAnimationGetNumNodes -->|"call"| RtAnimAnimationGetNumNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UVAnimRead` | `—` | `0x35ecbc` |
| `RpMaterialSetUVAnim` | `—` | `0x35f580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtAnimAnimationGetNumNodes` | `—` | `0x388394` | `0x326d8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35eda0` | UVAnimRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35f5b8` | RpMaterialSetUVAnim | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RtAnimAnimationGetNumNodes | — | DATA | Yes | Yes |
