# Function: `~CBugstarInterface`

> **Qualified Name:** `CBugstarInterface::~CBugstarInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59db90` |
| **Signature** | `void ~CBugstarInterface(CBugstarInterface * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x59db90` .. `0x59db93` |

## Function Metadata

**Comment:**

BugstarInterface.cpp:222
DWARF DIE: 943fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CBugstarInterface(CBugstarInterface * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59db90
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void ~CBugstarInterface(CBugstarInterface * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBugstarInterface * | CBugstarInterface
 */

/* BugstarInterface.cpp:222
   DWARF DIE: 943fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CBugstarInterface(CBugstarInterface * this) */

void __thiscall CBugstarInterface::~CBugstarInterface(CBugstarInterface *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59db90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarInterface * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59db90 | — |
| stmt_0 | StmtNode | return | 0x59db90 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59db90 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59db90\n0x59db90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59db90 | 0x59db90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59db90\n0x59db93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59db90 | 0x59db93 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarInterface * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBugstarInterface["~CBugstarInterface"]
    _CBugstarInterface_caller["~CBugstarInterface"]
    _CBugstarInterface_caller --> _CBugstarInterface
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBugstarInterface` | `CBugstarInterface` | `0x31bab0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee08` | — | — | DATA | No | Yes |
| `0x31babc` | CBugstarInterface::~CBugstarInterface | CBugstarInterface | COMPUTED_CALL | Yes | Yes |
| `0x877840` | — | — | INDIRECTION | No | Yes |
| `0x8cbea8` | — | — | DATA | No | Yes |
| `0x92f918` | — | — | DATA | No | Yes |
| `0x92f958` | — | — | DATA | No | Yes |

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
