# Function: `GetNumComponents`

> **Qualified Name:** `RQTexture::GetNumComponents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323c10` |
| **Signature** | `uint GetNumComponents(RQTexture * this)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323c10` .. `0x323c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323c10
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetNumComponents(RQTexture * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumComponents @ 0x369704 | RQTexture
 * TYPE: RQTexture * | RQTexture
 * TYPE: uint | uint
 */

uint __thiscall RQTexture::GetNumComponents(RQTexture *this)

{
  uint uVar1;
  
  uVar1 = GetNumComponents(this);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x369704, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323c1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323c1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c10 | — |
| stmt_0 | StmtNode | call | 0x323c1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x369704, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323c1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c1c | (register, 0x4000, 4) = (ram, 0x369704, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x369704, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323c1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323c1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c10\n0x323c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c10 | 0x323c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c10\n0x323c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323c10 | 0x323c1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x369704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumComponents["GetNumComponents"]
    _rwOpenGLRasterUnlock_caller["_rwOpenGLRasterUnlock"]
    _rwOpenGLRasterUnlock_caller --> GetNumComponents
    GetNumComponents_callee["GetNumComponents"]
    GetNumComponents -->|"call"| GetNumComponents_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterUnlock` | `—` | `0x33f6c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumComponents` | `RQTexture` | `0x369704` | `0x323c1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33f8d8` | _rwOpenGLRasterUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | RQTexture::GetNumComponents | RQTexture | DATA | Yes | Yes |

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
