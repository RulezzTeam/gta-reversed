# Function: `Load`

> **Qualified Name:** `TextureDatabaseRuntime::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a6b0` |
| **Signature** | `TextureDatabaseRuntime * Load(char * withName, bool fullyLoad, TextureDatabaseFormat forcedFormat)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a6b0` .. `0x32a6bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a6b0
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: TextureDatabaseRuntime * Load(char * withName, bool fullyLoad, TextureDatabaseFormat forcedFormat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x38771c | TextureDatabaseRuntime
 * TYPE: bool | bool
 * TYPE: TextureDatabaseFormat | TextureDatabaseFormat
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: char * | char
 */

TextureDatabaseRuntime *
TextureDatabaseRuntime::Load(char *withName,bool fullyLoad,TextureDatabaseFormat forcedFormat)

{
  TextureDatabaseRuntime *pTVar1;
  
  pTVar1 = Load(withName,fullyLoad,forcedFormat);
  return pTVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x38771c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32a6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fullyLoad | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| forcedFormat | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pTVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| withName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fullyLoad | bool | 1 |
| forcedFormat | TextureDatabaseFormat | 1 |
| withName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTVar1 | TextureDatabaseRuntime * | (register, 0x4000, 8) |
| withName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a6b0 | — |
| stmt_0 | StmtNode | call | 0x32a6bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x38771c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32a6bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a6bc | (register, 0x4000, 8) = (ram, 0x38771c, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x38771c, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32a6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6b0\n0x32a6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a6b0 | 0x32a6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a6b0\n0x32a6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a6b0 | 0x32a6bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fullyLoad | bool |
| parameter | forcedFormat | TextureDatabaseFormat |
| parameter | withName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38771c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> Load
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `AddAmazonFiles` | `—` | `0x452a18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` | `0x32a6bc` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b694` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6a8` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6bc` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6d0` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6e4` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b70c` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b720` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452b9c` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452bb0` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452bc4` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452bd8` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452bec` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452c00` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452c14` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | TextureDatabaseRuntime::Load | TextureDatabaseRuntime | DATA | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
