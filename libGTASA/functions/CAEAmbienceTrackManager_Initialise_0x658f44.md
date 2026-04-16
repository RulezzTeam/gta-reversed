# Function: `Initialise`

> **Qualified Name:** `CAEAmbienceTrackManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658f44` |
| **Signature** | `Bool8 Initialise(CAEAmbienceTrackManager * this, int HardwareClientHandle)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x658f44` .. `0x658f6f` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:471
DWARF DIE: c21321
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 Initialise(CAEAmbienceTrackManager * this, int HardwareClientHandle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x658f44
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: Bool8 Initialise(CAEAmbienceTrackManager * this, int HardwareClientHandle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: int | int
 */

/* AudioEngineInit_overlay.cpp:471
   DWARF DIE: c21321
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 Initialise(CAEAmbienceTrackManager * this, int
   HardwareClientHandle) */

Bool8 __thiscall
CAEAmbienceTrackManager::Initialise(CAEAmbienceTrackManager *this,int HardwareClientHandle)

{
  this->m_nHardwareClientHandle = HardwareClientHandle;
  this->m_nAmbienceStatus = 8;
  (this->m_RequestedSettings).TrackFlags = '\x03';
  this->m_fAmbienceVolume = -100.0;
  this->m_fAmbienceFrequencyScalingFactor = 1.0;
  (this->m_RequestedSettings).TrackID = -1;
  (this->m_RequestedSettings).PlayingTrackID = -1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1 | `0x658f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x8, 4)` | Store value to memory address |
| 2 | `0x658f60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x658f60` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x658f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 5 | `0x658f64` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x658f64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x658f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 8 | `0x658f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 9 | `0x658f68` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x658f68` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x658f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 12 | `0x658f68` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x658f68` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x658f68` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x658f68` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x658f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x658f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x658f6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 37 | 49 | 12 |
| HardwareClientHandle | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |
| HardwareClientHandle | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x658f44 | — |
| stmt_0 | StmtNode | store | 0x658f60 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | store | 0x658f60 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x658f60 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x658f60 | 3 |
| expr_7 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x658f64 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x658f64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x658f64 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x658f68 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x658f68 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x658f68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x658f68 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x658f68 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3f800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x658f68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x658f68 | 13 |
| expr_27 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x658f68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x658f68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x658f68 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | return | 0x658f6c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x658f6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658f60 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 1 | 0x658f60 | *((unique, 0x73e00, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x8, 4) | exact |
| 2 | 0x658f60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x658f60 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x658f64 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 5 | 0x658f64 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x658f64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (const, 0x8, 8) | inferred |
| 7 | 0x658f68 | *((unique, 0x10000038, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0xc2c80000, 4) | exact |
| 8 | 0x658f68 | *((unique, 0x10000050, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0xffffffff, 4) | exact |
| 9 | 0x658f68 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x658f68 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 11 | 0x658f68 | *((unique, 0x10000040, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x3f800000, 4) | exact |
| 12 | 0x658f68 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x658f68 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x658f68 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x658f68 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x4, 8) | inferred |
| 16 | 0x658f68 | *((unique, 0x10000060, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x658f6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x658f6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x658f44\n0x658f6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658f44 | 0x658f6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x658f44\n0x658f6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x658f44 | 0x658f6f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |
| parameter | HardwareClientHandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b548` | — | — | INDIRECTION | No | Yes |
| `0x8dc388` | — | — | DATA | No | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

