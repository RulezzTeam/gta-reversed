# Function: `GetModelInfoFromHashKey`

> **Qualified Name:** `CModelInfo::GetModelInfoFromHashKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31da80` |
| **Signature** | `CBaseModelInfo * GetModelInfoFromHashKey(uint32 key, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31da80` .. `0x31da8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31da80
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoFromHashKey(uint32 key, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfoFromHashKey @ 0x55c794 | CModelInfo
 * TYPE: int32 * | int32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

CBaseModelInfo * CModelInfo::GetModelInfoFromHashKey(uint32 key,int32 *pIndex)

{
  CBaseModelInfo *pCVar1;
  
  pCVar1 = GetModelInfoFromHashKey(key,pIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31da8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c794, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31da8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIndex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | int32 * | 1 |
| key | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31da80 | — |
| stmt_0 | StmtNode | call | 0x31da8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c794, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31da8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31da8c | (register, 0x4000, 8) = (ram, 0x55c794, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55c794, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31da8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da80\n0x31da8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31da80 | 0x31da8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da80\n0x31da8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31da80 | 0x31da8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | int32 * |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c794, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoFromHashKey["GetModelInfoFromHashKey"]
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetModelInfoFromHashKey
    GetModelInfoFromHashKey_callee["GetModelInfoFromHashKey"]
    GetModelInfoFromHashKey -->|"call"| GetModelInfoFromHashKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfoFromHashKey` | `CModelInfo` | `0x55c794` | `0x31da8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x560ee8` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CModelInfo::GetModelInfoFromHashKey | CModelInfo | DATA | Yes | Yes |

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

