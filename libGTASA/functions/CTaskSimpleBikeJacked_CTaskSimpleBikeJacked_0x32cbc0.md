# Function: `CTaskSimpleBikeJacked`

> **Qualified Name:** `CTaskSimpleBikeJacked::CTaskSimpleBikeJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cbc0` |
| **Signature** | `void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBikeJacked` |
| **Class** | `CTaskSimpleBikeJacked` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cbc0` .. `0x32cbcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cbc0
 * Qualified namespace: CTaskSimpleBikeJacked
 * Class / struct (namespace): CTaskSimpleBikeJacked
 * Signature: void CTaskSimpleBikeJacked(CTaskSimpleBikeJacked * this, CVehicle * pTargetVehicle, int iTargetDoor, int iDownTime, CPed * pDraggingPed, bool bWasDriver)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleBikeJacked @ 0x714820 | CTaskSimpleBikeJacked
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleBikeJacked::CTaskSimpleBikeJacked
          (CTaskSimpleBikeJacked *this,CVehicle *pTargetVehicle,int iTargetDoor,int iDownTime,
          CPed *pDraggingPed,bool bWasDriver)

{
  CTaskSimpleBikeJacked(this,pTargetVehicle,iTargetDoor,iDownTime,pDraggingPed,bWasDriver);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cbcc` | **CALL** | `` | `(ram, 0x714820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32cbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iTargetDoor | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pDraggingPed | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| iDownTime | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| bWasDriver | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBikeJacked * | 1 |
| iTargetDoor | int | 1 |
| pTargetVehicle | CVehicle * | 1 |
| pDraggingPed | CPed * | 1 |
| iDownTime | int | 1 |
| bWasDriver | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cbc0 | — |
| stmt_0 | StmtNode | call | 0x32cbcc | 0 |
| expr_1 | ExprNode | None (ram, 0x714820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cbcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cbcc | (ram, 0x714820, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x714820, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32cbcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cbc0\n0x32cbcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cbc0 | 0x32cbcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cbc0\n0x32cbcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cbc0 | 0x32cbcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBikeJacked * |
| parameter | iTargetDoor | int |
| parameter | pTargetVehicle | CVehicle * |
| parameter | pDraggingPed | CPed * |
| parameter | iDownTime | int |
| parameter | bWasDriver | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x714820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleBikeJacked["CTaskSimpleBikeJacked"]
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> CTaskSimpleBikeJacked
    CTaskSimpleBikeJacked_callee["CTaskSimpleBikeJacked"]
    CTaskSimpleBikeJacked -->|"call"| CTaskSimpleBikeJacked_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x714820` | `0x32cbcc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x700208` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700260` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleBikeJacked::CTaskSimpleBikeJacked | CTaskSimpleBikeJacked | DATA | Yes | Yes |

## Class Context: `CTaskSimpleBikeJacked`

```mermaid
classDiagram
    class CTaskSimpleBikeJacked {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        AnimationId m_nFinishAnim
        CVehicle * m_pTargetVehicle
        CTaskSimpleBikeJacked()
        CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual ~CTaskSimpleBikeJacked()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937598`
