# Function: `Initialise`

> **Qualified Name:** `CAEBankLoader::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c2d0` |
| **Signature** | `Bool8 Initialise(CAEBankLoader * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c2d0` .. `0x32c2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c2d0
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: Bool8 Initialise(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x4372dc | CAEBankLoader
 * TYPE: CAEBankLoader * | CAEBankLoader
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall CAEBankLoader::Initialise(CAEBankLoader *this)

{
  Bool8 BVar1;
  
  BVar1 = Initialise(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c2dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4372dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c2dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32c2dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c2d0 | — |
| stmt_0 | StmtNode | call | 0x32c2dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4372dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c2dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c2dc | (register, 0x4000, 1) = (ram, 0x4372dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4372dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c2dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32c2dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c2d0\n0x32c2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c2d0 | 0x32c2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c2d0\n0x32c2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c2d0 | 0x32c2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4372dc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAEBankLoader` | `0x4372dc` | `0x32c2dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437c04` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAEBankLoader::Initialise | CAEBankLoader | DATA | Yes | Yes |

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

