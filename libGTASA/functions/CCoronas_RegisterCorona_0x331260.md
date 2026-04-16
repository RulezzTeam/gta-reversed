# Function: `RegisterCorona`

> **Qualified Name:** `CCoronas::RegisterCorona`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331260` |
| **Signature** | `void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, RwTexture * pCoronaTex, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331260` .. `0x33126f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331260
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, RwTexture * pCoronaTex, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCorona @ 0x7c71d0 | CCoronas
 * TYPE: CEntity * | CEntity
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: RwTexture * | RwTexture
 * TYPE: bool | bool
 */

void CCoronas::RegisterCorona
               (u_native ID,CEntity *pAttachedToEntity,UInt8 R,UInt8 G,UInt8 B,UInt8 Intensity,
               CVector *Coors,float Size,float Range,RwTexture *pCoronaTex,UInt8 FlareType,
               UInt8 ReflType,UInt8 LOSCheck,UInt8 UsesTrails,float fNormalAngle,bool bNeonFade,
               float ArgPullTowardsCam,bool bFullBrightAtStart,float FadeSpeed,bool bOnlyFromBelow,
               bool bWhiteCore)

{
  RegisterCorona(ID,pAttachedToEntity,R,G,B,Intensity,Coors,Size,Range,pCoronaTex,FlareType,ReflType
                 ,LOSCheck,UsesTrails,fNormalAngle,bNeonFade,ArgPullTowardsCam,bFullBrightAtStart,
                 FadeSpeed,bOnlyFromBelow,bWhiteCore);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33126c` | **CALL** | `` | `(ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33126c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAttachedToEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Intensity | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Size | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| pCoronaTex | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ReflType | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| FlareType | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| UsesTrails | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| LOSCheck | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| bNeonFade | (stack, 0x20, 1) | ? | — | 11 | 11 | 0 |
| fNormalAngle | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| bFullBrightAtStart | (stack, 0x28, 1) | ? | — | 11 | 11 | 0 |
| ArgPullTowardsCam | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bOnlyFromBelow | (stack, 0x30, 1) | ? | — | 11 | 11 | 0 |
| FadeSpeed | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| bWhiteCore | (stack, 0x38, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttachedToEntity | CEntity * | 1 |
| ID | typedef u_native ulong | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| Intensity | typedef UInt8 uchar | 1 |
| B | typedef UInt8 uchar | 1 |
| Size | float | 1 |
| Coors | CVector * | 1 |
| pCoronaTex | RwTexture * | 1 |
| Range | float | 1 |
| ReflType | typedef UInt8 uchar | 1 |
| FlareType | typedef UInt8 uchar | 1 |
| UsesTrails | typedef UInt8 uchar | 1 |
| LOSCheck | typedef UInt8 uchar | 1 |
| bNeonFade | bool | 1 |
| fNormalAngle | float | 1 |
| bFullBrightAtStart | bool | 1 |
| ArgPullTowardsCam | float | 1 |
| bOnlyFromBelow | bool | 1 |
| FadeSpeed | float | 1 |
| bWhiteCore | bool | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 21

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331260 | — |
| stmt_0 | StmtNode | call | 0x33126c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33126c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33126c | (ram, 0x7c71d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 8), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1), (register, 0x5040, 4), (stack, 0x20, 1), (register, 0x5060, 4), (stack, 0x28, 1), (register, 0x5080, 4), (stack, 0x30, 1), (stack, 0x38, 1)) |  | (ram, 0x7c71d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33126c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | FlareType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 8 | ReflType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | LOSCheck | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 24 | UsesTrails | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 32 | bNeonFade | bool | parameter | 0 | 0 | 0 |
| 40 | bFullBrightAtStart | bool | parameter | 0 | 0 | 0 |
| 48 | bOnlyFromBelow | bool | parameter | 0 | 0 | 0 |
| 56 | bWhiteCore | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331260\n0x33126c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331260 | 0x33126c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331260\n0x33126f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331260 | 0x33126f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttachedToEntity | CEntity * |
| parameter | ID | typedef u_native ulong |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | Intensity | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | Size | float |
| parameter | Coors | CVector * |
| parameter | pCoronaTex | RwTexture * |
| parameter | Range | float |
| parameter | ReflType | typedef UInt8 uchar |
| parameter | FlareType | typedef UInt8 uchar |
| parameter | UsesTrails | typedef UInt8 uchar |
| parameter | LOSCheck | typedef UInt8 uchar |
| parameter | bNeonFade | bool |
| parameter | fNormalAngle | float |
| parameter | bFullBrightAtStart | bool |
| parameter | ArgPullTowardsCam | float |
| parameter | bOnlyFromBelow | bool |
| parameter | FadeSpeed | float |
| parameter | bWhiteCore | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c71d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCorona["RegisterCorona"]
    PreRender_caller["PreRender"]
    PreRender_caller --> RegisterCorona
    RegisterCorona_callee["RegisterCorona"]
    RegisterCorona -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCorona` | `CCoronas` | `0x7c71d0` | `0x33126c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc490` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCoronas::RegisterCorona | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

