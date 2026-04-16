# Function: `CalcDistanceToForbiddenTrainCrossing`

> **Qualified Name:** `CGameLogic::CalcDistanceToForbiddenTrainCrossing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3239e0` |
| **Signature** | `float CalcDistanceToForbiddenTrainCrossing(CVector Point, CVector Forward, bool bIgnoreSpeed, CVector * pVecToBarrier)` |
| **Return Type** | `float` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3239e0` .. `0x3239ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3239e0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: float CalcDistanceToForbiddenTrainCrossing(CVector Point, CVector Forward, bool bIgnoreSpeed, CVector * pVecToBarrier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcDistanceToForbiddenTrainCrossing @ 0x4cf564 | CGameLogic
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 */

float CGameLogic::CalcDistanceToForbiddenTrainCrossing
                (CVector Point,CVector Forward,bool bIgnoreSpeed,CVector *pVecToBarrier)

{
  float fVar1;
  
  fVar1 = CalcDistanceToForbiddenTrainCrossing(Point,Forward,bIgnoreSpeed,pVecToBarrier);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3239ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4cf564, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (regis...` | Direct function call |
| 1 | `0x3239ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Forward | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Point | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| pVecToBarrier | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bIgnoreSpeed | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Forward | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Point | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pVecToBarrier | CVector * | 1 |
| bIgnoreSpeed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3239e0 | — |
| stmt_0 | StmtNode | call | 0x3239ec | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4cf564, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x3239ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3239ec | (register, 0x5000, 4) = (ram, 0x4cf564, 8)((VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x4cf564, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (reg... | inferred |
| 1 | 0x3239ec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239e0\n0x3239ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3239e0 | 0x3239ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239e0\n0x3239ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3239e0 | 0x3239ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Forward | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Point | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pVecToBarrier | CVector * |
| parameter | bIgnoreSpeed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf564, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcDistanceToForbiddenTrainCrossing["CalcDistanceToForbiddenTrainCrossing"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CalcDistanceToForbiddenTrainCrossing
    CalcDistanceToForbiddenTrainCrossing_callee["CalcDistanceToForbiddenTrainCrossing"]
    CalcDistanceToForbiddenTrainCrossing -->|"call"| CalcDistanceToForbiddenTrainCrossing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CTrain` | `0x7a0a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcDistanceToForbiddenTrainCrossing` | `CGameLogic` | `0x4cf564` | `0x3239ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a1278` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a131c` | CTrain::ProcessControl | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGameLogic::CalcDistanceToForbiddenTrainCrossing | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

