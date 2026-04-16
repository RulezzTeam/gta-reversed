# Function: `GetCameraStickModifier`

> **Qualified Name:** `CTaskSimpleClimb::GetCameraStickModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3237b0` |
| **Signature** | `void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3237b0` .. `0x3237bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3237b0
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: void GetCameraStickModifier(CTaskSimpleClimb * this, CPed * pPed, float * fAlpha, float * fBeta, float * fStickAlpha, float * fStickBeta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCameraStickModifier @ 0x748f54 | CTaskSimpleClimb
 * TYPE: CPed * | CPed
 * TYPE: float * | float
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleClimb::GetCameraStickModifier
          (CTaskSimpleClimb *this,CPed *pPed,float *fAlpha,float *fBeta,float *fStickAlpha,
          float *fStickBeta)

{
  GetCameraStickModifier(this,pPed,fAlpha,fBeta,fStickAlpha,fStickBeta);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3237bc` | **CALL** | `` | `(ram, 0x748f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3237bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fBeta | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| fAlpha | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fStickBeta | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| fStickAlpha | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| fBeta | float * | 1 |
| fAlpha | float * | 1 |
| fStickBeta | float * | 1 |
| fStickAlpha | float * | 1 |
| this | CTaskSimpleClimb * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3237b0 | — |
| stmt_0 | StmtNode | call | 0x3237bc | 0 |
| expr_1 | ExprNode | None (ram, 0x748f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3237bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3237bc | (ram, 0x748f54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x748f54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3237bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3237b0\n0x3237bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3237b0 | 0x3237bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3237b0\n0x3237bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3237b0 | 0x3237bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | fBeta | float * |
| parameter | fAlpha | float * |
| parameter | fStickBeta | float * |
| parameter | fStickAlpha | float * |
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x748f54, 8) |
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
| `GetCameraStickModifier` | `CTaskSimpleClimb` | `0x748f54` | `0x3237bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a3114` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | DATA | Yes | Yes |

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
