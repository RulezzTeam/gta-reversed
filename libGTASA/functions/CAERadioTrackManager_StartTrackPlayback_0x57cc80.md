# Function: `StartTrackPlayback`

> **Qualified Name:** `CAERadioTrackManager::StartTrackPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57cc80` |
| **Signature** | `void StartTrackPlayback(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x57cc80` .. `0x57ccc3` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1357
DWARF DIE: 8e0a5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartTrackPlayback(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57cc80
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StartTrackPlayback(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * CALLEE: UpdateRadioVolumes @ 0x57d280 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1357
   DWARF DIE: 8e0a5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartTrackPlayback(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::StartTrackPlayback(CAERadioTrackManager *this)

{
  CAEAudioHardware::SetChannelFlags(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x37);
  CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
  UpdateRadioVolumes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57cc94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x57cc94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57cca8` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x1000001b, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3 | `0x57cca8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x57cca8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57ccb0` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x10000023, 8)` | Direct function call |
| 6 | `0x57ccb0` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57ccc0` | **CALL** | `` | `(ram, 0x57d280, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x57ccc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 100 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57cc80 | — |
| stmt_0 | StmtNode | load | 0x57cc94 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57cc94 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | call | 0x57cca8 | 2 |
| expr_5 | ExprNode | None (ram, 0x32dd30, 8), (unique, 0x1000001b, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_6 | StmtNode | assignment | 0x57cca8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x57cca8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_10 | StmtNode | call | 0x57ccb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x324c20, 8), (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57ccb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_14 | StmtNode | call | 0x57ccc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x57d280, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | return | 0x57ccc0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57cc94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x57cc94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x57cca8 | (ram, 0x32dd30, 8)((unique, 0x1000001b, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x37, 2)) |  | (ram, 0x32dd30, 8), (unique, 0x1000001b, 8), (register, 0x4008, 2),... | inferred |
| 3 | 0x57cca8 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x57cca8 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 5 | 0x57ccb0 | (ram, 0x324c20, 8)((unique, 0x10000023, 8)) |  | (ram, 0x324c20, 8), (unique, 0x10000023, 8) | inferred |
| 6 | 0x57ccb0 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 7 | 0x57ccc0 | (ram, 0x57d280, 8)((register, 0x4000, 8)) |  | (ram, 0x57d280, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x57ccc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57cc80\n0x57ccc0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57cc80 | 0x57ccc0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57cc80\n0x57ccc3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57cc80 | 0x57ccc3 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd30, 8) |
| call_arg | callee: (ram, 0x324c20, 8) |
| call_arg | callee: (ram, 0x57d280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTrackPlayback["StartTrackPlayback"]
    SetChannelFlags_callee["SetChannelFlags"]
    StartTrackPlayback -->|"call"| SetChannelFlags_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    StartTrackPlayback -->|"call"| StartTrackPlayback_callee
    UpdateRadioVolumes_callee["UpdateRadioVolumes"]
    StartTrackPlayback -->|"call"| UpdateRadioVolumes_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x57cca8` | No | Yes | SetChannelFlags |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x57ccb0` | No | Yes | StartTrackPlayback |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` | `0x57ccc0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a60` | — | — | INDIRECTION | No | Yes |
| `0x8c8610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::StartTrackPlayback | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

