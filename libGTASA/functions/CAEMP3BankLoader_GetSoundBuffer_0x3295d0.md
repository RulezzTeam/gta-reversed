# Function: `GetSoundBuffer`

> **Qualified Name:** `CAEMP3BankLoader::GetSoundBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3295d0` |
| **Signature** | `OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID, UInt16 * frequency)` |
| **Return Type** | `OALBuffer *` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3295d0` .. `0x3295df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3295d0
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: OALBuffer * GetSoundBuffer(CAEMP3BankLoader * this, UInt16 SoundID, Int16 BankSlotID, UInt16 * frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundBuffer @ 0x438270 | CAEMP3BankLoader
 * TYPE: UInt16 * | UInt16
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

OALBuffer * __thiscall
CAEMP3BankLoader::GetSoundBuffer
          (CAEMP3BankLoader *this,UInt16 SoundID,Int16 BankSlotID,UInt16 *frequency)

{
  OALBuffer *pOVar1;
  
  pOVar1 = GetSoundBuffer(this,SoundID,BankSlotID,frequency);
  return pOVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3295dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x438270, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x3295dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frequency | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pOVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| SoundID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frequency | UInt16 * | 1 |
| this | CAEMP3BankLoader * | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pOVar1 | OALBuffer * | (register, 0x4000, 8) |
| this | CAEMP3BankLoader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3295d0 | — |
| stmt_0 | StmtNode | call | 0x3295dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x438270, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3295dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3295dc | (register, 0x4000, 8) = (ram, 0x438270, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x438270, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x3295dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295d0\n0x3295dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3295d0 | 0x3295dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295d0\n0x3295df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3295d0 | 0x3295df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frequency | UInt16 * |
| parameter | this | CAEMP3BankLoader * |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x438270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundBuffer["GetSoundBuffer"]
    PlaySound_caller["PlaySound"]
    PlaySound_caller --> GetSoundBuffer
    GetSoundBuffer_callee["GetSoundBuffer"]
    GetSoundBuffer -->|"call"| GetSoundBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaySound` | `CAEAudioHardware` | `0x56d040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundBuffer` | `CAEMP3BankLoader` | `0x438270` | `0x3295dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d0a0` | CAEAudioHardware::PlaySound | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEMP3BankLoader::GetSoundBuffer | CAEMP3BankLoader | DATA | Yes | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
