# Function: `GetTextureSize`

> **Qualified Name:** `RQTexture::GetTextureSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ed80` |
| **Signature** | `uint GetTextureSize(uint w, uint h, RQTextureFormat format)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ed80` .. `0x31ed8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ed80
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetTextureSize(uint w, uint h, RQTextureFormat format)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTextureSize @ 0x3693cc | RQTexture
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 */

uint RQTexture::GetTextureSize(uint w,uint h,RQTextureFormat format)

{
  uint uVar1;
  
  uVar1 = GetTextureSize(w,h,format);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ed8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3693cc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31ed8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ed8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| h | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| format | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | uint | 1 |
| h | uint | 1 |
| format | RQTextureFormat | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| w | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ed80 | — |
| stmt_0 | StmtNode | call | 0x31ed8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3693cc, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ed8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ed8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ed8c | (register, 0x4000, 4) = (ram, 0x3693cc, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3693cc, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31ed8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ed8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed80\n0x31ed8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ed80 | 0x31ed8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ed80\n0x31ed8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ed80 | 0x31ed8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | uint |
| parameter | h | uint |
| parameter | format | RQTextureFormat |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3693cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTextureSize["GetTextureSize"]
    _ES2Texture_caller["~ES2Texture"]
    _ES2Texture_caller --> GetTextureSize
    RQ_Command_rqInitTexture_caller["RQ_Command_rqInitTexture"]
    RQ_Command_rqInitTexture_caller --> GetTextureSize
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> GetTextureSize
    GetTextureSize_callee["GetTextureSize"]
    GetTextureSize -->|"call"| GetTextureSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ES2Texture` | `ES2Texture` | `0x366b04` |
| `RQ_Command_rqInitTexture` | `—` | `0x36567c` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTextureSize` | `RQTexture` | `0x3693cc` | `0x31ed8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x366bf8` | ES2Texture::~ES2Texture | ES2Texture | UNCONDITIONAL_CALL | Yes | Yes |
| `0x346c2c` | _rwOpenGLNativeTextureReadD3D9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36569c` | RQ_Command_rqInitTexture | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RQTexture::GetTextureSize | RQTexture | DATA | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
