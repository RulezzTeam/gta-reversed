# Function: `MotionBlurRender`

> **Qualified Name:** `CMBlur::MotionBlurRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa60` |
| **Signature** | `void MotionBlurRender(RwCamera * camera, RwUInt32 m_BlurRed, RwUInt32 m_BlurGreen, RwUInt32 m_BlurBlue, RwUInt32 alpha, int BlurType, RwUInt32 AddAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CMBlur` |
| **Class** | `CMBlur` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa60` .. `0x32fa6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa60
 * Qualified namespace: CMBlur
 * Class / struct (namespace): CMBlur
 * Signature: void MotionBlurRender(RwCamera * camera, RwUInt32 m_BlurRed, RwUInt32 m_BlurGreen, RwUInt32 m_BlurBlue, RwUInt32 alpha, int BlurType, RwUInt32 AddAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MotionBlurRender @ 0x4910c8 | CMBlur
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: int | int
 * TYPE: RwCamera * | RwCamera
 */

void CMBlur::MotionBlurRender
               (RwCamera *camera,RwUInt32 m_BlurRed,RwUInt32 m_BlurGreen,RwUInt32 m_BlurBlue,
               RwUInt32 alpha,int BlurType,RwUInt32 AddAlpha)

{
  MotionBlurRender(camera,m_BlurRed,m_BlurGreen,m_BlurBlue,alpha,BlurType,AddAlpha);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa6c` | **CALL** | `` | `(ram, 0x4910c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32fa6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AddAlpha | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| BlurType | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| camera | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| m_BlurGreen | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| m_BlurRed | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| m_BlurBlue | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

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

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa60 | — |
| stmt_0 | StmtNode | call | 0x32fa6c | 0 |
| expr_1 | ExprNode | None (ram, 0x4910c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32fa6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa6c | (ram, 0x4910c8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x4910c8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32fa6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa60\n0x32fa6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa60 | 0x32fa6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa60\n0x32fa6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa60 | 0x32fa6f | 4 |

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
| call_arg | callee: (ram, 0x4910c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MotionBlurRender["MotionBlurRender"]
    RenderMotionBlur_caller["RenderMotionBlur"]
    RenderMotionBlur_caller --> MotionBlurRender
    MotionBlurRender_callee["MotionBlurRender"]
    MotionBlurRender -->|"call"| MotionBlurRender_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderMotionBlur` | `CCamera` | `0x5bf08c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MotionBlurRender` | `CMBlur` | `0x4910c8` | `0x32fa6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf0a8` | CCamera::RenderMotionBlur | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMBlur::MotionBlurRender | CMBlur | DATA | Yes | Yes |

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

