# Function: `GetDataSize`

> **Qualified Name:** `CAnimBlendSequence::GetDataSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a9a0` |
| **Signature** | `uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a9a0` .. `0x32a9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a9a0
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: uint32 GetDataSize(CAnimBlendSequence * this, bool bAsCompressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDataSize @ 0x563ea0 | CAnimBlendSequence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 * TYPE: bool | bool
 */

uint32 __thiscall CAnimBlendSequence::GetDataSize(CAnimBlendSequence *this,bool bAsCompressed)

{
  uint32 uVar1;
  
  uVar1 = GetDataSize(this,bAsCompressed);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a9ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x563ea0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32a9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a9ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bAsCompressed | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendSequence * | 1 |
| bAsCompressed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a9a0 | — |
| stmt_0 | StmtNode | call | 0x32a9ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x563ea0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a9ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a9ac | (register, 0x4000, 4) = (ram, 0x563ea0, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x563ea0, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32a9ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a9ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9a0\n0x32a9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a9a0 | 0x32a9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a9a0\n0x32a9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a9a0 | 0x32a9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendSequence * |
| parameter | bAsCompressed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563ea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDataSize["GetDataSize"]
    AllocSequenceBlock_caller["AllocSequenceBlock"]
    AllocSequenceBlock_caller --> GetDataSize
    CompressKeyframes_caller["CompressKeyframes"]
    CompressKeyframes_caller --> GetDataSize
    Uncompress_caller["Uncompress"]
    Uncompress_caller --> GetDataSize
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> GetDataSize
    GetDataSize_callee["GetDataSize"]
    GetDataSize -->|"call"| GetDataSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocSequenceBlock` | `CAnimBlendHierarchy` | `0x562700` |
| `CompressKeyframes` | `CAnimBlendHierarchy` | `0x5629e8` |
| `Uncompress` | `CAnimBlendHierarchy` | `0x562798` |
| `RemoveUncompressedData` | `CAnimBlendHierarchy` | `0x562b0c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDataSize` | `CAnimBlendSequence` | `0x563ea0` | `0x32a9ac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562740` | CAnimBlendHierarchy::AllocSequenceBlock | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5627d4` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56283c` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562874` | CAnimBlendHierarchy::Uncompress | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562a24` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562a8c` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562ac4` | CAnimBlendHierarchy::CompressKeyframes | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562b48` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562bb0` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562be8` | CAnimBlendHierarchy::RemoveUncompressedData | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAnimBlendSequence::GetDataSize | CAnimBlendSequence | DATA | Yes | Yes |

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

