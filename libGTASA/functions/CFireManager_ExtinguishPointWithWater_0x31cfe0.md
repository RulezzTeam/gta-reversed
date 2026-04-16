# Function: `ExtinguishPointWithWater`

> **Qualified Name:** `CFireManager::ExtinguishPointWithWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cfe0` |
| **Signature** | `bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float Radius, float fStrength)` |
| **Return Type** | `bool` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cfe0` .. `0x31cfef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cfe0
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: bool ExtinguishPointWithWater(CFireManager * this, CVector Coors, float Radius, float fStrength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ExtinguishPointWithWater @ 0x5d4e80 | CFireManager
 * TYPE: bool | bool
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

bool __thiscall
CFireManager::ExtinguishPointWithWater
          (CFireManager *this,CVector Coors,float Radius,float fStrength)

{
  bool bVar1;
  
  bVar1 = ExtinguishPointWithWater(this,Coors,Radius,fStrength);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cfec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d4e80, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31cfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31cfec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| fStrength | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| fStrength | float | 1 |
| Radius | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cfe0 | — |
| stmt_0 | StmtNode | call | 0x31cfec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d4e80, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cfec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cfec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cfec | (register, 0x4000, 1) = (ram, 0x5d4e80, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x4000, 1) | (ram, 0x5d4e80, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31cfec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31cfec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfe0\n0x31cfec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cfe0 | 0x31cfec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cfe0\n0x31cfef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cfe0 | 0x31cfef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | fStrength | float |
| parameter | Radius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d4e80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ExtinguishPointWithWater["ExtinguishPointWithWater"]
    Update_caller["Update"]
    Update_caller --> ExtinguishPointWithWater
    Update_OncePerFrame_caller["Update_OncePerFrame"]
    Update_OncePerFrame_caller --> ExtinguishPointWithWater
    ExtinguishPointWithWater_callee["ExtinguishPointWithWater"]
    ExtinguishPointWithWater -->|"call"| ExtinguishPointWithWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CShotInfo` | `0x8004a8` |
| `Update_OncePerFrame` | `CWaterCannon` | `0x7ef534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` | `0x31cfec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ef63c` | CWaterCannon::Update_OncePerFrame | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8008bc` | CShotInfo::Update | CShotInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFireManager::ExtinguishPointWithWater | CFireManager | DATA | Yes | Yes |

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

