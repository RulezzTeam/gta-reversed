# Function: `GetAngleBetweenPoints`

> **Qualified Name:** `CGeneral::GetAngleBetweenPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329970` |
| **Signature** | `float GetAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329970` .. `0x32997f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329970
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float GetAngleBetweenPoints(float fX1, float fY1, float fX2, float fY2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAngleBetweenPoints @ 0x5d6ce4 | CGeneral
 * TYPE: float | float
 */

float CGeneral::GetAngleBetweenPoints(float fX1,float fY1,float fX2,float fY2)

{
  float fVar1;
  
  fVar1 = GetAngleBetweenPoints(fX1,fY1,fX2,fY2);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32997c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5d6ce4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32997c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fX1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fX2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| fY1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fY2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fX1 | float | 1 |
| fX2 | float | 1 |
| fY1 | float | 1 |
| fY2 | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fX1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329970 | — |
| stmt_0 | StmtNode | call | 0x32997c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5d6ce4, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32997c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32997c | (register, 0x5000, 4) = (ram, 0x5d6ce4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x5d6ce4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32997c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329970\n0x32997c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329970 | 0x32997c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329970\n0x32997f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329970 | 0x32997f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fX1 | float |
| parameter | fX2 | float |
| parameter | fY1 | float |
| parameter | fY2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6ce4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAngleBetweenPoints["GetAngleBetweenPoints"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> GetAngleBetweenPoints
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> GetAngleBetweenPoints
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> GetAngleBetweenPoints
    CanSeeEntity_caller["CanSeeEntity"]
    CanSeeEntity_caller --> GetAngleBetweenPoints
    GetAngleBetweenPoints_callee["GetAngleBetweenPoints"]
    GetAngleBetweenPoints -->|"call"| GetAngleBetweenPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `CanSeeEntity` | `CPed` | `0x695bb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAngleBetweenPoints` | `CGeneral` | `0x5d6ce4` | `0x32997c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7925c4` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695c04` | CPed::CanSeeEntity | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758320` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803aac` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGeneral::GetAngleBetweenPoints | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

