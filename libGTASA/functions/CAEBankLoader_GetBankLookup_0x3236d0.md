# Function: `GetBankLookup`

> **Qualified Name:** `CAEBankLoader::GetBankLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3236d0` |
| **Signature** | `tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID)` |
| **Return Type** | `tBankLookup *` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3236d0` .. `0x3236df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3236d0
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: tBankLookup * GetBankLookup(CAEBankLoader * this, UInt16 BankID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetBankLookup @ 0x437610 | CAEBankLoader
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEBankLoader * | CAEBankLoader
 * TYPE: tBankLookup * | tBankLookup
 */

tBankLookup * __thiscall CAEBankLoader::GetBankLookup(CAEBankLoader *this,UInt16 BankID)

{
  tBankLookup *ptVar1;
  
  ptVar1 = GetBankLookup(this,BankID);
  return ptVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3236dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x437610, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x3236dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| ptVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BankID | typedef UInt16 word | 1 |
| this | CAEBankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEBankLoader * | (register, 0x4000, 8) |
| ptVar1 | tBankLookup * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3236d0 | — |
| stmt_0 | StmtNode | call | 0x3236dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x437610, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3236dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3236dc | (register, 0x4000, 8) = (ram, 0x437610, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 8) | (ram, 0x437610, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x3236dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236d0\n0x3236dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3236d0 | 0x3236dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3236d0\n0x3236df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3236d0 | 0x3236df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BankID | typedef UInt16 word |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetBankLookup["GetBankLookup"]
    LoadSound_caller["LoadSound"]
    LoadSound_caller --> GetBankLookup
    LoadSoundBank_caller["LoadSoundBank"]
    LoadSoundBank_caller --> GetBankLookup
    GetBankLookup_callee["GetBankLookup"]
    GetBankLookup -->|"call"| GetBankLookup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSound` | `CAEMP3BankLoader` | `0x43849c` |
| `LoadSoundBank` | `CAEMP3BankLoader` | `0x4383a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetBankLookup` | `CAEBankLoader` | `0x437610` | `0x3236dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x438428` | CAEMP3BankLoader::LoadSoundBank | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438534` | CAEMP3BankLoader::LoadSound | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAEBankLoader::GetBankLookup | CAEBankLoader | DATA | Yes | Yes |

## Class Context: `CAEBankLoader`

```mermaid
classDiagram
    class CAEBankLoader {
        tBankSlot * m_pBankSlotData
        tBankLookup * m_pBankLookupData
        tSfxPackFile * m_pSfxPakLookupData
        Int16 m_nBankSlotCount
        Int16 m_nBankCount
        CAEBankLoader()
        GetBankLookup()
        ~CAEBankLoader()
        Initialise()
        CAEBankLoader()
    }
    note "No inheritance relations found"
```

