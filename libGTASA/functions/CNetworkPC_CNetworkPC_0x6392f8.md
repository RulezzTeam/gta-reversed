# Function: `CNetworkPC`

> **Qualified Name:** `CNetworkPC::CNetworkPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6392f8` |
| **Signature** | `void CNetworkPC(CNetworkPC * this)` |
| **Return Type** | `void` |
| **Namespace** | `CNetworkPC` |
| **Class** | `CNetworkPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x6392f8` .. `0x63930b` |

## Function Metadata

**Comment:**

NetworkPC.cpp:7
DWARF DIE: b8bf7c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CNetworkPC(CNetworkPC * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6392f8
 * Qualified namespace: CNetworkPC
 * Class / struct (namespace): CNetworkPC
 * Signature: void CNetworkPC(CNetworkPC * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CNetworkPC * | CNetworkPC
 */

/* NetworkPC.cpp:7
   DWARF DIE: b8bf7c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CNetworkPC(CNetworkPC * this) */

void __thiscall CNetworkPC::CNetworkPC(CNetworkPC *this)

{
  (this->super_CBugstarNetwork)._vptr_CBugstarNetwork = (_func_int **)&PTR__CNetworkPC_009301d8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x639304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 1 | `0x639304` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9301d8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x639304` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x639304` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x639304` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 5 | `0x639308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CNetworkPC * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6392f8 | — |
| stmt_0 | StmtNode | store | 0x639304 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x639304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9301d8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x639304 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x639304 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x639304 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x639308 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x639304 | *((unique, 0x10000010, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (unique, 0x10000018, 8) | exact |
| 1 | 0x639304 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9301d8, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9301d8, 8) | inferred |
| 2 | 0x639304 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x639304 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x639304 | (unique, 0x10000018, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8) | inferred |
| 5 | 0x639308 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6392f8\n0x639308"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6392f8 | 0x639308 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6392f8\n0x63930b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6392f8 | 0x63930b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CNetworkPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ab70` | — | — | INDIRECTION | No | Yes |
| `0x8d97f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CNetworkPC::CNetworkPC | CNetworkPC | DATA | Yes | Yes |

## Class Context: `CNetworkPC`

```mermaid
classDiagram
    class CNetworkPC {
        CBugstarNetwork super_CBugstarNetwork
        CNetworkPC()
        virtual ~CNetworkPC()
        virtual ~CNetworkPC()
        SetNetworkUp()
        IsNetworkUp()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9301c8`
