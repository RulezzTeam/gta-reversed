# Function: `ProcessImpact`

> **Qualified Name:** `CDoor::ProcessImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c2b0` |
| **Signature** | `bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c2b0` .. `0x31c2bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c2b0
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: bool ProcessImpact(CDoor * this, CVehicle * pVehicle, CVector * vecOldMoveSpeed, CVector * vecOldTurnSpeed, CVector * vecOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessImpact @ 0x791578 | CDoor
 * TYPE: CDoor * | CDoor
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CDoor::ProcessImpact
          (CDoor *this,CVehicle *pVehicle,CVector *vecOldMoveSpeed,CVector *vecOldTurnSpeed,
          CVector *vecOffset)

{
  bool bVar1;
  
  bVar1 = ProcessImpact(this,pVehicle,vecOldMoveSpeed,vecOldTurnSpeed,vecOffset);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c2bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x791578, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c2bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31c2bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| vecOldTurnSpeed | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| vecOldMoveSpeed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecOffset | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |
| pVehicle | CVehicle * | 1 |
| vecOldTurnSpeed | CVector * | 1 |
| vecOldMoveSpeed | CVector * | 1 |
| vecOffset | CVector * | 1 |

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
| block_0 | BlockNode | B0 | 0x31c2b0 | — |
| stmt_0 | StmtNode | call | 0x31c2bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x791578, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c2bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c2bc | (register, 0x4000, 1) = (ram, 0x791578, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 1) | (ram, 0x791578, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c2bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31c2bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2b0\n0x31c2bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c2b0 | 0x31c2bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c2b0\n0x31c2bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c2b0 | 0x31c2bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |
| parameter | pVehicle | CVehicle * |
| parameter | vecOldTurnSpeed | CVector * |
| parameter | vecOldMoveSpeed | CVector * |
| parameter | vecOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x791578, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessImpact["ProcessImpact"]
    ProcessSwingingDoor_caller["ProcessSwingingDoor"]
    ProcessSwingingDoor_caller --> ProcessImpact
    ProcessImpact_callee["ProcessImpact"]
    ProcessImpact -->|"call"| ProcessImpact_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSwingingDoor` | `CAutomobile` | `0x779928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessImpact` | `CDoor` | `0x791578` | `0x31c2bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7799ec` | CAutomobile::ProcessSwingingDoor | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CDoor::ProcessImpact | CDoor | DATA | Yes | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

