# Function: `CTaskSimpleClimb`

> **Qualified Name:** `CTaskSimpleClimb::CTaskSimpleClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a30` |
| **Signature** | `void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a30` .. `0x329a3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a30
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void CTaskSimpleClimb(CTaskSimpleClimb * this, CEntity * pClimbEnt, CVector * vecTarget, float fHeading, uint8 nSurfaceType, int8 nHeight, bool bForceClimb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleClimb @ 0x747bb8 | CTaskSimpleClimb
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 */

void __thiscall
CTaskSimpleClimb::CTaskSimpleClimb
          (CTaskSimpleClimb *this,CEntity *pClimbEnt,CVector *vecTarget,float fHeading,
          uint8 nSurfaceType,int8 nHeight,bool bForceClimb)

{
  CTaskSimpleClimb(this,pClimbEnt,vecTarget,fHeading,nSurfaceType,nHeight,bForceClimb);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a3c` | **CALL** | `` | `(ram, 0x747bb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pClimbEnt | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fHeading | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| bForceClimb | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| nHeight | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleClimb * | 1 |
| vecTarget | CVector * | 1 |
| pClimbEnt | CEntity * | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| fHeading | float | 1 |
| bForceClimb | bool | 1 |
| nHeight | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329a30 | — |
| stmt_0 | StmtNode | call | 0x329a3c | 0 |
| expr_1 | ExprNode | None (ram, 0x747bb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329a3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a3c | (ram, 0x747bb8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x747bb8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329a3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a30\n0x329a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a30 | 0x329a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a30\n0x329a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a30 | 0x329a3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClimb * |
| parameter | vecTarget | CVector * |
| parameter | pClimbEnt | CEntity * |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | fHeading | float |
| parameter | bForceClimb | bool |
| parameter | nHeight | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x747bb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleClimb["CTaskSimpleClimb"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleClimb
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskSimpleClimb
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleClimb
    CTaskSimpleClimb_callee["CTaskSimpleClimb"]
    CTaskSimpleClimb -->|"call"| CTaskSimpleClimb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexInWater` | `0x6f8cd4` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `CreateTask` | `CTaskSimpleClimb` | `0x6852a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x747bb8` | `0x329a3c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6854b8` | CTaskSimpleClimb::CreateTask | CTaskSimpleClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553d90` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8d80` | CTaskComplexInWater::CreateNextSubTask | CTaskComplexInWater | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleClimb::CTaskSimpleClimb | CTaskSimpleClimb | DATA | Yes | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
