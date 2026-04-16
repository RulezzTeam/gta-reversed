# Function: `IsAmbienceTrackActive`

> **Qualified Name:** `CAEAmbienceTrackManager::IsAmbienceTrackActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc38` |
| **Signature** | `Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56bc38` .. `0x56bc47` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:222
DWARF DIE: 865eef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc38
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* AEAmbienceTrackManager.cpp:222
   DWARF DIE: 865eef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this) */

Bool8 __thiscall CAEAmbienceTrackManager::IsAmbienceTrackActive(CAEAmbienceTrackManager *this)

{
  return this->m_nAmbienceStatus != 8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56bc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 3 | `0x56bc44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x56bc44` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc38 | — |
| stmt_0 | StmtNode | load | 0x56bc38 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc38 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bc3c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | return | 0x56bc44 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bc44 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56bc38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bc3c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 3 | 0x56bc44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x56bc44 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc38\n0x56bc44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc38 | 0x56bc44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc38\n0x56bc47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc38 | 0x56bc47 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAmbienceTrackActive["IsAmbienceTrackActive"]
    IsAmbienceTrackActive_caller["IsAmbienceTrackActive"]
    IsAmbienceTrackActive_caller --> IsAmbienceTrackActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949058` | — | — | DATA | No | Yes |
| `0x32ff5c` | CAEAmbienceTrackManager::IsAmbienceTrackActive | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876210` | — | — | INDIRECTION | No | Yes |
| `0x8c65b0` | — | — | DATA | No | Yes |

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

