# Function: `RegisterCorona`

> **Qualified Name:** `CCoronas::RegisterCorona`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba80` |
| **Signature** | `void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba80` .. `0x32ba8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba80
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, UInt8 CoronaType, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCorona @ 0x7c7174 | CCoronas
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

void CCoronas::RegisterCorona
               (u_native ID,CEntity *pAttachedToEntity,UInt8 R,UInt8 G,UInt8 B,UInt8 Intensity,
               CVector *Coors,float Size,float Range,UInt8 CoronaType,UInt8 FlareType,UInt8 ReflType
               ,UInt8 LOSCheck,UInt8 UsesTrails,float fNormalAngle,bool bNeonFade,
               float ArgPullTowardsCam,bool bFullBrightAtStart,float FadeSpeed,bool bOnlyFromBelow,
               bool bWhiteCore)

{
  RegisterCorona(ID,pAttachedToEntity,R,G,B,Intensity,Coors,Size,Range,CoronaType,FlareType,ReflType
                 ,LOSCheck,UsesTrails,fNormalAngle,bNeonFade,ArgPullTowardsCam,bFullBrightAtStart,
                 FadeSpeed,bOnlyFromBelow,bWhiteCore);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba8c` | **CALL** | `` | `(ram, 0x7c7174, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ba8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FadeSpeed | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| bFullBrightAtStart | (stack, 0x28, 1) | ? | — | 11 | 11 | 0 |
| bWhiteCore | (stack, 0x38, 1) | ? | — | 11 | 11 | 0 |
| bOnlyFromBelow | (stack, 0x30, 1) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pAttachedToEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| Intensity | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Size | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| FlareType | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| CoronaType | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| LOSCheck | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| ReflType | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| fNormalAngle | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| UsesTrails | (stack, 0x18, 1) | ? | — | 11 | 11 | 0 |
| ArgPullTowardsCam | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bNeonFade | (stack, 0x20, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FadeSpeed | float | 1 |
| bFullBrightAtStart | bool | 1 |
| bWhiteCore | bool | 1 |
| bOnlyFromBelow | bool | 1 |
| ID | typedef u_native ulong | 1 |
| R | typedef UInt8 uchar | 1 |
| pAttachedToEntity | CEntity * | 1 |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| Coors | CVector * | 1 |
| Intensity | typedef UInt8 uchar | 1 |
| Range | float | 1 |
| Size | float | 1 |
| FlareType | typedef UInt8 uchar | 1 |
| CoronaType | typedef UInt8 uchar | 1 |
| LOSCheck | typedef UInt8 uchar | 1 |
| ReflType | typedef UInt8 uchar | 1 |
| fNormalAngle | float | 1 |
| UsesTrails | typedef UInt8 uchar | 1 |
| ArgPullTowardsCam | float | 1 |
| bNeonFade | bool | 1 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 21

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba80 | — |
| stmt_0 | StmtNode | call | 0x32ba8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c7174, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ba8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba8c | (ram, 0x7c7174, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1), (register, 0x5040, 4), (stack, 0x20, 1), (register, 0x5060, 4), (stack, 0x28, 1), (register, 0x5080, 4), (stack, 0x30, 1), (stack, 0x38, 1)) |  | (ram, 0x7c7174, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ba8c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x32ba80\n0x32ba8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba80 | 0x32ba8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba80\n0x32ba8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba80 | 0x32ba8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FadeSpeed | float |
| parameter | bFullBrightAtStart | bool |
| parameter | bWhiteCore | bool |
| parameter | bOnlyFromBelow | bool |
| parameter | ID | typedef u_native ulong |
| parameter | R | typedef UInt8 uchar |
| parameter | pAttachedToEntity | CEntity * |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | Coors | CVector * |
| parameter | Intensity | typedef UInt8 uchar |
| parameter | Range | float |
| parameter | Size | float |
| parameter | FlareType | typedef UInt8 uchar |
| parameter | CoronaType | typedef UInt8 uchar |
| parameter | LOSCheck | typedef UInt8 uchar |
| parameter | ReflType | typedef UInt8 uchar |
| parameter | fNormalAngle | float |
| parameter | UsesTrails | typedef UInt8 uchar |
| parameter | ArgPullTowardsCam | float |
| parameter | bNeonFade | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c7174, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCorona["RegisterCorona"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> RegisterCorona
    DisplayActualLight_caller["DisplayActualLight"]
    DisplayActualLight_caller --> RegisterCorona
    PreRender_caller["PreRender"]
    PreRender_caller --> RegisterCorona
    DoTailLightEffect_caller["DoTailLightEffect"]
    DoTailLightEffect_caller --> RegisterCorona
    LaserScopeDot_caller["LaserScopeDot"]
    LaserScopeDot_caller --> RegisterCorona
    DoSunGlare_caller["DoSunGlare"]
    DoSunGlare_caller --> RegisterCorona
    SearchLightCone_caller["SearchLightCone"]
    SearchLightCone_caller --> RegisterCorona
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> RegisterCorona
    Update_caller["Update"]
    Update_caller --> RegisterCorona
    DoMineEffects_caller["DoMineEffects"]
    DoMineEffects_caller --> RegisterCorona
    PreRender_caller["PreRender"]
    PreRender_caller --> RegisterCorona
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> RegisterCorona
    DoCollectableEffects_caller["DoCollectableEffects"]
    DoCollectableEffects_caller --> RegisterCorona
    DoHeadLightEffect_caller["DoHeadLightEffect"]
    DoHeadLightEffect_caller --> RegisterCorona
    RegisterCorona_callee["RegisterCorona"]
    RegisterCorona -->|"call"| RegisterCorona_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `DisplayActualLight` | `CTrafficLights` | `0x532c2c` |
| `PreRender` | `CAutomobile` | `0x77a600` |
| `DoTailLightEffect` | `CVehicle` | `0x7b4db8` |
| `LaserScopeDot` | `CWeapon` | `0x806ebc` |
| `DoSunGlare` | `CVehicle` | `0x7adba4` |
| `SearchLightCone` | `CHeli` | `0x795e04` |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `Update` | `CPlaneTrails` | `0x7ca174` |
| `DoMineEffects` | `CPickups` | `0x4e843c` |
| `PreRender` | `CBike` | `0x7860c8` |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |
| `DoCollectableEffects` | `CPickups` | `0x4e7f60` |
| `DoHeadLightEffect` | `CVehicle` | `0x7b4368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCorona` | `CCoronas` | `0x7c7174` | `0x32ba8c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e77dc` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e80f4` | CPickups::DoCollectableEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e85c4` | CPickups::DoMineEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532f94` | CTrafficLights::DisplayActualLight | CTrafficLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b218` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c214` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7864a4` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x786530` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796048` | CHeli::SearchLightCone | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae088` | CVehicle::DoSunGlare | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4620` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4710` | CVehicle::DoHeadLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b507c` | CVehicle::DoTailLightEffect | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca2ac` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca390` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca474` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807068` | CWeapon::LaserScopeDot | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d470` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x510144` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ae34` | CAutomobile::PreRender | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCoronas::RegisterCorona | CCoronas | DATA | Yes | Yes |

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

