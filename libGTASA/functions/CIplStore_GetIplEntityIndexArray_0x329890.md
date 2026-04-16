# Function: `GetIplEntityIndexArray`

> **Qualified Name:** `CIplStore::GetIplEntityIndexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329890` |
| **Signature** | `CEntity * * GetIplEntityIndexArray(int32 ipl)` |
| **Return Type** | `CEntity * *` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329890` .. `0x32989f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329890
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: CEntity * * GetIplEntityIndexArray(int32 ipl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIplEntityIndexArray @ 0x43c024 | CIplStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * * | CEntity
 */

CEntity ** CIplStore::GetIplEntityIndexArray(int32 ipl)

{
  CEntity **ppCVar1;
  
  ppCVar1 = GetIplEntityIndexArray(ipl);
  return ppCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32989c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x43c024, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32989c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ipl | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| ppCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ipl | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppCVar1 | CEntity * * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329890 | — |
| stmt_0 | StmtNode | call | 0x32989c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x43c024, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32989c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32989c | (register, 0x4000, 8) = (ram, 0x43c024, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x43c024, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32989c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329890\n0x32989c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329890 | 0x32989c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329890\n0x32989f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329890 | 0x32989f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ipl | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43c024, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIplEntityIndexArray["GetIplEntityIndexArray"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> GetIplEntityIndexArray
    GetIplEntityIndexArray_callee["GetIplEntityIndexArray"]
    GetIplEntityIndexArray -->|"call"| GetIplEntityIndexArray_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIplEntityIndexArray` | `CIplStore` | `0x43c024` | `0x32989c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65439c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CIplStore::GetIplEntityIndexArray | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

