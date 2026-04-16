# Function: `ServiceLoadingTune`

> **Qualified Name:** `CAudioEngine::ServiceLoadingTune`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ab14` |
| **Signature** | `void ServiceLoadingTune(CAudioEngine * this, float fVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x59ab14` .. `0x59ab6b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:153
DWARF DIE: 93be67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ServiceLoadingTune(CAudioEngine * this, float fVolume)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ab14
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ServiceLoadingTune(CAudioEngine * this, float fVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEffectsFaderScalingFactor @ 0x31ba40 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetEffectsFaderScalingFactor @ 0x31f880 | CAEAudioHardware
 * CALLEE: Service @ 0x320760 | CAESoundManager
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:153
   DWARF DIE: 93be67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ServiceLoadingTune(CAudioEngine * this, float fVolume) */

void __thiscall CAudioEngine::ServiceLoadingTune(CAudioEngine *this,float fVolume)

{
  float fVar1;
  
                    /* Unresolved local var: float fCurrentEffectsFaderScalingFactor@[???] */
  fVar1 = CAEAudioHardware::GetEffectsFaderScalingFactor(&AEAudioHardware);
  if (fVar1 < fVolume) {
    fVolume = (float)NEON_fminnm(fVar1 + 0.005,fVolume);
  }
                    /* Begin: inline void SetEffectsFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
  CAEAudioHardware::SetEffectsFaderScalingFactor(&AEAudioHardware,fVolume);
  CAESoundManager::Service(&AESoundManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ab2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ba40, 8), (unique, 0x10000022, 8)` | Direct function call |
| 1 | `0x59ab2c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59ab30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3 | `0x59ab34` | **CBRANCH** | `` | `(ram, 0x59ab48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59ab40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ba3d70a, 4)` | Floating-point addition |
| 5 | `0x59ab44` | **CALLOTHER** | `(unique, 0x1000003a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x59ab44` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| 7 | `0x59ab48` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x59ab54` | **CALL** | `` | `(ram, 0x31f880, 8), (unique, 0x1000002a, 8), (register, 0x5100, 4)` | Direct function call |
| 9 | `0x59ab54` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59ab68` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x10000032, 8)` | Direct function call |
| 11 | `0x59ab68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x59ab68` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 22 | 190 | 168 |
| fVolume | (register, 0x5000, 4) | ? | — | 49 | 196 | 147 |
| fVolume | (register, 0x5100, 4) | ? | — | 57 | 196 | 139 |
| fVolume | (register, 0x5100, 4) | ? | — | 196 | 216 | 20 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolume | float | 3 |
| this | CAudioEngine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVolume | (register, 0x5100, 4) | 0x59ab48 | CALL@0x59ab54 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ab14 | — |
| block_1 | BlockNode | B1 | 0x59ab38 | — |
| block_2 | BlockNode | B2 | 0x59ab48 | — |
| stmt_0 | StmtNode | call | 0x59ab2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ba40, 8), (unique, 0x10000022, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ab2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ab30 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x59ab34 | 3 |
| expr_7 | ExprNode | None (ram, 0x59ab48, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ab40 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | — | — |
| stmt_10 | StmtNode | call | 0x59ab44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x59ab44 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59ab48 | 7 |
| expr_15 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_16 | StmtNode | call | 0x59ab54 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f880, 8), (unique, 0x1000002a, 8), (register, 0x5100, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59ab54 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59ab68 | 10 |
| expr_21 | ExprNode | None (ram, 0x320760, 8), (unique, 0x10000032, 8) | — | — |
| stmt_22 | StmtNode | return | 0x59ab68 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x59ab68 | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ab2c | (register, 0x5000, 4) = (ram, 0x31ba40, 8)((unique, 0x10000022, 8)) | (register, 0x5000, 4) | (ram, 0x31ba40, 8), (unique, 0x10000022, 8) | inferred |
| 1 | 0x59ab2c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x59ab30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x59ab34 | if ((register, 0x100, 1)) goto (ram, 0x59ab48, 1) |  | (ram, 0x59ab48, 1), (register, 0x100, 1) | inferred |
| 4 | 0x59ab40 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3ba3d70a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ba3d70a, 4) | inferred |
| 5 | 0x59ab44 | (unique, 0x1000003a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000003a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 6 | 0x59ab44 | (register, 0x5100, 4) = cast((unique, 0x1000003a, 4)) | (register, 0x5100, 4) | (unique, 0x1000003a, 4) | inferred |
| 7 | 0x59ab48 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 8 | 0x59ab54 | (ram, 0x31f880, 8)((unique, 0x1000002a, 8), (register, 0x5100, 4)) |  | (ram, 0x31f880, 8), (unique, 0x1000002a, 8), (register, 0x5100, 4) | inferred |
| 9 | 0x59ab54 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 10 | 0x59ab68 | (ram, 0x320760, 8)((unique, 0x10000032, 8)) |  | (ram, 0x320760, 8), (unique, 0x10000032, 8) | inferred |
| 11 | 0x59ab68 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x59ab68 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab14\n0x59ab34"]
    BB1["Block 1\n0x59ab38\n0x59ab44"]
    BB2["Block 2\n0x59ab48\n0x59ab68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ab14 | 0x59ab34 | 0 | 2 |
| 1 | 0x59ab38 | 0x59ab44 | 1 | 1 |
| 2 | 0x59ab48 | 0x59ab68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab14\n0x59ab37"]
    BB1["Block 1\n0x59ab38\n0x59ab47"]
    BB2["Block 2\n0x59ab48\n0x59ab6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ab14 | 0x59ab37 | 9 |
| 1 | 0x59ab38 | 0x59ab47 | 4 |
| 2 | 0x59ab48 | 0x59ab6b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolume | float |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ba40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31f880, 8) |
| call_arg | callee: (ram, 0x320760, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ServiceLoadingTune["ServiceLoadingTune"]
    ServiceLoadingTune_caller["ServiceLoadingTune"]
    ServiceLoadingTune_caller --> ServiceLoadingTune
    GetEffectsFaderScalingFactor_callee["GetEffectsFaderScalingFactor"]
    ServiceLoadingTune -->|"call"| GetEffectsFaderScalingFactor_callee
    None_callee[""]
    ServiceLoadingTune -->|"call"| None_callee
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    ServiceLoadingTune -->|"call"| SetEffectsFaderScalingFactor_callee
    Service_callee["Service"]
    ServiceLoadingTune -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ServiceLoadingTune` | `CAudioEngine` | `0x31af00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEffectsFaderScalingFactor` | `CAEAudioHardware` | `0x31ba40` | `0x59ab2c` | No | Yes | GetEffectsFaderScalingFactor |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59ab44` | No | No |  |
| `SetEffectsFaderScalingFactor` | `CAEAudioHardware` | `0x31f880` | `0x59ab54` | No | Yes | SetEffectsFaderScalingFactor |
| `Service` | `CAESoundManager` | `0x320760` | `0x59ab68` | No | Yes | Service |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e830` | — | — | DATA | No | Yes |
| `0x31af0c` | CAudioEngine::ServiceLoadingTune | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877508` | — | — | INDIRECTION | No | Yes |
| `0x8cb318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::ServiceLoadingTune | CAudioEngine | WRITE | Yes | Yes |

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

