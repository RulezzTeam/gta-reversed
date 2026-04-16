# Function: `PauseTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PauseTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5700b8` |
| **Signature** | `void PauseTrack(CAECutsceneTrackManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5700b8` .. `0x5700bf` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:259
DWARF DIE: 8867d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PauseTrack(CAECutsceneTrackManager * this, Bool8 On)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5700b8
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PauseTrack(CAECutsceneTrackManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* AECutsceneTrackManager.cpp:259
   DWARF DIE: 8867d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PauseTrack(CAECutsceneTrackManager * this, Bool8 On) */

void __thiscall CAECutsceneTrackManager::PauseTrack(CAECutsceneTrackManager *this,Bool8 On)

{
  this->m_bManuallyPauseTrack = On;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5700b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x5700b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5700bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| On | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| On | typedef Bool8 uchar | 1 |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5700b8 | — |
| stmt_0 | StmtNode | store | 0x5700b8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5700b8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | return | 0x5700bc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5700b8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x5700b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 2 | 0x5700bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700b8\n0x5700bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5700b8 | 0x5700bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700b8\n0x5700bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5700b8 | 0x5700bf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | On | typedef Bool8 uchar |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseTrack["PauseTrack"]
    PauseTrack_caller["PauseTrack"]
    PauseTrack_caller --> PauseTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseTrack` | `CAECutsceneTrackManager` | `0x320900` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941530` | — | — | DATA | No | Yes |
| `0x32090c` | CAECutsceneTrackManager::PauseTrack | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765d0` | — | — | INDIRECTION | No | Yes |
| `0x8c73b8` | — | — | DATA | No | Yes |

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

