# Function: `StartScriptFire`

> **Qualified Name:** `CFireManager::StartScriptFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d360` |
| **Signature** | `Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity * pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d360` .. `0x31d36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d360
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: Int32 StartScriptFire(CFireManager * this, CVector * Coors, CEntity * pEntity, float fFireSize, bool8 bExtinguishEnabled, Int8 NumGenerationsAllowed, Int32 Strength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartScriptFire @ 0x5d5268 | CFireManager
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 * TYPE: CFireManager * | CFireManager
 * TYPE: typedef Int8 char | typedef Int8 char
 */

Int32 __thiscall
CFireManager::StartScriptFire
          (CFireManager *this,CVector *Coors,CEntity *pEntity,float fFireSize,
          bool8 bExtinguishEnabled,Int8 NumGenerationsAllowed,Int32 Strength)

{
  Int32 IVar1;
  
  IVar1 = StartScriptFire(this,Coors,pEntity,fFireSize,bExtinguishEnabled,NumGenerationsAllowed,
                          Strength);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d5268, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31d36c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| bExtinguishEnabled | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fFireSize | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Strength | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumGenerationsAllowed | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| Coors | CVector * | 1 |
| bExtinguishEnabled | typedef bool8 uchar | 1 |
| fFireSize | float | 1 |
| Strength | typedef Int32 sdword | 1 |
| this | CFireManager * | 1 |
| NumGenerationsAllowed | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d360 | — |
| stmt_0 | StmtNode | call | 0x31d36c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d5268, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d36c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d36c | (register, 0x4000, 4) = (ram, 0x5d5268, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x5d5268, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d36c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31d36c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d360\n0x31d36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d360 | 0x31d36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d360\n0x31d36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d360 | 0x31d36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | Coors | CVector * |
| parameter | bExtinguishEnabled | typedef bool8 uchar |
| parameter | fFireSize | float |
| parameter | Strength | typedef Int32 sdword |
| parameter | this | CFireManager * |
| parameter | NumGenerationsAllowed | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d5268, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StartScriptFire["StartScriptFire"]
    ProcessCommands700To799_caller["ProcessCommands700To799"]
    ProcessCommands700To799_caller --> StartScriptFire
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> StartScriptFire
    StartScriptFire_callee["StartScriptFire"]
    StartScriptFire -->|"call"| StartScriptFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands700To799` | `CRunningScript` | `0x510a38` |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartScriptFire` | `CFireManager` | `0x5d5268` | `0x31d36c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x510eb4` | CRunningScript::ProcessCommands700To799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51210c` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFireManager::StartScriptFire | CFireManager | DATA | Yes | Yes |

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

