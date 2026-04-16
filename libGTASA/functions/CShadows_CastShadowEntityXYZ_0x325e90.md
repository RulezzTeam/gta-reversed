# Function: `CastShadowEntityXYZ`

> **Qualified Name:** `CShadows::CastShadowEntityXYZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325e90` |
| **Signature** | `void CastShadowEntityXYZ(CEntity * pEntity, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325e90` .. `0x325e9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325e90
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void CastShadowEntityXYZ(CEntity * pEntity, CVector * pShadowPos, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, CPolyBunch * * ppBunch, CRealTimeShadow * pRealTimeShadow, UInt8 * lightingMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CastShadowEntityXYZ @ 0x7e26e4 | CShadows
 * TYPE: float | float
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: CPolyBunch * * | CPolyBunch
 * TYPE: UInt8 * | UInt8
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void CShadows::CastShadowEntityXYZ
               (CEntity *pEntity,CVector *pShadowPos,float ForwardX,float ForwardY,float SideX,
               float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,float ShadowDepth,
               float TextureScale,CPolyBunch **ppBunch,CRealTimeShadow *pRealTimeShadow,
               UInt8 *lightingMult)

{
  CastShadowEntityXYZ(pEntity,pShadowPos,ForwardX,ForwardY,SideX,SideY,Brightness,Red,Green,Blue,
                      ShadowDepth,TextureScale,ppBunch,pRealTimeShadow,lightingMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325e9c` | **CALL** | `` | `(ram, 0x7e26e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TextureScale | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| pRealTimeShadow | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| ppBunch | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| lightingMult | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| pShadowPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TextureScale | float | 1 |
| ShadowDepth | float | 1 |
| pRealTimeShadow | CRealTimeShadow * | 1 |
| ppBunch | CPolyBunch * * | 1 |
| lightingMult | UInt8 * | 1 |
| pShadowPos | CVector * | 1 |
| pEntity | CEntity * | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 15

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325e90 | — |
| stmt_0 | StmtNode | call | 0x325e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e26e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325e9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325e9c | (ram, 0x7e26e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 8)) |  | (ram, 0x7e26e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325e9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | lightingMult | UInt8 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e90\n0x325e9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325e90 | 0x325e9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325e90\n0x325e9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325e90 | 0x325e9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TextureScale | float |
| parameter | ShadowDepth | float |
| parameter | pRealTimeShadow | CRealTimeShadow * |
| parameter | ppBunch | CPolyBunch * * |
| parameter | lightingMult | UInt8 * |
| parameter | pShadowPos | CVector * |
| parameter | pEntity | CEntity * |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e26e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CastShadowEntityXYZ["CastShadowEntityXYZ"]
    CastRealTimeShadowSectorList_caller["CastRealTimeShadowSectorList"]
    CastRealTimeShadowSectorList_caller --> CastShadowEntityXYZ
    CastShadowEntityXYZ_callee["CastShadowEntityXYZ"]
    CastShadowEntityXYZ -->|"call"| CastShadowEntityXYZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CastRealTimeShadowSectorList` | `CShadows` | `0x7df5e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` | `0x325e9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7df788` | CShadows::CastRealTimeShadowSectorList | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CShadows::CastShadowEntityXYZ | CShadows | DATA | Yes | Yes |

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

