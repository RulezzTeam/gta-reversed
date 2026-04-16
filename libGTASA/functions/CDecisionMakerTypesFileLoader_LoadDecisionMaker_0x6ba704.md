# Function: `LoadDecisionMaker`

> **Qualified Name:** `CDecisionMakerTypesFileLoader::LoadDecisionMaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ba704` |
| **Signature** | `int LoadDecisionMaker(char * pFileName, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)` |
| **Return Type** | `int` |
| **Namespace** | `CDecisionMakerTypesFileLoader` |
| **Class** | `CDecisionMakerTypesFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x6ba704` .. `0x6ba843` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3068
DWARF DIE: de3b3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ba704
 * Qualified namespace: CDecisionMakerTypesFileLoader
 * Class / struct (namespace): CDecisionMakerTypesFileLoader
 * Signature: int LoadDecisionMaker(char * pFileName, uint8 iType, Bool8 bDecisionMakerForMission, int indexToReplace)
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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDecisionMaker` | `CDecisionMakerTypesFileLoader` | `0x32ed20` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `CDecisionMaker` | `CDecisionMaker` | `0x32d040` | Yes | No |
| `operator=` | `CDecision` | `0x328ea0` | Yes | No |
| `CDecisionMakerTypes` | `CDecisionMakerTypes` | `0x319620` | Yes | No |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | Yes | No |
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

