# Function: `RenderIndicatorShadow`

> **Qualified Name:** `CShadows::RenderIndicatorShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eb10` |
| **Signature** | `void RenderIndicatorShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eb10` .. `0x32eb1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eb10
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderIndicatorShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderIndicatorShadow @ 0x7e25f4 | CShadows
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CShadows::RenderIndicatorShadow
               (u_native ID,UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,
               float ForwardY,float SideX,float SideY,Int16 Brightness)

{
  RenderIndicatorShadow(ID,Type,pTexture,pCoors,ForwardX,ForwardY,SideX,SideY,Brightness);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eb1c` | **CALL** | `` | `(ram, 0x7e25f4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32eb1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTexture | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCoors | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eb10 | — |
| stmt_0 | StmtNode | call | 0x32eb1c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e25f4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eb1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eb1c | (ram, 0x7e25f4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 2)) |  | (ram, 0x7e25f4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32eb1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb10\n0x32eb1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eb10 | 0x32eb1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eb10\n0x32eb1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eb10 | 0x32eb1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e25f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderIndicatorShadow["RenderIndicatorShadow"]
    LocateCharCommand_caller["LocateCharCommand"]
    LocateCharCommand_caller --> RenderIndicatorShadow
    LocateObjectCommand_caller["LocateObjectCommand"]
    LocateObjectCommand_caller --> RenderIndicatorShadow
    CarInAreaCheckCommand_caller["CarInAreaCheckCommand"]
    CarInAreaCheckCommand_caller --> RenderIndicatorShadow
    LocateCarCommand_caller["LocateCarCommand"]
    LocateCarCommand_caller --> RenderIndicatorShadow
    CharInAreaCheckCommand_caller["CharInAreaCheckCommand"]
    CharInAreaCheckCommand_caller --> RenderIndicatorShadow
    HighlightImportantArea_caller["HighlightImportantArea"]
    HighlightImportantArea_caller --> RenderIndicatorShadow
    ObjectInAreaCheckCommand_caller["ObjectInAreaCheckCommand"]
    ObjectInAreaCheckCommand_caller --> RenderIndicatorShadow
    HighlightImportantAngledArea_caller["HighlightImportantAngledArea"]
    HighlightImportantAngledArea_caller --> RenderIndicatorShadow
    LocateCharObjectCommand_caller["LocateCharObjectCommand"]
    LocateCharObjectCommand_caller --> RenderIndicatorShadow
    LocateCharCharCommand_caller["LocateCharCharCommand"]
    LocateCharCharCommand_caller --> RenderIndicatorShadow
    LocateCharCarCommand_caller["LocateCharCarCommand"]
    LocateCharCarCommand_caller --> RenderIndicatorShadow
    RenderIndicatorShadow_callee["RenderIndicatorShadow"]
    RenderIndicatorShadow -->|"call"| RenderIndicatorShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LocateCharCommand` | `CRunningScript` | `0x5164dc` |
| `LocateObjectCommand` | `CRunningScript` | `0x517b94` |
| `CarInAreaCheckCommand` | `CRunningScript` | `0x519184` |
| `LocateCarCommand` | `CRunningScript` | `0x5177dc` |
| `CharInAreaCheckCommand` | `CRunningScript` | `0x518da4` |
| `HighlightImportantArea` | `CTheScripts` | `0x516a58` |
| `ObjectInAreaCheckCommand` | `CRunningScript` | `0x5194f0` |
| `HighlightImportantAngledArea` | `CTheScripts` | `0x518300` |
| `LocateCharObjectCommand` | `CRunningScript` | `0x517418` |
| `LocateCharCharCommand` | `CRunningScript` | `0x516c64` |
| `LocateCharCarCommand` | `CRunningScript` | `0x517054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderIndicatorShadow` | `CShadows` | `0x7e25f4` | `0x32eb1c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516814` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516884` | CRunningScript::LocateCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516ae8` | CTheScripts::HighlightImportantArea | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516f08` | CRunningScript::LocateCharCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516f78` | CRunningScript::LocateCharCharCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5172f0` | CRunningScript::LocateCharCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517360` | CRunningScript::LocateCharCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5176b4` | CRunningScript::LocateCharObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517724` | CRunningScript::LocateCharObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517a74` | CRunningScript::LocateCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517ae4` | CRunningScript::LocateCarCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517dec` | CRunningScript::LocateObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517e5c` | CRunningScript::LocateObjectCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518488` | CTheScripts::HighlightImportantAngledArea | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518ff0` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519098` | CRunningScript::CharInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5193d4` | CRunningScript::CarInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51947c` | CRunningScript::CarInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519700` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5197b0` | CRunningScript::ObjectInAreaCheckCommand | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CShadows::RenderIndicatorShadow | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

