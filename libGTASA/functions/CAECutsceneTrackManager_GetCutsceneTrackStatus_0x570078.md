# Function: `GetCutsceneTrackStatus`

> **Qualified Name:** `CAECutsceneTrackManager::GetCutsceneTrackStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570078` |
| **Signature** | `Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x570078` .. `0x5700a3` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:220
DWARF DIE: 88675e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570078
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* AECutsceneTrackManager.cpp:220
   DWARF DIE: 88675e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this) */

Int8 __thiscall CAECutsceneTrackManager::GetCutsceneTrackStatus(CAECutsceneTrackManager *this)

{
                    /* Unresolved local var: Int8 TrackStatus@[???] */
  if ((uint)this->m_nCutsceneStatus < 8) {
    return (Int8)(0x404040403020101 >> (((ulong)(uint)this->m_nCutsceneStatus & 7) << 3));
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x570078` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000002d, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x570078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570078` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x570080` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000031, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 5 | `0x570080` | **CBRANCH** | `` | `(ram, 0x57009c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x570080` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x570094` | **INT_LEFT** | `(unique, 0x50700, 8)` | `(unique, 0x1000001c, 8), (const, 0x3, 8)` | Left bit shift |
| 8 | `0x570094` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(const, 0x404040403020101, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x570094` | **INT_AND** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 10 | `0x570098` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x570098` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5700a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x5700a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570078 | — |
| block_1 | BlockNode | B1 | 0x57009c | — |
| block_2 | BlockNode | B2 | 0x570084 | — |
| stmt_0 | StmtNode | load | 0x570078 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570078 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000002d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x570078 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570078 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x570080 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000031, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x570080 | 5 |
| expr_11 | ExprNode | None (ram, 0x57009c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x570080 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x570094 | 7 |
| expr_15 | ExprNode | (unique, 0x50700, 8) (unique, 0x1000001c, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x570094 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x404040403020101, 8), (unique, 0x50700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x570094 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_20 | StmtNode | return | 0x570098 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x570098 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | return | 0x5700a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5700a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570078 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x570078 | (register, 0x4040, 8) = int_zext((unique, 0x1000002d, 4)) | (register, 0x4040, 8) | (unique, 0x1000002d, 4) | inferred |
| 2 | 0x570078 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x570078 | (unique, 0x1000002d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000002d, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x570080 | (unique, 0x1d00, 1) = int_less((unique, 0x10000031, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000031, 4), (const, 0x8, 4) | inferred |
| 5 | 0x570080 | if ((unique, 0x1d00, 1)) goto (ram, 0x57009c, 1) |  | (ram, 0x57009c, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x570080 | (unique, 0x10000031, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000031, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x570094 | (unique, 0x50700, 8) = int_left((unique, 0x1000001c, 8), (const, 0x3, 8)) | (unique, 0x50700, 8) | (unique, 0x1000001c, 8), (const, 0x3, 8) | inferred |
| 8 | 0x570094 | (register, 0x4000, 8) = int_right((const, 0x404040403020101, 8), (unique, 0x50700, 8)) | (register, 0x4000, 8) | (const, 0x404040403020101, 8), (unique, 0x50700, 8) | inferred |
| 9 | 0x570094 | (unique, 0x1000001c, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 10 | 0x570098 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x570098 | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5700a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x5700a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x570078\n0x570080"]
    BB1["Block 1\n0x57009c\n0x5700a0"]
    BB2["Block 2\n0x570084\n0x570098"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570078 | 0x570080 | 0 | 2 |
| 1 | 0x57009c | 0x5700a0 | 1 | 0 |
| 2 | 0x570084 | 0x570098 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x570078\n0x570083"]
    BB1["Block 1\n0x570084\n0x57009b"]
    BB2["Block 2\n0x57009c\n0x5700a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570078 | 0x570083 | 3 |
| 1 | 0x570084 | 0x57009b | 6 |
| 2 | 0x57009c | 0x5700a3 | 2 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneTrackStatus["GetCutsceneTrackStatus"]
    GetCutsceneTrackStatus_caller["GetCutsceneTrackStatus"]
    GetCutsceneTrackStatus_caller --> GetCutsceneTrackStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAECutsceneTrackManager` | `0x32d780` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c70` | — | — | DATA | No | Yes |
| `0x32d78c` | CAECutsceneTrackManager::GetCutsceneTrackStatus | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765c0` | — | — | INDIRECTION | No | Yes |
| `0x8c7388` | — | — | DATA | No | Yes |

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

