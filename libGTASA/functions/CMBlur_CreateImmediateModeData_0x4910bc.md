# Function: `CreateImmediateModeData`

> **Qualified Name:** `CMBlur::CreateImmediateModeData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910bc` |
| **Signature** | `void CreateImmediateModeData(RwCamera * camera, RwRect * rect, RwIm2DVertex * vertex, RwRGBA col, float du, float dv, float dU, float dV, float ZValue, RwBool Mask)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4910bc` .. `0x4910bf` |

## Function Metadata

**Comment:**

mblur.cpp:238
DWARF DIE: 47241a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910bc
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void CreateImmediateModeData(RwCamera * camera, RwRect * rect, RwIm2DVertex * vertex, RwRGBA col, float du, float dv, float dU, float dV, float ZValue, RwBool Mask)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwRect * | RwRect
 * TYPE: RwCamera * | RwCamera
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
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 * TYPE: float | float
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* mblur.cpp:238
   DWARF DIE: 47241a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMBlur::CreateImmediateModeData
               (RwCamera *camera,RwRect *rect,RwIm2DVertex *vertex,RwRGBA col,float du,float dv,
               float dU,float dV,float ZValue,RwBool Mask)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (register, 0x4008, 8) | ? | — | — | — | — |
| camera | (register, 0x4000, 8) | ? | — | — | — | — |
| col | (register, 0x4018, 4) | ? | — | — | — | — |
| vertex | (register, 0x4010, 8) | ? | — | — | — | — |
| dv | (register, 0x5020, 4) | ? | — | — | — | — |
| du | (register, 0x5000, 4) | ? | — | — | — | — |
| dV | (register, 0x5060, 4) | ? | — | — | — | — |
| dU | (register, 0x5040, 4) | ? | — | — | — | — |
| Mask | (register, 0x4020, 4) | ? | — | — | — | — |
| ZValue | (register, 0x5080, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | RwRect * | 1 |
| camera | RwCamera * | 1 |
| col | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | 1 |
| vertex | RwIm2DVertex * | 1 |
| dv | float | 1 |
| du | float | 1 |
| dV | float | 1 |
| dU | float | 1 |
| Mask | typedef RwBool RwInt32 | 1 |
| ZValue | float | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910bc | — |
| stmt_0 | StmtNode | return | 0x4910bc | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910bc\n0x4910bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910bc | 0x4910bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910bc\n0x4910bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910bc | 0x4910bf | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | RwRect * |
| parameter | camera | RwCamera * |
| parameter | col | /DWARF/bacolor.h/RwRGBA pack() Struct... |
| parameter | vertex | RwIm2DVertex * |
| parameter | dv | float |
| parameter | du | float |
| parameter | dV | float |
| parameter | dU | float |
| parameter | Mask | typedef RwBool RwInt32 |
| parameter | ZValue | float |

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
| `0x8708e8` | — | — | INDIRECTION | No | Yes |
| `0x8afa68` | — | — | DATA | No | Yes |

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

