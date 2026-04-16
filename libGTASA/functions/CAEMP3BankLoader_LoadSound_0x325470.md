# Function: `LoadSound`

> **Qualified Name:** `CAEMP3BankLoader::LoadSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325470` |
| **Signature** | `void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325470` .. `0x32547f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325470
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void LoadSound(CAEMP3BankLoader * this, UInt16 BankID, UInt16 SoundID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSound @ 0x43849c | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

void __thiscall
CAEMP3BankLoader::LoadSound(CAEMP3BankLoader *this,UInt16 BankID,UInt16 SoundID,Int16 BankSlotID)

{
  LoadSound(this,BankID,SoundID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32547c` | **CALL** | `` | `(ram, 0x43849c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32547c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| SoundID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEMP3BankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325470 | — |
| stmt_0 | StmtNode | call | 0x32547c | 0 |
| expr_1 | ExprNode | None (ram, 0x43849c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32547c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32547c | (ram, 0x43849c, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x43849c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32547c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325470\n0x32547c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325470 | 0x32547c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325470\n0x32547f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325470 | 0x32547f | 4 |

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
| call_arg | callee: (ram, 0x43849c, 8) |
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
| `LoadSound` | `CAEAudioHardware` | `0x56d368` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSound` | `CAEMP3BankLoader` | `0x43849c` | `0x32547c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d378` | CAEAudioHardware::LoadSound | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | DATA | Yes | Yes |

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
