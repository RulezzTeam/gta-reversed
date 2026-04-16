# Function: `FindClosestPoliceRestartPoint`

> **Qualified Name:** `CRestart::FindClosestPoliceRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c4d0` |
| **Signature** | `void FindClosestPoliceRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c4d0` .. `0x31c4df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c4d0
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void FindClosestPoliceRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestPoliceRestartPoint @ 0x4ed0b4 | CRestart
 * TYPE: CVector * | CVector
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
 * TYPE: float * | float
 */

void CRestart::FindClosestPoliceRestartPoint
               (CVector TestPoint,CVector *ClosestPoint,float *pHeading)

{
  FindClosestPoliceRestartPoint(TestPoint,ClosestPoint,pHeading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c4dc` | **CALL** | `` | `(ram, 0x4ed0b4, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 1 | `0x31c4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ClosestPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TestPoint | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pHeading | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ClosestPoint | CVector * | 1 |
| TestPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pHeading | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c4d0 | — |
| stmt_0 | StmtNode | call | 0x31c4dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4ed0b4, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31c4dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c4dc | (ram, 0x4ed0b4, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4ed0b4, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (re... | inferred |
| 1 | 0x31c4dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4d0\n0x31c4dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c4d0 | 0x31c4dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c4d0\n0x31c4df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c4d0 | 0x31c4df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ClosestPoint | CVector * |
| parameter | TestPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pHeading | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ed0b4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestPoliceRestartPoint["FindClosestPoliceRestartPoint"]
    Update_caller["Update"]
    Update_caller --> FindClosestPoliceRestartPoint
    FindClosestPoliceRestartPoint_callee["FindClosestPoliceRestartPoint"]
    FindClosestPoliceRestartPoint -->|"call"| FindClosestPoliceRestartPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestPoliceRestartPoint` | `CRestart` | `0x4ed0b4` | `0x31c4dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cde6c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce0fc` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CRestart::FindClosestPoliceRestartPoint | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

