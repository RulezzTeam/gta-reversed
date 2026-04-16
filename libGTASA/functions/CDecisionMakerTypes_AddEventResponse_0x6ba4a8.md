# Function: `AddEventResponse`

> **Qualified Name:** `CDecisionMakerTypes::AddEventResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba4a8` |
| **Signature** | `void AddEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionMakerTypes` |
| **Class** | `CDecisionMakerTypes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6ba4a8` .. `0x6ba4d7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3034
DWARF DIE: de396b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba4a8
 * Qualified namespace: CDecisionMakerTypes
 * Class / struct (namespace): CDecisionMakerTypes
 * Signature: void AddEventResponse(CDecisionMakerTypes * this, int iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x6b9508 | CDecision
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 * TYPE: int | int
 * TYPE: float * | float
 */

/* PedIntelligence.cpp:3034
   DWARF DIE: de396b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddEventResponse(CDecisionMakerTypes * this, int
   iDecisionMakerIndex, int iEventType, int iTaskType, float * pProbs, int * pBools) */

void __thiscall
CDecisionMakerTypes::AddEventResponse
          (CDecisionMakerTypes *this,int iDecisionMakerIndex,int iEventType,int iTaskType,
          float *pProbs,int *pBools)

{
                    /* Unresolved local var: CDecisionMaker * decisionMaker@[???]
                       Unresolved local var: int index@[???] */
                    /* Begin: inline void AddEventResponse(CDecisionMaker * this, int index, int
                       iTaskType, float * pProbs, int * pBools) */
  CDecision::Add(this->m_decisionMakers[iDecisionMakerIndex].m_decisions +
                 this->m_eventIndices[iEventType],iTaskType,pProbs,pBools);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ba4a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6ba4b0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6ba4b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6ba4b0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xc034, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ba4b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6ba4b8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6ba4c4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ba4c4` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000041, 8), (unique, 0x6db00, 8), (const, 0x99c, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6ba4c4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ba4c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6ba4d4` | **CALL** | `` | `(ram, 0x6b9508, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (reg...` | Direct function call |
| 11 | `0x6ba4d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 70 | 75 | 5 |
| iEventType | (register, 0x4010, 4) | ? | — | 0 | 0 | 0 |
| iDecisionMakerIndex | (register, 0x4008, 4) | ? | — | 18 | 18 | 0 |
| pProbs | (register, 0x4020, 8) | ? | — | 37 | 37 | 0 |
| iTaskType | (register, 0x4018, 4) | ? | — | 37 | 37 | 0 |
| pBools | (register, 0x4028, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDecisionMakerTypes * | 1 |
| iEventType | int | 1 |
| iDecisionMakerIndex | int | 1 |
| pProbs | float * | 1 |
| iTaskType | int | 1 |
| pBools | int * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ba4a8 | — |
| stmt_0 | StmtNode | assignment | 0x6ba4a8 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6ba4b0 | 1 |
| expr_3 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ba4b0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ba4b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xc034, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ba4b0 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_10 | StmtNode | assignment | 0x6ba4b8 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ba4c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ba4c4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000041, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x6ba4c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ba4c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_20 | StmtNode | call | 0x6ba4d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6b9508, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (regist... | — | — |
| stmt_22 | StmtNode | return | 0x6ba4d4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ba4a8 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x6ba4b0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6ba4b0 | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 3 | 0x6ba4b0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xc034, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xc034, 8) | inferred |
| 4 | 0x6ba4b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x6ba4b8 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x6ba4c4 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6ba4c4 | (unique, 0x10000059, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x6db00, 8), (const, 0x99c, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000041, 8), (unique, 0x6db00, 8), (const, 0x99c, 8) | inferred |
| 8 | 0x6ba4c4 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ba4c4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x6ba4d4 | (ram, 0x6b9508, 8)((unique, 0x23700, 8), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x6b9508, 8), (unique, 0x23700, 8), (register, 0x4018, 4), (r... | inferred |
| 11 | 0x6ba4d4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba4a8\n0x6ba4d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ba4a8 | 0x6ba4d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ba4a8\n0x6ba4d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ba4a8 | 0x6ba4d7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDecisionMakerTypes * |
| parameter | iEventType | int |
| parameter | iDecisionMakerIndex | int |
| parameter | pProbs | float * |
| parameter | iTaskType | int |
| parameter | pBools | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b9508, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEventResponse["AddEventResponse"]
    AddEventResponse_caller["AddEventResponse"]
    AddEventResponse_caller --> AddEventResponse
    Add_callee["Add"]
    AddEventResponse -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEventResponse` | `CDecisionMakerTypes` | `0x32ec30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CDecision` | `0x6b9508` | `0x6ba4d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486c8` | — | — | DATA | No | Yes |
| `0x32ec3c` | CDecisionMakerTypes::AddEventResponse | CDecisionMakerTypes | COMPUTED_CALL | Yes | Yes |
| `0x87da78` | — | — | INDIRECTION | No | Yes |
| `0x8e6220` | — | — | DATA | No | Yes |

## Class Context: `CDecisionMakerTypes`

```mermaid
classDiagram
    class CDecisionMakerTypes {
        int m_iNoOfDecisionMakers
        CDecisionMaker[20] m_decisionMakers
        int[96] m_eventIndices
        CDecisionMaker m_defaultRandomPedDecisionMaker
        CDecisionMaker m_defaultMissionPedDecisionMaker
        CDecisionMakerTypes()
        LoadEventIndices()
        MakeDecision()
        CopyDecisionMaker()
        LoadEventIndices()
    }
    note "No inheritance relations found"
```

