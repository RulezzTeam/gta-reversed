# Function: `CreateTextureData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba50` |
| **Signature** | `NativeTextureInfo CreateTextureData(NativeTextureInfo * __return_storage_ptr__, RwPlatformID withType, RwRaster * forRaster)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba50` .. `0x31ba5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba50
 * Signature: NativeTextureInfo CreateTextureData(NativeTextureInfo * __return_storage_ptr__, RwPlatformID withType, RwRaster * forRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateTextureData @ 0x3466d8 | (global)
 * TYPE: NativeTextureInfo * | NativeTextureInfo
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: RwRaster * | RwRaster
 */

void CreateTextureData(NativeTextureInfo *__return_storage_ptr__,RwPlatformID withType,
                      RwRaster *forRaster)

{
  CreateTextureData(__return_storage_ptr__,withType,forRaster);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba5c` | **CALL** | `` | `(ram, 0x3466d8, 8), (register, 0x4040, 8), (register, 0x4000, 4), (re...` | Direct function call |
| 1 | `0x31ba5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __return_storage_ptr__ | (register, 0x4040, 8) | ? | — | 11 | 11 | 0 |
| withType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| forRaster | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __return_storage_ptr__ | NativeTextureInfo * | 1 |
| withType | RwPlatformID | 1 |
| forRaster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba50 | — |
| stmt_0 | StmtNode | call | 0x31ba5c | 0 |
| expr_1 | ExprNode | None (ram, 0x3466d8, 8), (register, 0x4040, 8), (register, 0x4000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ba5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba5c | (ram, 0x3466d8, 8)((register, 0x4040, 8), (register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x3466d8, 8), (register, 0x4040, 8), (register, 0x4000, 4), (... | inferred |
| 1 | 0x31ba5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba50\n0x31ba5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba50 | 0x31ba5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba50\n0x31ba5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba50 | 0x31ba5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __return_storage_ptr__ | NativeTextureInfo * |
| parameter | withType | RwPlatformID |
| parameter | forRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3466d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateTextureData["CreateTextureData"]
    _rwOpenGLNativeTextureWrite_caller["_rwOpenGLNativeTextureWrite"]
    _rwOpenGLNativeTextureWrite_caller --> CreateTextureData
    CreateTextureData_callee["CreateTextureData"]
    CreateTextureData -->|"call"| CreateTextureData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureWrite` | `—` | `0x3400d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateTextureData` | `—` | `0x3466d8` | `0x31ba5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x340118` | _rwOpenGLNativeTextureWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CreateTextureData | — | DATA | Yes | Yes |
