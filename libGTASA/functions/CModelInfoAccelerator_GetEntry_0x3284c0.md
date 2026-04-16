# Function: `GetEntry`

> **Qualified Name:** `CModelInfoAccelerator::GetEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3284c0` |
| **Signature** | `void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * * ppModelInfo, int32 * pIndex, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3284c0` .. `0x3284cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3284c0
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * * ppModelInfo, int32 * pIndex, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEntry @ 0x55d36c | CModelInfoAccelerator
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: int32 * | int32
 * TYPE: CBaseModelInfo * * | CBaseModelInfo
 * TYPE: char * | char
 */

void __thiscall
CModelInfoAccelerator::GetEntry
          (CModelInfoAccelerator *this,CBaseModelInfo **ppModelInfo,int32 *pIndex,char *pName)

{
  GetEntry(this,ppModelInfo,pIndex,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3284cc` | **CALL** | `` | `(ram, 0x55d36c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3284cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIndex | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ppModelInfo | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |
| pIndex | int32 * | 1 |
| ppModelInfo | CBaseModelInfo * * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3284c0 | — |
| stmt_0 | StmtNode | call | 0x3284cc | 0 |
| expr_1 | ExprNode | None (ram, 0x55d36c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3284cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3284cc | (ram, 0x55d36c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x55d36c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3284cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284c0\n0x3284cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3284c0 | 0x3284cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3284c0\n0x3284cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3284c0 | 0x3284cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |
| parameter | pIndex | int32 * |
| parameter | ppModelInfo | CBaseModelInfo * * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55d36c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetEntry["GetEntry"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> GetEntry
    GetEntry_callee["GetEntry"]
    GetEntry -->|"call"| GetEntry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEntry` | `CModelInfoAccelerator` | `0x55d36c` | `0x3284cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6579f0` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | DATA | Yes | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```

