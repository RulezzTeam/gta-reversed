# Function: `~CBugstarInterface`

> **Qualified Name:** `CBugstarInterface::~CBugstarInterface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bab0` |
| **Signature** | `void ~CBugstarInterface(CBugstarInterface * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarInterface` |
| **Class** | `CBugstarInterface` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bab0` .. `0x31babf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bab0
 * Qualified namespace: CBugstarInterface
 * Class / struct (namespace): CBugstarInterface
 * Signature: void ~CBugstarInterface(CBugstarInterface * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CBugstarInterface @ 0x59db90 | CBugstarInterface
 * TYPE: CBugstarInterface * | CBugstarInterface
 */

void __thiscall CBugstarInterface::~CBugstarInterface(CBugstarInterface *this)

{
  ~CBugstarInterface(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31babc` | **CALL** | `` | `(ram, 0x59db90, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31babc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CBugstarInterface * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bab0 | — |
| stmt_0 | StmtNode | call | 0x31babc | 0 |
| expr_1 | ExprNode | None (ram, 0x59db90, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31babc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31babc | (ram, 0x59db90, 8)((register, 0x4000, 8)) |  | (ram, 0x59db90, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31babc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bab0\n0x31babc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bab0 | 0x31babc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bab0\n0x31babf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bab0 | 0x31babf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarInterface * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59db90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBugstarInterface["~CBugstarInterface"]
    _CBugstarPC_caller["~CBugstarPC"]
    _CBugstarPC_caller --> _CBugstarInterface
    _CBugstarInterface_callee["~CBugstarInterface"]
    _CBugstarInterface -->|"call"| _CBugstarInterface_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CBugstarPC` | `CBugstarPC` | `0x59e8dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CBugstarInterface` | `CBugstarInterface` | `0x59db90` | `0x31babc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59e8ec` | CBugstarPC::~CBugstarPC | CBugstarPC | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CBugstarInterface::~CBugstarInterface | CBugstarInterface | DATA | Yes | Yes |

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
