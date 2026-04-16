# Function: `RwTexDictionaryForAllTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dce0` |
| **Signature** | `RwTexDictionary * RwTexDictionaryForAllTextures(RwTexDictionary * dict, RwTextureCallBack fpCallBack, void * pData)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dce0` .. `0x32dcef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dce0
 * Signature: RwTexDictionary * RwTexDictionaryForAllTextures(RwTexDictionary * dict, RwTextureCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryForAllTextures @ 0x373dcc | (global)
 * TYPE: typedef RwTextureCallBack _func_RwTexture_ptr_RwTexture_ptr_void_ptr * | typedef RwTextureCallBack _func_RwTexture_ptr_RwTexture_ptr_void_ptr
 * TYPE: void * | void
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

RwTexDictionary *
RwTexDictionaryForAllTextures(RwTexDictionary *dict,RwTextureCallBack fpCallBack,void *pData)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionaryForAllTextures(dict,fpCallBack,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dcec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373dcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32dcec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fpCallBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fpCallBack | typedef RwTextureCallBack _func_RwTexture_ptr_RwTexture_ptr_void_ptr * | 1 |
| pData | void * | 1 |
| dict | RwTexDictionary * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexDictionary * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dce0 | — |
| stmt_0 | StmtNode | call | 0x32dcec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373dcc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32dcec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dcec | (register, 0x4000, 8) = (ram, 0x373dcc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x373dcc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32dcec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dce0\n0x32dcec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dce0 | 0x32dcec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dce0\n0x32dcef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dce0 | 0x32dcef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fpCallBack | typedef RwTextureCallBack _func_RwTex... |
| parameter | pData | void * |
| parameter | dict | RwTexDictionary * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373dcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryForAllTextures["RwTexDictionaryForAllTextures"]
    GetFirstTexture_caller["GetFirstTexture"]
    GetFirstTexture_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwTexDictionaryForAllTextures
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryStreamWrite_caller["RwTexDictionaryStreamWrite"]
    RwTexDictionaryStreamWrite_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryStreamGetSize_caller["RwTexDictionaryStreamGetSize"]
    RwTexDictionaryStreamGetSize_caller --> RwTexDictionaryForAllTextures
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTexDictionaryForAllTextures
    AddTexDictionaries_caller["AddTexDictionaries"]
    AddTexDictionaries_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryGtaStreamRead2_caller["RwTexDictionaryGtaStreamRead2"]
    RwTexDictionaryGtaStreamRead2_caller --> RwTexDictionaryForAllTextures
    RemoveTxd_caller["RemoveTxd"]
    RemoveTxd_caller --> RwTexDictionaryForAllTextures
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryForAllTextures -->|"call"| RwTexDictionaryForAllTextures_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetFirstTexture` | `—` | `0x7f51c8` |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `RwTexDictionaryStreamWrite` | `—` | `0x36c988` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `RwTexDictionaryStreamGetSize` | `—` | `0x36c884` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `AddTexDictionaries` | `CFileLoader` | `0x6522c0` |
| `RwTexDictionaryGtaStreamRead2` | `—` | `0x7f8450` |
| `RemoveTxd` | `CTxdStore` | `0x7f9130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryForAllTextures` | `—` | `0x373dcc` | `0x32dcec` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36c8b4` | RwTexDictionaryStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c9bc` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca38` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36ca78` | RwTexDictionaryStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cce0` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cd3c` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64295c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652058` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f51e4` | GetFirstTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8338` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8428` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f84c0` | RwTexDictionaryGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9174` | CTxdStore::RemoveTxd | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6522d8` | CFileLoader::AddTexDictionaries | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTexDictionaryForAllTextures | — | DATA | Yes | Yes |
