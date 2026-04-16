# Function: `DisablePoliceScanner`

> **Qualified Name:** `CAudioEngine::DisablePoliceScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bad0` |
| **Signature** | `void DisablePoliceScanner(CAudioEngine * this, Bool8 bCurtail, Bool8 bInstantCurtail)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59bad0` .. `0x59badb` |

## Function Metadata

**Comment:**

AudioEngine.cpp:1019
DWARF DIE: 93de00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DisablePoliceScanner(CAudioEngine * this, Bool8 bCurtail, Bool8 bInstantCurtail)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59bad0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void DisablePoliceScanner(CAudioEngine * this, Bool8 bCurtail, Bool8 bInstantCurtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableScanner @ 0x3254c0 | CAEPoliceScannerAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:1019
   DWARF DIE: 93de00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DisablePoliceScanner(CAudioEngine * this, Bool8 bCurtail, Bool8
   bInstantCurtail) */

void __thiscall
CAudioEngine::DisablePoliceScanner(CAudioEngine *this,Bool8 bCurtail,Bool8 bInstantCurtail)

{
  CAEPoliceScannerAudioEntity::DisableScanner(bCurtail,bInstantCurtail);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59bad8` | **CALL** | `` | `(ram, 0x3254c0, 8), (register, 0x4008, 1), (register, 0x4010, 1)` | Direct function call |
| 1 | `0x59bad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCurtail | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| bInstantCurtail | (register, 0x4010, 1) | ? | — | 2 | 2 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCurtail | typedef Bool8 uchar | 1 |
| bInstantCurtail | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59bad0 | — |
| stmt_0 | StmtNode | call | 0x59bad8 | 0 |
| expr_1 | ExprNode | None (ram, 0x3254c0, 8), (register, 0x4008, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | return | 0x59bad8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59bad8 | (ram, 0x3254c0, 8)((register, 0x4008, 1), (register, 0x4010, 1)) |  | (ram, 0x3254c0, 8), (register, 0x4008, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x59bad8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bad0\n0x59bad8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bad0 | 0x59bad8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59bad0\n0x59badb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59bad0 | 0x59badb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCurtail | typedef Bool8 uchar |
| parameter | bInstantCurtail | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3254c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisablePoliceScanner["DisablePoliceScanner"]
    DisableScanner_callee["DisableScanner"]
    DisablePoliceScanner -->|"call"| DisableScanner_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableScanner` | `CAEPoliceScannerAudioEntity` | `0x3254c0` | `0x59bad8` | No | Yes | DisableScanner |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877750` | — | — | INDIRECTION | No | Yes |
| `0x8cba90` | — | — | DATA | No | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

