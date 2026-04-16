# Function: `ProcessPanel`

> **Qualified Name:** `CBouncingPanel::ProcessPanel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b420` |
| **Signature** | `void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame * pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult)` |
| **Return Type** | `void` |
| **Namespace** | `CBouncingPanel` |
| **Class** | `CBouncingPanel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b420` .. `0x31b42f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b420
 * Qualified namespace: CBouncingPanel
 * Class / struct (namespace): CBouncingPanel
 * Signature: void ProcessPanel(CBouncingPanel * this, CVehicle * pVehicle, RwFrame * pNode, CVector vecOldMoveSpeed, CVector vecOldTurnSpeed, float fReturnMult, float fDampMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPanel @ 0x791938 | CBouncingPanel
 * TYPE: CBouncingPanel * | CBouncingPanel
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: RwFrame * | RwFrame
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CBouncingPanel::ProcessPanel
          (CBouncingPanel *this,CVehicle *pVehicle,RwFrame *pNode,CVector vecOldMoveSpeed,
          CVector vecOldTurnSpeed,float fReturnMult,float fDampMult)

{
  ProcessPanel(this,pVehicle,pNode,vecOldMoveSpeed,vecOldTurnSpeed,fReturnMult,fDampMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b42c` | **CALL** | `` | `(ram, 0x791938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecOldMoveSpeed | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pNode | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fReturnMult | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| vecOldTurnSpeed | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| fDampMult | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBouncingPanel * | 1 |
| pVehicle | CVehicle * | 1 |
| vecOldMoveSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNode | RwFrame * | 1 |
| fReturnMult | float | 1 |
| vecOldTurnSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fDampMult | float | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b420 | — |
| stmt_0 | StmtNode | call | 0x31b42c | 0 |
| expr_1 | ExprNode | None (ram, 0x791938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b42c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b42c | (ram, 0x791938, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x50c0, 4), (register, 0x50e0, 4)) |  | (ram, 0x791938, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b420\n0x31b42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b420 | 0x31b42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b420\n0x31b42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b420 | 0x31b42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBouncingPanel * |
| parameter | pVehicle | CVehicle * |
| parameter | vecOldMoveSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNode | RwFrame * |
| parameter | fReturnMult | float |
| parameter | vecOldTurnSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fDampMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x791938, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPanel["ProcessPanel"]
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessPanel
    PreRender_caller["PreRender"]
    PreRender_caller --> ProcessPanel
    ProcessPanel_callee["ProcessPanel"]
    ProcessPanel -->|"call"| ProcessPanel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CAutomobile` | `0x77a600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPanel` | `CBouncingPanel` | `0x791938` | `0x31b42c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77b618` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b654` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b6a8` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b9e8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ba2c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ba70` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CBouncingPanel::ProcessPanel | CBouncingPanel | DATA | Yes | Yes |

## Class Context: `CBouncingPanel`

```mermaid
classDiagram
    class CBouncingPanel {
        int16 m_nComponentIndex
        int16 m_nBounceAxis
        float m_fBounceApplyMult
        CVector m_vecBounceAngle
        CVector m_vecBounceTurnSpeed
        ProcessPanel()
        SetPanel()
        ResetPanel()
        SetPanel()
        ProcessPanel()
    }
    note "No inheritance relations found"
```

