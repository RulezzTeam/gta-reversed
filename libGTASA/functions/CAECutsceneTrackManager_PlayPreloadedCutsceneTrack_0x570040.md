# Function: `PlayPreloadedCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PlayPreloadedCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570040` |
| **Signature** | `void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x570040` .. `0x57004b` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:190
DWARF DIE: 8866ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570040
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* AECutsceneTrackManager.cpp:190
   DWARF DIE: 8866ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this) */

void __thiscall CAECutsceneTrackManager::PlayPreloadedCutsceneTrack(CAECutsceneTrackManager *this)

{
  this->m_bStartCutscenePlayback = '\x01';
  this->m_bManuallyPauseTrack = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x570044` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570044` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x570048` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570040 | — |
| stmt_0 | StmtNode | store | 0x570044 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x570044 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570044 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | store | 0x570044 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | return | 0x570048 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570044 | *((unique, 0x10000000, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x1, 1) | exact |
| 1 | 0x570044 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x570044 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 3 | 0x570044 | *((unique, 0x10000008, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 1) | exact |
| 4 | 0x570048 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570040\n0x570048"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570040 | 0x570048 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x570040\n0x57004b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570040 | 0x57004b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayPreloadedCutsceneTrack["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack_caller["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack_caller --> PlayPreloadedCutsceneTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAECutsceneTrackManager` | `0x3228c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942510` | — | — | DATA | No | Yes |
| `0x3228cc` | CAECutsceneTrackManager::PlayPreloadedCutsceneTrack | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765a8` | — | — | INDIRECTION | No | Yes |
| `0x8c7340` | — | — | DATA | No | Yes |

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

