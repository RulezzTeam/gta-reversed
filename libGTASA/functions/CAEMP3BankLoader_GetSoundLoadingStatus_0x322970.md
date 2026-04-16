# Function: `GetSoundLoadingStatus`

> **Qualified Name:** `CAEMP3BankLoader::GetSoundLoadingStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322970` |
| **Signature** | `UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322970` .. `0x32297f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322970
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: UInt8 GetSoundLoadingStatus(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundLoadingStatus @ 0x4386d8 | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

UInt8 __thiscall
CAEMP3BankLoader::GetSoundLoadingStatus
          (CAEMP3BankLoader *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  UInt8 UVar1;
  
  UVar1 = GetSoundLoadingStatus(this,BankID,SoundID,BankSlotID);
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32297c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4386d8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32297c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32297c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| UVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEMP3BankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322970 | — |
| stmt_0 | StmtNode | call | 0x32297c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4386d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32297c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32297c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32297c | (register, 0x4000, 1) = (ram, 0x4386d8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) | (register, 0x4000, 1) | (ram, 0x4386d8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32297c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32297c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322970\n0x32297c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322970 | 0x32297c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322970\n0x32297f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322970 | 0x32297f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankID | typedef UInt16 word |
| parameter | SoundID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEMP3BankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4386d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSoundLoadingStatus["GetSoundLoadingStatus"]
    GetSoundLoadingStatus_caller["GetSoundLoadingStatus"]
    GetSoundLoadingStatus_caller --> GetSoundLoadingStatus
    GetSoundLoadingStatus_callee["GetSoundLoadingStatus"]
    GetSoundLoadingStatus -->|"call"| GetSoundLoadingStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSoundLoadingStatus` | `CAEAudioHardware` | `0x56d384` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundLoadingStatus` | `CAEMP3BankLoader` | `0x4386d8` | `0x32297c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d388` | CAEAudioHardware::GetSoundLoadingStatus | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEMP3BankLoader::GetSoundLoadingStatus | CAEMP3BankLoader | DATA | Yes | Yes |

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
