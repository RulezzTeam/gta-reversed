# Function: `Initialise`

> **Qualified Name:** `CAECutsceneTrackManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658f1c` |
| **Signature** | `Bool8 Initialise(CAECutsceneTrackManager * this, int HardwareClientHandle)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x658f1c` .. `0x658f43` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:455
DWARF DIE: c212f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 Initialise(CAECutsceneTrackManager * this, int HardwareClientHandle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x658f1c
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: Bool8 Initialise(CAECutsceneTrackManager * this, int HardwareClientHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* AudioEngineInit_overlay.cpp:455
   DWARF DIE: c212f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 Initialise(CAECutsceneTrackManager * this, int
   HardwareClientHandle) */

Bool8 __thiscall
CAECutsceneTrackManager::Initialise(CAECutsceneTrackManager *this,int HardwareClientHandle)

{
  this->m_nHardwareClientHandle = HardwareClientHandle;
  this->m_bStartCutscenePlayback = '\0';
  this->m_bManuallyPauseTrack = '\0';
  (this->m_RequestedSettings).TrackFlags = '\0';
  (this->m_RequestedSettings).PlayingTrackID = -1;
  (this->m_RequestedSettings).PlayTime = 0;
  this->m_nCutsceneStatus = 8;
  (this->m_RequestedSettings).TrackID = -1;
  (this->m_RequestedSettings).TrackLengthMs = 0;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x658f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x658f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x658f30` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x658f30` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x658f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x658f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x658f34` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x658f34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x658f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x658f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x8, 4)` | Store value to memory address |
| 11 | `0x658f38` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x658f38` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x658f38` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x658f38` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x658f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x658f38` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x658f38` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x658f38` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x658f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 20 | `0x658f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x658f3c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x658f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x658f40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x658f40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HardwareClientHandle | (register, 0x4008, 4) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 37 | 57 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| HardwareClientHandle | int | 1 |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x658f1c | — |
| stmt_0 | StmtNode | store | 0x658f2c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x658f2c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | store | 0x658f30 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x658f30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x658f30 | 4 |
| expr_9 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x658f30 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | store | 0x658f34 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x658f34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x658f34 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | store | 0x658f38 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | store | 0x658f38 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x658f38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x658f38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x658f38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x658f38 | 14 |
| expr_29 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x658f38 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x658f38 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x658f38 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x658f38 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x658f38 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | store | 0x658f3c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x658f3c | 21 |
| expr_43 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x658f3c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | return | 0x658f40 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x658f40 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658f2c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 1 | 0x658f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x658f30 | *((unique, 0x10000068, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 1) | exact |
| 3 | 0x658f30 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x658f30 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 5 | 0x658f30 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 6 | 0x658f34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x658f34 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x658f34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x10, 8) | inferred |
| 9 | 0x658f38 | *((unique, 0x10000080, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x658f38 | *((unique, 0x10000098, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x8, 4) | exact |
| 11 | 0x658f38 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x658f38 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 13 | 0x658f38 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x658f38 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x8, 8) | inferred |
| 15 | 0x658f38 | *((unique, 0x10000090, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 4) | exact |
| 16 | 0x658f38 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x658f38 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x658f38 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x658f38 | *((unique, 0x100000a8, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0xffffffff, 4) | exact |
| 20 | 0x658f3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x658f3c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x658f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8), (const, 0xc, 8) | inferred |
| 23 | 0x658f40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x658f40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x658f1c\n0x658f40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658f1c | 0x658f40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x658f1c\n0x658f43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x658f1c | 0x658f43 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | HardwareClientHandle | int |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b540` | — | — | INDIRECTION | No | Yes |
| `0x8dc370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x859000` | — | CAECutsceneTrackManager::Initialise | CAECutsceneTrackManager | DATA | Yes | Yes |

## Class Context: `CAECutsceneTrackManager`

```mermaid
classDiagram
    class CAECutsceneTrackManager {
        Bool8 m_bStartCutscenePlayback
        Bool8 m_bManuallyPauseTrack
        int m_nHardwareClientHandle
        int m_nCutsceneStatus
        tCutsceneSettings m_RequestedSettings
        StopCutsceneTrack()
        Service()
        PreloadCutsceneTrack()
        PauseTrack()
        PlayPreloadedCutsceneTrack()
    }
    note "No inheritance relations found"
```

