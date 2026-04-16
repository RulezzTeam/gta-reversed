# Function: `FindClosestHospitalRestartPoint`

> **Qualified Name:** `CRestart::FindClosestHospitalRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e100` |
| **Signature** | `void FindClosestHospitalRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e100` .. `0x31e10f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e100
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void FindClosestHospitalRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindClosestHospitalRestartPoint @ 0x4ece90 | CRestart
 * TYPE: float * | float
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
 */

void CRestart::FindClosestHospitalRestartPoint
               (CVector TestPoint,CVector *ClosestPoint,float *pHeading)

{
  FindClosestHospitalRestartPoint(TestPoint,ClosestPoint,pHeading);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e10c` | **CALL** | `` | `(ram, 0x4ece90, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 1 | `0x31e10c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHeading | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ClosestPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TestPoint | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHeading | float * | 1 |
| ClosestPoint | CVector * | 1 |
| TestPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e100 | — |
| stmt_0 | StmtNode | call | 0x31e10c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ece90, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31e10c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e10c | (ram, 0x4ece90, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x4ece90, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (re... | inferred |
| 1 | 0x31e10c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e100\n0x31e10c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e100 | 0x31e10c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e100\n0x31e10f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e100 | 0x31e10f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHeading | float * |
| parameter | ClosestPoint | CVector * |
| parameter | TestPoint | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ece90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestHospitalRestartPoint["FindClosestHospitalRestartPoint"]
    Update_caller["Update"]
    Update_caller --> FindClosestHospitalRestartPoint
    FindClosestHospitalRestartPoint_callee["FindClosestHospitalRestartPoint"]
    FindClosestHospitalRestartPoint -->|"call"| FindClosestHospitalRestartPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindClosestHospitalRestartPoint` | `CRestart` | `0x4ece90` | `0x31e10c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ce3b0` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRestart::FindClosestHospitalRestartPoint | CRestart | DATA | Yes | Yes |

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

