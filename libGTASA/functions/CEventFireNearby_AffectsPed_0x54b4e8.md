# Function: `AffectsPed`

> **Qualified Name:** `CEventFireNearby::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b4e8` |
| **Signature** | `bool AffectsPed(CEventFireNearby * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x54b4e8` .. `0x54b52b` |

## Function Metadata

**Comment:**

Events.cpp:7030
DWARF DIE: 7bf591
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventFireNearby * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b4e8
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: bool AffectsPed(CEventFireNearby * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CEventFireNearby * | CEventFireNearby
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7030
   DWARF DIE: 7bf591
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventFireNearby * this, CPed * pPed) */

bool __thiscall CEventFireNearby::AffectsPed(CEventFireNearby *this,CPed *pPed)

{
  bool bVar1;
  CTask *pCVar2;
  
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar2 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x25c);
  if (pCVar2 != (CTask *)0x0) {
    return false;
  }
  bVar1 = CPed::IsAlive(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b4f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54b4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x54b500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x54b504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x25c, 4)` | Direct function call |
| 4 | `0x54b508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x54b508` | **CBRANCH** | `` | `(ram, 0x54b51c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x54b518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x54b518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x54b528` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x54b528` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x54b528` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 72 | 18 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 54 | 90 | 36 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventFireNearby * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b4e8 | — |
| block_1 | BlockNode | B1 | 0x54b51c | — |
| block_2 | BlockNode | B2 | 0x54b50c | — |
| stmt_0 | StmtNode | load | 0x54b4f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54b4f8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b500 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x54b504 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x25c... | — | — |
| stmt_8 | StmtNode | assignment | 0x54b508 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x54b508 | 5 |
| expr_11 | ExprNode | None (ram, 0x54b51c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | return | 0x54b518 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b518 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x54b528 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | return | 0x54b528 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b528 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b4f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54b4f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x54b500 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 3 | 0x54b504 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x25c, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x25c, 4) | inferred |
| 4 | 0x54b508 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x54b508 | if ((unique, 0x31600, 1)) goto (ram, 0x54b51c, 1) |  | (ram, 0x54b51c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x54b518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x54b518 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x54b528 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x54b528 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x54b528 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54b4e8\n0x54b508"]
    BB1["Block 1\n0x54b51c\n0x54b528"]
    BB2["Block 2\n0x54b50c\n0x54b518"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b4e8 | 0x54b508 | 0 | 2 |
| 1 | 0x54b51c | 0x54b528 | 1 | 0 |
| 2 | 0x54b50c | 0x54b518 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x54b4e8\n0x54b50b"]
    BB1["Block 1\n0x54b50c\n0x54b51b"]
    BB2["Block 2\n0x54b51c\n0x54b52b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b4e8 | 0x54b50b | 9 |
| 1 | 0x54b50c | 0x54b51b | 4 |
| 2 | 0x54b51c | 0x54b52b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventFireNearby * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x54b504` | No | Yes | FindActiveTaskByType |
| `IsAlive` | `CPed` | `0x326350` | `0x54b528` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748d0` | — | — | INDIRECTION | No | Yes |
| `0x8c07a0` | — | — | DATA | No | Yes |
| `0x92e608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventFireNearby::AffectsPed | CEventFireNearby | WRITE | Yes | Yes |

## Class Context: `CEventFireNearby`

```mermaid
classDiagram
    class CEventFireNearby {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        CEventFireNearby()
        CEventFireNearby()
        virtual ~CEventFireNearby()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e5c8`
