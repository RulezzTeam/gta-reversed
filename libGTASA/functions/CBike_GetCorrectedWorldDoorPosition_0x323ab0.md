# Function: `GetCorrectedWorldDoorPosition`

> **Qualified Name:** `CBike::GetCorrectedWorldDoorPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323ab0` |
| **Signature** | `void GetCorrectedWorldDoorPosition(CBike * this, CVector * vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323ab0` .. `0x323abf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323ab0
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void GetCorrectedWorldDoorPosition(CBike * this, CVector * vecPosToRunTo, CVector vecAnimOffset, CVector vecSeatPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCorrectedWorldDoorPosition @ 0x7884d0 | CBike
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
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CBike::GetCorrectedWorldDoorPosition
          (CBike *this,CVector *vecPosToRunTo,CVector vecAnimOffset,CVector vecSeatPos)

{
  GetCorrectedWorldDoorPosition(this,vecPosToRunTo,vecAnimOffset,vecSeatPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323abc` | **CALL** | `` | `(ram, 0x7884d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VA...` | Direct function call |
| 1 | `0x323abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecAnimOffset | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| vecPosToRunTo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| vecSeatPos | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecAnimOffset | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| vecPosToRunTo | CVector * | 1 |
| vecSeatPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323ab0 | — |
| stmt_0 | StmtNode | call | 0x323abc | 0 |
| expr_1 | ExprNode | None (ram, 0x7884d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x323abc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323abc | (ram, 0x7884d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x7884d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x323abc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ab0\n0x323abc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323ab0 | 0x323abc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323ab0\n0x323abf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323ab0 | 0x323abf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecAnimOffset | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | vecPosToRunTo | CVector * |
| parameter | vecSeatPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7884d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetCorrectedWorldDoorPosition["GetCorrectedWorldDoorPosition"]
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> GetCorrectedWorldDoorPosition
    GetLocalPositionToOpenCarDoor_caller["GetLocalPositionToOpenCarDoor"]
    GetLocalPositionToOpenCarDoor_caller --> GetCorrectedWorldDoorPosition
    GetCorrectedWorldDoorPosition_callee["GetCorrectedWorldDoorPosition"]
    GetCorrectedWorldDoorPosition -->|"call"| GetCorrectedWorldDoorPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` |
| `GetLocalPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71ab08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x7884d0` | `0x323abc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717fe8` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ae2c` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CBike::GetCorrectedWorldDoorPosition | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
