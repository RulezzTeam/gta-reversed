# Function: `GetDataStream`

> **Qualified Name:** `CAEMP3TrackLoader::GetDataStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e550` |
| **Signature** | `CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)` |
| **Return Type** | `CAEDataStream *` |
| **Namespace** | `CAEMP3TrackLoader` |
| **Class** | `CAEMP3TrackLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e550` .. `0x31e55f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e550
 * Qualified namespace: CAEMP3TrackLoader
 * Class / struct (namespace): CAEMP3TrackLoader
 * Signature: CAEDataStream * GetDataStream(CAEMP3TrackLoader * this, uint TrackID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataStream @ 0x43990c | CAEMP3TrackLoader
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: uint | uint
 */

CAEDataStream * __thiscall CAEMP3TrackLoader::GetDataStream(CAEMP3TrackLoader *this,uint TrackID)

{
  CAEDataStream *pCVar1;
  
  pCVar1 = GetDataStream(this,TrackID);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e55c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x43990c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31e55c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TrackID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3TrackLoader * | 1 |
| TrackID | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAEDataStream * | (register, 0x4000, 8) |
| this | CAEMP3TrackLoader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e550 | — |
| stmt_0 | StmtNode | call | 0x31e55c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x43990c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e55c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e55c | (register, 0x4000, 8) = (ram, 0x43990c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x43990c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31e55c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e550\n0x31e55c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e550 | 0x31e55c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e550\n0x31e55f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e550 | 0x31e55f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3TrackLoader * |
| parameter | TrackID | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43990c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDataStream["GetDataStream"]
    Service_caller["Service"]
    Service_caller --> GetDataStream
    GetDataStream_callee["GetDataStream"]
    GetDataStream -->|"call"| GetDataStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamThread` | `0x586cfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` | `0x31e55c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586d78` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586ef8` | CAEStreamThread::Service | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | DATA | Yes | Yes |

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

