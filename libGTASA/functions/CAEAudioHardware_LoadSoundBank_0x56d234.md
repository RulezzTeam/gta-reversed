# Function: `LoadSoundBank`

> **Qualified Name:** `CAEAudioHardware::LoadSoundBank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d234` |
| **Signature** | `void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56d234` .. `0x56d247` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:931
DWARF DIE: 87437c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d234
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x31eb70 | CAEMP3BankLoader
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:931
   DWARF DIE: 87437c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void LoadSoundBank(CAEAudioHardware * this, UInt16 BankID, Int16
   BankSlotID) */

void __thiscall
CAEAudioHardware::LoadSoundBank(CAEAudioHardware *this,UInt16 BankID,Int16 BankSlotID)

{
  if (this->m_bEffectsLoadingDisabled != '\0') {
    return;
  }
  CAEMP3BankLoader::LoadSoundBank(this->m_pBankLoader,BankID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x56d234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56d238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x56d238` | **CBRANCH** | `` | `(ram, 0x56d240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56d23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x56d240` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x56d240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56d244` | **CALL** | `` | `(ram, 0x31eb70, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 8 | `0x56d244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| BankSlotID | (register, 0x4010, 2) | ? | — | 9 | 9 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 28 | 29 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankSlotID | typedef Int16 sword | 1 |
| BankID | typedef UInt16 word | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d234 | — |
| block_1 | BlockNode | B1 | 0x56d240 | — |
| block_2 | BlockNode | B2 | 0x56d23c | — |
| stmt_0 | StmtNode | load | 0x56d234 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d234 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d238 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x56d238 | 3 |
| expr_7 | ExprNode | None (ram, 0x56d240, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x56d23c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x56d240 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d240 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56d244 | 7 |
| expr_15 | ExprNode | None (ram, 0x31eb70, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_16 | StmtNode | return | 0x56d244 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x56d234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 2 | 0x56d238 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x56d238 | if ((unique, 0x31500, 1)) goto (ram, 0x56d240, 1) |  | (ram, 0x56d240, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56d23c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x56d240 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x56d240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 7 | 0x56d244 | (ram, 0x31eb70, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31eb70, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 8 | 0x56d244 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56d234\n0x56d238"]
    BB1["Block 1\n0x56d240\n0x56d244"]
    BB2["Block 2\n0x56d23c\n0x56d23c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d234 | 0x56d238 | 0 | 2 |
| 1 | 0x56d240 | 0x56d244 | 1 | 0 |
| 2 | 0x56d23c | 0x56d23c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x56d234\n0x56d23b"]
    BB1["Block 1\n0x56d23c\n0x56d23f"]
    BB2["Block 2\n0x56d240\n0x56d247"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d234 | 0x56d23b | 2 |
| 1 | 0x56d23c | 0x56d23f | 1 |
| 2 | 0x56d240 | 0x56d247 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | BankID | typedef UInt16 word |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31eb70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSoundBank["LoadSoundBank"]
    LoadSoundBank_caller["LoadSoundBank"]
    LoadSoundBank_caller --> LoadSoundBank
    LoadSoundBank_callee["LoadSoundBank"]
    LoadSoundBank -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEMP3BankLoader` | `0x31eb70` | `0x56d244` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1f0` | — | — | DATA | No | Yes |
| `0x31a28c` | CAEAudioHardware::LoadSoundBank | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876348` | — | — | INDIRECTION | No | Yes |
| `0x8c6a70` | — | — | DATA | No | Yes |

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

