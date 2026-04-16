# Function: `CTaskComplexDrivePointRoute`

> **Qualified Name:** `CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d500` |
| **Signature** | `void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDrivePointRoute` |
| **Class** | `CTaskComplexDrivePointRoute` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d500` .. `0x32d50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d500
 * Qualified namespace: CTaskComplexDrivePointRoute
 * Class / struct (namespace): CTaskComplexDrivePointRoute
 * Signature: void CTaskComplexDrivePointRoute(CTaskComplexDrivePointRoute * this, CVehicle * pVehicle, CPointRoute * route, float fCruiseSpeed, int iMode, int iDesiredCarModel, float fTargetRadius, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDrivePointRoute @ 0x707a5c | CTaskComplexDrivePointRoute
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskComplexDrivePointRoute * | CTaskComplexDrivePointRoute
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute
          (CTaskComplexDrivePointRoute *this,CVehicle *pVehicle,CPointRoute *route,
          float fCruiseSpeed,int iMode,int iDesiredCarModel,float fTargetRadius,int iDrivingStyle)

{
  CTaskComplexDrivePointRoute
            (this,pVehicle,route,fCruiseSpeed,iMode,iDesiredCarModel,fTargetRadius,iDrivingStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d50c` | **CALL** | `` | `(ram, 0x707a5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d50c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMode | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| iDesiredCarModel | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| route | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMode | int | 1 |
| fCruiseSpeed | float | 1 |
| fTargetRadius | float | 1 |
| iDesiredCarModel | int | 1 |
| iDrivingStyle | int | 1 |
| this | CTaskComplexDrivePointRoute * | 1 |
| route | CPointRoute * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d500 | — |
| stmt_0 | StmtNode | call | 0x32d50c | 0 |
| expr_1 | ExprNode | None (ram, 0x707a5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d50c | (ram, 0x707a5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x5020, 4), (register, 0x4028, 4)) |  | (ram, 0x707a5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d50c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d500\n0x32d50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d500 | 0x32d50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d500\n0x32d50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d500 | 0x32d50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMode | int |
| parameter | fCruiseSpeed | float |
| parameter | fTargetRadius | float |
| parameter | iDesiredCarModel | int |
| parameter | iDrivingStyle | int |
| parameter | this | CTaskComplexDrivePointRoute * |
| parameter | route | CPointRoute * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x707a5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDrivePointRoute["CTaskComplexDrivePointRoute"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexDrivePointRoute
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskComplexDrivePointRoute
    CTaskComplexDrivePointRoute_callee["CTaskComplexDrivePointRoute"]
    CTaskComplexDrivePointRoute -->|"call"| CTaskComplexDrivePointRoute_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexDrivePointRoute` | `0x687c44` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDrivePointRoute` | `CTaskComplexDrivePointRoute` | `0x707a5c` | `0x32d50c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x687db4` | CTaskComplexDrivePointRoute::CreateTask | CTaskComplexDrivePointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501cec` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a414` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute | CTaskComplexDrivePointRoute | DATA | Yes | Yes |

## Class Context: `CTaskComplexDrivePointRoute`

```mermaid
classDiagram
    class CTaskComplexDrivePointRoute {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        CPointRoute * m_pRoute
        float m_fCruiseSpeed
        int m_iMode
        CreateTask()
        CTaskComplexDrivePointRoute()
        CreateTask()
        CTaskComplexDrivePointRoute()
        virtual ~CTaskComplexDrivePointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9368b8`
