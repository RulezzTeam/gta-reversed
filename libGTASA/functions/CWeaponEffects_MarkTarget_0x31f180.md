# Function: `MarkTarget`

> **Qualified Name:** `CWeaponEffects::MarkTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f180` |
| **Signature** | `void MarkTarget(Int32 Index, CVector vecTargetPos, uint8 red, uint8 green, uint8 blue, uint8 alpha, float fScale, uint8 type)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f180` .. `0x31f18f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f180
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void MarkTarget(Int32 Index, CVector vecTargetPos, uint8 red, uint8 green, uint8 blue, uint8 alpha, float fScale, uint8 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MarkTarget @ 0x808d18 | CWeaponEffects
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

void CWeaponEffects::MarkTarget
               (Int32 Index,CVector vecTargetPos,uint8 red,uint8 green,uint8 blue,uint8 alpha,
               float fScale,uint8 type)

{
  MarkTarget(Index,vecTargetPos,red,green,blue,alpha,fScale,type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f18c` | **CALL** | `` | `(ram, 0x808d18, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31f18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTargetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| Index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| green | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| red | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| fScale | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Index | typedef Int32 sdword | 1 |
| green | typedef uint8 uchar | 1 |
| red | typedef uint8 uchar | 1 |
| alpha | typedef uint8 uchar | 1 |
| blue | typedef uint8 uchar | 1 |
| type | typedef uint8 uchar | 1 |
| fScale | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f180 | — |
| stmt_0 | StmtNode | call | 0x31f18c | 0 |
| expr_1 | ExprNode | None (ram, 0x808d18, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31f18c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f18c | (ram, 0x808d18, 8)((register, 0x4000, 4), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x5060, 4), (register, 0x4028, 1)) |  | (ram, 0x808d18, 8), (register, 0x4000, 4), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31f18c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f180\n0x31f18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f180 | 0x31f18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f180\n0x31f18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f180 | 0x31f18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Index | typedef Int32 sdword |
| parameter | green | typedef uint8 uchar |
| parameter | red | typedef uint8 uchar |
| parameter | alpha | typedef uint8 uchar |
| parameter | blue | typedef uint8 uchar |
| parameter | type | typedef uint8 uchar |
| parameter | fScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808d18, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkTarget["MarkTarget"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> MarkTarget
    Process_Rocket_caller["Process_Rocket"]
    Process_Rocket_caller --> MarkTarget
    ScanAndMarkTargetForHeatSeekingMissile_caller["ScanAndMarkTargetForHeatSeekingMissile"]
    ScanAndMarkTargetForHeatSeekingMissile_caller --> MarkTarget
    MarkTarget_callee["MarkTarget"]
    MarkTarget -->|"call"| MarkTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `Process_Rocket` | `CCam` | `0x5a5484` |
| `ScanAndMarkTargetForHeatSeekingMissile` | `CVehicle` | `0x7b3928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MarkTarget` | `CWeaponEffects` | `0x808d18` | `0x31f18c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a5a60` | CCam::Process_Rocket | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2760` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3acc` | CVehicle::ScanAndMarkTargetForHeatSeekingMissile | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWeaponEffects::MarkTarget | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

