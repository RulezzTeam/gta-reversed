# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAEScriptAudioEntity::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x582c38` |
| **Signature** | `void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x582c38` .. `0x582c73` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:487
DWARF DIE: 8ecea6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x582c38
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessMissionAudioEvent @ 0x5816f0 | CAEScriptAudioEntity
 * TYPE: float | float
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:487
   DWARF DIE: 8ecea6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event,
   CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAEScriptAudioEntity::ReportMissionAudioEvent
          (CAEScriptAudioEntity *this,UInt16 Event,CPhysical *pPhysical,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  RwV3d local_20;
  
                    /* Unresolved local var: CVector vPosition@[???] */
  local_20.x = -1000.0;
  local_20.y = -1000.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_20.z = -1000.0;
  ProcessMissionAudioEvent
            (this,Event,(CVector *)&local_20,pPhysical,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582c38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x582c5c` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 2 | `0x582c5c` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 3 | `0x582c5c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 4 | `0x582c60` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 5 | `0x582c64` | **CALL** | `` | `(ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (un...` | Direct function call |
| 6 | `0x582c64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x582c64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x582c64` | **CAST** | `(unique, 0x10000019, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 9 | `0x582c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 26 | 26 | 0 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 64 | 69 | 5 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 64 | 64 | 0 |
| Event | (register, 0x4008, 2) | ? | — | 26 | 26 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 26 | 26 | 0 |
| pPhysical | (register, 0x4010, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fFrequencyScaling | float | 1 |
| this | CAEScriptAudioEntity * | 1 |
| Event | typedef UInt16 word | 1 |
| fVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x582c38 | — |
| stmt_0 | StmtNode | assignment | 0x582c38 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x582c5c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x582c5c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x582c5c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x582c60 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x582c64 | 5 |
| expr_11 | ExprNode | None (ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (uniqu... | — | — |
| stmt_12 | StmtNode | assignment | 0x582c64 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x582c64 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x582c64 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x8, 8) | — | — |
| stmt_18 | StmtNode | return | 0x582c70 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x582c38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x582c5c | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 2 | 0x582c5c | (stack, 0xffffffffffffffe0, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0xc47a0000, 4) | inferred |
| 3 | 0x582c5c | (stack, 0xffffffffffffffe4, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0xc47a0000, 4) | inferred |
| 4 | 0x582c60 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xc47a0000, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xc47a0000, 4) | inferred |
| 5 | 0x582c64 | (ram, 0x5816f0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (unique, 0x10000019, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 6 | 0x582c64 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x582c64 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4) | inferred |
| 8 | 0x582c64 | (unique, 0x10000019, 8) = cast((register, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x8, 8) | inferred |
| 9 | 0x582c70 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c38\n0x582c70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x582c38 | 0x582c70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x582c38\n0x582c73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x582c38 | 0x582c73 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fFrequencyScaling | float |
| parameter | this | CAEScriptAudioEntity * |
| parameter | Event | typedef UInt16 word |
| parameter | fVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5816f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportMissionAudioEvent["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ProcessMissionAudioEvent_callee["ProcessMissionAudioEvent"]
    ReportMissionAudioEvent -->|"call"| ProcessMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x323b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessMissionAudioEvent` | `CAEScriptAudioEntity` | `0x5816f0` | `0x582c64` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942e68` | — | — | DATA | No | Yes |
| `0x323b7c` | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876c00` | — | — | INDIRECTION | No | Yes |
| `0x8c8cb0` | — | — | DATA | No | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
