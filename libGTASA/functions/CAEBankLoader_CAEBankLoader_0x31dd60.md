# Function: `CAEBankLoader`

> **Qualified Name:** `CAEBankLoader::CAEBankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dd60` |
| **Signature** | `void CAEBankLoader(CAEBankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dd60` .. `0x31dd6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dd60
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: void CAEBankLoader(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEBankLoader @ 0x437290 | CAEBankLoader
 * TYPE: CAEBankLoader * | CAEBankLoader
 */

void __thiscall CAEBankLoader::CAEBankLoader(CAEBankLoader *this)

{
  CAEBankLoader(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dd6c` | **CALL** | `` | `(ram, 0x437290, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31dd6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dd60 | — |
| stmt_0 | StmtNode | call | 0x31dd6c | 0 |
| expr_1 | ExprNode | None (ram, 0x437290, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31dd6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dd6c | (ram, 0x437290, 8)((register, 0x4000, 8)) |  | (ram, 0x437290, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31dd6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd60\n0x31dd6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dd60 | 0x31dd6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dd60\n0x31dd6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dd60 | 0x31dd6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437290, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEBankLoader["CAEBankLoader"]
    CAEMP3BankLoader_caller["CAEMP3BankLoader"]
    CAEMP3BankLoader_caller --> CAEBankLoader
    CAEBankLoader_callee["CAEBankLoader"]
    CAEBankLoader -->|"call"| CAEBankLoader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x4379a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEBankLoader` | `CAEBankLoader` | `0x437290` | `0x31dd6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4379b8` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEBankLoader::CAEBankLoader | CAEBankLoader | DATA | Yes | Yes |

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

