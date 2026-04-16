# Function: `CTaskSimpleIKLookAt`

> **Qualified Name:** `CTaskSimpleIKLookAt::CTaskSimpleIKLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c370` |
| **Signature** | `void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c370` .. `0x32c37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c370
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char * idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleIKLookAt @ 0x6f7560 | CTaskSimpleIKLookAt
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: float | float
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: CEntity * | CEntity
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleIKLookAt::CTaskSimpleIKLookAt
          (CTaskSimpleIKLookAt *this,char *idString,CEntity *pEntity,int32 time,int32 offsetBoneTag,
          RwV3d offsetPos,bool8 useTorso,float speed,int32 blendTime,int32 priority)

{
  CTaskSimpleIKLookAt(this,idString,pEntity,time,offsetBoneTag,offsetPos,useTorso,speed,blendTime,
                      priority);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c37c` | **CALL** | `` | `(ram, 0x6f7560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetBoneTag | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| time | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| useTorso | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| offsetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| blendTime | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| priority | (register, 0x4038, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetBoneTag | typedef int32 sdword | 1 |
| time | typedef int32 sdword | 1 |
| useTorso | typedef bool8 uchar | 1 |
| offsetPos | /DWARF/batypes.h/RwV3d pack() Structure RwV3d {    0   RwReal   4   x   ""    4   RwReal   4   y   ""    8   RwReal   4   z   "" } Length: 12 Alignment: 4  | 1 |
| blendTime | typedef int32 sdword | 1 |
| speed | float | 1 |
| this | CTaskSimpleIKLookAt * | 1 |
| priority | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| idString | char * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c370 | — |
| stmt_0 | StmtNode | call | 0x32c37c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f7560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c37c | (ram, 0x6f7560, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (VARIABLE, 0x0, 12), (register, 0x4028, 1), (register, 0x5060, 4), (register, 0x4030, 4), (register, 0x4038, 4)) |  | (ram, 0x6f7560, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c370\n0x32c37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c370 | 0x32c37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c370\n0x32c37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c370 | 0x32c37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | time | typedef int32 sdword |
| parameter | useTorso | typedef bool8 uchar |
| parameter | offsetPos | /DWARF/batypes.h/RwV3d pack() Structu... |
| parameter | blendTime | typedef int32 sdword |
| parameter | speed | float |
| parameter | this | CTaskSimpleIKLookAt * |
| parameter | priority | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | idString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f7560, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleIKLookAt["CTaskSimpleIKLookAt"]
    LookAt_caller["LookAt"]
    LookAt_caller --> CTaskSimpleIKLookAt
    CTaskSimpleIKLookAt_callee["CTaskSimpleIKLookAt"]
    CTaskSimpleIKLookAt -->|"call"| CTaskSimpleIKLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleIKLookAt` | `CTaskSimpleIKLookAt` | `0x6f7560` | `0x32c37c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3a10` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTaskSimpleIKLookAt::CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | DATA | Yes | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
