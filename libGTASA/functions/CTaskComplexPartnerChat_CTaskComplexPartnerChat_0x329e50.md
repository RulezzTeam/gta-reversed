# Function: `CTaskComplexPartnerChat`

> **Qualified Name:** `CTaskComplexPartnerChat::CTaskComplexPartnerChat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329e50` |
| **Signature** | `void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329e50` .. `0x329e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329e50
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this, char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32 numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexPartnerChat @ 0x750590 | CTaskComplexPartnerChat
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexPartnerChat::CTaskComplexPartnerChat
          (CTaskComplexPartnerChat *this,char *idString,CPed *pPartner,bool8 isLeader,float meetDist
          ,int32 numLoops,bool8 useAudio,bool8 defaultToNonAudio,CVector targetPos)

{
  CTaskComplexPartnerChat
            (this,idString,pPartner,isLeader,meetDist,numLoops,useAudio,defaultToNonAudio,targetPos)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329e5c` | **CALL** | `` | `(ram, 0x750590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| defaultToNonAudio | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPartner | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| meetDist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| isLeader | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| useAudio | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| numLoops | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| defaultToNonAudio | typedef bool8 uchar | 1 |
| this | CTaskComplexPartnerChat * | 1 |
| pPartner | CPed * | 1 |
| idString | char * | 1 |
| meetDist | float | 1 |
| isLeader | typedef bool8 uchar | 1 |
| useAudio | typedef bool8 uchar | 1 |
| numLoops | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329e50 | — |
| stmt_0 | StmtNode | call | 0x329e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x750590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329e5c | (ram, 0x750590, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x4028, 1), (register, 0x4030, 1), (VARIABLE, 0x0, 12)) |  | (ram, 0x750590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e50\n0x329e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329e50 | 0x329e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329e50\n0x329e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329e50 | 0x329e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | defaultToNonAudio | typedef bool8 uchar |
| parameter | this | CTaskComplexPartnerChat * |
| parameter | pPartner | CPed * |
| parameter | idString | char * |
| parameter | meetDist | float |
| parameter | isLeader | typedef bool8 uchar |
| parameter | useAudio | typedef bool8 uchar |
| parameter | numLoops | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x750590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexPartnerChat["CTaskComplexPartnerChat"]
    ComputeChatPartnerResponse_caller["ComputeChatPartnerResponse"]
    ComputeChatPartnerResponse_caller --> CTaskComplexPartnerChat
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskComplexPartnerChat
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexPartnerChat
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexPartnerChat
    CTaskComplexPartnerChat_callee["CTaskComplexPartnerChat"]
    CTaskComplexPartnerChat -->|"call"| CTaskComplexPartnerChat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeChatPartnerResponse` | `CEventHandler` | `0x55605c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `CreateTask` | `CTaskComplexPartnerChat` | `0x68b010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x750590` | `0x329e5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b1bc` | CTaskComplexPartnerChat::CreateTask | CTaskComplexPartnerChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5560d8` | CEventHandler::ComputeChatPartnerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527fd8` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551854` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | DATA | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
