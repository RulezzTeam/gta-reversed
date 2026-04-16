# Function: `IsSoundBankLoaded`

> **Qualified Name:** `CAEMP3BankLoader::IsSoundBankLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d850` |
| **Signature** | `Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d850` .. `0x31d85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d850
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: Bool8 IsSoundBankLoaded(CAEMP3BankLoader * this, UInt16 BankID, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x438454 | CAEMP3BankLoader
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */

Bool8 __thiscall
CAEMP3BankLoader::IsSoundBankLoaded(CAEMP3BankLoader *this,UInt16 BankID,Int16 BankSlotID)

{
  Bool8 BVar1;
  
  BVar1 = IsSoundBankLoaded(this,BankID,BankSlotID);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x438454, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31d85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31d85c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| BankID | typedef UInt16 word | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d850 | — |
| stmt_0 | StmtNode | call | 0x31d85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x438454, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31d85c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d85c | (register, 0x4000, 1) = (ram, 0x438454, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x438454, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31d85c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31d85c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d850\n0x31d85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d850 | 0x31d85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d850\n0x31d85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d850 | 0x31d85f | 4 |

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
| call_arg | callee: (ram, 0x438454, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSoundBankLoaded["IsSoundBankLoaded"]
    IsSoundBankLoaded_caller["IsSoundBankLoaded"]
    IsSoundBankLoaded_caller --> IsSoundBankLoaded
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    IsSoundBankLoaded -->|"call"| IsSoundBankLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x56d248` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEMP3BankLoader` | `0x438454` | `0x31d85c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d24c` | CAEAudioHardware::IsSoundBankLoaded | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEMP3BankLoader::IsSoundBankLoaded | CAEMP3BankLoader | DATA | Yes | Yes |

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
