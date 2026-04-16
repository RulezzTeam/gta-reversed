# Function: `ExtinguishPoint`

> **Qualified Name:** `CFireManager::ExtinguishPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bd10` |
| **Signature** | `void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bd10` .. `0x31bd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bd10
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: void ExtinguishPoint(CFireManager * this, CVector Coors, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtinguishPoint @ 0x5d4d8c | CFireManager
 * TYPE: CFireManager * | CFireManager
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
 * TYPE: float | float
 */

void __thiscall CFireManager::ExtinguishPoint(CFireManager *this,CVector Coors,float Radius)

{
  ExtinguishPoint(this,Coors,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bd1c` | **CALL** | `` | `(ram, 0x5d4d8c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31bd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Radius | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bd10 | — |
| stmt_0 | StmtNode | call | 0x31bd1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d4d8c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31bd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bd1c | (ram, 0x5d4d8c, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x5d4d8c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31bd1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd10\n0x31bd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bd10 | 0x31bd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bd10\n0x31bd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bd10 | 0x31bd1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Radius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d4d8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ExtinguishPoint["ExtinguishPoint"]
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> ExtinguishPoint
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> ExtinguishPoint
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> ExtinguishPoint
    ExtinguishPoint_callee["ExtinguishPoint"]
    ExtinguishPoint -->|"call"| ExtinguishPoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `MakePlayerSafe` | `CPlayerInfo` | `0x5f0874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtinguishPoint` | `CFireManager` | `0x5d4d8c` | `0x31bd1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f09ac` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611180` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508730` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CFireManager::ExtinguishPoint | CFireManager | DATA | Yes | Yes |

## Class Context: `CFireManager`

```mermaid
classDiagram
    class CFireManager {
        CFire[60] m_Fires
        Int32 m_nMaxGenerationsAllowed
        ClearAllScriptFireFlags()
        IsScriptFireExtinguished()
        GetScriptFireCoords()
        Update()
        ExtinguishPoint()
    }
    note "No inheritance relations found"
```

