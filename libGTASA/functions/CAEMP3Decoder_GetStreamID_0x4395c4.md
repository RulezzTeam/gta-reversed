# Function: `GetStreamID`

> **Qualified Name:** `CAEMP3Decoder::GetStreamID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4395c4` |
| **Signature** | `int GetStreamID(CAEMP3Decoder * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x4395c4` .. `0x4395cf` |

## Function Metadata

**Comment:**

AEMP3Decoder.h:30
DWARF DIE: 25e861
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetStreamID(CAEMP3Decoder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4395c4
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: int GetStreamID(CAEMP3Decoder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

/* AEMP3Decoder.h:30
   DWARF DIE: 25e861
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetStreamID(CAEMP3Decoder * this) */

int __thiscall CAEMP3Decoder::GetStreamID(CAEMP3Decoder *this)

{
  return this->m_pStream->m_ID;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4395c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4395c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4395c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4395c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4395cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x4395cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4395c4 | — |
| stmt_0 | StmtNode | load | 0x4395c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4395c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4395c8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4395c8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | return | 0x4395cc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4395cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4395c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4395c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x4395c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4395c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 4 | 0x4395cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x4395cc | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4395c4\n0x4395cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4395c4 | 0x4395cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4395c4\n0x4395cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4395c4 | 0x4395cf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df70` | — | — | INDIRECTION | No | Yes |
| `0x8a4f90` | — | — | DATA | No | Yes |
| `0x924e30` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
