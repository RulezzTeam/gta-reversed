# Function: `StoreShadowToBeRendered`

> **Qualified Name:** `CShadows::StoreShadowToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330420` |
| **Signature** | `void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool bIsPlayer)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330420` .. `0x33042f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330420
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowToBeRendered(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, bool OnWater, float TextureScale, CRealTimeShadow * pRealTimeShadow, bool bIsPlayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreShadowToBeRendered @ 0x7ddd68 | CShadows
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CShadows::StoreShadowToBeRendered
               (UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,float ForwardY,
               float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,
               float ShadowDepth,bool OnWater,float TextureScale,CRealTimeShadow *pRealTimeShadow,
               bool bIsPlayer)

{
  StoreShadowToBeRendered
            (Type,pTexture,pCoors,ForwardX,ForwardY,SideX,SideY,Brightness,Red,Green,Blue,
             ShadowDepth,OnWater,TextureScale,pRealTimeShadow,bIsPlayer);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33042c` | **CALL** | `` | `(ram, 0x7ddd68, 8), (register, 0x4000, 1), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33042c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTexture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pCoors | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| OnWater | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bIsPlayer | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| pRealTimeShadow | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 1 |
| SideY | float | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| ShadowDepth | float | 1 |
| Blue | typedef UInt8 uchar | 1 |
| TextureScale | float | 1 |
| OnWater | bool | 1 |
| bIsPlayer | bool | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 16

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330420 | — |
| stmt_0 | StmtNode | call | 0x33042c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ddd68, 8), (register, 0x4000, 1), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33042c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33042c | (ram, 0x7ddd68, 8)((register, 0x4000, 1), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4018, 2), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x5080, 4), (register, 0x4038, 1), (register, 0x50a0, 4), (stack, 0x0, 8), (stack, 0x8, 1)) |  | (ram, 0x7ddd68, 8), (register, 0x4000, 1), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33042c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | pRealTimeShadow | CRealTimeShadow * | parameter | 0 | 0 | 0 |
| 8 | bIsPlayer | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330420\n0x33042c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330420 | 0x33042c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330420\n0x33042f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330420 | 0x33042f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | ShadowDepth | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | TextureScale | float |
| parameter | OnWater | bool |
| parameter | bIsPlayer | bool |
| parameter | pRealTimeShadow | CRealTimeShadow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ddd68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowToBeRendered["StoreShadowToBeRendered"]
    Process_Editor_caller["Process_Editor"]
    Process_Editor_caller --> StoreShadowToBeRendered
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowToBeRendered
    PreRender_caller["PreRender"]
    PreRender_caller --> StoreShadowToBeRendered
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> StoreShadowToBeRendered
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    StoreShadowToBeRendered -->|"call"| StoreShadowToBeRendered_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_Editor` | `CCam` | `0x5aa410` |
| `PreRender` | `CObject` | `0x63de48` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `SearchLightCone` | `CHeli` | `0x795e04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreShadowToBeRendered` | `CShadows` | `0x7ddd68` | `0x33042c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5aa888` | CCam::Process_Editor | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc26c` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc3dc` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc924` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dfc0` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796664` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CShadows::StoreShadowToBeRendered | CShadows | DATA | Yes | Yes |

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

