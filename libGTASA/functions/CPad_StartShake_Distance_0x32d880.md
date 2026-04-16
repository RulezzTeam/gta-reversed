# Function: `StartShake_Distance`

> **Qualified Name:** `CPad::StartShake_Distance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d880` |
| **Signature** | `void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency, float X, float Y, float Z)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d880` .. `0x32d88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d880
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StartShake_Distance(CPad * this, Int16 Duration, UInt8 Frequency, float X, float Y, float Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartShake_Distance @ 0x5db3c8 | CPad
 * TYPE: CPad * | CPad
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

void __thiscall
CPad::StartShake_Distance(CPad *this,Int16 Duration,UInt8 Frequency,float X,float Y,float Z)

{
  StartShake_Distance(this,Duration,Frequency,X,Y,Z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d88c` | **CALL** | `` | `(ram, 0x5db3c8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32d88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Duration | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| X | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Frequency | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| Z | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| Duration | typedef Int16 sword | 1 |
| X | float | 1 |
| Frequency | typedef UInt8 uchar | 1 |
| Z | float | 1 |
| Y | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d880 | — |
| stmt_0 | StmtNode | call | 0x32d88c | 0 |
| expr_1 | ExprNode | None (ram, 0x5db3c8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d88c | (ram, 0x5db3c8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x5db3c8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32d88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d880\n0x32d88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d880 | 0x32d88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d880\n0x32d88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d880 | 0x32d88f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | Duration | typedef Int16 sword |
| parameter | X | float |
| parameter | Frequency | typedef UInt8 uchar |
| parameter | Z | float |
| parameter | Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5db3c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartShake_Distance["StartShake_Distance"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> StartShake_Distance
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> StartShake_Distance
    FireSniper_caller["FireSniper"]
    FireSniper_caller --> StartShake_Distance
    StartShake_Distance_callee["StartShake_Distance"]
    StartShake_Distance -->|"call"| StartShake_Distance_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `FireSniper` | `CWeapon` | `0x802b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartShake_Distance` | `CPad` | `0x5db3c8` | `0x32d88c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fdbd0` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdbf4` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806860` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802cf8` | CWeapon::FireSniper | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPad::StartShake_Distance | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

