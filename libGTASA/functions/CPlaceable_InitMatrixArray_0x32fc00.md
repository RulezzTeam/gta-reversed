# Function: `InitMatrixArray`

> **Qualified Name:** `CPlaceable::InitMatrixArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fc00` |
| **Signature** | `void InitMatrixArray(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fc00` .. `0x32fc0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fc00
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void InitMatrixArray(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitMatrixArray @ 0x5ec1d4 | CPlaceable
 */

void CPlaceable::InitMatrixArray(void)

{
  InitMatrixArray();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fc0c` | **CALL** | `` | `(ram, 0x5ec1d4, 8)` | Direct function call |
| 1 | `0x32fc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fc00 | — |
| stmt_0 | StmtNode | call | 0x32fc0c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ec1d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fc0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fc0c | (ram, 0x5ec1d4, 8)() |  | (ram, 0x5ec1d4, 8) | inferred |
| 1 | 0x32fc0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc00\n0x32fc0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fc00 | 0x32fc0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fc00\n0x32fc0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fc00 | 0x32fc0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ec1d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitMatrixArray["InitMatrixArray"]
    Init1_caller["Init1"]
    Init1_caller --> InitMatrixArray
    InitMatrixArray_callee["InitMatrixArray"]
    InitMatrixArray -->|"call"| InitMatrixArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitMatrixArray` | `CPlaceable` | `0x5ec1d4` | `0x32fc0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e3bc` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CPlaceable::InitMatrixArray | CPlaceable | DATA | Yes | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
