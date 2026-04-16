# Function: `SetName`

> **Qualified Name:** `CAnimBlendHierarchy::SetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3240e0` |
| **Signature** | `void SetName(CAnimBlendHierarchy * this, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3240e0` .. `0x3240ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3240e0
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void SetName(CAnimBlendHierarchy * this, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetName @ 0x56247c | CAnimBlendHierarchy
 * TYPE: char * | char
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void __thiscall CAnimBlendHierarchy::SetName(CAnimBlendHierarchy *this,char *pName)

{
  SetName(this,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3240ec` | **CALL** | `` | `(ram, 0x56247c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3240ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| this | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3240e0 | — |
| stmt_0 | StmtNode | call | 0x3240ec | 0 |
| expr_1 | ExprNode | None (ram, 0x56247c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3240ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3240ec | (ram, 0x56247c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x56247c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3240ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240e0\n0x3240ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3240e0 | 0x3240ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240e0\n0x3240ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3240e0 | 0x3240ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56247c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetName["SetName"]
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> SetName
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> SetName
    SetName_callee["SetName"]
    SetName -->|"call"| SetName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetName` | `CAnimBlendHierarchy` | `0x56247c` | `0x3240ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56807c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567a74` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAnimBlendHierarchy::SetName | CAnimBlendHierarchy | DATA | Yes | Yes |

## Class Context: `CAnimBlendHierarchy`

```mermaid
classDiagram
    class CAnimBlendHierarchy {
        uint32 m_hashKey
        CAnimBlendSequence * m_pSequences
        int16 m_NumSequences
        bool m_bIsCompressed
        bool m_bRunCompressed
        MoveMemory()
        RemoveQuaternionFlips()
        SetName()
        RemoveUncompressedData()
        ~CAnimBlendHierarchy()
    }
    note "No inheritance relations found"
```

