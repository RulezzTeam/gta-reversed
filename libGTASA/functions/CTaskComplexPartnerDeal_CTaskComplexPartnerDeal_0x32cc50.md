# Function: `CTaskComplexPartnerDeal`

> **Qualified Name:** `CTaskComplexPartnerDeal::CTaskComplexPartnerDeal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32cc50` |
| **Signature** | `void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32cc50` .. `0x32cc5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32cc50
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPartnerDeal @ 0x74fbc4 | CTaskComplexPartnerDeal
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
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
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexPartnerDeal::CTaskComplexPartnerDeal
          (CTaskComplexPartnerDeal *this,char *idString,CPed *pPartner,bool8 isLeader,float meetDist
          ,CVector targetPos)

{
  CTaskComplexPartnerDeal(this,idString,pPartner,isLeader,meetDist,targetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32cc5c` | **CALL** | `` | `(ram, 0x74fbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32cc5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerDeal * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32cc50 | — |
| stmt_0 | StmtNode | call | 0x32cc5c | 0 |
| expr_1 | ExprNode | None (ram, 0x74fbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32cc5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32cc5c | (ram, 0x74fbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5000, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x74fbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32cc5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc50\n0x32cc5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32cc50 | 0x32cc5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32cc50\n0x32cc5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32cc50 | 0x32cc5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerDeal * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74fbc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerDeal["CTaskComplexPartnerDeal"]
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> CTaskComplexPartnerDeal
    ComputeCreatePartnerTaskResponse_caller["ComputeCreatePartnerTaskResponse"]
    ComputeCreatePartnerTaskResponse_caller --> CTaskComplexPartnerDeal
    CTaskComplexPartnerDeal_callee["CTaskComplexPartnerDeal"]
    CTaskComplexPartnerDeal -->|"call"| CTaskComplexPartnerDeal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ComputeCreatePartnerTaskResponse` | `CEventHandler` | `0x5587c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPartnerDeal` | `CTaskComplexPartnerDeal` | `0x74fbc4` | `0x32cc5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55886c` | CEventHandler::ComputeCreatePartnerTaskResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b10c8` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskComplexPartnerDeal::CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | DATA | Yes | Yes |

## Class Context: `CTaskComplexPartnerDeal`

```mermaid
classDiagram
    class CTaskComplexPartnerDeal {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerDeal()
        CTaskComplexPartnerDeal()
        virtual ~CTaskComplexPartnerDeal()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a880`
