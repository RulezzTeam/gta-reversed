# Function: `Get2dEffectStore`

> **Qualified Name:** `CModelInfo::Get2dEffectStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cc74` |
| **Signature** | `CStore<C2dEffect,_100> * Get2dEffectStore(void)` |
| **Return Type** | `CStore<C2dEffect,_100> *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x55cc74` .. `0x55cc7f` |

## Function Metadata

**Comment:**

ModelInfo.cpp:477
DWARF DIE: 808a32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55cc74
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CStore<C2dEffect,_100> * Get2dEffectStore(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* ModelInfo.cpp:477
   DWARF DIE: 808a32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CStore<C2dEffect,_100> * CModelInfo::Get2dEffectStore(void)

{
  return &ms_2dEffectStore;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cc78` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xc64dd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55cc7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55cc74 | — |
| stmt_0 | StmtNode | assignment | 0x55cc78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xc64dd8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x55cc7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55cc78 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0xc64dd8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xc64dd8, 8) | inferred |
| 1 | 0x55cc7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cc74\n0x55cc7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cc74 | 0x55cc7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55cc74\n0x55cc7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55cc74 | 0x55cc7f | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get2dEffectStore["Get2dEffectStore"]
    Get2dEffectStore_caller["Get2dEffectStore"]
    Get2dEffectStore_caller --> Get2dEffectStore
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Get2dEffectStore` | `CModelInfo` | `0x32a700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946430` | — | — | DATA | No | Yes |
| `0x32a70c` | CModelInfo::Get2dEffectStore | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875720` | — | — | INDIRECTION | No | Yes |
| `0x8c3bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc64000` | — | CModelInfo::Get2dEffectStore | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

