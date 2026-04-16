# Function: `RemoveAllExplosionsInArea`

> **Qualified Name:** `CExplosion::RemoveAllExplosionsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322aa0` |
| **Signature** | `void RemoveAllExplosionsInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322aa0` .. `0x322aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322aa0
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: void RemoveAllExplosionsInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllExplosionsInArea @ 0x7fe3b8 | CExplosion
 * TYPE: float | float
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

void CExplosion::RemoveAllExplosionsInArea(CVector Centre,float Radius)

{
  RemoveAllExplosionsInArea(Centre,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322aac` | **CALL** | `` | `(ram, 0x7fe3b8, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x322aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322aa0 | — |
| stmt_0 | StmtNode | call | 0x322aac | 0 |
| expr_1 | ExprNode | None (ram, 0x7fe3b8, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322aac | (ram, 0x7fe3b8, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x7fe3b8, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x322aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322aa0\n0x322aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322aa0 | 0x322aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322aa0\n0x322aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322aa0 | 0x322aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fe3b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllExplosionsInArea["RemoveAllExplosionsInArea"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> RemoveAllExplosionsInArea
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> RemoveAllExplosionsInArea
    RemoveAllExplosionsInArea_callee["RemoveAllExplosionsInArea"]
    RemoveAllExplosionsInArea -->|"call"| RemoveAllExplosionsInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllExplosionsInArea` | `CExplosion` | `0x7fe3b8` | `0x322aac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f09ec` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611238` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CExplosion::RemoveAllExplosionsInArea | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

