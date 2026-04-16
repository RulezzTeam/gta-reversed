# Function: `IsAmbienceRadioActive`

> **Qualified Name:** `CAEAmbienceTrackManager::IsAmbienceRadioActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc74` |
| **Signature** | `Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x56bc74` .. `0x56bc83` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:260
DWARF DIE: 865f41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc74
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* AEAmbienceTrackManager.cpp:260
   DWARF DIE: 865f41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsAmbienceRadioActive(CAEAmbienceTrackManager * this) */

Bool8 __thiscall CAEAmbienceTrackManager::IsAmbienceRadioActive(CAEAmbienceTrackManager *this)

{
  return (byte)this->m_nAmbienceRadioStation >> 7 ^ 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x56bc74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc78` | **INT_RIGHT** | `(unique, 0x10000010, 1)` | `(unique, 0x1000001d, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x56bc78` | **CAST** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4 | `0x56bc7c` | **INT_XOR** | `(register, 0x4000, 1)` | `(unique, 0x10000010, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 5 | `0x56bc80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc74 | — |
| stmt_0 | StmtNode | load | 0x56bc74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc74 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bc78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 1) (unique, 0x1000001d, 1), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56bc78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bc7c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x10000010, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | return | 0x56bc80 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x56bc74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 2 | 0x56bc78 | (unique, 0x10000010, 1) = int_right((unique, 0x1000001d, 1), (const, 0x7, 4)) | (unique, 0x10000010, 1) | (unique, 0x1000001d, 1), (const, 0x7, 4) | inferred |
| 3 | 0x56bc78 | (unique, 0x1000001d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x56bc7c | (register, 0x4000, 1) = int_xor((unique, 0x10000010, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (unique, 0x10000010, 1), (const, 0x1, 1) | inferred |
| 5 | 0x56bc80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc74\n0x56bc80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc74 | 0x56bc80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc74\n0x56bc83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc74 | 0x56bc83 | 4 |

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
    IsAmbienceRadioActive["IsAmbienceRadioActive"]
    IsAmbienceRadioActive_caller["IsAmbienceRadioActive"]
    IsAmbienceRadioActive_caller --> IsAmbienceRadioActive
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAmbienceRadioActive` | `CAEAmbienceTrackManager` | `0x3227d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942498` | — | — | DATA | No | Yes |
| `0x3227dc` | CAEAmbienceTrackManager::IsAmbienceRadioActive | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876220` | — | — | INDIRECTION | No | Yes |
| `0x8c65e0` | — | — | DATA | No | Yes |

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

