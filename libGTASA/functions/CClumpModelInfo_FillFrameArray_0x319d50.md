# Function: `FillFrameArray`

> **Qualified Name:** `CClumpModelInfo::FillFrameArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d50` |
| **Signature** | `void FillFrameArray(RpClump * pClump, RwFrame * * ppFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d50` .. `0x319d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d50
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void FillFrameArray(RpClump * pClump, RwFrame * * ppFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillFrameArray @ 0x55beac | CClumpModelInfo
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * * | RwFrame
 */

void CClumpModelInfo::FillFrameArray(RpClump *pClump,RwFrame **ppFrame)

{
  FillFrameArray(pClump,ppFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d5c` | **CALL** | `` | `(ram, 0x55beac, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x319d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ppFrame | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| ppFrame | RwFrame * * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319d50 | — |
| stmt_0 | StmtNode | call | 0x319d5c | 0 |
| expr_1 | ExprNode | None (ram, 0x55beac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d5c | (ram, 0x55beac, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x55beac, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x319d5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d50\n0x319d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d50 | 0x319d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d50\n0x319d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d50 | 0x319d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | ppFrame | RwFrame * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55beac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillFrameArray["FillFrameArray"]
    SetupModelNodes_caller["SetupModelNodes"]
    SetupModelNodes_caller --> FillFrameArray
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> FillFrameArray
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> FillFrameArray
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> FillFrameArray
    SetupModelNodes_caller["SetupModelNodes"]
    SetupModelNodes_caller --> FillFrameArray
    CBoat_caller["CBoat"]
    CBoat_caller --> FillFrameArray
    SetupModelNodes_caller["SetupModelNodes"]
    SetupModelNodes_caller --> FillFrameArray
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> FillFrameArray
    DebugCode_caller["DebugCode"]
    DebugCode_caller --> FillFrameArray
    CTrain_caller["CTrain"]
    CTrain_caller --> FillFrameArray
    FillFrameArray_callee["FillFrameArray"]
    FillFrameArray -->|"call"| FillFrameArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupModelNodes` | `CBike` | `0x781810` |
| `SetModelIndex` | `CBike` | `0x7817d4` |
| `SetModelIndex` | `CTrain` | `0x7a00d8` |
| `SetModelIndex` | `CBoat` | `0x78cf38` |
| `SetupModelNodes` | `CBoat` | `0x78cf74` |
| `CBoat` | `CBoat` | `0x78cc18` |
| `SetupModelNodes` | `CAutomobile` | `0x76ee24` |
| `SetModelIndex` | `CAutomobile` | `0x76ede8` |
| `DebugCode` | `CBoat` | `0x78dc38` |
| `CTrain` | `CTrain` | `0x79fdf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillFrameArray` | `CClumpModelInfo` | `0x55beac` | `0x319d5c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78ccc4` | CBoat::CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79fe9c` | CTrain::CTrain | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee20` | CAutomobile::SetModelIndex | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ee58` | CAutomobile::SetupModelNodes | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78180c` | CBike::SetModelIndex | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781844` | CBike::SetupModelNodes | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf70` | CBoat::SetModelIndex | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cfa8` | CBoat::SetupModelNodes | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78dce4` | CBoat::DebugCode | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0110` | CTrain::SetModelIndex | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CClumpModelInfo::FillFrameArray | CClumpModelInfo | DATA | Yes | Yes |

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
