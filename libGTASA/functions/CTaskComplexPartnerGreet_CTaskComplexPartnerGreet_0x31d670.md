# Function: `CTaskComplexPartnerGreet`

> **Qualified Name:** `CTaskComplexPartnerGreet::CTaskComplexPartnerGreet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d670` |
| **Signature** | `void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d670` .. `0x31d67f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d670
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 subType, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPartnerGreet @ 0x74fec4 | CTaskComplexPartnerGreet
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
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
CTaskComplexPartnerGreet::CTaskComplexPartnerGreet
          (CTaskComplexPartnerGreet *this,char *idString,CPed *pPartner,bool8 isLeader,
          float meetDist,int32 subType,CVector targetPos)

{
  CTaskComplexPartnerGreet(this,idString,pPartner,isLeader,meetDist,subType,targetPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d67c` | **CALL** | `` | `(ram, 0x74fec4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d67c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pPartner | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| subType | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | 1 |
| idString | char * | 1 |
| isLeader | typedef bool8 uchar | 1 |
| pPartner | CPed * | 1 |
| subType | typedef int32 sdword | 1 |
| meetDist | float | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d670 | — |
| stmt_0 | StmtNode | call | 0x31d67c | 0 |
| expr_1 | ExprNode | None (ram, 0x74fec4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d67c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d67c | (ram, 0x74fec4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5000, 4), (register, 0x4020, 4), (VARIABLE, 0x0, 12)) |  | (ram, 0x74fec4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d67c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d670\n0x31d67c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d670 | 0x31d67c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d670\n0x31d67f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d670 | 0x31d67f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerGreet * |
| parameter | idString | char * |
| parameter | isLeader | typedef bool8 uchar |
| parameter | pPartner | CPed * |
| parameter | subType | typedef int32 sdword |
| parameter | meetDist | float |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74fec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerGreet["CTaskComplexPartnerGreet"]
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> CTaskComplexPartnerGreet
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskComplexPartnerGreet
    ComputeCreatePartnerTaskResponse_caller["ComputeCreatePartnerTaskResponse"]
    ComputeCreatePartnerTaskResponse_caller --> CTaskComplexPartnerGreet
    CTaskComplexPartnerGreet_callee["CTaskComplexPartnerGreet"]
    CTaskComplexPartnerGreet -->|"call"| CTaskComplexPartnerGreet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ComputeCreatePartnerTaskResponse` | `CEventHandler` | `0x5587c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPartnerGreet` | `CTaskComplexPartnerGreet` | `0x74fec4` | `0x31d67c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558830` | CEventHandler::ComputeCreatePartnerTaskResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b13c0` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5019e0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501a24` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskComplexPartnerGreet::CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | DATA | Yes | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
