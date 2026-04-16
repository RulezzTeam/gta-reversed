# Function: `AddPermanentShadow`

> **Qualified Name:** `CShadows::AddPermanentShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320db0` |
| **Signature** | `void AddPermanentShadow(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, UInt32 Duration, float TextureScale)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320db0` .. `0x320dbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320db0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void AddPermanentShadow(UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, UInt32 Duration, float TextureScale)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPermanentShadow @ 0x7dd5c0 | CShadows
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: RwTexture * | RwTexture
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CShadows::AddPermanentShadow
               (UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,float ForwardY,
               float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue,
               float ShadowDepth,UInt32 Duration,float TextureScale)

{
  AddPermanentShadow(Type,pTexture,pCoors,ForwardX,ForwardY,SideX,SideY,Brightness,Red,Green,Blue,
                     ShadowDepth,Duration,TextureScale);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320dbc` | **CALL** | `` | `(ram, 0x7dd5c0, 8), (register, 0x4000, 1), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| pCoors | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTexture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |
| pCoors | CVector * | 1 |
| pTexture | RwTexture * | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |
| Duration | typedef UInt32 dword | 1 |
| ShadowDepth | float | 1 |
| TextureScale | float | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 14

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320db0 | — |
| stmt_0 | StmtNode | call | 0x320dbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7dd5c0, 8), (register, 0x4000, 1), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320dbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320dbc | (ram, 0x7dd5c0, 8)((register, 0x4000, 1), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4018, 2), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x5080, 4), (register, 0x4038, 4), (register, 0x50a0, 4)) |  | (ram, 0x7dd5c0, 8), (register, 0x4000, 1), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320dbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320db0\n0x320dbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320db0 | 0x320dbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320db0\n0x320dbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320db0 | 0x320dbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |
| parameter | pCoors | CVector * |
| parameter | pTexture | RwTexture * |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |
| parameter | Duration | typedef UInt32 dword |
| parameter | ShadowDepth | float |
| parameter | TextureScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dd5c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPermanentShadow["AddPermanentShadow"]
    AddBlood_caller["AddBlood"]
    AddBlood_caller --> AddPermanentShadow
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> AddPermanentShadow
    Launch_caller["Launch"]
    Launch_caller --> AddPermanentShadow
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> AddPermanentShadow
    ObjectFireDamage_caller["ObjectFireDamage"]
    ObjectFireDamage_caller --> AddPermanentShadow
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddPermanentShadow
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddPermanentShadow
    AddPermanentShadow_callee["AddPermanentShadow"]
    AddPermanentShadow -->|"call"| AddPermanentShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBlood` | `Fx_c` | `0x533f8c` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `Launch` | `CTaskSimpleJump` | `0x747078` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |
| `ProcessControl` | `CPed` | `0x698730` |
| `ProcessPed` | `CTaskSimpleDead` | `0x6f0f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPermanentShadow` | `CShadows` | `0x7dd5c0` | `0x320dbc` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534304` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63edc0` | CObject::ObjectFireDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698eac` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a8fc` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69a9ec` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f14b8` | CTaskSimpleDead::ProcessPed | CTaskSimpleDead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74732c` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7473cc` | CTaskSimpleJump::Launch | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdb14` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CShadows::AddPermanentShadow | CShadows | DATA | Yes | Yes |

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

