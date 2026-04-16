# Function: `SkinGetBonePositionsToTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a1b0` |
| **Signature** | `void SkinGetBonePositionsToTable(RpClump * pClump, RwV3d * TransTable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a1b0` .. `0x32a1bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a1b0
 * Signature: void SkinGetBonePositionsToTable(RpClump * pClump, RwV3d * TransTable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SkinGetBonePositionsToTable @ 0x7f58ac | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: RwV3d * | RwV3d
 */

void SkinGetBonePositionsToTable(RpClump *pClump,RwV3d *TransTable)

{
  SkinGetBonePositionsToTable(pClump,TransTable);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a1bc` | **CALL** | `` | `(ram, 0x7f58ac, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32a1bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TransTable | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| TransTable | RwV3d * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a1b0 | — |
| stmt_0 | StmtNode | call | 0x32a1bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f58ac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a1bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a1bc | (ram, 0x7f58ac, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7f58ac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32a1bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1b0\n0x32a1bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a1b0 | 0x32a1bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a1b0\n0x32a1bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a1b0 | 0x32a1bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | TransTable | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f58ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkinGetBonePositionsToTable["SkinGetBonePositionsToTable"]
    RpAnimBlendClumpInit_caller["RpAnimBlendClumpInit"]
    RpAnimBlendClumpInit_caller --> SkinGetBonePositionsToTable
    SkinGetBonePositionsToTable_callee["SkinGetBonePositionsToTable"]
    SkinGetBonePositionsToTable -->|"call"| SkinGetBonePositionsToTable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpAnimBlendClumpInit` | `—` | `0x56a7d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SkinGetBonePositionsToTable` | `—` | `0x7f58ac` | `0x32a1bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56a864` | RpAnimBlendClumpInit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SkinGetBonePositionsToTable | — | DATA | Yes | Yes |
