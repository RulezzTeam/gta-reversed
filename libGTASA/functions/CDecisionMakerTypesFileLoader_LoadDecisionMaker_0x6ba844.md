# Function: `LoadDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::LoadDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba844` |
| **Signature** | `bool LoadDecisionMaker(char * pFileName, CDecisionMaker * decisionMaker)` |
| **Return Type** | `bool` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 516 |
| **Body Range** | `0x6ba844` .. `0x6bb053` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3075
DWARF DIE: de3e0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba844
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
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> LoadDecisionMaker
    LoadDecisionMaker_caller["LoadDecisionMaker"]
    LoadDecisionMaker_caller --> LoadDecisionMaker
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x3298c0` |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x6ba704` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` | Yes | No |
| `CloseFile` | `CFileMgr` | `0x32f800` | Yes | No |
| `OpenFile` | `CFileMgr` | `0x32d730` | Yes | No |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | Yes | No |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | Yes | No |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | Yes | No |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | Yes | No |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | Yes | No |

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

