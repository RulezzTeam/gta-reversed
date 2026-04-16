# Function: `IsThreatenedBy`

> **Qualified Name:** `CPedIntelligence::IsThreatenedBy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bdf04` |
| **Signature** | `bool IsThreatenedBy(CPedIntelligence * this, CPed * otherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x6bdf04` .. `0x6bdf6b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4867
DWARF DIE: de94f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsThreatenedBy(CPedIntelligence * this, CPed * otherPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bdf04
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsThreatenedBy(CPedIntelligence * this, CPed * otherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4867
   DWARF DIE: de94f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsThreatenedBy(CPedIntelligence * this, CPed * otherPed) */

bool __thiscall CPedIntelligence::IsThreatenedBy(CPedIntelligence *this,CPed *otherPed)

{
  uint32 uVar1;
  uint32 uVar2;
  uint32 uVar3;
  
                    /* Unresolved local var: int nBitFieldDislike@[???]
                       Unresolved local var: int nBitFieldHate@[???]
                       Unresolved local var: int32 pedflag@[???] */
  uVar1 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,3);
  uVar2 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,4);
  uVar3 = CPedType::GetPedFlag(otherPed->m_nPedType);
  return (uVar3 & (uVar2 | uVar1)) != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bdf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x6bdf18` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bdf24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bdf28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 4 | `0x6bdf2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 5 | `0x6bdf2c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bdf38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bdf3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 8 | `0x6bdf40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6bdf40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bdf4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 11 | `0x6bdf50` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 12 | `0x6bdf5c` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (unique, 0x5a100, 4)` | Bitwise AND |
| 13 | `0x6bdf5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x6bdf68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x6bdf68` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 176 | 177 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 37 | 58 | 21 |
| uVar2 | (register, 0x4000, 4) | ? | — | 50 | 58 | 8 |
| uVar3 | (register, 0x4000, 4) | ? | — | 57 | 72 | 15 |
| otherPed | (register, 0x4008, 8) | ? | — | 178 | 178 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| otherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bdf04 | — |
| stmt_0 | StmtNode | load | 0x6bdf18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bdf18 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bdf24 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6bdf28 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6bdf2c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bdf2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bdf38 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6bdf3c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6bdf40 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bdf40 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bdf4c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bdf50 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bdf5c | 12 |
| expr_25 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (unique, 0x5a100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bdf5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x6bdf68 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bdf68 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bdf18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x6bdf18 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bdf24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 3 | 0x6bdf28 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 4 | 0x6bdf2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 5 | 0x6bdf2c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bdf38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 7 | 0x6bdf3c | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 8 | 0x6bdf40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6bdf40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 10 | 0x6bdf4c | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 11 | 0x6bdf50 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 12 | 0x6bdf5c | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (unique, 0x5a100, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (unique, 0x5a100, 4) | inferred |
| 13 | 0x6bdf5c | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 14 | 0x6bdf68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x6bdf68 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdf04\n0x6bdf68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bdf04 | 0x6bdf68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdf04\n0x6bdf6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bdf04 | 0x6bdf6b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | otherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x323d20, 8) |
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsThreatenedBy["IsThreatenedBy"]
    IsThreatenedBy_caller["IsThreatenedBy"]
    IsThreatenedBy_caller --> IsThreatenedBy
    GetAcquaintances_callee["GetAcquaintances"]
    IsThreatenedBy -->|"call"| GetAcquaintances_callee
    GetAcquaintances_callee["GetAcquaintances"]
    IsThreatenedBy -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    IsThreatenedBy -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsThreatenedBy` | `CPedIntelligence` | `0x326050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bdf28` | No | Yes | GetAcquaintances |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6bdf3c` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6bdf4c` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440d8` | — | — | DATA | No | Yes |
| `0x32605c` | CPedIntelligence::IsThreatenedBy | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dc10` | — | — | INDIRECTION | No | Yes |
| `0x8e6870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::IsThreatenedBy | CPedIntelligence | WRITE | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

