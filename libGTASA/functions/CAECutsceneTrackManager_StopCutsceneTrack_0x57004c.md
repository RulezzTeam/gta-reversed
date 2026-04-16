# Function: `StopCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::StopCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57004c` |
| **Signature** | `void StopCutsceneTrack(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x57004c` .. `0x570067` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:199
DWARF DIE: 886712
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopCutsceneTrack(CAECutsceneTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57004c
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void StopCutsceneTrack(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* AECutsceneTrackManager.cpp:199
   DWARF DIE: 886712
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopCutsceneTrack(CAECutsceneTrackManager * this) */

void __thiscall CAECutsceneTrackManager::StopCutsceneTrack(CAECutsceneTrackManager *this)

{
  if ((uint)this->m_nCutsceneStatus < 4) {
    this->m_nCutsceneStatus = 4;
  }
  this->m_bStartCutscenePlayback = '\0';
  this->m_bManuallyPauseTrack = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57004c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x57004c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000025, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x570054` | **CBRANCH** | `` | `(ram, 0x570060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x570054` | **CAST** | `(unique, 0x10000025, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x57005c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 6 | `0x57005c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x570060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x570060` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x570060` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x570060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x570064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 38 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57004c | — |
| block_1 | BlockNode | B1 | 0x570058 | — |
| block_2 | BlockNode | B2 | 0x570060 | — |
| stmt_0 | StmtNode | load | 0x57004c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57004c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570054 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000025, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x570054 | 3 |
| expr_7 | ExprNode | None (ram, 0x570060, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x570054 | 4 |
| expr_9 | ExprNode | (unique, 0x10000025, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | store | 0x57005c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57005c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x570060 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x570060 | 8 |
| expr_17 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x570060 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | store | 0x570060 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x570064 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57004c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x57004c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x570054 | (unique, 0x1d00, 1) = int_less((unique, 0x10000025, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000025, 4), (const, 0x4, 4) | inferred |
| 3 | 0x570054 | if ((unique, 0x1d00, 1)) goto (ram, 0x570060, 1) |  | (ram, 0x570060, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x570054 | (unique, 0x10000025, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000025, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x57005c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 6 | 0x57005c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x570060 | *((unique, 0x10000015, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000015, 8), (const, 0x0, 1) | exact |
| 8 | 0x570060 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x570060 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x570060 | *((unique, 0x1000001d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000001d, 8), (const, 0x0, 1) | exact |
| 11 | 0x570064 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57004c\n0x570054"]
    BB1["Block 1\n0x570058\n0x57005c"]
    BB2["Block 2\n0x570060\n0x570064"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57004c | 0x570054 | 0 | 2 |
| 1 | 0x570058 | 0x57005c | 1 | 1 |
| 2 | 0x570060 | 0x570064 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57004c\n0x570057"]
    BB1["Block 1\n0x570058\n0x57005f"]
    BB2["Block 2\n0x570060\n0x570067"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57004c | 0x570057 | 3 |
| 1 | 0x570058 | 0x57005f | 2 |
| 2 | 0x570060 | 0x570067 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000015, 8) |
| global_write | addr: (unique, 0x1000001d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopCutsceneTrack["StopCutsceneTrack"]
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StopCutsceneTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd18` | — | — | DATA | No | Yes |
| `0x3198dc` | CAECutsceneTrackManager::StopCutsceneTrack | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765b0` | — | — | INDIRECTION | No | Yes |
| `0x8c7358` | — | — | DATA | No | Yes |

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

