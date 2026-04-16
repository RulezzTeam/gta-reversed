# Function: `PlacePhysicalRelativeToOtherPhysical`

> **Qualified Name:** `CPhysical::PlacePhysicalRelativeToOtherPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fd50` |
| **Signature** | `void PlacePhysicalRelativeToOtherPhysical(CPhysical * pBasePhysical, CPhysical * pToBePlacedPhysical, CVector Offset)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fd50` .. `0x31fd5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fd50
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void PlacePhysicalRelativeToOtherPhysical(CPhysical * pBasePhysical, CPhysical * pToBePlacedPhysical, CVector Offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlacePhysicalRelativeToOtherPhysical @ 0x5e9d08 | CPhysical
 * TYPE: CPhysical * | CPhysical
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CPhysical::PlacePhysicalRelativeToOtherPhysical
               (CPhysical *pBasePhysical,CPhysical *pToBePlacedPhysical,CVector Offset)

{
  PlacePhysicalRelativeToOtherPhysical(pBasePhysical,pToBePlacedPhysical,Offset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fd5c` | **CALL** | `` | `(ram, 0x5e9d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x31fd5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pToBePlacedPhysical | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pBasePhysical | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Offset | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pToBePlacedPhysical | CPhysical * | 1 |
| pBasePhysical | CPhysical * | 1 |
| Offset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fd50 | — |
| stmt_0 | StmtNode | call | 0x31fd5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e9d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x31fd5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fd5c | (ram, 0x5e9d08, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x5e9d08, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fd5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd50\n0x31fd5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fd50 | 0x31fd5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fd50\n0x31fd5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fd50 | 0x31fd5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pToBePlacedPhysical | CPhysical * |
| parameter | pBasePhysical | CPhysical * |
| parameter | Offset | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e9d08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlacePhysicalRelativeToOtherPhysical["PlacePhysicalRelativeToOtherPhysical"]
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> PlacePhysicalRelativeToOtherPhysical
    PlacePhysicalRelativeToOtherPhysical_callee["PlacePhysicalRelativeToOtherPhysical"]
    PlacePhysicalRelativeToOtherPhysical -->|"call"| PlacePhysicalRelativeToOtherPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlacePhysicalRelativeToOtherPhysical` | `CPhysical` | `0x5e9d08` | `0x31fd5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x513664` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPhysical::PlacePhysicalRelativeToOtherPhysical | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
