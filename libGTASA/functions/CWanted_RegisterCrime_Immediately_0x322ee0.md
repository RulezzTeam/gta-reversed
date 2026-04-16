# Function: `RegisterCrime_Immediately`

> **Qualified Name:** `CWanted::RegisterCrime_Immediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ee0` |
| **Signature** | `void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ee0` .. `0x322eef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ee0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterCrime_Immediately @ 0x605b90 | CWanted
 * TYPE: CVector * | CVector
 * TYPE: eCrimeType | eCrimeType
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CWanted::RegisterCrime_Immediately
          (CWanted *this,eCrimeType CrimeType,CVector *Pos,u_native IDKey,bool bPoliceDontReallyCare
          )

{
  RegisterCrime_Immediately(this,CrimeType,Pos,IDKey,bPoliceDontReallyCare);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322eec` | **CALL** | `` | `(ram, 0x605b90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Pos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| CrimeType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| bPoliceDontReallyCare | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| IDKey | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Pos | CVector * | 1 |
| CrimeType | eCrimeType | 1 |
| bPoliceDontReallyCare | bool | 1 |
| IDKey | typedef u_native ulong | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ee0 | — |
| stmt_0 | StmtNode | call | 0x322eec | 0 |
| expr_1 | ExprNode | None (ram, 0x605b90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322eec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322eec | (ram, 0x605b90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) |  | (ram, 0x605b90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322eec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ee0\n0x322eec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ee0 | 0x322eec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ee0\n0x322eef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ee0 | 0x322eef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Pos | CVector * |
| parameter | CrimeType | eCrimeType |
| parameter | bPoliceDontReallyCare | bool |
| parameter | IDKey | typedef u_native ulong |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCrime_Immediately["RegisterCrime_Immediately"]
    ReportCrime_caller["ReportCrime"]
    ReportCrime_caller --> RegisterCrime_Immediately
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RegisterCrime_Immediately
    RegisterCrime_Immediately_callee["RegisterCrime_Immediately"]
    RegisterCrime_Immediately -->|"call"| RegisterCrime_Immediately_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportCrime` | `CCrime` | `0x5c9e00` |
| `StartAnim` | `CTaskSimpleEvasiveDive` | `0x71bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterCrime_Immediately` | `CWanted` | `0x605b90` | `0x322eec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9f70` | CCrime::ReportCrime | CCrime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc28` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71bc58` | CTaskSimpleEvasiveDive::StartAnim | CTaskSimpleEvasiveDive | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWanted::RegisterCrime_Immediately | CWanted | DATA | Yes | Yes |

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

