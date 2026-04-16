# Function: `ComputeNoOfFreeAccidents`

> **Qualified Name:** `CAccidentManager::ComputeNoOfFreeAccidents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3194c0` |
| **Signature** | `int ComputeNoOfFreeAccidents(CAccidentManager * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAccidentManager` |
| **Class** | `CAccidentManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3194c0` .. `0x3194cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3194c0
 * Qualified namespace: CAccidentManager
 * Class / struct (namespace): CAccidentManager
 * Signature: int ComputeNoOfFreeAccidents(CAccidentManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeNoOfFreeAccidents @ 0x59ec80 | CAccidentManager
 * TYPE: int | int
 * TYPE: CAccidentManager * | CAccidentManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CAccidentManager::ComputeNoOfFreeAccidents(CAccidentManager *this)

{
  int iVar1;
  
  iVar1 = ComputeNoOfFreeAccidents(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3194cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x59ec80, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3194cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3194cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAccidentManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3194c0 | — |
| stmt_0 | StmtNode | call | 0x3194cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x59ec80, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3194cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3194cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3194cc | (register, 0x4000, 4) = (ram, 0x59ec80, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x59ec80, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3194cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3194cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3194c0\n0x3194cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3194c0 | 0x3194cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3194c0\n0x3194cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3194c0 | 0x3194cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAccidentManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ec80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeNoOfFreeAccidents["ComputeNoOfFreeAccidents"]
    GenerateEmergencyServicesCar_caller["GenerateEmergencyServicesCar"]
    GenerateEmergencyServicesCar_caller --> ComputeNoOfFreeAccidents
    ComputeNoOfFreeAccidents_callee["ComputeNoOfFreeAccidents"]
    ComputeNoOfFreeAccidents -->|"call"| ComputeNoOfFreeAccidents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateEmergencyServicesCar` | `CCarCtrl` | `0x4ada7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeNoOfFreeAccidents` | `CAccidentManager` | `0x59ec80` | `0x3194cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4adb70` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAccidentManager::ComputeNoOfFreeAccidents | CAccidentManager | DATA | Yes | Yes |

## Class Context: `CAccidentManager`

```mermaid
classDiagram
    class CAccidentManager {
        CAccident[16] m_accidents
        ComputeNoOfFreeAccidents()
        GetNearestFreeAccidentExceptThisOne()
        GetNearestFreeAccident()
        ReportAccident()
        CAccidentManager()
    }
    note "No inheritance relations found"
```

