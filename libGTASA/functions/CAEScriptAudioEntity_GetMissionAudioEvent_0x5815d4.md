# Function: `GetMissionAudioEvent`

> **Qualified Name:** `CAEScriptAudioEntity::GetMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5815d4` |
| **Signature** | `tAudioEvent GetMissionAudioEvent(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `typedef tAudioEvent int` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5815d4` .. `0x5815e7` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:435
DWARF DIE: 8ecaa7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tAudioEvent GetMissionAudioEvent(CAEScriptAudioEntity * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5815d4
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: tAudioEvent GetMissionAudioEvent(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:435
   DWARF DIE: 8ecaa7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tAudioEvent GetMissionAudioEvent(CAEScriptAudioEntity * this, UInt8
   Slot) */

tAudioEvent __thiscall
CAEScriptAudioEntity::GetMissionAudioEvent(CAEScriptAudioEntity *this,UInt8 Slot)

{
  return this->m_MissionSlotSettings[Slot].AudioEvent;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5815d4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5815e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x5815e0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5815e0` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5815e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5815e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x5815e4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5815d4 | — |
| stmt_0 | StmtNode | assignment | 0x5815d4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | load | 0x5815e0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5815e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5815e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x5815e0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5815e4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5815e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5815d4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x5815e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x5815e0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 3 | 0x5815e0 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 4 | 0x5815e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5815e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x5815e4 | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5815d4\n0x5815e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5815d4 | 0x5815e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5815d4\n0x5815e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5815d4 | 0x5815e7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMissionAudioEvent["GetMissionAudioEvent"]
    GetMissionAudioEvent_caller["GetMissionAudioEvent"]
    GetMissionAudioEvent_caller --> GetMissionAudioEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMissionAudioEvent` | `CAEScriptAudioEntity` | `0x31c480` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2f0` | — | — | DATA | No | Yes |
| `0x31c48c` | CAEScriptAudioEntity::GetMissionAudioEvent | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bd0` | — | — | INDIRECTION | No | Yes |
| `0x8c8c10` | — | — | DATA | No | Yes |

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
