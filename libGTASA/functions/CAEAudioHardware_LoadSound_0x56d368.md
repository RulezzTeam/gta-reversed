# Function: `LoadSound`

> **Qualified Name:** `CAEAudioHardware::LoadSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d368` |
| **Signature** | `void LoadSound(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56d368` .. `0x56d37b` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1261
DWARF DIE: 8746bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LoadSound(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d368
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void LoadSound(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSound @ 0x325470 | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1261
   DWARF DIE: 8746bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LoadSound(CAEAudioHardware * this, UInt16 BankID, UInt16 SoundID,
   Int16 BankSlotID) */

void __thiscall
CAEAudioHardware::LoadSound(CAEAudioHardware *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  if (this->m_bEffectsLoadingDisabled != '\0') {
    return;
  }
  CAEMP3BankLoader::LoadSound(this->m_pBankLoader,BankID,SoundID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x56d368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d36c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x56d36c` | **CBRANCH** | `` | `(ram, 0x56d374, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56d370` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x56d374` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x56d374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56d378` | **CALL** | `` | `(ram, 0x325470, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 8 | `0x56d378` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | ? | — | 9 | 9 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 9 | 9 | 0 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 34 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | typedef UInt16 word | 1 |
| BankID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d368 | — |
| block_1 | BlockNode | B1 | 0x56d374 | — |
| block_2 | BlockNode | B2 | 0x56d370 | — |
| stmt_0 | StmtNode | load | 0x56d368 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d368 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d36c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56d36c | 3 |
| expr_7 | ExprNode | None (ram, 0x56d374, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x56d370 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56d374 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d374 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56d378 | 7 |
| expr_15 | ExprNode | None (ram, 0x325470, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_16 | StmtNode | return | 0x56d378 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x56d368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 2 | 0x56d36c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56d36c | if ((unique, 0x31500, 1)) goto (ram, 0x56d374, 1) |  | (ram, 0x56d374, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56d370 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x56d374 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x56d374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 7 | 0x56d378 | (ram, 0x325470, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x325470, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 8 | 0x56d378 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56d368\n0x56d36c"]
    BB1["Block 1\n0x56d374\n0x56d378"]
    BB2["Block 2\n0x56d370\n0x56d370"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d368 | 0x56d36c | 0 | 2 |
| 1 | 0x56d374 | 0x56d378 | 1 | 0 |
| 2 | 0x56d370 | 0x56d370 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56d368\n0x56d36f"]
    BB1["Block 1\n0x56d370\n0x56d373"]
    BB2["Block 2\n0x56d374\n0x56d37b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d368 | 0x56d36f | 2 |
| 1 | 0x56d370 | 0x56d373 | 1 |
| 2 | 0x56d374 | 0x56d37b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSound["LoadSound"]
    LoadSound_caller["LoadSound"]
    LoadSound_caller --> LoadSound
    LoadSound_callee["LoadSound"]
    LoadSound -->|"call"| LoadSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSound` | `CAEMP3BankLoader` | `0x325470` | `0x56d378` | No | Yes | LoadSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942640` | — | — | DATA | No | Yes |
| `0x322b2c` | CAEAudioHardware::LoadSound | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763b0` | — | — | INDIRECTION | No | Yes |
| `0x8c6ba8` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

