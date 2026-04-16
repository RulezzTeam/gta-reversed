# Function: `AddSparks`

> **Qualified Name:** `Fx_c::AddSparks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ae50` |
| **Signature** | `void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed, int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ae50` .. `0x32ae5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ae50
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddSparks(Fx_c * this, CVector * pos, CVector * dir, float speed, int32 num, CVector vecMoveSpeed, bool8 useGravity, float sparkSpread, float lifeMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSparks @ 0x534614 | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
Fx_c::AddSparks(Fx_c *this,CVector *pos,CVector *dir,float speed,int32 num,CVector vecMoveSpeed,
               bool8 useGravity,float sparkSpread,float lifeMult)

{
  AddSparks(this,pos,dir,speed,num,vecMoveSpeed,useGravity,sparkSpread,lifeMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ae5c` | **CALL** | `` | `(ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ae5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecMoveSpeed | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| sparkSpread | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| useGravity | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| lifeMult | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |
| speed | float | 1 |
| dir | CVector * | 1 |
| vecMoveSpeed | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| num | typedef int32 sdword | 1 |
| sparkSpread | float | 1 |
| useGravity | typedef bool8 uchar | 1 |
| lifeMult | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ae50 | — |
| stmt_0 | StmtNode | call | 0x32ae5c | 0 |
| expr_1 | ExprNode | None (ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ae5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ae5c | (ram, 0x534614, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 12), (register, 0x4020, 1), (register, 0x5080, 4), (register, 0x50a0, 4)) |  | (ram, 0x534614, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ae5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae50\n0x32ae5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ae50 | 0x32ae5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ae50\n0x32ae5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ae50 | 0x32ae5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |
| parameter | speed | float |
| parameter | dir | CVector * |
| parameter | vecMoveSpeed | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | num | typedef int32 sdword |
| parameter | sparkSpread | float |
| parameter | useGravity | typedef bool8 uchar |
| parameter | lifeMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534614, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSparks["AddSparks"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> AddSparks
    ApplyFriction_caller["ApplyFriction"]
    ApplyFriction_caller --> AddSparks
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> AddSparks
    DoCollisionResponse_caller["DoCollisionResponse"]
    DoCollisionResponse_caller --> AddSparks
    ProcessCommands2200To2299_caller["ProcessCommands2200To2299"]
    ProcessCommands2200To2299_caller --> AddSparks
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> AddSparks
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> AddSparks
    AddSparks_callee["AddSparks"]
    AddSparks -->|"call"| AddSparks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ApplyFriction` | `CPhysical` | `0x5e1a50` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` |
| `ProcessCommands2200To2299` | `CRunningScript` | `0x504af0` |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSparks` | `Fx_c` | `0x534614` | `0x32ae5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abe28` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1d40` | CPhysical::ApplyFriction | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa44` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc438` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770fd4` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af1d4` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505de0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | Fx_c::AddSparks | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

