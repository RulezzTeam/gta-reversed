# Function: `CTaskSimpleTriggerLookAt`

> **Qualified Name:** `CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3300a0` |
| **Signature** | `void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleTriggerLookAt` |
| **Class** | `CTaskSimpleTriggerLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3300a0` .. `0x3300af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3300a0
 * Qualified namespace: CTaskSimpleTriggerLookAt
 * Class / struct (namespace): CTaskSimpleTriggerLookAt
 * Signature: void CTaskSimpleTriggerLookAt(CTaskSimpleTriggerLookAt * this, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleTriggerLookAt @ 0x6f7d8c | CTaskSimpleTriggerLookAt
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: CEntity * | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 */

void __thiscall
CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt
          (CTaskSimpleTriggerLookAt *this,CEntity *pEntity,int32 time,int32 offsetBoneTag,
          RwV3d offsetPos,bool8 useTorso,float speed,int32 blendTime,int32 priority)

{
  CTaskSimpleTriggerLookAt
            (this,pEntity,time,offsetBoneTag,offsetPos,useTorso,speed,blendTime,priority);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3300ac` | **CALL** | `` | `(ram, 0x6f7d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3300ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blendTime | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| priority | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| time | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| useTorso | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blendTime | typedef int32 sdword | 1 |
| speed | float | 1 |
| priority | typedef int32 sdword | 1 |
| this | CTaskSimpleTriggerLookAt * | 1 |
| pEntity | CEntity * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| useTorso | typedef bool8 uchar | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3300a0 | — |
| stmt_0 | StmtNode | call | 0x3300ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6f7d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3300ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3300ac | (ram, 0x6f7d8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 12), (register, 0x4020, 1), (register, 0x5060, 4), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x6f7d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3300ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300a0\n0x3300ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3300a0 | 0x3300ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3300a0\n0x3300af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3300a0 | 0x3300af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blendTime | typedef int32 sdword |
| parameter | speed | float |
| parameter | priority | typedef int32 sdword |
| parameter | this | CTaskSimpleTriggerLookAt * |
| parameter | pEntity | CEntity * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | useTorso | typedef bool8 uchar |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7d8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleTriggerLookAt["CTaskSimpleTriggerLookAt"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleTriggerLookAt
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> CTaskSimpleTriggerLookAt
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskSimpleTriggerLookAt
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleTriggerLookAt
    CTaskSimpleTriggerLookAt_callee["CTaskSimpleTriggerLookAt"]
    CTaskSimpleTriggerLookAt -->|"call"| CTaskSimpleTriggerLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleTriggerLookAt` | `0x685594` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleTriggerLookAt` | `CTaskSimpleTriggerLookAt` | `0x6f7d8c` | `0x3300ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68575c` | CTaskSimpleTriggerLookAt::CreateTask | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528670` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528984` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5212b8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt | CTaskSimpleTriggerLookAt | DATA | Yes | Yes |

## Class Context: `CTaskSimpleTriggerLookAt`

```mermaid
classDiagram
    class CTaskSimpleTriggerLookAt {
        CTaskSimple super_CTaskSimple
        CEntity * m_pEntity
        int32 m_time
        int32 m_offsetBoneTag
        RwV3d m_offsetPos
        CreateTask()
        CTaskSimpleTriggerLookAt()
        CreateTask()
        CTaskSimpleTriggerLookAt()
        virtual ~CTaskSimpleTriggerLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935670`
