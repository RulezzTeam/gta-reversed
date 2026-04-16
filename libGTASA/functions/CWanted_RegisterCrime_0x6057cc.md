# Function: `RegisterCrime`

> **Qualified Name:** `CWanted::RegisterCrime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6057cc` |
| **Signature** | `void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6057cc` .. `0x6057e3` |

## Function Metadata

**Comment:**

Wanted.cpp:399
DWARF DIE: abfcd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6057cc
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCrimeToQ @ 0x6057e4 | CWanted
 * TYPE: eCrimeType | eCrimeType
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:399
   DWARF DIE: abfcd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RegisterCrime(CWanted * this, eCrimeType CrimeType, CVector * Pos,
   u_native IDKey, bool bPoliceDontReallyCare) */

void __thiscall
CWanted::RegisterCrime
          (CWanted *this,eCrimeType CrimeType,CVector *Pos,u_native IDKey,bool bPoliceDontReallyCare
          )

{
  AddCrimeToQ(this,CrimeType,IDKey,Pos,false,bPoliceDontReallyCare);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6057e0` | **CALL** | `` | `(ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x6057e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CrimeType | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| IDKey | (register, 0x4018, 8) | ? | — | 7 | 7 | 0 |
| Pos | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| bPoliceDontReallyCare | (register, 0x4020, 1) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CrimeType | eCrimeType | 1 |
| IDKey | typedef u_native ulong | 1 |
| Pos | CVector * | 1 |
| bPoliceDontReallyCare | bool | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6057cc | — |
| stmt_0 | StmtNode | call | 0x6057e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x6057e0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6057e0 | (ram, 0x6057e4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x0, 1), (register, 0x4020, 1)) |  | (ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x6057e0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6057cc\n0x6057e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6057cc | 0x6057e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6057cc\n0x6057e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6057cc | 0x6057e3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CrimeType | eCrimeType |
| parameter | IDKey | typedef u_native ulong |
| parameter | Pos | CVector * |
| parameter | bPoliceDontReallyCare | bool |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6057e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCrime["RegisterCrime"]
    RegisterCrime_caller["RegisterCrime"]
    RegisterCrime_caller --> RegisterCrime
    AddCrimeToQ_callee["AddCrimeToQ"]
    RegisterCrime -->|"call"| AddCrimeToQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCrime` | `CWanted` | `0x320590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCrimeToQ` | `CWanted` | `0x6057e4` | `0x6057e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941378` | — | — | DATA | No | Yes |
| `0x32059c` | CWanted::RegisterCrime | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879ad8` | — | — | INDIRECTION | No | Yes |
| `0x8d4c38` | — | — | DATA | No | Yes |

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

