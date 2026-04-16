# Function: `PreloadBeatTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PreloadBeatTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5700a4` |
| **Signature** | `void PreloadBeatTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5700a4` .. `0x5700b7` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:254
DWARF DIE: 88678f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PreloadBeatTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5700a4
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PreloadBeatTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadCutsceneTrack @ 0x56ffa0 | CAECutsceneTrackManager
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AECutsceneTrackManager.cpp:254
   DWARF DIE: 88678f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PreloadBeatTrack(CAECutsceneTrackManager * this, Int16 TrackID,
   Bool8 bWaitForPreload) */

void __thiscall
CAECutsceneTrackManager::PreloadBeatTrack
          (CAECutsceneTrackManager *this,Int16 TrackID,Bool8 bWaitForPreload)

{
  PreloadCutsceneTrack(this,gBeatTrackLookup[TrackID],bWaitForPreload);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5700ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5700b0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5700b0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x96887c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5700b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5700b4` | **CALL** | `` | `(ram, 0x56ffa0, 8), (register, 0x4000, 8), (unique, 0x4a900, 2), (reg...` | Direct function call |
| 5 | `0x5700b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TrackID | (register, 0x4008, 2) | ? | — | 4 | 4 | 0 |
| bWaitForPreload | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |
| TrackID | typedef Int16 sword | 1 |
| bWaitForPreload | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5700a4 | — |
| stmt_0 | StmtNode | assignment | 0x5700ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | load | 0x5700b0 | 1 |
| expr_3 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5700b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x96887c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5700b0 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | call | 0x5700b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x56ffa0, 8), (register, 0x4000, 8), (unique, 0x4a900, 2), (regist... | — | — |
| stmt_10 | StmtNode | return | 0x5700b4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5700ac | (register, 0x4040, 8) = int_sext((register, 0x4008, 2)) | (register, 0x4040, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x5700b0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5700b0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x96887c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x96887c, 8) | inferred |
| 3 | 0x5700b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 4 | 0x5700b4 | (ram, 0x56ffa0, 8)((register, 0x4000, 8), (unique, 0x4a900, 2), (register, 0x4010, 1)) |  | (ram, 0x56ffa0, 8), (register, 0x4000, 8), (unique, 0x4a900, 2), (r... | inferred |
| 5 | 0x5700b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700a4\n0x5700b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5700a4 | 0x5700b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5700a4\n0x5700b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5700a4 | 0x5700b7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |
| parameter | TrackID | typedef Int16 sword |
| parameter | bWaitForPreload | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ffa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadBeatTrack["PreloadBeatTrack"]
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> PreloadBeatTrack
    PreloadCutsceneTrack_callee["PreloadCutsceneTrack"]
    PreloadBeatTrack -->|"call"| PreloadCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadBeatTrack` | `CAECutsceneTrackManager` | `0x32b6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` | `0x5700b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c10` | — | — | DATA | No | Yes |
| `0x32b6cc` | CAECutsceneTrackManager::PreloadBeatTrack | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765c8` | — | — | INDIRECTION | No | Yes |
| `0x8c73a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAECutsceneTrackManager::PreloadBeatTrack | CAECutsceneTrackManager | DATA | Yes | Yes |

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

