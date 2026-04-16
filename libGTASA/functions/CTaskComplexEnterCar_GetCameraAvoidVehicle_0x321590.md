# Function: `GetCameraAvoidVehicle`

> **Qualified Name:** `CTaskComplexEnterCar::GetCameraAvoidVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321590` |
| **Signature** | `CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321590` .. `0x32159f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321590
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CVehicle * GetCameraAvoidVehicle(CTaskComplexEnterCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCameraAvoidVehicle @ 0x6fddb4 | CTaskComplexEnterCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVehicle * __thiscall CTaskComplexEnterCar::GetCameraAvoidVehicle(CTaskComplexEnterCar *this)

{
  CVehicle *pCVar1;
  
  pCVar1 = GetCameraAvoidVehicle(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32159c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fddb4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32159c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321590 | — |
| stmt_0 | StmtNode | call | 0x32159c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6fddb4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32159c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32159c | (register, 0x4000, 8) = (ram, 0x6fddb4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6fddb4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32159c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321590\n0x32159c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321590 | 0x32159c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321590\n0x32159f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321590 | 0x32159f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fddb4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCameraAvoidVehicle["GetCameraAvoidVehicle"]
    BuildCacheOfCameraCollision_caller["BuildCacheOfCameraCollision"]
    BuildCacheOfCameraCollision_caller --> GetCameraAvoidVehicle
    GetCameraAvoidVehicle_callee["GetCameraAvoidVehicle"]
    GetCameraAvoidVehicle -->|"call"| GetCameraAvoidVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCameraAvoidVehicle` | `CTaskComplexEnterCar` | `0x6fddb4` | `0x32159c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a25d4` | CCollision::BuildCacheOfCameraCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskComplexEnterCar::GetCameraAvoidVehicle | CTaskComplexEnterCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
