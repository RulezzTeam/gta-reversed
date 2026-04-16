# Function: `LoadDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::LoadDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3298c0` |
| **Signature** | `bool LoadDecisionMaker(char * pFileName, CDecisionMaker * decisionMaker)` |
| **Return Type** | `bool` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3298c0` .. `0x3298cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3298c0
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: bool LoadDecisionMaker(char * pFileName, CDecisionMaker * decisionMaker)
 *
 * --- Related symbols (rendered in function doc) ---
 */
// (no decompiler output)

```

## Call Graph

```mermaid
flowchart LR
    LoadDecisionMaker["LoadDecisionMaker"]
    LoadDefaultDecisionMaker_caller["LoadDefaultDecisionMaker"]
    LoadDefaultDecisionMaker_caller --> LoadDecisionMaker
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDefaultDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x660780` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba844` | No | No |

## Class Context: `CDecisionMakerTypesFileLoader`

```mermaid
classDiagram
    class CDecisionMakerTypesFileLoader {
        undefined ?
        GetGrpDMName()
        UnloadDecisionMaker()
        ReStart()
        GetPedDMName()
        LoadDecisionMaker()
    }
    note "No inheritance relations found"
```

