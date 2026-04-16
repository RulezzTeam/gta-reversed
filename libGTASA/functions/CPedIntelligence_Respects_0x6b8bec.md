# Function: `Respects`

> **Qualified Name:** `CPedIntelligence::Respects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b8bec` |
| **Signature** | `bool Respects(CPedIntelligence * this, CPed * otherPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6b8bec` .. `0x6b8c2f` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4875
DWARF DIE: de09ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Respects(CPedIntelligence * this, CPed * otherPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b8bec
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool Respects(CPedIntelligence * this, CPed * otherPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAcquaintances @ 0x323d20 | CAcquaintance
 * CALLEE: GetPedFlag @ 0x331680 | CPedType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4875
   DWARF DIE: de09ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Respects(CPedIntelligence * this, CPed * otherPed) */

bool __thiscall CPedIntelligence::Respects(CPedIntelligence *this,CPed *otherPed)

{
  uint32 uVar1;
  uint32 uVar2;
  
                    /* Unresolved local var: int32 nBitFieldRespect@[???]
                       Unresolved local var: int32 pedflag@[???] */
  uVar1 = CAcquaintance::GetAcquaintances(&this->m_pPed->m_acquaintances,0);
  uVar2 = CPedType::GetPedFlag(otherPed->m_nPedType);
  return (uVar2 & uVar1) != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b8bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 1 | `0x6b8bf8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6b8c04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x63c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6b8c08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x6b8c0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6b8c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6b8c18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (unique, 0x48f00, 4)` | Direct function call |
| 7 | `0x6b8c20` | **INT_AND** | `(unique, 0x7e800, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise AND |
| 8 | `0x6b8c20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x6b8c2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x6b8c2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 113 | 0 |
| otherPed | (register, 0x4008, 8) | ? | — | 114 | 114 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 43 | 14 |
| uVar2 | (register, 0x4000, 4) | ? | — | 36 | 43 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| otherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b8bec | — |
| stmt_0 | StmtNode | load | 0x6b8bf8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6b8bf8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6b8c04 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x63c, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6b8c08 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x6b8c0c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b8c0c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6b8c18 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x331680, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b8c20 | 7 |
| expr_15 | ExprNode | (unique, 0x7e800, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6b8c20 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | return | 0x6b8c2c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6b8c2c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b8bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 1 | 0x6b8bf8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6b8c04 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x63c, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x63c, 8) | inferred |
| 3 | 0x6b8c08 | (register, 0x4000, 4) = (ram, 0x323d20, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323d20, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 4 | 0x6b8c0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6b8c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 6 | 0x6b8c18 | (register, 0x4000, 4) = (ram, 0x331680, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x331680, 8), (unique, 0x48f00, 4) | inferred |
| 7 | 0x6b8c20 | (unique, 0x7e800, 4) = int_and((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x7e800, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 8 | 0x6b8c20 | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 9 | 0x6b8c2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x6b8c2c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8bec\n0x6b8c2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b8bec | 0x6b8c2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6b8bec\n0x6b8c2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b8bec | 0x6b8c2f | 17 |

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
| call_arg | callee: (ram, 0x331680, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Respects["Respects"]
    Respects_caller["Respects"]
    Respects_caller --> Respects
    GetAcquaintances_callee["GetAcquaintances"]
    Respects -->|"call"| GetAcquaintances_callee
    GetPedFlag_callee["GetPedFlag"]
    Respects -->|"call"| GetPedFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Respects` | `CPedIntelligence` | `0x323290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAcquaintances` | `CAcquaintance` | `0x323d20` | `0x6b8c08` | No | Yes | GetAcquaintances |
| `GetPedFlag` | `CPedType` | `0x331680` | `0x6b8c18` | No | Yes | GetPedFlag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429f8` | — | — | DATA | No | Yes |
| `0x32329c` | CPedIntelligence::Respects | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87d9b0` | — | — | INDIRECTION | No | Yes |
| `0x8e5f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedIntelligence::Respects | CPedIntelligence | WRITE | Yes | Yes |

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

