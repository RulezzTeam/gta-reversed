# Function: `CTaskComplexPartnerShove`

> **Qualified Name:** `CTaskComplexPartnerShove::CTaskComplexPartnerShove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc40` |
| **Signature** | `void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerShove` |
| **Class** | `CTaskComplexPartnerShove` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc40` .. `0x32cc4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc40
 * Qualified namespace: CTaskComplexPartnerShove
 * Class / struct (namespace): CTaskComplexPartnerShove
 * Signature: void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPartnerShove @ 0x750fc0 | CTaskComplexPartnerShove
 * TYPE: CTaskComplexPartnerShove * | CTaskComplexPartnerShove
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexPartnerShove::CTaskComplexPartnerShove
          (CTaskComplexPartnerShove *this,char *idString,CPed *pPartner,bool8 isLeader,
          float meetDist,int32 numLoops,CVector targetPos)

{
  CTaskComplexPartnerShove(this,idString,pPartner,isLeader,meetDist,numLoops,targetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc4c` | **CALL** | `` | `(ram, 0x750fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32cc4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPartner | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| numLoops | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerShove * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| numLoops | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc40 | — |
| stmt_0 | StmtNode | call | 0x32cc4c | 0 |
| expr_1 | ExprNode | None (ram, 0x750fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cc4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc4c | (ram, 0x750fc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5000, 4), (register, 0x4020, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x750fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32cc4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc40\n0x32cc4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc40 | 0x32cc4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc40\n0x32cc4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc40 | 0x32cc4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerShove * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | numLoops | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x750fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerShove["CTaskComplexPartnerShove"]
    ComputePotentialPedCollideResponse_caller["ComputePotentialPedCollideResponse"]
    ComputePotentialPedCollideResponse_caller --> CTaskComplexPartnerShove
    CTaskComplexPartnerShove_callee["CTaskComplexPartnerShove"]
    CTaskComplexPartnerShove -->|"call"| CTaskComplexPartnerShove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPartnerShove` | `CTaskComplexPartnerShove` | `0x750fc0` | `0x32cc4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x556474` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexPartnerShove::CTaskComplexPartnerShove | CTaskComplexPartnerShove | DATA | Yes | Yes |

## Class Context: `CTaskComplexPartnerShove`

```mermaid
classDiagram
    class CTaskComplexPartnerShove {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerShove()
        CTaskComplexPartnerShove()
        virtual ~CTaskComplexPartnerShove()
        virtual GetPartnerSequence()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aaa8`
