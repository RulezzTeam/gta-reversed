# Function: `FindNearestFire`

> **Qualified Name:** `CFireManager::FindNearestFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dab0` |
| **Signature** | `CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition, bool bRequireUnattendedFire, bool bRequireNonScriptFire)` |
| **Return Type** | `CFire *` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dab0` .. `0x32dabf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dab0
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: CFire * FindNearestFire(CFireManager * this, CVector * vSearchPosition, bool bRequireUnattendedFire, bool bRequireNonScriptFire)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNearestFire @ 0x5d47a4 | CFireManager
 * TYPE: bool | bool
 * TYPE: CFireManager * | CFireManager
 * TYPE: CFire * | CFire
 * TYPE: CVector * | CVector
 */

CFire * __thiscall
CFireManager::FindNearestFire
          (CFireManager *this,CVector *vSearchPosition,bool bRequireUnattendedFire,
          bool bRequireNonScriptFire)

{
  CFire *pCVar1;
  
  pCVar1 = FindNearestFire(this,vSearchPosition,bRequireUnattendedFire,bRequireNonScriptFire);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d47a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32dabc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bRequireNonScriptFire | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bRequireUnattendedFire | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| vSearchPosition | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bRequireNonScriptFire | bool | 1 |
| bRequireUnattendedFire | bool | 1 |
| this | CFireManager * | 1 |
| vSearchPosition | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CFireManager * | (register, 0x4000, 8) |
| pCVar1 | CFire * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dab0 | — |
| stmt_0 | StmtNode | call | 0x32dabc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d47a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dabc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dabc | (register, 0x4000, 8) = (ram, 0x5d47a4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1)) | (register, 0x4000, 8) | (ram, 0x5d47a4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32dabc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dab0\n0x32dabc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dab0 | 0x32dabc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dab0\n0x32dabf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dab0 | 0x32dabf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bRequireNonScriptFire | bool |
| parameter | bRequireUnattendedFire | bool |
| parameter | this | CFireManager * |
| parameter | vSearchPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d47a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestFire["FindNearestFire"]
    GetNearestFire_caller["GetNearestFire"]
    GetNearestFire_caller --> FindNearestFire
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> FindNearestFire
    FindNearestFire_caller["FindNearestFire"]
    FindNearestFire_caller --> FindNearestFire
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindNearestFire
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindNearestFire
    ScanForNearbyFires_caller["ScanForNearbyFires"]
    ScanForNearbyFires_caller --> FindNearestFire
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> FindNearestFire
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindNearestFire
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FindNearestFire
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FindNearestFire
    FindNearestFire_callee["FindNearestFire"]
    FindNearestFire -->|"call"| FindNearestFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestFire` | `CTaskComplexExtinguishFires` | `0x7667b0` |
| `CreateNextSubTask` | `CTaskComplexExtinguishFires` | `0x7665b0` |
| `FindNearestFire` | `CTaskComplexExtinguishFireOnFoot` | `0x724750` |
| `CreateFirstSubTask` | `CTaskComplexDriveFireTruck` | `0x723bb0` |
| `ControlSubTask` | `CTaskComplexDriveFireTruck` | `0x723c34` |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFireOnFoot` | `0x724664` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFires` | `0x766848` |
| `ControlSubTask` | `CTaskComplexExtinguishFires` | `0x766934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNearestFire` | `CFireManager` | `0x5d47a4` | `0x32dabc` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adc6c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b92a8` | CNearbyFireScanner::ScanForNearbyFires | CNearbyFireScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723c00` | CTaskComplexDriveFireTruck::CreateFirstSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723cb4` | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x723d2c` | CTaskComplexDriveFireTruck::ControlSubTask | CTaskComplexDriveFireTruck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7246a0` | CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724784` | CTaskComplexExtinguishFireOnFoot::FindNearestFire | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766614` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766694` | CTaskComplexExtinguishFires::CreateNextSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7667e4` | CTaskComplexExtinguishFires::GetNearestFire | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766884` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766988` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766a20` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFireManager::FindNearestFire | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

