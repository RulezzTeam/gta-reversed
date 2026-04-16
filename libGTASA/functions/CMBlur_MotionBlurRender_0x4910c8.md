# Function: `MotionBlurRender`

> **Qualified Name:** `CMBlur::MotionBlurRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4910c8` |
| **Signature** | `void MotionBlurRender(RwCamera * camera, RwUInt32 m_BlurRed, RwUInt32 m_BlurGreen, RwUInt32 m_BlurBlue, RwUInt32 alpha, int BlurType, RwUInt32 AddAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4910c8` .. `0x4910cb` |

## Function Metadata

**Comment:**

mblur.cpp:680
DWARF DIE: 472543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4910c8
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void MotionBlurRender(RwCamera * camera, RwUInt32 m_BlurRed, RwUInt32 m_BlurGreen, RwUInt32 m_BlurBlue, RwUInt32 alpha, int BlurType, RwUInt32 AddAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 */

/* mblur.cpp:680
   DWARF DIE: 472543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CMBlur::MotionBlurRender
               (RwCamera *camera,RwUInt32 m_BlurRed,RwUInt32 m_BlurGreen,RwUInt32 m_BlurBlue,
               RwUInt32 alpha,int BlurType,RwUInt32 AddAlpha)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4910c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AddAlpha | (register, 0x4030, 4) | ? | — | — | — | — |
| BlurType | (register, 0x4028, 4) | ? | — | — | — | — |
| camera | (register, 0x4000, 8) | ? | — | — | — | — |
| m_BlurGreen | (register, 0x4010, 4) | ? | — | — | — | — |
| m_BlurRed | (register, 0x4008, 4) | ? | — | — | — | — |
| alpha | (register, 0x4020, 4) | ? | — | — | — | — |
| m_BlurBlue | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AddAlpha | typedef RwUInt32 dword | 1 |
| BlurType | int | 1 |
| camera | RwCamera * | 1 |
| m_BlurGreen | typedef RwUInt32 dword | 1 |
| m_BlurRed | typedef RwUInt32 dword | 1 |
| alpha | typedef RwUInt32 dword | 1 |
| m_BlurBlue | typedef RwUInt32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4910c8 | — |
| stmt_0 | StmtNode | return | 0x4910c8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4910c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910c8\n0x4910c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4910c8 | 0x4910c8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4910c8\n0x4910cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4910c8 | 0x4910cb | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AddAlpha | typedef RwUInt32 dword |
| parameter | BlurType | int |
| parameter | camera | RwCamera * |
| parameter | m_BlurGreen | typedef RwUInt32 dword |
| parameter | m_BlurRed | typedef RwUInt32 dword |
| parameter | alpha | typedef RwUInt32 dword |
| parameter | m_BlurBlue | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MotionBlurRender["MotionBlurRender"]
    MotionBlurRender_caller["MotionBlurRender"]
    MotionBlurRender_caller --> MotionBlurRender
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MotionBlurRender` | `CMBlur` | `0x32fa60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948de0` | — | — | DATA | No | Yes |
| `0x32fa6c` | CMBlur::MotionBlurRender | CMBlur | COMPUTED_CALL | Yes | Yes |
| `0x870900` | — | — | INDIRECTION | No | Yes |
| `0x8afab0` | — | — | DATA | No | Yes |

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

