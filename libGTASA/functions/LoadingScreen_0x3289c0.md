# Function: `LoadingScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3289c0` |
| **Signature** | `void LoadingScreen(char * pMsg, char * pMsg2, char * pSplashName)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3289c0` .. `0x3289cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3289c0
 * Signature: void LoadingScreen(char * pMsg, char * pMsg2, char * pSplashName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadingScreen @ 0x5d85ac | (global)
 * TYPE: char * | char
 */

void LoadingScreen(char *pMsg,char *pMsg2,char *pSplashName)

{
  LoadingScreen(pMsg,pMsg2,pSplashName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3289cc` | **CALL** | `` | `(ram, 0x5d85ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3289cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMsg2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pMsg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pSplashName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMsg2 | char * | 1 |
| pMsg | char * | 1 |
| pSplashName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3289c0 | — |
| stmt_0 | StmtNode | call | 0x3289cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5d85ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3289cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3289cc | (ram, 0x5d85ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5d85ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3289cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289c0\n0x3289cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3289c0 | 0x3289cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3289c0\n0x3289cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3289c0 | 0x3289cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMsg2 | char * |
| parameter | pMsg | char * |
| parameter | pSplashName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d85ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadingScreen["LoadingScreen"]
    ValidateVersion_caller["ValidateVersion"]
    ValidateVersion_caller --> LoadingScreen
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadingScreen
    Init2_caller["Init2"]
    Init2_caller --> LoadingScreen
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadingScreen
    Init3_caller["Init3"]
    Init3_caller --> LoadingScreen
    LoadingScreenLoadingFile_caller["LoadingScreenLoadingFile"]
    LoadingScreenLoadingFile_caller --> LoadingScreen
    DealWithTxdWriteError_caller["DealWithTxdWriteError"]
    DealWithTxdWriteError_caller --> LoadingScreen
    LoadingScreen_callee["LoadingScreen"]
    LoadingScreen -->|"call"| LoadingScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ValidateVersion` | `—` | `0x65b85c` |
| `Initialise` | `CGame` | `0x5d5a70` |
| `Init2` | `CGame` | `0x65f544` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `Init3` | `CGame` | `0x65f7f4` |
| `LoadingScreenLoadingFile` | `—` | `0x651c94` |
| `DealWithTxdWriteError` | `—` | `0x7f8854` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadingScreen` | `—` | `0x5d85ac` | `0x3289cc` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b928` | ValidateVersion | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5abc` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651de0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e20` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e54` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e7c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ea8` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651f0c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65203c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652114` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652158` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652198` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f568` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f584` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f5c8` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f61c` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f640` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f654` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f674` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f694` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6ac` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6c4` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6d8` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f6fc` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f720` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f738` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f758` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f770` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f790` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f7b8` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f7d8` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f818` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f854` | CGame::Init3 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8890` | DealWithTxdWriteError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ce4` | LoadingScreenLoadingFile | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | LoadingScreen | — | DATA | Yes | Yes |
