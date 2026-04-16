# Function: `UseHiDetailPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329690` |
| **Signature** | `bool UseHiDetailPlayer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329690` .. `0x32969f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329690
 * Signature: bool UseHiDetailPlayer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UseHiDetailPlayer @ 0x452a10 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UseHiDetailPlayer(void)

{
  bool bVar1;
  
  bVar1 = UseHiDetailPlayer();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32969c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x452a10, 8)` | Direct function call |
| 1 | `0x32969c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329690 | — |
| stmt_0 | StmtNode | call | 0x32969c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x452a10, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32969c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32969c | (register, 0x4000, 1) = (ram, 0x452a10, 8)() | (register, 0x4000, 1) | (ram, 0x452a10, 8) | inferred |
| 1 | 0x32969c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329690\n0x32969c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329690 | 0x32969c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329690\n0x32969f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329690 | 0x32969f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452a10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UseHiDetailPlayer["UseHiDetailPlayer"]
    InitialiseRenderWare_caller["InitialiseRenderWare"]
    InitialiseRenderWare_caller --> UseHiDetailPlayer
    GetDatabase_caller["GetDatabase"]
    GetDatabase_caller --> UseHiDetailPlayer
    GetClothesTexture_caller["GetClothesTexture"]
    GetClothesTexture_caller --> UseHiDetailPlayer
    UseHiDetailPlayer_callee["UseHiDetailPlayer"]
    UseHiDetailPlayer -->|"call"| UseHiDetailPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseRenderWare` | `CGame` | `0x65b668` |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x387af4` |
| `GetClothesTexture` | `CClothesBuilder` | `0x6437b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UseHiDetailPlayer` | `—` | `0x452a10` | `0x32969c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b6e8` | CGame::InitialiseRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387b28` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64385c` | CClothesBuilder::GetClothesTexture | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | UseHiDetailPlayer | — | DATA | Yes | Yes |
