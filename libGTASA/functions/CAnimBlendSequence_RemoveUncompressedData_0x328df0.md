# Function: `RemoveUncompressedData`

> **Qualified Name:** `CAnimBlendSequence::RemoveUncompressedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328df0` |
| **Signature** | `void RemoveUncompressedData(CAnimBlendSequence * this, uint8 * pDataBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328df0` .. `0x328dff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328df0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void RemoveUncompressedData(CAnimBlendSequence * this, uint8 * pDataBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveUncompressedData @ 0x564250 | CAnimBlendSequence
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 */

void __thiscall
CAnimBlendSequence::RemoveUncompressedData(CAnimBlendSequence *this,uint8 *pDataBlock)

{
  RemoveUncompressedData(this,pDataBlock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328dfc` | **CALL** | `` | `(ram, 0x564250, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x328dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pDataBlock | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| pDataBlock | uint8 * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328df0 | — |
| stmt_0 | StmtNode | call | 0x328dfc | 0 |
| expr_1 | ExprNode | None (ram, 0x564250, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328dfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328dfc | (ram, 0x564250, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x564250, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x328dfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328df0\n0x328dfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328df0 | 0x328dfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328df0\n0x328dff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328df0 | 0x328dff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | pDataBlock | uint8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUncompressedData["RemoveUncompressedData"]
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> RemoveUncompressedData
    RemoveUncompressedData_callee["RemoveUncompressedData"]
    RemoveUncompressedData -->|"call"| RemoveUncompressedData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x562b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveUncompressedData` | `CAnimBlendSequence` | `0x564250` | `0x328dfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562ba4` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562bd8` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAnimBlendSequence::RemoveUncompressedData | CAnimBlendSequence | DATA | Yes | Yes |

## Class Context: `CAnimBlendSequence`

```mermaid
classDiagram
    class CAnimBlendSequence {
        anon_union_4_2_a9296811_for_CAnimBlendSequence_0 field_0
        uint16 m_bitsFlag
        int16 m_iNumKeyFrames
        uint8 * m_pKeyFrames
        SetBoneTag()
        SetNumFrames()
        ~CAnimBlendSequence()
        RemoveQuaternionFlips()
        CompressKeyframes()
    }
    note "No inheritance relations found"
```

