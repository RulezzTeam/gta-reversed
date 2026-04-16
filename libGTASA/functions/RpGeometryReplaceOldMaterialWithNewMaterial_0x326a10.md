# Function: `RpGeometryReplaceOldMaterialWithNewMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326a10` |
| **Signature** | `bool8 RpGeometryReplaceOldMaterialWithNewMaterial(RpGeometry * pGeometry, RpMaterial * pOldMaterial, RpMaterial * pNewMaterial)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326a10` .. `0x326a1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326a10
 * Signature: bool8 RpGeometryReplaceOldMaterialWithNewMaterial(RpGeometry * pGeometry, RpMaterial * pOldMaterial, RpMaterial * pNewMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryReplaceOldMaterialWithNewMaterial @ 0x7f5cdc | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 RpGeometryReplaceOldMaterialWithNewMaterial
                (RpGeometry *pGeometry,RpMaterial *pOldMaterial,RpMaterial *pNewMaterial)

{
  bool8 bVar1;
  
  bVar1 = RpGeometryReplaceOldMaterialWithNewMaterial(pGeometry,pOldMaterial,pNewMaterial);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326a1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f5cdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x326a1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGeometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNewMaterial | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pOldMaterial | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeometry | RpGeometry * | 1 |
| pNewMaterial | RpMaterial * | 1 |
| pOldMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326a10 | — |
| stmt_0 | StmtNode | call | 0x326a1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f5cdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326a1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x326a1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326a1c | (register, 0x4000, 1) = (ram, 0x7f5cdc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x7f5cdc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326a1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x326a1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a10\n0x326a1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326a10 | 0x326a1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a10\n0x326a1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326a10 | 0x326a1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeometry | RpGeometry * |
| parameter | pNewMaterial | RpMaterial * |
| parameter | pOldMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5cdc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryReplaceOldMaterialWithNewMaterial["RpGeometryReplaceOldMaterialWithNewMaterial"]
    SetCarPlateMatAfterUpgradeCB_caller["SetCarPlateMatAfterUpgradeCB"]
    SetCarPlateMatAfterUpgradeCB_caller --> RpGeometryReplaceOldMaterialWithNewMaterial
    RpGeometryReplaceOldMaterialWithNewMaterial_callee["RpGeometryReplaceOldMaterialWithNewMaterial"]
    RpGeometryReplaceOldMaterialWithNewMaterial -->|"call"| RpGeometryReplaceOldMaterialWithNewMaterial_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCarPlateMatAfterUpgradeCB` | `—` | `0x7c8fbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryReplaceOldMaterialWithNewMaterial` | `—` | `0x7f5cdc` | `0x326a1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9054` | SetCarPlateMatAfterUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpGeometryReplaceOldMaterialWithNewMaterial | — | DATA | Yes | Yes |
