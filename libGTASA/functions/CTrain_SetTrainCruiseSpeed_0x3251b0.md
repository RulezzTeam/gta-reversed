# Function: `SetTrainCruiseSpeed`

> **Qualified Name:** `CTrain::SetTrainCruiseSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3251b0` |
| **Signature** | `void SetTrainCruiseSpeed(CTrain * pTrain, float NewSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3251b0` .. `0x3251bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3251b0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SetTrainCruiseSpeed(CTrain * pTrain, float NewSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTrainCruiseSpeed @ 0x7a3b38 | CTrain
 * TYPE: float | float
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CTrain::SetTrainCruiseSpeed(CTrain *pTrain,float NewSpeed)

{
  SetTrainCruiseSpeed(pTrain,NewSpeed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3251bc` | **CALL** | `` | `(ram, 0x7a3b38, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3251bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pTrain | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewSpeed | float | 1 |
| pTrain | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3251b0 | — |
| stmt_0 | StmtNode | call | 0x3251bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7a3b38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3251bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3251bc | (ram, 0x7a3b38, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x7a3b38, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3251bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251b0\n0x3251bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3251b0 | 0x3251bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3251b0\n0x3251bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3251b0 | 0x3251bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewSpeed | float |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a3b38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTrainCruiseSpeed["SetTrainCruiseSpeed"]
    SetTrainCruiseSpeed_callee["SetTrainCruiseSpeed"]
    SetTrainCruiseSpeed -->|"call"| SetTrainCruiseSpeed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTrainCruiseSpeed` | `CTrain` | `0x7a3b38` | `0x3251bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52a4e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTrain::SetTrainCruiseSpeed | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
