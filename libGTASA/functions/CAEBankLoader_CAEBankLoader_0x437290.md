# Function: `CAEBankLoader`

> **Qualified Name:** `CAEBankLoader::CAEBankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437290` |
| **Signature** | `void CAEBankLoader(CAEBankLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEBankLoader` |
| **Class** | `CAEBankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x437290` .. `0x437297` |

## Function Metadata

**Comment:**

AEBankLoader.cpp:25
DWARF DIE: 254b00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEBankLoader(CAEBankLoader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x437290
 * Qualified namespace: CAEBankLoader
 * Class / struct (namespace): CAEBankLoader
 * Signature: void CAEBankLoader(CAEBankLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEBankLoader * | CAEBankLoader
 */

/* AEBankLoader.cpp:25
   DWARF DIE: 254b00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEBankLoader(CAEBankLoader * this) */

void __thiscall CAEBankLoader::CAEBankLoader(CAEBankLoader *this)

{
  this->m_bInitialised = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x437290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x437294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEBankLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x437290 | — |
| stmt_0 | StmtNode | store | 0x437290 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x437290 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | return | 0x437294 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437290 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x437290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x437294 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x437290\n0x437294"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437290 | 0x437294 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x437290\n0x437297"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x437290 | 0x437297 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEBankLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEBankLoader["CAEBankLoader"]
    CAEBankLoader_caller["CAEBankLoader"]
    CAEBankLoader_caller --> CAEBankLoader
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEBankLoader` | `CAEBankLoader` | `0x31dd60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff60` | — | — | DATA | No | Yes |
| `0x31dd6c` | CAEBankLoader::CAEBankLoader | CAEBankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86de20` | — | — | INDIRECTION | No | Yes |
| `0x8a49e8` | — | — | DATA | No | Yes |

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

