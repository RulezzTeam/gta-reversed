# Function: `MotionBlurOpen`

> **Qualified Name:** `CMBlur::MotionBlurOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910cc` |
| **Signature** | `RwBool MotionBlurOpen(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x4910cc` .. `0x4910d3` |

## Function Metadata

**Comment:**

mblur.cpp:822
DWARF DIE: 4725bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910cc
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: RwBool MotionBlurOpen(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwCamera * | RwCamera
 */

/* mblur.cpp:822
   DWARF DIE: 4725bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool CMBlur::MotionBlurOpen(RwCamera *camera)

{
                    /* Unresolved local var: RwRect rect@[???] */
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x4910d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910cc | — |
| stmt_0 | StmtNode | return | 0x4910d0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4910d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4910d0 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910cc\n0x4910d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910cc | 0x4910d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910cc\n0x4910d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910cc | 0x4910d3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MotionBlurOpen["MotionBlurOpen"]
    MotionBlurOpen_caller["MotionBlurOpen"]
    MotionBlurOpen_caller --> MotionBlurOpen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MotionBlurOpen` | `CMBlur` | `0x32a340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946250` | — | — | DATA | No | Yes |
| `0x32a34c` | CMBlur::MotionBlurOpen | CMBlur | COMPUTED_CALL | Yes | Yes |
| `0x870908` | — | — | INDIRECTION | No | Yes |
| `0x8afac8` | — | — | DATA | No | Yes |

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

