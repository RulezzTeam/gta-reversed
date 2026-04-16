# Function: `CTaskSimpleSetPedAsAutoDriver`

> **Qualified Name:** `CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322e20` |
| **Signature** | `void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSetPedAsAutoDriver` |
| **Class** | `CTaskSimpleSetPedAsAutoDriver` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322e20` .. `0x322e2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322e20
 * Qualified namespace: CTaskSimpleSetPedAsAutoDriver
 * Class / struct (namespace): CTaskSimpleSetPedAsAutoDriver
 * Signature: void CTaskSimpleSetPedAsAutoDriver(CTaskSimpleSetPedAsAutoDriver * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleSetPedAsAutoDriver @ 0x71524c | CTaskSimpleSetPedAsAutoDriver
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleSetPedAsAutoDriver * | CTaskSimpleSetPedAsAutoDriver
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver
          (CTaskSimpleSetPedAsAutoDriver *this,CVehicle *pTargetVehicle)

{
  CTaskSimpleSetPedAsAutoDriver(this,pTargetVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322e2c` | **CALL** | `` | `(ram, 0x71524c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x322e2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetVehicle | CVehicle * | 1 |
| this | CTaskSimpleSetPedAsAutoDriver * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322e20 | — |
| stmt_0 | StmtNode | call | 0x322e2c | 0 |
| expr_1 | ExprNode | None (ram, 0x71524c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322e2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322e2c | (ram, 0x71524c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x71524c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x322e2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e20\n0x322e2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322e20 | 0x322e2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e20\n0x322e2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322e20 | 0x322e2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetVehicle | CVehicle * |
| parameter | this | CTaskSimpleSetPedAsAutoDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71524c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleSetPedAsAutoDriver["CTaskSimpleSetPedAsAutoDriver"]
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleSetPedAsAutoDriver
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleSetPedAsAutoDriver
    CTaskSimpleSetPedAsAutoDriver_callee["CTaskSimpleSetPedAsAutoDriver"]
    CTaskSimpleSetPedAsAutoDriver -->|"call"| CTaskSimpleSetPedAsAutoDriver_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSubTask` | `CTaskComplexStealCar` | `0x7027dc` |
| `CreateNextSubTask` | `CTaskComplexStealCar` | `0x702630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleSetPedAsAutoDriver` | `CTaskSimpleSetPedAsAutoDriver` | `0x71524c` | `0x322e2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x702698` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702970` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleSetPedAsAutoDriver::CTaskSimpleSetPedAsAutoDriver | CTaskSimpleSetPedAsAutoDriver | DATA | Yes | Yes |

## Class Context: `CTaskSimpleSetPedAsAutoDriver`

```mermaid
classDiagram
    class CTaskSimpleSetPedAsAutoDriver {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        CTaskSimpleSetPedAsAutoDriver()
        CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ~CTaskSimpleSetPedAsAutoDriver()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937668`
