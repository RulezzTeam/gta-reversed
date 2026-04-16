# Function: `GetAnimation`

> **Qualified Name:** `CAnimManager::GetAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c060` |
| **Signature** | `CAnimBlendHierarchy * GetAnimation(uint32 hashKey, CAnimBlock * pAnimBlock)` |
| **Return Type** | `CAnimBlendHierarchy *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c060` .. `0x32c06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c060
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendHierarchy * GetAnimation(uint32 hashKey, CAnimBlock * pAnimBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimation @ 0x566aa4 | CAnimManager
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

CAnimBlendHierarchy * CAnimManager::GetAnimation(uint32 hashKey,CAnimBlock *pAnimBlock)

{
  CAnimBlendHierarchy *pCVar1;
  
  pCVar1 = GetAnimation(hashKey,pAnimBlock);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x566aa4, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32c06c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnimBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| hashKey | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimBlock | CAnimBlock * | 1 |
| hashKey | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendHierarchy * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c060 | — |
| stmt_0 | StmtNode | call | 0x32c06c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x566aa4, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c06c | (register, 0x4000, 8) = (ram, 0x566aa4, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x566aa4, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32c06c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c060\n0x32c06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c060 | 0x32c06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c060\n0x32c06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c060 | 0x32c06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimBlock | CAnimBlock * |
| parameter | hashKey | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566aa4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAnimation["GetAnimation"]
    CreateInstance_caller["CreateInstance"]
    CreateInstance_caller --> GetAnimation
    GetAnimation_callee["GetAnimation"]
    GetAnimation -->|"call"| GetAnimation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateInstance` | `CClumpModelInfo` | `0x55baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimation` | `CAnimManager` | `0x566aa4` | `0x32c06c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55bba4` | CClumpModelInfo::CreateInstance | CClumpModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAnimManager::GetAnimation | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

