# Function: `CTrain`

> **Qualified Name:** `CTrain::CTrain`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a050` |
| **Signature** | `void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a050` .. `0x31a05f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a050
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void CTrain(CTrain * this, int nModelIndex, UInt8 CreatedBy)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTrain @ 0x79fdf8 | CTrain
 * TYPE: CTrain * | CTrain
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTrain::CTrain(CTrain *this,int nModelIndex,UInt8 CreatedBy)

{
  CTrain(this,nModelIndex,CreatedBy);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a05c` | **CALL** | `` | `(ram, 0x79fdf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31a05c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| CreatedBy | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |
| nModelIndex | int | 1 |
| CreatedBy | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a050 | — |
| stmt_0 | StmtNode | call | 0x31a05c | 0 |
| expr_1 | ExprNode | None (ram, 0x79fdf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a05c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a05c | (ram, 0x79fdf8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x79fdf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31a05c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a050\n0x31a05c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a050 | 0x31a05c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a050\n0x31a05f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a050 | 0x31a05f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |
| parameter | nModelIndex | int |
| parameter | CreatedBy | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79fdf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTrain["CTrain"]
    LoadVehiclePool_caller["LoadVehiclePool"]
    LoadVehiclePool_caller --> CTrain
    GetNewVehicleDependingOnCarModel_caller["GetNewVehicleDependingOnCarModel"]
    GetNewVehicleDependingOnCarModel_caller --> CTrain
    DoInternalProcessing_caller["DoInternalProcessing"]
    DoInternalProcessing_caller --> CTrain
    CTrain_callee["CTrain"]
    CTrain -->|"call"| CTrain_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadVehiclePool` | `CPools` | `0x679d9c` |
| `GetNewVehicleDependingOnCarModel` | `CCarCtrl` | `0x4aada8` |
| `DoInternalProcessing` | `CCarGenerator` | `0x78f560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTrain` | `CTrain` | `0x79fdf8` | `0x31a05c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aae90` | CCarCtrl::GetNewVehicleDependingOnCarModel | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679f18` | CPools::LoadVehiclePool | CPools | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fe88` | CCarGenerator::DoInternalProcessing | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTrain::CTrain | CTrain | DATA | Yes | Yes |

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
