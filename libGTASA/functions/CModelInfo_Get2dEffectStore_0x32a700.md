# Function: `Get2dEffectStore`

> **Qualified Name:** `CModelInfo::Get2dEffectStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a700` |
| **Signature** | `CStore<C2dEffect,_100> * Get2dEffectStore(void)` |
| **Return Type** | `CStore<C2dEffect,_100> *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a700` .. `0x32a70f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a700
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CStore<C2dEffect,_100> * Get2dEffectStore(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2dEffectStore @ 0x55cc74 | CModelInfo
 * TYPE: CStore<C2dEffect,_100> * | CStore<C2dEffect,_100>
 */

CStore<C2dEffect,_100> * CModelInfo::Get2dEffectStore(void)

{
  CStore<C2dEffect,_100> *pCVar1;
  
  pCVar1 = Get2dEffectStore();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a70c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55cc74, 8)` | Direct function call |
| 1 | `0x32a70c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CStore<C2dEffect,_100> * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a700 | — |
| stmt_0 | StmtNode | call | 0x32a70c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55cc74, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a70c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a70c | (register, 0x4000, 8) = (ram, 0x55cc74, 8)() | (register, 0x4000, 8) | (ram, 0x55cc74, 8) | inferred |
| 1 | 0x32a70c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a700\n0x32a70c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a700 | 0x32a70c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a700\n0x32a70f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a700 | 0x32a70f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55cc74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Get2dEffectStore["Get2dEffectStore"]
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> Get2dEffectStore
    Get2dEffect_caller["Get2dEffect"]
    Get2dEffect_caller --> Get2dEffectStore
    Add2dEffect_caller["Add2dEffect"]
    Add2dEffect_caller --> Get2dEffectStore
    Get2dEffectStore_callee["Get2dEffectStore"]
    Get2dEffectStore -->|"call"| Get2dEffectStore_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `Get2dEffect` | `CBaseModelInfo` | `0x55b5dc` |
| `Add2dEffect` | `CBaseModelInfo` | `0x55b6bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2dEffectStore` | `CModelInfo` | `0x55cc74` | `0x32a70c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55b698` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b6e8` | CBaseModelInfo::Add2dEffect | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655a08` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CModelInfo::Get2dEffectStore | CModelInfo | DATA | Yes | Yes |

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

