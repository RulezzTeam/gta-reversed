# Function: `CMBlur`

> **Qualified Name:** `CMBlur::CMBlur`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49109c` |
| **Signature** | `void CMBlur(CMBlur * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x49109c` .. `0x4910ab` |

## Function Metadata

**Comment:**

mblur.cpp:97
DWARF DIE: 472382
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CMBlur(CMBlur * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49109c
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void CMBlur(CMBlur * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMBlur * | CMBlur
 */

/* mblur.cpp:97
   DWARF DIE: 472382
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CMBlur(CMBlur * this) */

void __thiscall CMBlur::CMBlur(CMBlur *this)

{
  pFrontBuffer = (RwRaster *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910a4` | **COPY** | `(ram, 0x9f2160, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4910a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4910a8` | **COPY** | `(ram, 0x9f2160, 8)` | `(ram, 0x9f2160, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMBlur * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49109c | — |
| stmt_0 | StmtNode | assignment | 0x4910a4 | 0 |
| expr_1 | ExprNode | (ram, 0x9f2160, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x4910a8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4910a8 | 2 |
| expr_5 | ExprNode | (ram, 0x9f2160, 8) (ram, 0x9f2160, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910a4 | (ram, 0x9f2160, 8) = copy((const, 0x0, 8)) | (ram, 0x9f2160, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4910a8 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4910a8 | (ram, 0x9f2160, 8) = copy((ram, 0x9f2160, 8)) | (ram, 0x9f2160, 8) | (ram, 0x9f2160, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49109c\n0x4910a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49109c | 0x4910a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49109c\n0x4910ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49109c | 0x4910ab | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMBlur * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708c8` | — | — | INDIRECTION | No | Yes |
| `0x8afa08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CMBlur::CMBlur | CMBlur | DATA | Yes | Yes |

## Class Context: `CMBlur`

```mermaid
classDiagram
    class CMBlur {
        undefined ?
        MotionBlurClose()
        MotionBlurOpen()
        SetDrunkBlur()
        ClearDrunkBlur()
        MotionBlurRender()
    }
    note "No inheritance relations found"
```

