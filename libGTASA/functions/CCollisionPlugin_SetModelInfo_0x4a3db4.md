# Function: `SetModelInfo`

> **Qualified Name:** `CCollisionPlugin::SetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a3db4` |
| **Signature** | `void SetModelInfo(CClumpModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionPlugin` |
| **Class** | `CCollisionPlugin` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4a3db4` .. `0x4a3dbf` |

## Function Metadata

**Comment:**

CollisionPlugin.cpp:230
DWARF DIE: 4aa06f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a3db4
 * Qualified namespace: CCollisionPlugin
 * Class / struct (namespace): CCollisionPlugin
 * Signature: void SetModelInfo(CClumpModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* CollisionPlugin.cpp:230
   DWARF DIE: 4aa06f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCollisionPlugin::SetModelInfo(CClumpModelInfo *pModelInfo)

{
  gpCollisionModelInfo = pModelInfo;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a3db8` | **COPY** | `(ram, 0xa76088, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a3dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4a3dbc` | **COPY** | `(ram, 0xa76088, 8)` | `(ram, 0xa76088, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a3db4 | — |
| stmt_0 | StmtNode | assignment | 0x4a3db8 | 0 |
| expr_1 | ExprNode | (ram, 0xa76088, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4a3dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a3dbc | 2 |
| expr_5 | ExprNode | (ram, 0xa76088, 8) (ram, 0xa76088, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a3db8 | (ram, 0xa76088, 8) = copy((register, 0x4000, 8)) | (ram, 0xa76088, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x4a3dbc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4a3dbc | (ram, 0xa76088, 8) = copy((ram, 0xa76088, 8)) | (ram, 0xa76088, 8) | (ram, 0xa76088, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3db4\n0x4a3dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a3db4 | 0x4a3dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a3db4\n0x4a3dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a3db4 | 0x4a3dbf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelInfo["SetModelInfo"]
    SetModelInfo_caller["SetModelInfo"]
    SetModelInfo_caller --> SetModelInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelInfo` | `CCollisionPlugin` | `0x32f110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948938` | — | — | DATA | No | Yes |
| `0x32f11c` | CCollisionPlugin::SetModelInfo | CCollisionPlugin | COMPUTED_CALL | Yes | Yes |
| `0x870f68` | — | — | INDIRECTION | No | Yes |
| `0x8b16a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa76000` | — | CCollisionPlugin::SetModelInfo | CCollisionPlugin | DATA | Yes | Yes |

## Class Context: `CCollisionPlugin`

```mermaid
classDiagram
    class CCollisionPlugin {
        undefined ?
        SetModelInfo()
        PluginAttach()
        PluginAttach()
        SetModelInfo()
    }
    note "No inheritance relations found"
```

