# Function: `StopSpecialMissionAmbienceTrack`

> **Qualified Name:** `CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bc8c` |
| **Signature** | `void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x56bc8c` .. `0x56bcb7` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:273
DWARF DIE: 865f9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bc8c
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* AEAmbienceTrackManager.cpp:273
   DWARF DIE: 865f9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this) */

void __thiscall
CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager *this)

{
                    /* Begin: inline void StopAmbienceTrack(CAEAmbienceTrackManager * this) */
  if ((uint)this->m_nAmbienceStatus < 4) {
    this->m_nAmbienceStatus = 4;
  }
  this->m_bOverrideRadio = '\0';
  this->m_bLastAmbienceOverrodeRadio = '\0';
  this->m_bStartAmbienceAtBeginning = '\0';
  this->m_nAmbienceRadioStation = -1;
  this->m_nSpecialMissionAmbienceTrackID = -1;
  this->m_nPreviousAmbiencePlayTimeMs = -1;
  this->m_nPreviousAmbienceStopTimeMs = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bc8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56bc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bc94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004d, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 3 | `0x56bc94` | **CBRANCH** | `` | `(ram, 0x56bca0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56bc94` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x56bc9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 6 | `0x56bc9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x56bca8` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56bca8` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56bca8` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56bca8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x56bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x56bca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0xff, 1)` | Store value to memory address |
| 15 | `0x56bcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x56bcac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x56bcac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56bcac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56bcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x56bcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56bcb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 49 | 57 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bc8c | — |
| block_1 | BlockNode | B1 | 0x56bc98 | — |
| block_2 | BlockNode | B2 | 0x56bca0 | — |
| stmt_0 | StmtNode | load | 0x56bc8c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bc8c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56bc94 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004d, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56bc94 | 3 |
| expr_7 | ExprNode | None (ram, 0x56bca0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bc94 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | store | 0x56bc9c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bc9c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x56bca8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bca8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56bca8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56bca8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bca8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | store | 0x56bca8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x56bca8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x56bca8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0xff, 1) | — | — |
| stmt_30 | StmtNode | store | 0x56bcac | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | store | 0x56bcac | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56bcac | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56bcac | 18 |
| expr_37 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56bcb0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56bcb0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | return | 0x56bcb4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bc8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56bc8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56bc94 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004d, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000004d, 4), (const, 0x4, 4) | inferred |
| 3 | 0x56bc94 | if ((unique, 0x1d00, 1)) goto (ram, 0x56bca0, 1) |  | (ram, 0x56bca0, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x56bc94 | (unique, 0x1000004d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000004d, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x56bc9c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 6 | 0x56bc9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x56bca8 | *((unique, 0x1000002d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1) | exact |
| 8 | 0x56bca8 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56bca8 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 10 | 0x56bca8 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 11 | 0x56bca8 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 12 | 0x56bca8 | *((unique, 0x10000035, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1) | exact |
| 13 | 0x56bca8 | *((unique, 0x1000003d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | exact |
| 14 | 0x56bca8 | *((unique, 0x10000045, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0xff, 1) | exact |
| 15 | 0x56bcac | *((unique, 0xef00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x56bcac | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x56bcac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x56bcac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x56bcb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x56bcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 21 | 0x56bcb4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc8c\n0x56bc94"]
    BB1["Block 1\n0x56bc98\n0x56bc9c"]
    BB2["Block 2\n0x56bca0\n0x56bcb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bc8c | 0x56bc94 | 0 | 2 |
| 1 | 0x56bc98 | 0x56bc9c | 1 | 1 |
| 2 | 0x56bca0 | 0x56bcb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56bc8c\n0x56bc97"]
    BB1["Block 1\n0x56bc98\n0x56bc9f"]
    BB2["Block 2\n0x56bca0\n0x56bcb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bc8c | 0x56bc97 | 3 |
| 1 | 0x56bc98 | 0x56bc9f | 2 |
| 2 | 0x56bca0 | 0x56bcb7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSpecialMissionAmbienceTrack["StopSpecialMissionAmbienceTrack"]
    StopSpecialMissionAmbienceTrack_caller["StopSpecialMissionAmbienceTrack"]
    StopSpecialMissionAmbienceTrack_caller --> StopSpecialMissionAmbienceTrack
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopSpecialMissionAmbienceTrack` | `CAEAmbienceTrackManager` | `0x321310` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a38` | — | — | DATA | No | Yes |
| `0x32131c` | CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack | CAEAmbienceTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x876230` | — | — | INDIRECTION | No | Yes |
| `0x8c6610` | — | — | DATA | No | Yes |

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

