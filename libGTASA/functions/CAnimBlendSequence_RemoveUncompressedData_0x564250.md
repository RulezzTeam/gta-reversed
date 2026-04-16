# Function: `RemoveUncompressedData`

> **Qualified Name:** `CAnimBlendSequence::RemoveUncompressedData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x564250` |
| **Signature** | `void RemoveUncompressedData(CAnimBlendSequence * this, uint8 * pDataBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendSequence` |
| **Class** | `CAnimBlendSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x564250` .. `0x56425f` |

## Function Metadata

**Comment:**

AnimBlendSequence.cpp:242
DWARF DIE: 83668a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveUncompressedData(CAnimBlendSequence * this, uint8 * pDataBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x564250
 * Qualified namespace: CAnimBlendSequence
 * Class / struct (namespace): CAnimBlendSequence
 * Signature: void RemoveUncompressedData(CAnimBlendSequence * this, uint8 * pDataBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CompressKeyframes @ 0x564260 | CAnimBlendSequence
 * TYPE: uint8 * | uint8
 * TYPE: CAnimBlendSequence * | CAnimBlendSequence
 */

/* AnimBlendSequence.cpp:242
   DWARF DIE: 83668a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveUncompressedData(CAnimBlendSequence * this, uint8 *
   pDataBlock) */

void __thiscall
CAnimBlendSequence::RemoveUncompressedData(CAnimBlendSequence *this,uint8 *pDataBlock)

{
  if (this->m_iNumKeyFrames != 0) {
    CompressKeyframes(this,pDataBlock);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x564250` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x564254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x564254` | **CBRANCH** | `` | `(ram, 0x56425c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x564258` | **CALL** | `` | `(ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x564258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x56425c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDataBlock | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| this | (register, 0x4000, 8) | ? | — | 5 | 17 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDataBlock | uint8 * | 1 |
| this | CAnimBlendSequence * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x564250 | — |
| block_1 | BlockNode | B1 | 0x56425c | — |
| block_2 | BlockNode | B2 | 0x564258 | — |
| stmt_0 | StmtNode | load | 0x564250 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x564250 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x564254 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x564254 | 3 |
| expr_7 | ExprNode | None (ram, 0x56425c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x564258 | 4 |
| expr_9 | ExprNode | None (ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | return | 0x564258 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x56425c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x564250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x564250 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 2 | 0x564254 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x564254 | if ((unique, 0x31500, 1)) goto (ram, 0x56425c, 1) |  | (ram, 0x56425c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x564258 | (ram, 0x564260, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x564260, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x564258 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x56425c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x564250\n0x564254"]
    BB1["Block 1\n0x56425c\n0x56425c"]
    BB2["Block 2\n0x564258\n0x564258"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x564250 | 0x564254 | 0 | 2 |
| 1 | 0x56425c | 0x56425c | 1 | 0 |
| 2 | 0x564258 | 0x564258 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x564250\n0x564257"]
    BB1["Block 1\n0x564258\n0x56425b"]
    BB2["Block 2\n0x56425c\n0x56425f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x564250 | 0x564257 | 2 |
| 1 | 0x564258 | 0x56425b | 1 |
| 2 | 0x56425c | 0x56425f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDataBlock | uint8 * |
| parameter | this | CAnimBlendSequence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x564260, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUncompressedData["RemoveUncompressedData"]
    RemoveUncompressedData_caller["RemoveUncompressedData"]
    RemoveUncompressedData_caller --> RemoveUncompressedData
    CompressKeyframes_callee["CompressKeyframes"]
    RemoveUncompressedData -->|"call"| CompressKeyframes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUncompressedData` | `CAnimBlendSequence` | `0x328df0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CompressKeyframes` | `CAnimBlendSequence` | `0x564260` | `0x564258` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457a8` | — | — | DATA | No | Yes |
| `0x328dfc` | CAnimBlendSequence::RemoveUncompressedData | CAnimBlendSequence | COMPUTED_CALL | Yes | Yes |
| `0x875e28` | — | — | INDIRECTION | No | Yes |
| `0x8c55f8` | — | — | DATA | No | Yes |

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

