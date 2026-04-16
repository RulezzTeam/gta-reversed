# Function: `RegisterCrime`

> **Qualified Name:** `CWanted::RegisterCrime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320590` |
| **Signature** | `void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320590` .. `0x32059f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320590
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCrime @ 0x6057cc | CWanted
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CWanted * | CWanted
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CWanted::RegisterCrime
          (CWanted *this,eCrimeType CrimeType,CVector *Pos,u_native IDKey,bool bPoliceDontReallyCare
          )

{
  RegisterCrime(this,CrimeType,Pos,IDKey,bPoliceDontReallyCare);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32059c` | **CALL** | `` | `(ram, 0x6057cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32059c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CrimeType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| IDKey | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| Pos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bPoliceDontReallyCare | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CrimeType | eCrimeType | 1 |
| this | CWanted * | 1 |
| IDKey | typedef u_native ulong | 1 |
| Pos | CVector * | 1 |
| bPoliceDontReallyCare | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320590 | — |
| stmt_0 | StmtNode | call | 0x32059c | 0 |
| expr_1 | ExprNode | None (ram, 0x6057cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32059c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32059c | (ram, 0x6057cc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x6057cc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32059c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320590\n0x32059c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320590 | 0x32059c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320590\n0x32059f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320590 | 0x32059f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CrimeType | eCrimeType |
| parameter | this | CWanted * |
| parameter | IDKey | typedef u_native ulong |
| parameter | Pos | CVector * |
| parameter | bPoliceDontReallyCare | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6057cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCrime["RegisterCrime"]
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> RegisterCrime
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> RegisterCrime
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> RegisterCrime
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> RegisterCrime
    ReportCriminalEvent_caller["ReportCriminalEvent"]
    ReportCriminalEvent_caller --> RegisterCrime
    RegisterCrime_callee["RegisterCrime"]
    RegisterCrime -->|"call"| RegisterCrime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCriminalEvent` | `CEventDamage` | `0x544a38` |
| `ReportCriminalEvent` | `CEventVehicleHitAndRun` | `0x54d5e8` |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `ReportCriminalEvent` | `CEventKnockOffBike` | `0x5494a4` |
| `ReportCriminalEvent` | `CEventVehicleDamage` | `0x54af1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCrime` | `CWanted` | `0x6057cc` | `0x32059c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9fd4` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d660` | CEventVehicleHitAndRun::ReportCriminalEvent | CEventVehicleHitAndRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544b70` | CEventDamage::ReportCriminalEvent | CEventDamage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549514` | CEventKnockOffBike::ReportCriminalEvent | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54af9c` | CEventVehicleDamage::ReportCriminalEvent | CEventVehicleDamage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CWanted::RegisterCrime | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

