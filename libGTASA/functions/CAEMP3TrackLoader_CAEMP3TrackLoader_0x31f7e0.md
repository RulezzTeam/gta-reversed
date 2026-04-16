# Function: `CAEMP3TrackLoader`

> **Qualified Name:** `CAEMP3TrackLoader::CAEMP3TrackLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f7e0` |
| **Signature** | `void CAEMP3TrackLoader(CAEMP3TrackLoader * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f7e0` .. `0x31f7ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f7e0
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: void CAEMP3TrackLoader(CAEMP3TrackLoader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEMP3TrackLoader @ 0x4395ec | CAEMP3TrackLoader
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 */

void __thiscall CAEMP3TrackLoader::CAEMP3TrackLoader(CAEMP3TrackLoader *this)

{
  CAEMP3TrackLoader(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f7ec` | **CALL** | `` | `(ram, 0x4395ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31f7ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEMP3TrackLoader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f7e0 | — |
| stmt_0 | StmtNode | call | 0x31f7ec | 0 |
| expr_1 | ExprNode | None (ram, 0x4395ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f7ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f7ec | (ram, 0x4395ec, 8)((register, 0x4000, 8)) |  | (ram, 0x4395ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31f7ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7e0\n0x31f7ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f7e0 | 0x31f7ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f7e0\n0x31f7ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f7e0 | 0x31f7ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4395ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEMP3TrackLoader["CAEMP3TrackLoader"]
    Initialise_caller["Initialise"]
    Initialise_caller --> CAEMP3TrackLoader
    Initialise_caller["Initialise"]
    Initialise_caller --> CAEMP3TrackLoader
    CAEMP3TrackLoader_callee["CAEMP3TrackLoader"]
    CAEMP3TrackLoader -->|"call"| CAEMP3TrackLoader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEStreamThread` | `0x586a98` |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x4395ec` | `0x31f7ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c8c8` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586b6c` | CAEStreamThread::Initialise | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEMP3TrackLoader::CAEMP3TrackLoader | CAEMP3TrackLoader | DATA | Yes | Yes |

## Class Context: `CAEMP3TrackLoader`

```mermaid
classDiagram
    class CAEMP3TrackLoader {
        bool m_bInitialised
        uint m_numTracks
        uint m_numPacks
        tTrackLookup * m_pTrackLookupTable
        tStreamPackFile * m_pStreamPackTable
        Initialise()
        GetDataStream()
        CAEMP3TrackLoader()
        ~CAEMP3TrackLoader()
        CAEMP3TrackLoader()
    }
    note "No inheritance relations found"
```

