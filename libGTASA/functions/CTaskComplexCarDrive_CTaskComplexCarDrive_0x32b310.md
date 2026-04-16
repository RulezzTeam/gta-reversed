# Function: `CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b310` |
| **Signature** | `void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b310` .. `0x32b31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b310
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle, float fCruiseSpeed, int iDesiredCarModel, int iDrivingStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarDrive @ 0x7065cc | CTaskComplexCarDrive
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarDrive::CTaskComplexCarDrive
          (CTaskComplexCarDrive *this,CVehicle *pVehicle,float fCruiseSpeed,int iDesiredCarModel,
          int iDrivingStyle)

{
  CTaskComplexCarDrive(this,pVehicle,fCruiseSpeed,iDesiredCarModel,iDrivingStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b31c` | **CALL** | `` | `(ram, 0x7065cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fCruiseSpeed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iDrivingStyle | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| iDesiredCarModel | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarDrive * | 1 |
| fCruiseSpeed | float | 1 |
| pVehicle | CVehicle * | 1 |
| iDrivingStyle | int | 1 |
| iDesiredCarModel | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b310 | — |
| stmt_0 | StmtNode | call | 0x32b31c | 0 |
| expr_1 | ExprNode | None (ram, 0x7065cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b31c | (ram, 0x7065cc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x7065cc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b31c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b310\n0x32b31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b310 | 0x32b31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b310\n0x32b31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b310 | 0x32b31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarDrive * |
| parameter | fCruiseSpeed | float |
| parameter | pVehicle | CVehicle * |
| parameter | iDrivingStyle | int |
| parameter | iDesiredCarModel | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7065cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDrive["CTaskComplexCarDrive"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexCarDrive
    CTaskComplexCarDrive_callee["CTaskComplexCarDrive"]
    CTaskComplexCarDrive -->|"call"| CTaskComplexCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexCarDrive` | `0x6880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x7065cc` | `0x32b31c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688188` | CTaskComplexCarDrive::CreateTask | CTaskComplexCarDrive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | Yes | Yes |

## Class Context: `CTaskComplexCarDrive`

```mermaid
classDiagram
    class CTaskComplexCarDrive {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        float m_fCruiseSpeed
        int m_iDesiredCarModel
        int m_iDrivingStyle
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
        CreateTask()
        CTaskComplexCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936678`
