# Function: `CBugstarInterface`

> **Qualified Name:** `CBugstarInterface::CBugstarInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59db7c` |
| **Signature** | `void CBugstarInterface(CBugstarInterface * this, CBugstarNetwork * network)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x59db7c` .. `0x59db8f` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:216
DWARF DIE: 943f90
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CBugstarInterface(CBugstarInterface * this, CBugstarNetwork * network)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59db7c
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void CBugstarInterface(CBugstarInterface * this, CBugstarNetwork * network)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBugstarNetwork * | CBugstarNetwork
 * TYPE: CBugstarInterface * | CBugstarInterface
 */

/* BugstarInterface.cpp:216
   DWARF DIE: 943f90
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CBugstarInterface(CBugstarInterface * this, CBugstarNetwork *
   network) */

void __thiscall
CBugstarInterface::CBugstarInterface(CBugstarInterface *this,CBugstarNetwork *network)

{
  this->_vptr_CBugstarInterface = (_func_int **)&PTR__CBugstarInterface_0092f918;
  this->m_network = network;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000018, 8)` | Store value to memory address |
| 1 | `0x59db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x59db88` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f918, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59db88` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59db88` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59db88` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 6 | `0x59db8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| network | (register, 0x4008, 8) | ? | — | 15 | 15 | 0 |
| this | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| network | CBugstarNetwork * | 1 |
| this | CBugstarInterface * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59db7c | — |
| stmt_0 | StmtNode | store | 0x59db88 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000018, 8) | — | — |
| stmt_2 | StmtNode | store | 0x59db88 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59db88 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f918, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59db88 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59db88 | 4 |
| expr_9 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59db88 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x59db8c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59db88 | *((unique, 0x10000008, 8)) = (unique, 0x10000018, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x10000018, 8) | exact |
| 1 | 0x59db88 | *((unique, 0x74100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4008, 8) | exact |
| 2 | 0x59db88 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f918, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f918, 8) | inferred |
| 3 | 0x59db88 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x59db88 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x59db88 | (unique, 0x10000018, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8) | inferred |
| 6 | 0x59db8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59db7c\n0x59db8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59db7c | 0x59db8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59db7c\n0x59db8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59db7c | 0x59db8f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | network | CBugstarNetwork * |
| parameter | this | CBugstarInterface * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877838` | — | — | INDIRECTION | No | Yes |
| `0x8cbe90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CBugstarInterface::CBugstarInterface | CBugstarInterface | DATA | Yes | Yes |

## Class Context: `CBugstarInterface`

```mermaid
classDiagram
    class CBugstarInterface {
        _func_int * * _vptr$CBugstarInterface
        CBugstarNetwork * m_network
        uint m_port
        uint m_socket
        char[10] m_method
        ~CBugstarInterface()
        CBugstarInterface()
        virtual ~CBugstarInterface()
        virtual ~CBugstarInterface()
        SendMsg()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f908`
