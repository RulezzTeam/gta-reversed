# Function: `CTaskComplexCarDrive`

> **Qualified Name:** `CTaskComplexCarDrive::CTaskComplexCarDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330810` |
| **Signature** | `void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarDrive` |
| **Class** | `CTaskComplexCarDrive` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330810` .. `0x33081f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330810
 * Qualified namespace: CTaskComplexCarDrive
 * Class / struct (namespace): CTaskComplexCarDrive
 * Signature: void CTaskComplexCarDrive(CTaskComplexCarDrive * this, CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexCarDrive @ 0x706654 | CTaskComplexCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCarDrive * | CTaskComplexCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexCarDrive::CTaskComplexCarDrive(CTaskComplexCarDrive *this,CVehicle *pVehicle)

{
  CTaskComplexCarDrive(this,pVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33081c` | **CALL** | `` | `(ram, 0x706654, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33081c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| this | CTaskComplexCarDrive * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330810 | — |
| stmt_0 | StmtNode | call | 0x33081c | 0 |
| expr_1 | ExprNode | None (ram, 0x706654, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33081c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33081c | (ram, 0x706654, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x706654, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33081c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330810\n0x33081c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330810 | 0x33081c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330810\n0x33081f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330810 | 0x33081f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | this | CTaskComplexCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x706654, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexCarDrive["CTaskComplexCarDrive"]
    SetPedInCarDirect_caller["SetPedInCarDirect"]
    SetPedInCarDirect_caller --> CTaskComplexCarDrive
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexCarDrive
    CTaskComplexCarDrive_callee["CTaskComplexCarDrive"]
    CTaskComplexCarDrive -->|"call"| CTaskComplexCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedInCarDirect` | `CCarEnterExit` | `0x71b044` |
| `CreateSubTask` | `CTaskComplexProstituteSolicit` | `0x72febc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexCarDrive` | `CTaskComplexCarDrive` | `0x706654` | `0x33081c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71b160` | CCarEnterExit::SetPedInCarDirect | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ffe4` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | Yes | Yes |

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
