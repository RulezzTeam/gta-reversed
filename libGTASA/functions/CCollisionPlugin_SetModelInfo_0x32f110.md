# Function: `SetModelInfo`

> **Qualified Name:** `CCollisionPlugin::SetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f110` |
| **Signature** | `void SetModelInfo(CClumpModelInfo * pModelInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionPlugin` |
| **Class** | `CCollisionPlugin` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f110` .. `0x32f11f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f110
 * Qualified namespace: CCollisionPlugin
 * Class / struct (namespace): CCollisionPlugin
 * Signature: void SetModelInfo(CClumpModelInfo * pModelInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelInfo @ 0x4a3db4 | CCollisionPlugin
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

void CCollisionPlugin::SetModelInfo(CClumpModelInfo *pModelInfo)

{
  SetModelInfo(pModelInfo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f11c` | **CALL** | `` | `(ram, 0x4a3db4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f11c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModelInfo | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModelInfo | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f110 | — |
| stmt_0 | StmtNode | call | 0x32f11c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a3db4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f11c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f11c | (ram, 0x4a3db4, 8)((register, 0x4000, 8)) |  | (ram, 0x4a3db4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f11c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f110\n0x32f11c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f110 | 0x32f11c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f110\n0x32f11f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f110 | 0x32f11f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModelInfo | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a3db4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelInfo["SetModelInfo"]
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> SetModelInfo
    SetModelInfo_callee["SetModelInfo"]
    SetModelInfo -->|"call"| SetModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadClumpFile` | `CFileLoader` | `0x5d054c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelInfo` | `CCollisionPlugin` | `0x4a3db4` | `0x32f11c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d05b8` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d05d0` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCollisionPlugin::SetModelInfo | CCollisionPlugin | DATA | Yes | Yes |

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

