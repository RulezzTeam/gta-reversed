# Function: `RwImageApplyMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f280` |
| **Signature** | `RwImage * RwImageApplyMask(RwImage * image, RwImage * mask)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f280` .. `0x31f28f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f280
 * Signature: RwImage * RwImageApplyMask(RwImage * image, RwImage * mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwImageApplyMask @ 0x370f58 | (global)
 * TYPE: RwImage * | RwImage
 */

RwImage * RwImageApplyMask(RwImage *image,RwImage *mask)

{
  RwImage *pRVar1;
  
  pRVar1 = RwImageApplyMask(image,mask);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31f28c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mask | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| mask | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f280 | — |
| stmt_0 | StmtNode | call | 0x31f28c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31f28c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f28c | (register, 0x4000, 8) = (ram, 0x370f58, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x370f58, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31f28c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f280\n0x31f28c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f280 | 0x31f28c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f280\n0x31f28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f280 | 0x31f28f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | mask | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x370f58, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageApplyMask["RwImageApplyMask"]
    _rpMatFXTextureMaskCreate_caller["_rpMatFXTextureMaskCreate"]
    _rpMatFXTextureMaskCreate_caller --> RwImageApplyMask
    RwImageApplyMask_callee["RwImageApplyMask"]
    RwImageApplyMask -->|"call"| RwImageApplyMask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwImageApplyMask` | `—` | `0x370f58` | `0x31f28c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x359a28` | _rpMatFXTextureMaskCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RwImageApplyMask | — | DATA | Yes | Yes |
