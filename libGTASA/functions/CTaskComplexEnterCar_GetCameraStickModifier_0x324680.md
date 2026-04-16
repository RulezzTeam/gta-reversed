# Function: `GetCameraStickModifier`

> **Qualified Name:** `CTaskComplexEnterCar::GetCameraStickModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324680` |
| **Signature** | `void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed, float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324680` .. `0x32468f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324680
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void GetCameraStickModifier(CTaskComplexEnterCar * this, CPed * pPed, float fCamDist, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCameraStickModifier @ 0x6fd968 | CTaskComplexEnterCar
 * TYPE: CPed * | CPed
 * TYPE: float * | float
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexEnterCar::GetCameraStickModifier
          (CTaskComplexEnterCar *this,CPed *pPed,float fCamDist,float *fAlpha,float *fBeta,
          float *fStickAlpha,float *fStickBeta)

{
  GetCameraStickModifier(this,pPed,fCamDist,fAlpha,fBeta,fStickAlpha,fStickBeta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32468c` | **CALL** | `` | `(ram, 0x6fd968, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32468c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fAlpha | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fCamDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fStickAlpha | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| fBeta | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fStickBeta | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| fAlpha | float * | 1 |
| fCamDist | float | 1 |
| fStickAlpha | float * | 1 |
| fBeta | float * | 1 |
| fStickBeta | float * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324680 | — |
| stmt_0 | StmtNode | call | 0x32468c | 0 |
| expr_1 | ExprNode | None (ram, 0x6fd968, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32468c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32468c | (ram, 0x6fd968, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x6fd968, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32468c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324680\n0x32468c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324680 | 0x32468c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324680\n0x32468f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324680 | 0x32468f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | fAlpha | float * |
| parameter | fCamDist | float |
| parameter | fStickAlpha | float * |
| parameter | fBeta | float * |
| parameter | fStickBeta | float * |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fd968, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCameraStickModifier["GetCameraStickModifier"]
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetCameraStickModifier
    GetCameraStickModifier_callee["GetCameraStickModifier"]
    GetCameraStickModifier -->|"call"| GetCameraStickModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCameraStickModifier` | `CTaskComplexEnterCar` | `0x6fd968` | `0x32468c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3164` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexEnterCar::GetCameraStickModifier | CTaskComplexEnterCar | DATA | Yes | Yes |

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
