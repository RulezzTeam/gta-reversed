# Function: `RegisterCrime_Immediately`

> **Qualified Name:** `CWanted::RegisterCrime_Immediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605b90` |
| **Signature** | `void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x605b90` .. `0x605bf7` |

## Function Metadata

**Comment:**

Wanted.cpp:409
DWARF DIE: abfdbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605b90
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType, CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddCrimeToQ @ 0x6057e4 | CWanted
 * CALLEE: ReportCrimeNow @ 0x605bf8 | CWanted
 * TYPE: CVector * | CVector
 * TYPE: eCrimeType | eCrimeType
 * TYPE: bool | bool
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:409
   DWARF DIE: abfdbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RegisterCrime_Immediately(CWanted * this, eCrimeType CrimeType,
   CVector * Pos, u_native IDKey, bool bPoliceDontReallyCare) */

void __thiscall
CWanted::RegisterCrime_Immediately
          (CWanted *this,eCrimeType CrimeType,CVector *Pos,u_native IDKey,bool bPoliceDontReallyCare
          )

{
  bool bVar1;
  
  bVar1 = AddCrimeToQ(this,CrimeType,IDKey,Pos,true,bPoliceDontReallyCare);
  if (bVar1) {
    return;
  }
  ReportCrimeNow(this,CrimeType,Pos,bPoliceDontReallyCare);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605bc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x605bc4` | **CBRANCH** | `` | `(ram, 0x605bd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x605bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x605bf4` | **CALL** | `` | `(ram, 0x605bf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 4 | `0x605bf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Pos | (register, 0x4010, 8) | ? | — | 35 | 85 | 50 |
| CrimeType | (register, 0x4008, 4) | ? | — | 35 | 85 | 50 |
| bPoliceDontReallyCare | (register, 0x4020, 1) | ? | — | 35 | 85 | 50 |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| IDKey | (register, 0x4018, 8) | ? | — | 35 | 35 | 0 |
| this | (register, 0x4000, 8) | ? | — | 35 | 85 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Pos | CVector * | 1 |
| CrimeType | eCrimeType | 1 |
| bPoliceDontReallyCare | bool | 1 |
| IDKey | typedef u_native ulong | 1 |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605b90 | — |
| block_1 | BlockNode | B1 | 0x605bd8 | — |
| block_2 | BlockNode | B2 | 0x605bc8 | — |
| stmt_0 | StmtNode | call | 0x605bc0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | branch | 0x605bc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x605bd8, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x605bd4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x605bf4 | 3 |
| expr_7 | ExprNode | None (ram, 0x605bf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_8 | StmtNode | return | 0x605bf4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605bc0 | (register, 0x4000, 1) = (ram, 0x6057e4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x1, 1), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x6057e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x605bc4 | if ((register, 0x4000, 1)) goto (ram, 0x605bd8, 1) |  | (ram, 0x605bd8, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x605bd4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x605bf4 | (ram, 0x605bf8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4020, 1)) |  | (ram, 0x605bf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 4 | 0x605bf4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x605b90\n0x605bc4"]
    BB1["Block 1\n0x605bd8\n0x605bf4"]
    BB2["Block 2\n0x605bc8\n0x605bd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605b90 | 0x605bc4 | 0 | 2 |
| 1 | 0x605bd8 | 0x605bf4 | 1 | 0 |
| 2 | 0x605bc8 | 0x605bd4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x605b90\n0x605bc7"]
    BB1["Block 1\n0x605bc8\n0x605bd7"]
    BB2["Block 2\n0x605bd8\n0x605bf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605b90 | 0x605bc7 | 14 |
| 1 | 0x605bc8 | 0x605bd7 | 4 |
| 2 | 0x605bd8 | 0x605bf7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
| call_arg | callee: (ram, 0x6057e4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x605bf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterCrime_Immediately["RegisterCrime_Immediately"]
    RegisterCrime_Immediately_caller["RegisterCrime_Immediately"]
    RegisterCrime_Immediately_caller --> RegisterCrime_Immediately
    AddCrimeToQ_callee["AddCrimeToQ"]
    RegisterCrime_Immediately -->|"call"| AddCrimeToQ_callee
    ReportCrimeNow_callee["ReportCrimeNow"]
    RegisterCrime_Immediately -->|"call"| ReportCrimeNow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCrime_Immediately` | `CWanted` | `0x322ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddCrimeToQ` | `CWanted` | `0x6057e4` | `0x605bc0` | No | No |  |
| `ReportCrimeNow` | `CWanted` | `0x605bf8` | `0x605bf4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942820` | — | — | DATA | No | Yes |
| `0x322eec` | CWanted::RegisterCrime_Immediately | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879ae8` | — | — | INDIRECTION | No | Yes |
| `0x8d4c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWanted::RegisterCrime_Immediately | CWanted | WRITE | Yes | Yes |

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

