# Function: `CTaskComplexBeInCouple`

> **Qualified Name:** `CTaskComplexBeInCouple::CTaskComplexBeInCouple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c8b0` |
| **Signature** | `void CTaskComplexBeInCouple(CTaskComplexBeInCouple * this, CPed * pPed, bool8 isLeader, bool8 holdHands, bool8 lookAtEachOther, float giveUpDist)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexBeInCouple` |
| **Class** | `CTaskComplexBeInCouple` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c8b0` .. `0x31c8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c8b0
 * Qualified namespace: CTaskComplexBeInCouple
 * Class / struct (namespace): CTaskComplexBeInCouple
 * Signature: void CTaskComplexBeInCouple(CTaskComplexBeInCouple * this, CPed * pPed, bool8 isLeader, bool8 holdHands, bool8 lookAtEachOther, float giveUpDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexBeInCouple @ 0x751ca8 | CTaskComplexBeInCouple
 * TYPE: CTaskComplexBeInCouple * | CTaskComplexBeInCouple
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexBeInCouple::CTaskComplexBeInCouple
          (CTaskComplexBeInCouple *this,CPed *pPed,bool8 isLeader,bool8 holdHands,
          bool8 lookAtEachOther,float giveUpDist)

{
  CTaskComplexBeInCouple(this,pPed,isLeader,holdHands,lookAtEachOther,giveUpDist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c8bc` | **CALL** | `` | `(ram, 0x751ca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| isLeader | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| lookAtEachOther | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| holdHands | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| giveUpDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexBeInCouple * | 1 |
| isLeader | typedef bool8 uchar | 1 |
| pPed | CPed * | 1 |
| lookAtEachOther | typedef bool8 uchar | 1 |
| holdHands | typedef bool8 uchar | 1 |
| giveUpDist | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c8b0 | — |
| stmt_0 | StmtNode | call | 0x31c8bc | 0 |
| expr_1 | ExprNode | None (ram, 0x751ca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c8bc | (ram, 0x751ca8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x5000, 4)) |  | (ram, 0x751ca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c8bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8b0\n0x31c8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c8b0 | 0x31c8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8b0\n0x31c8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c8b0 | 0x31c8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexBeInCouple * |
| parameter | isLeader | typedef bool8 uchar |
| parameter | pPed | CPed * |
| parameter | lookAtEachOther | typedef bool8 uchar |
| parameter | holdHands | typedef bool8 uchar |
| parameter | giveUpDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751ca8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexBeInCouple["CTaskComplexBeInCouple"]
    PlaceCouple_caller["PlaceCouple"]
    PlaceCouple_caller --> CTaskComplexBeInCouple
    CTaskComplexBeInCouple_callee["CTaskComplexBeInCouple"]
    CTaskComplexBeInCouple -->|"call"| CTaskComplexBeInCouple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceCouple` | `CPopulation` | `0x6ce570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexBeInCouple` | `CTaskComplexBeInCouple` | `0x751ca8` | `0x31c8bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ce768` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce7cc` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce808` | CPopulation::PlaceCouple | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexBeInCouple::CTaskComplexBeInCouple | CTaskComplexBeInCouple | DATA | Yes | Yes |

## Class Context: `CTaskComplexBeInCouple`

```mermaid
classDiagram
    class CTaskComplexBeInCouple {
        CTaskComplex super_CTaskComplex
        anon_enum_32 PartnerType_e
        CPed * m_pPed
        bool8 m_isLeader
        bool8 m_holdHands
        CTaskComplexBeInCouple()
        CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual ~CTaskComplexBeInCouple()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ac28`
