# Function: `TextureAnnihilate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323320` |
| **Signature** | `RwBool TextureAnnihilate(RwTexture * texture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323320` .. `0x32332f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323320
 * Signature: RwBool TextureAnnihilate(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TextureAnnihilate @ 0x373a1c | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

RwBool TextureAnnihilate(RwTexture *texture)

{
  RwBool RVar1;
  
  RVar1 = TextureAnnihilate(texture);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32332c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373a1c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32332c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32332c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323320 | — |
| stmt_0 | StmtNode | call | 0x32332c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373a1c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32332c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32332c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32332c | (register, 0x4000, 4) = (ram, 0x373a1c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373a1c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32332c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32332c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323320\n0x32332c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323320 | 0x32332c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323320\n0x32332f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323320 | 0x32332f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373a1c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TextureAnnihilate["TextureAnnihilate"]
    Delete_caller["Delete"]
    Delete_caller --> TextureAnnihilate
    DeleteTextures_caller["DeleteTextures"]
    DeleteTextures_caller --> TextureAnnihilate
    TextureAnnihilate_callee["TextureAnnihilate"]
    TextureAnnihilate -->|"call"| TextureAnnihilate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Delete` | `TextureDatabaseEntry` | `0x3855cc` |
| `DeleteTextures` | `TextureDatabaseRuntime` | `0x386054` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TextureAnnihilate` | `—` | `0x373a1c` | `0x32332c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x385610` | TextureDatabaseEntry::Delete | TextureDatabaseEntry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3860dc` | TextureDatabaseRuntime::DeleteTextures | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | TextureAnnihilate | — | DATA | Yes | Yes |
