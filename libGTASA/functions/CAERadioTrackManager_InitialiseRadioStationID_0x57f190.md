# Function: `InitialiseRadioStationID`

> **Qualified Name:** `CAERadioTrackManager::InitialiseRadioStationID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57f190` |
| **Signature** | `void InitialiseRadioStationID(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x57f190` .. `0x57f19b` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1203
DWARF DIE: 8e1e3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitialiseRadioStationID(CAERadioTrackManager * this, Int8 Station)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57f190
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void InitialiseRadioStationID(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* AERadioTrackManager.cpp:1203
   DWARF DIE: 8e1e3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitialiseRadioStationID(CAERadioTrackManager * this, Int8
   Station) */

void __thiscall
CAERadioTrackManager::InitialiseRadioStationID(CAERadioTrackManager *this,Int8 Station)

{
  (this->m_RequestedSettings).StationID = Station;
  (this->m_ActiveSettings).StationID = Station;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57f190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x57f190` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57f190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57f194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 4 | `0x57f194` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57f194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000010, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57f198` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 21 | 2 |
| Station | (register, 0x4008, 1) | ? | — | 2 | 5 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57f190 | — |
| stmt_0 | StmtNode | store | 0x57f190 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57f190 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57f190 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000000, 8), (const, 0x25, 8) | — | — |
| stmt_6 | StmtNode | store | 0x57f194 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57f194 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57f194 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000010, 8), (const, 0x25, 8) | — | — |
| stmt_12 | StmtNode | return | 0x57f198 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57f190 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x57f190 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 2 | 0x57f190 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000000, 8), (const, 0x25, 8) | inferred |
| 3 | 0x57f194 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 4 | 0x57f194 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 5 | 0x57f194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000010, 8), (const, 0x25, 8) | inferred |
| 6 | 0x57f198 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57f190\n0x57f198"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57f190 | 0x57f198 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57f190\n0x57f19b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57f190 | 0x57f19b | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseRadioStationID["InitialiseRadioStationID"]
    InitialiseRadioStationID_caller["InitialiseRadioStationID"]
    InitialiseRadioStationID_caller --> InitialiseRadioStationID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRadioStationID` | `CAERadioTrackManager` | `0x32c610` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473b8` | — | — | DATA | No | Yes |
| `0x32c61c` | CAERadioTrackManager::InitialiseRadioStationID | CAERadioTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876b08` | — | — | INDIRECTION | No | Yes |
| `0x8c8898` | — | — | DATA | No | Yes |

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

