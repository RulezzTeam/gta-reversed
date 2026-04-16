# Function: `PauseManually`

> **Qualified Name:** `CAESoundManager::PauseManually`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583e0c` |
| **Signature** | `void PauseManually(CAESoundManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x583e0c` .. `0x583e17` |

## Function Metadata

**Comment:**

AESoundManager.cpp:905
DWARF DIE: 8f5bdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PauseManually(CAESoundManager * this, Bool8 On)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583e0c
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void PauseManually(CAESoundManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESoundManager * | CAESoundManager
 */

/* AESoundManager.cpp:905
   DWARF DIE: 8f5bdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PauseManually(CAESoundManager * this, Bool8 On) */

void __thiscall CAESoundManager::PauseManually(CAESoundManager *this,Bool8 On)

{
  this->m_bManualPause = On;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x583e10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9ad5, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| On | (register, 0x4008, 1) | ? | — | 6 | 6 | 0 |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| On | typedef Bool8 uchar | 1 |
| this | CAESoundManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583e0c | — |
| stmt_0 | StmtNode | store | 0x583e10 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x583e10 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9ad5, 8) | — | — |
| stmt_4 | StmtNode | return | 0x583e14 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583e10 | *((unique, 0xe300, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 1) | exact |
| 1 | 0x583e10 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad5, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9ad5, 8) | inferred |
| 2 | 0x583e14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583e0c\n0x583e14"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583e0c | 0x583e14 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x583e0c\n0x583e17"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583e0c | 0x583e17 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | On | typedef Bool8 uchar |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseManually["PauseManually"]
    PauseManually_caller["PauseManually"]
    PauseManually_caller --> PauseManually
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseManually` | `CAESoundManager` | `0x329310` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a38` | — | — | DATA | No | Yes |
| `0x32931c` | CAESoundManager::PauseManually | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876d88` | — | — | INDIRECTION | No | Yes |
| `0x8c9270` | — | — | DATA | No | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

