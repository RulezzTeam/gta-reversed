# Function: `StoreStaticShadow`

> **Qualified Name:** `CShadows::StoreStaticShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eea0` |
| **Signature** | `bool StoreStaticShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, float MaxDist, bool bFromTree, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eea0` .. `0x31eeaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eea0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: bool StoreStaticShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, float MaxDist, bool bFromTree, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreStaticShadow @ 0x7dd6a4 | CShadows
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: CVector * | CVector
 */

bool CShadows::StoreStaticShadow
               (u_native ID,UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,
               float ForwardY,float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,
               UInt8 Blue,float ShadowDepth,float TextureScale,float MaxDist,bool bFromTree,
               float Margin)

{
  bool bVar1;
  
  bVar1 = StoreStaticShadow(ID,Type,pTexture,pCoors,ForwardX,ForwardY,SideX,SideY,Brightness,Red,
                            Green,Blue,ShadowDepth,TextureScale,MaxDist,bFromTree,Margin);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eeac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7dd6a4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31eeac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31eeac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| MaxDist | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Margin | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| bFromTree | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 26 | 15 |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTexture | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCoors | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| ShadowDepth | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| MaxDist | float | 1 |
| TextureScale | float | 1 |
| Margin | float | 1 |
| bFromTree | bool | 1 |
| ID | typedef u_native ulong | 1 |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 18 | Edges: 19

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eea0 | — |
| stmt_0 | StmtNode | call | 0x31eeac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7dd6a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eeac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31eeac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eeac | (register, 0x4000, 1) = (ram, 0x7dd6a4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 2), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (stack, 0x0, 1), (register, 0x50e0, 4)) | (register, 0x4000, 1) | (ram, 0x7dd6a4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31eeac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31eeac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bFromTree | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eea0\n0x31eeac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eea0 | 0x31eeac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eea0\n0x31eeaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eea0 | 0x31eeaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | ShadowDepth | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | MaxDist | float |
| parameter | TextureScale | float |
| parameter | Margin | float |
| parameter | bFromTree | bool |
| parameter | ID | typedef u_native ulong |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dd6a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    StoreStaticShadow["StoreStaticShadow"]
    Update_caller["Update"]
    Update_caller --> StoreStaticShadow
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> StoreStaticShadow
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> StoreStaticShadow
    DoCollectableEffects_caller["DoCollectableEffects"]
    DoCollectableEffects_caller --> StoreStaticShadow
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StoreStaticShadow
    StoreStaticShadow_callee["StoreStaticShadow"]
    StoreStaticShadow -->|"call"| StoreStaticShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CFireManager` | `0x5d361c` |
| `DoMineEffects` | `CPickups` | `0x4e843c` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `DoCollectableEffects` | `CPickups` | `0x4e7f60` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` | `0x31eeac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e8098` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8564` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5331e4` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3a84` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f13fc` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CShadows::StoreStaticShadow | CShadows | DATA | Yes | Yes |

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

