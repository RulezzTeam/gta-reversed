# Function: `GetPos`

> **Qualified Name:** `CPlayerInfo::GetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b3f0` |
| **Signature** | `CVector GetPos(CPlayerInfo * this)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b3f0` .. `0x31b3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b3f0
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: CVector GetPos(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPos @ 0x5f0340 | CPlayerInfo
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CVector __thiscall CPlayerInfo::GetPos(CPlayerInfo *this)

{
  RwV3d RVar1;
  
  RVar1 = (RwV3d)GetPos(this);
  return (CVector)RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b3fc` | **CALL** | `(unique, 0x10000021, 12)` | `(ram, 0x5f0340, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b3fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000002d, 12)` | Return from current function |
| 2 | `0x31b3fc` | **COPY** | `(VARIABLE, 0x0, 12)` | `(VARIABLE, 0x0, 12)` | Direct copy/assignment of a value |
| 3 | `0x31b3fc` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |
| 4 | `0x31b3fc` | **CAST** | `(unique, 0x1000002d, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (VARIABLE, 0x0, 12) | ? | — | 19 | 36 | 17 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b3f0 | — |
| stmt_0 | StmtNode | call | 0x31b3fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (ram, 0x5f0340, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x1000002d, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b3fc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_6 | StmtNode | assignment | 0x31b3fc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000021, 12) | — | — |
| stmt_8 | StmtNode | assignment | 0x31b3fc | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b3fc | (unique, 0x10000021, 12) = (ram, 0x5f0340, 8)((register, 0x4000, 8)) | (unique, 0x10000021, 12) | (ram, 0x5f0340, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b3fc | return (unique, 0x1000002d, 12) |  | (const, 0x0, 8), (unique, 0x1000002d, 12) | inferred |
| 2 | 0x31b3fc | (VARIABLE, 0x0, 12) = copy((VARIABLE, 0x0, 12)) | (VARIABLE, 0x0, 12) | (VARIABLE, 0x0, 12) | inferred |
| 3 | 0x31b3fc | (VARIABLE, 0x0, 12) = cast((unique, 0x10000021, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000021, 12) | inferred |
| 4 | 0x31b3fc | (unique, 0x1000002d, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000002d, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3f0\n0x31b3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b3f0 | 0x31b3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b3f0\n0x31b3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b3f0 | 0x31b3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f0340, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000002d |

## Call Graph

```mermaid
flowchart LR
    GetPos["GetPos"]
    Update_caller["Update"]
    Update_caller --> GetPos
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> GetPos
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> GetPos
    GetPos_callee["GetPos"]
    GetPos -->|"call"| GetPos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPos` | `CPlayerInfo` | `0x5f0340` | `0x31b3fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccffc` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cde04` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce094` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce348` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6d8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CPlayerInfo::GetPos | CPlayerInfo | DATA | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

