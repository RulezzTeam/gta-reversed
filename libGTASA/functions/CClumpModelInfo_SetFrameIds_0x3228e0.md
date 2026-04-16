# Function: `SetFrameIds`

> **Qualified Name:** `CClumpModelInfo::SetFrameIds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3228e0` |
| **Signature** | `void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation * pAssocArray)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3228e0` .. `0x3228ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3228e0
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void SetFrameIds(CClumpModelInfo * this, RwObjectNameIdAssocation * pAssocArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFrameIds @ 0x55bec8 | CClumpModelInfo
 * TYPE: RwObjectNameIdAssocation * | RwObjectNameIdAssocation
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

void __thiscall
CClumpModelInfo::SetFrameIds(CClumpModelInfo *this,RwObjectNameIdAssocation *pAssocArray)

{
  SetFrameIds(this,pAssocArray);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3228ec` | **CALL** | `` | `(ram, 0x55bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3228ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAssocArray | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAssocArray | RwObjectNameIdAssocation * | 1 |
| this | CClumpModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3228e0 | — |
| stmt_0 | StmtNode | call | 0x3228ec | 0 |
| expr_1 | ExprNode | None (ram, 0x55bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3228ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3228ec | (ram, 0x55bec8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55bec8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3228ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228e0\n0x3228ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3228e0 | 0x3228ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228e0\n0x3228ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3228e0 | 0x3228ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAssocArray | RwObjectNameIdAssocation * |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55bec8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrameIds["SetFrameIds"]
    SetClump_caller["SetClump"]
    SetClump_caller --> SetFrameIds
    SetClump_caller["SetClump"]
    SetClump_caller --> SetFrameIds
    SetFrameIds_callee["SetFrameIds"]
    SetFrameIds -->|"call"| SetFrameIds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CPedModelInfo` | `0x55d514` |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFrameIds` | `CClumpModelInfo` | `0x55bec8` | `0x3228ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55d538` | CPedModelInfo::SetClump | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e1c0` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CClumpModelInfo::SetFrameIds | CClumpModelInfo | DATA | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
