# Function: `StopSoundAndForget`

> **Qualified Name:** `CAESound::StopSoundAndForget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5839e4` |
| **Signature** | `void StopSoundAndForget(CAESound * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESound` |
| **Class** | `CAESound` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5839e4` .. `0x583a2f` |

## Function Metadata

**Comment:**

AESoundManager.cpp:401
DWARF DIE: 8f545b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopSoundAndForget(CAESound * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5839e4
 * Qualified namespace: CAESound
 * Class / struct (namespace): CAESound
 * Signature: void StopSoundAndForget(CAESound * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * * | CEntity
 */

/* AESoundManager.cpp:401
   DWARF DIE: 8f545b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopSoundAndForget(CAESound * this) */

void __thiscall CAESound::StopSoundAndForget(CAESound *this)

{
  CEntity **ppAddress;
  
  ppAddress = &this->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
                    /* Begin: inline void SetIndividualEnvironment(CAESound * this, UInt16
                       environment, Bool16 tf) */
                    /* Begin: inline void SetRequestedStopped(CAESound * this, Bool16 rs) */
  this->m_bRequestedStopped = 1;
  this->m_pAudioEntity = (CAEAudioEntity *)0x0;
  this->m_Environment = this->m_Environment & 0xfffb;
  if (*ppAddress != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(*ppAddress,ppAddress);
    *ppAddress = (CEntity *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5839f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x5839f4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583a00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x583a00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 5 | `0x583a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x583a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x583a08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x583a0c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 9 | `0x583a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 10 | `0x583a10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x583a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x583a14` | **CBRANCH** | `` | `(ram, 0x583a24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x583a1c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 14 | `0x583a20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x583a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 105 | 109 | 4 |
| ppAddress | (register, 0x4098, 8) | ? | — | 18 | 105 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5839e4 | — |
| block_1 | BlockNode | B1 | 0x583a18 | — |
| block_2 | BlockNode | B2 | 0x583a24 | — |
| stmt_0 | StmtNode | load | 0x5839f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5839f4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x583a00 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583a00 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_8 | StmtNode | store | 0x583a04 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x583a04 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_12 | StmtNode | store | 0x583a08 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x583a08 | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x583a0c | 8 |
| expr_17 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_18 | StmtNode | store | 0x583a10 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x583a10 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x62, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x583a14 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x583a14 | 12 |
| expr_25 | ExprNode | None (ram, 0x583a24, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x583a1c | 13 |
| expr_27 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_28 | StmtNode | store | 0x583a20 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x583a2c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5839f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x5839f4 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x583a00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x583a00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 4 | 0x583a04 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 5 | 0x583a04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 6 | 0x583a08 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 7 | 0x583a08 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x583a0c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 9 | 0x583a10 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 10 | 0x583a10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x62, 8) | inferred |
| 11 | 0x583a14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x583a14 | if ((unique, 0x31600, 1)) goto (ram, 0x583a24, 1) |  | (ram, 0x583a24, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x583a1c | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 14 | 0x583a20 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 15 | 0x583a2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5839e4\n0x583a14"]
    BB1["Block 1\n0x583a18\n0x583a20"]
    BB2["Block 2\n0x583a24\n0x583a2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5839e4 | 0x583a14 | 0 | 2 |
| 1 | 0x583a18 | 0x583a20 | 1 | 1 |
| 2 | 0x583a24 | 0x583a2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5839e4\n0x583a17"]
    BB1["Block 1\n0x583a18\n0x583a23"]
    BB2["Block 2\n0x583a24\n0x583a2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5839e4 | 0x583a17 | 13 |
| 1 | 0x583a18 | 0x583a23 | 3 |
| 2 | 0x583a24 | 0x583a2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSoundAndForget["StopSoundAndForget"]
    StopSoundAndForget_caller["StopSoundAndForget"]
    StopSoundAndForget_caller --> StopSoundAndForget
    CleanUpOldReference_callee["CleanUpOldReference"]
    StopSoundAndForget -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x583a1c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943770` | — | — | DATA | No | Yes |
| `0x324d8c` | CAESound::StopSoundAndForget | CAESound | COMPUTED_CALL | Yes | Yes |
| `0x876ce0` | — | — | INDIRECTION | No | Yes |
| `0x8c9038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAESound::StopSoundAndForget | CAESound | WRITE | Yes | Yes |

## Class Context: `CAESound`

```mermaid
classDiagram
    class CAESound {
        Int16 m_BankSlotID
        Int16 m_SoundID
        CAEAudioEntity * m_pAudioEntity
        CEntity * m_pPhysicalEntity
        tAudioEvent m_AudioEvent
        StopSound()
        StopSoundAndForget()
        SetIndividualEnvironment()
        SetPosition()
        ~CAESound()
    }
    note "No inheritance relations found"
```

