# Function: `CalcTotalTime`

> **Qualified Name:** `CAnimBlendHierarchy::CalcTotalTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a20` |
| **Signature** | `void CalcTotalTime(CAnimBlendHierarchy * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendHierarchy` |
| **Class** | `CAnimBlendHierarchy` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a20` .. `0x329a2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a20
 * Qualified namespace: CAnimBlendHierarchy
 * Class / struct (namespace): CAnimBlendHierarchy
 * Signature: void CalcTotalTime(CAnimBlendHierarchy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcTotalTime @ 0x5624a4 | CAnimBlendHierarchy
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void __thiscall CAnimBlendHierarchy::CalcTotalTime(CAnimBlendHierarchy *this)

{
  CalcTotalTime(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a2c` | **CALL** | `` | `(ram, 0x5624a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329a20 | — |
| stmt_0 | StmtNode | call | 0x329a2c | 0 |
| expr_1 | ExprNode | None (ram, 0x5624a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a2c | (ram, 0x5624a4, 8)((register, 0x4000, 8)) |  | (ram, 0x5624a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329a2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a20\n0x329a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a20 | 0x329a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a20\n0x329a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a20 | 0x329a2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5624a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTotalTime["CalcTotalTime"]
    FUN_0056800c_caller["FUN_0056800c"]
    FUN_0056800c_caller --> CalcTotalTime
    LoadAnimFile_caller["LoadAnimFile"]
    LoadAnimFile_caller --> CalcTotalTime
    CalcTotalTime_callee["CalcTotalTime"]
    CalcTotalTime -->|"call"| CalcTotalTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056800c` | `—` | `0x56800c` |
| `LoadAnimFile` | `CAnimManager` | `0x56776c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcTotalTime` | `CAnimBlendHierarchy` | `0x5624a4` | `0x329a2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56868c` | FUN_0056800c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567eec` | CAnimManager::LoadAnimFile | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendHierarchy::CalcTotalTime | CAnimBlendHierarchy | DATA | Yes | Yes |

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

