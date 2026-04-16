# Function: `GetNumFiresInRange`

> **Qualified Name:** `CFireManager::GetNumFiresInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e8a0` |
| **Signature** | `int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float range)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFireManager` |
| **Class** | `CFireManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e8a0` .. `0x31e8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e8a0
 * Qualified namespace: CFireManager
 * Class / struct (namespace): CFireManager
 * Signature: int32 GetNumFiresInRange(CFireManager * this, CVector * pos, float range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumFiresInRange @ 0x5d57e8 | CFireManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CFireManager * | CFireManager
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

int32 __thiscall CFireManager::GetNumFiresInRange(CFireManager *this,CVector *pos,float range)

{
  int32 iVar1;
  
  iVar1 = GetNumFiresInRange(this,pos,range);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d57e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e8ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e8ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFireManager * | 1 |
| pos | CVector * | 1 |
| range | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e8a0 | — |
| stmt_0 | StmtNode | call | 0x31e8ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d57e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e8ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e8ac | (register, 0x4000, 4) = (ram, 0x5d57e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 4) | (ram, 0x5d57e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e8ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e8ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8a0\n0x31e8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e8a0 | 0x31e8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e8a0\n0x31e8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e8a0 | 0x31e8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFireManager * |
| parameter | pos | CVector * |
| parameter | range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d57e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumFiresInRange["GetNumFiresInRange"]
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetNumFiresInRange
    SetWorldOnFire_caller["SetWorldOnFire"]
    SetWorldOnFire_caller --> GetNumFiresInRange
    GetNumFiresInRange_callee["GetNumFiresInRange"]
    GetNumFiresInRange -->|"call"| GetNumFiresInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `SetWorldOnFire` | `CWorld` | `0x60fb8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumFiresInRange` | `CFireManager` | `0x5d57e8` | `0x31e8ac` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60fbd4` | CWorld::SetWorldOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5291dc` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CFireManager::GetNumFiresInRange | CFireManager | DATA | Yes | Yes |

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

