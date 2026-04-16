# Function: `FindLodOfTypeInRange`

> **Qualified Name:** `CWorld::FindLodOfTypeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329550` |
| **Signature** | `void FindLodOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329550` .. `0x32955f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329550
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindLodOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindLodOfTypeInRange @ 0x60db5c | CWorld
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void CWorld::FindLodOfTypeInRange
               (uint32 ModelIndx,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults)

{
  FindLodOfTypeInRange(ModelIndx,Coors,Range,Dist2D,pNum,MaxNum,ppResults);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32955c` | **CALL** | `` | `(ram, 0x60db5c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32955c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Dist2D | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| ModelIndx | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| ModelIndx | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329550 | — |
| stmt_0 | StmtNode | call | 0x32955c | 0 |
| expr_1 | ExprNode | None (ram, 0x60db5c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32955c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32955c | (ram, 0x60db5c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 1), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60db5c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32955c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329550\n0x32955c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329550 | 0x32955c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329550\n0x32955f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329550 | 0x32955f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | ModelIndx | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60db5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindLodOfTypeInRange["FindLodOfTypeInRange"]
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> FindLodOfTypeInRange
    FindLodOfTypeInRange_callee["FindLodOfTypeInRange"]
    FindLodOfTypeInRange -->|"call"| FindLodOfTypeInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindLodOfTypeInRange` | `CWorld` | `0x60db5c` | `0x32955c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x512de4` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWorld::FindLodOfTypeInRange | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

