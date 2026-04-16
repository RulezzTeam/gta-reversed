# Function: `ComputeAnimDoorOffsets`

> **Qualified Name:** `CVehicleAnimGroup::ComputeAnimDoorOffsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326bb0` |
| **Signature** | `CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int offsetType)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CVehicleAnimGroup` |
| **Class** | `CVehicleAnimGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326bb0` .. `0x326bbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326bb0
 * Qualified namespace: CVehicleAnimGroup
 * Class / struct (namespace): CVehicleAnimGroup
 * Signature: CVector ComputeAnimDoorOffsets(CVehicleAnimGroup * this, int offsetType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAnimDoorOffsets @ 0x7b6fb4 | CVehicleAnimGroup
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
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
 * TYPE: CVehicleAnimGroup * | CVehicleAnimGroup
 */

CVector __thiscall CVehicleAnimGroup::ComputeAnimDoorOffsets(CVehicleAnimGroup *this,int offsetType)

{
  undefined4 extraout_s0;
  undefined4 in_s1;
  RwReal in_s2;
  CVector CVar1;
  
  ComputeAnimDoorOffsets(this,offsetType);
  CVar1.super_RwV3d.y = (RwReal)in_s1;
  CVar1.super_RwV3d.x = (RwReal)extraout_s0;
  CVar1.super_RwV3d.z = in_s2;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326bbc` | **CALL** | `` | `(ram, 0x7b6fb4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x326bbc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 12)` | Return from current function |
| 2 | `0x326bbc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x326bbc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x326bbc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x326bbc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x326bbc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x326bbc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x326bbc` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x326bbc` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 10 | `0x326bbc` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 11 | `0x326bbc` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x326bbc` | **CAST** | `(unique, 0x10000021, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 36 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 34 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 39 | 6 |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 33 | 0 |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 16 | 41 | 25 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 32 | 40 | 8 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetType | int | 1 |
| this | CVehicleAnimGroup * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 12

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326bb0 | — |
| stmt_0 | StmtNode | call | 0x326bbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7b6fb4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x326bbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x326bbc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x326bbc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x326bbc | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x326bbc | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x326bbc | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x326bbc | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x326bbc | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x326bbc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x326bbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x326bbc | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x326bbc | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326bbc | (ram, 0x7b6fb4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7b6fb4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x326bbc | return (unique, 0x10000021, 12) |  | (const, 0x0, 8), (unique, 0x10000021, 12) | inferred |
| 2 | 0x326bbc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x326bbc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x326bbc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 5 | 0x326bbc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 6 | 0x326bbc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb, 4) | inferred |
| 7 | 0x326bbc | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x326bbc | (register, 0x5020, 4) = copy((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 9 | 0x326bbc | (register, 0x5000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4) | inferred |
| 10 | 0x326bbc | (unique, 0x10000019, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000019, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x326bbc | (unique, 0x1000001d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x326bbc | (unique, 0x10000021, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000021, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326bb0\n0x326bbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326bb0 | 0x326bbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326bb0\n0x326bbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326bb0 | 0x326bbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetType | int |
| parameter | this | CVehicleAnimGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b6fb4, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |

## Call Graph

```mermaid
flowchart LR
    ComputeAnimDoorOffsets["ComputeAnimDoorOffsets"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ComputeAnimDoorOffsets
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> ComputeAnimDoorOffsets
    GetLocalPositionToOpenCarDoor_caller["GetLocalPositionToOpenCarDoor"]
    GetLocalPositionToOpenCarDoor_caller --> ComputeAnimDoorOffsets
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets -->|"call"| ComputeAnimDoorOffsets_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` |
| `GetLocalPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71ab08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x7b6fb4` | `0x326bbc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x717eb8` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717f08` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717f48` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713af8` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ac94` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aca8` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71acc4` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | DATA | Yes | Yes |

## Class Context: `CVehicleAnimGroup`

```mermaid
classDiagram
    class CVehicleAnimGroup {
        int8 m_firstGroup
        int8 m_secondGroup
        int m_flags
        int m_specialFlags
        float[5] m_criticalBlendTimes
        ComputeCriticalBlendTime()
        ComputeAnimDoorOffsets()
        GetGroup()
        GetGroup()
        ComputeCriticalBlendTime()
    }
    note "No inheritance relations found"
```

