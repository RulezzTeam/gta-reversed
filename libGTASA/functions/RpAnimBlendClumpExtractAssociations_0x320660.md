# Function: `RpAnimBlendClumpExtractAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320660` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump * pClump)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320660` .. `0x32066f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320660
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpExtractAssociations @ 0x56aef4 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

CAnimBlendAssociation * RpAnimBlendClumpExtractAssociations(RpClump *pClump)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendClumpExtractAssociations(pClump);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32066c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56aef4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32066c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320660 | — |
| stmt_0 | StmtNode | call | 0x32066c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56aef4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32066c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32066c | (register, 0x4000, 8) = (ram, 0x56aef4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x56aef4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32066c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320660\n0x32066c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320660 | 0x32066c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320660\n0x32066f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320660 | 0x32066f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56aef4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpExtractAssociations["RpAnimBlendClumpExtractAssociations"]
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> RpAnimBlendClumpExtractAssociations
    RpAnimBlendClumpExtractAssociations_callee["RpAnimBlendClumpExtractAssociations"]
    RpAnimBlendClumpExtractAssociations -->|"call"| RpAnimBlendClumpExtractAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpExtractAssociations` | `—` | `0x56aef4` | `0x32066c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640cf8` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RpAnimBlendClumpExtractAssociations | — | DATA | Yes | Yes |
