# Function: `PlayRadioAnnouncement`

> **Qualified Name:** `CAERadioTrackManager::PlayRadioAnnouncement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f5b4` |
| **Signature** | `void PlayRadioAnnouncement(CAERadioTrackManager * this, UInt32 AnnouncementID)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x57f5b4` .. `0x57f5b7` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1342
DWARF DIE: 8e212d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayRadioAnnouncement(CAERadioTrackManager * this, UInt32 AnnouncementID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f5b4
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void PlayRadioAnnouncement(CAERadioTrackManager * this, UInt32 AnnouncementID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* AERadioTrackManager.cpp:1342
   DWARF DIE: 8e212d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayRadioAnnouncement(CAERadioTrackManager * this, UInt32
   AnnouncementID) */

void __thiscall
CAERadioTrackManager::PlayRadioAnnouncement(CAERadioTrackManager *this,UInt32 AnnouncementID)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f5b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| AnnouncementID | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| AnnouncementID | typedef UInt32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f5b4 | — |
| stmt_0 | StmtNode | return | 0x57f5b4 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f5b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5b4\n0x57f5b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f5b4 | 0x57f5b4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57f5b4\n0x57f5b7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f5b4 | 0x57f5b7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | AnnouncementID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b40` | — | — | INDIRECTION | No | Yes |
| `0x8c8958` | — | — | DATA | No | Yes |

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

