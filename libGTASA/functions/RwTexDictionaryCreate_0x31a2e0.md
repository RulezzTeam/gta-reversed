# Function: `RwTexDictionaryCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a2e0` |
| **Signature** | `RwTexDictionary * RwTexDictionaryCreate(void)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a2e0` .. `0x31a2ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a2e0
 * Signature: RwTexDictionary * RwTexDictionaryCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryCreate @ 0x373c78 | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwTexDictionary * RwTexDictionaryCreate(void)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionaryCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a2ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373c78, 8)` | Direct function call |
| 1 | `0x31a2ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a2e0 | — |
| stmt_0 | StmtNode | call | 0x31a2ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373c78, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a2ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a2ec | (register, 0x4000, 8) = (ram, 0x373c78, 8)() | (register, 0x4000, 8) | (ram, 0x373c78, 8) | inferred |
| 1 | 0x31a2ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2e0\n0x31a2ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a2e0 | 0x31a2ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a2e0\n0x31a2ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a2e0 | 0x31a2ef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373c78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryCreate["RwTexDictionaryCreate"]
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwTexDictionaryCreate
    LoadTexDictionary_caller["LoadTexDictionary"]
    LoadTexDictionary_caller --> RwTexDictionaryCreate
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwTexDictionaryCreate
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> RwTexDictionaryCreate
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> RwTexDictionaryCreate
    Create_caller["Create"]
    Create_caller --> RwTexDictionaryCreate
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTexDictionaryCreate
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    RwTexDictionaryCreate -->|"call"| RwTexDictionaryCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `LoadTexDictionary` | `CFileLoader` | `0x65223c` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `ConstructPedModel` | `CClothes` | `0x641764` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `Create` | `CTxdStore` | `0x7f90a8` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryCreate` | `—` | `0x373c78` | `0x31a2ec` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36cc08` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6417bc` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d28` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f82ec` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f83ac` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f90e0` | CTxdStore::Create | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6522bc` | CFileLoader::LoadTexDictionary | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwTexDictionaryCreate | — | DATA | Yes | Yes |
