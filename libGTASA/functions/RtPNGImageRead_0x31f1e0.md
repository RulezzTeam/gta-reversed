# Function: `RtPNGImageRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f1e0` |
| **Signature** | `RwImage * RtPNGImageRead(RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f1e0` .. `0x31f1ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f1e0
 * Signature: RwImage * RtPNGImageRead(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtPNGImageRead @ 0x3ad8c8 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: RwImage * | RwImage
 */

RwImage * RtPNGImageRead(RwChar *imageName)

{
  RwImage *pRVar1;
  
  pRVar1 = RtPNGImageRead(imageName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f1ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ad8c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f1ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| imageName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| imageName | RwChar * | (register, 0x4000, 8) |
| pRVar1 | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f1e0 | — |
| stmt_0 | StmtNode | call | 0x31f1ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ad8c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f1ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f1ec | (register, 0x4000, 8) = (ram, 0x3ad8c8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3ad8c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f1ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1e0\n0x31f1ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f1e0 | 0x31f1ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f1e0\n0x31f1ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f1e0 | 0x31f1ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ad8c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtPNGImageRead["RtPNGImageRead"]
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RtPNGImageRead
    LoadPNG_caller["LoadPNG"]
    LoadPNG_caller --> RtPNGImageRead
    RtPNGImageRead_callee["RtPNGImageRead"]
    RtPNGImageRead -->|"call"| RtPNGImageRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `LoadPNG` | `TextureDatabaseEntry` | `0x385514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtPNGImageRead` | `—` | `0x3ad8c8` | `0x31f1ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385530` | TextureDatabaseEntry::LoadPNG | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd94` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RtPNGImageRead | — | DATA | Yes | Yes |
