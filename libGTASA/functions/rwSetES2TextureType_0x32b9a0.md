# Function: `_rwSetES2TextureType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b9a0` |
| **Signature** | `void _rwSetES2TextureType(RwPlatformID withId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b9a0` .. `0x32b9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b9a0
 * Signature: void _rwSetES2TextureType(RwPlatformID withId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSetES2TextureType @ 0x340094 | (global)
 * TYPE: RwPlatformID | RwPlatformID
 */

void _rwSetES2TextureType(RwPlatformID withId)

{
  _rwSetES2TextureType(withId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b9ac` | **CALL** | `` | `(ram, 0x340094, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withId | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withId | RwPlatformID | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b9a0 | — |
| stmt_0 | StmtNode | call | 0x32b9ac | 0 |
| expr_1 | ExprNode | None (ram, 0x340094, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b9ac | (ram, 0x340094, 8)((register, 0x4000, 4)) |  | (ram, 0x340094, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b9ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9a0\n0x32b9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b9a0 | 0x32b9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9a0\n0x32b9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b9a0 | 0x32b9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withId | RwPlatformID |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x340094, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rwSetES2TextureType["_rwSetES2TextureType"]
    _rwOpenGLSystem_caller["_rwOpenGLSystem"]
    _rwOpenGLSystem_caller --> _rwSetES2TextureType
    _rwSetES2TextureType_callee["_rwSetES2TextureType"]
    _rwSetES2TextureType -->|"call"| _rwSetES2TextureType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSystem` | `—` | `0x342f74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSetES2TextureType` | `—` | `0x340094` | `0x32b9ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x342fe0` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x342ff0` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x343000` | _rwOpenGLSystem | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | _rwSetES2TextureType | — | DATA | Yes | Yes |
