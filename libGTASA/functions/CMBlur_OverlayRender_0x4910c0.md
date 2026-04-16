# Function: `OverlayRender`

> **Qualified Name:** `CMBlur::OverlayRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910c0` |
| **Signature** | `void OverlayRender(RwCamera * camera, RwRaster * ras, RwRGBA col, int Type, int ExtraAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4910c0` .. `0x4910c3` |

## Function Metadata

**Comment:**

mblur.cpp:374
DWARF DIE: 4724b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910c0
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void OverlayRender(RwCamera * camera, RwRaster * ras, RwRGBA col, int Type, int ExtraAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwCamera * | RwCamera
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 */

/* mblur.cpp:374
   DWARF DIE: 4724b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMBlur::OverlayRender(RwCamera *camera,RwRaster *ras,RwRGBA col,int Type,int ExtraAlpha)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ras | (register, 0x4008, 8) | ? | — | — | — | — |
| camera | (register, 0x4000, 8) | ? | — | — | — | — |
| Type | (register, 0x4018, 4) | ? | — | — | — | — |
| col | (register, 0x4010, 4) | ? | — | — | — | — |
| ExtraAlpha | (register, 0x4020, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ras | RwRaster * | 1 |
| camera | RwCamera * | 1 |
| Type | int | 1 |
| col | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| ExtraAlpha | int | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910c0 | — |
| stmt_0 | StmtNode | return | 0x4910c0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910c0\n0x4910c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910c0 | 0x4910c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910c0\n0x4910c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910c0 | 0x4910c3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ras | RwRaster * |
| parameter | camera | RwCamera * |
| parameter | Type | int |
| parameter | col | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | ExtraAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8708f0` | — | — | INDIRECTION | No | Yes |
| `0x8afa80` | — | — | DATA | No | Yes |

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

