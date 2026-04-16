# Function: `LoadSoundBank`

> **Qualified Name:** `CAEMP3BankLoader::LoadSoundBank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31eb70` |
| **Signature** | `void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31eb70` .. `0x31eb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31eb70
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void LoadSoundBank(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadSoundBank @ 0x4383a8 | CAEMP3BankLoader
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

void __thiscall
CAEMP3BankLoader::LoadSoundBank(CAEMP3BankLoader *this,UInt16 BankID,Int16 BankSlotID)

{
  LoadSoundBank(this,BankID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eb7c` | **CALL** | `` | `(ram, 0x4383a8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31eb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| BankID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eb70 | — |
| stmt_0 | StmtNode | call | 0x31eb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4383a8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31eb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eb7c | (ram, 0x4383a8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x4383a8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31eb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb70\n0x31eb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eb70 | 0x31eb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eb70\n0x31eb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31eb70 | 0x31eb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | BankID | typedef UInt16 word |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4383a8, 8) |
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
| `LoadSoundBank` | `CAEAudioHardware` | `0x56d234` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadSoundBank` | `CAEMP3BankLoader` | `0x4383a8` | `0x31eb7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d244` | CAEAudioHardware::LoadSoundBank | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEMP3BankLoader::LoadSoundBank | CAEMP3BankLoader | DATA | Yes | Yes |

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
