# Function: `ProcessBuoyancy`

> **Qualified Name:** `cBuoyancy::ProcessBuoyancy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322380` |
| **Signature** | `bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)` |
| **Return Type** | `bool` |
| **Namespace** | `cBuoyancy` |
| **Class** | `cBuoyancy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322380` .. `0x32238f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322380
 * Qualified namespace: cBuoyancy
 * Class / struct (namespace): cBuoyancy
 * Signature: bool ProcessBuoyancy(cBuoyancy * this, CPhysical * pPhysical, float fBouyConst, CVector * pCentreOfBuoyancy, CVector * pBuoyancyForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessBuoyancy @ 0x791c98 | cBuoyancy
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: cBuoyancy * | cBuoyancy
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

bool __thiscall
cBuoyancy::ProcessBuoyancy
          (cBuoyancy *this,CPhysical *pPhysical,float fBouyConst,CVector *pCentreOfBuoyancy,
          CVector *pBuoyancyForce)

{
  bool bVar1;
  
  bVar1 = ProcessBuoyancy(this,pPhysical,fBouyConst,pCentreOfBuoyancy,pBuoyancyForce);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32238c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x791c98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32238c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32238c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPhysical | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCentreOfBuoyancy | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| fBouyConst | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pBuoyancyForce | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| pCentreOfBuoyancy | CVector * | 1 |
| fBouyConst | float | 1 |
| pBuoyancyForce | CVector * | 1 |
| this | cBuoyancy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322380 | — |
| stmt_0 | StmtNode | call | 0x32238c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x791c98, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32238c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32238c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32238c | (register, 0x4000, 1) = (ram, 0x791c98, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x791c98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32238c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32238c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322380\n0x32238c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322380 | 0x32238c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322380\n0x32238f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322380 | 0x32238f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | pCentreOfBuoyancy | CVector * |
| parameter | fBouyConst | float |
| parameter | pBuoyancyForce | CVector * |
| parameter | this | cBuoyancy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x791c98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessBuoyancy["ProcessBuoyancy"]
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ProcessBuoyancy
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessBuoyancy
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ProcessBuoyancy
    ProcessBuoyancy_caller["ProcessBuoyancy"]
    ProcessBuoyancy_caller --> ProcessBuoyancy
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessBuoyancy
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessBuoyancy -->|"call"| ProcessBuoyancy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessBuoyancy` | `CBike` | `0x782654` |
| `ProcessControl` | `CObject` | `0x63c790` |
| `ProcessBuoyancy` | `CAutomobile` | `0x773ba8` |
| `ProcessBuoyancy` | `CPed` | `0x698078` |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessBuoyancy` | `cBuoyancy` | `0x791c98` | `0x32238c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63c9fc` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6980f0` | CPed::ProcessBuoyancy | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773cb4` | CAutomobile::ProcessBuoyancy | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782698` | CBike::ProcessBuoyancy | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a0c80` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | cBuoyancy::ProcessBuoyancy | cBuoyancy | DATA | Yes | Yes |

## Class Context: `cBuoyancy`

```mermaid
classDiagram
    class cBuoyancy {
        CVector Pos
        CMatrix mat
        CPhysical * pObject
        CVector ShipPos
        float fWaterLevel
        ProcessBuoyancyBoat()
        ProcessBuoyancy()
        ProcessBuoyancy()
        PreCalcSetup()
        AddSplashParticles()
    }
    note "No inheritance relations found"
```

