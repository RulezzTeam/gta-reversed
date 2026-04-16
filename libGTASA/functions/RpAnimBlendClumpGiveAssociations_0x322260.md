# Function: `RpAnimBlendClumpGiveAssociations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322260` |
| **Signature** | `void RpAnimBlendClumpGiveAssociations(RpClump * pClump, CAnimBlendAssociation * pAssociations)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322260` .. `0x32226f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322260
 * Signature: void RpAnimBlendClumpGiveAssociations(RpClump * pClump, CAnimBlendAssociation * pAssociations)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGiveAssociations @ 0x56af18 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 */

void RpAnimBlendClumpGiveAssociations(RpClump *pClump,CAnimBlendAssociation *pAssociations)

{
  RpAnimBlendClumpGiveAssociations(pClump,pAssociations);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32226c` | **CALL** | `` | `(ram, 0x56af18, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32226c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssociations | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssociations | CAnimBlendAssociation * | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322260 | — |
| stmt_0 | StmtNode | call | 0x32226c | 0 |
| expr_1 | ExprNode | None (ram, 0x56af18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32226c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32226c | (ram, 0x56af18, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56af18, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32226c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322260\n0x32226c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322260 | 0x32226c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322260\n0x32226f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322260 | 0x32226f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssociations | CAnimBlendAssociation * |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56af18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpGiveAssociations["RpAnimBlendClumpGiveAssociations"]
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> RpAnimBlendClumpGiveAssociations
    RpAnimBlendClumpGiveAssociations_callee["RpAnimBlendClumpGiveAssociations"]
    RpAnimBlendClumpGiveAssociations -->|"call"| RpAnimBlendClumpGiveAssociations_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGiveAssociations` | `—` | `0x56af18` | `0x32226c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x640da0` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RpAnimBlendClumpGiveAssociations | — | DATA | Yes | Yes |
