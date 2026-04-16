# Function: `RwTexDictionaryGetCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ce00` |
| **Signature** | `RwTexDictionary * RwTexDictionaryGetCurrent(void)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ce00` .. `0x31ce0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ce00
 * Signature: RwTexDictionary * RwTexDictionaryGetCurrent(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryGetCurrent @ 0x37427c | (global)
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwTexDictionary * RwTexDictionaryGetCurrent(void)

{
  RwTexDictionary *pRVar1;
  
  pRVar1 = RwTexDictionaryGetCurrent();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ce0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37427c, 8)` | Direct function call |
| 1 | `0x31ce0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ce00 | — |
| stmt_0 | StmtNode | call | 0x31ce0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37427c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ce0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ce0c | (register, 0x4000, 8) = (ram, 0x37427c, 8)() | (register, 0x4000, 8) | (ram, 0x37427c, 8) | inferred |
| 1 | 0x31ce0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce00\n0x31ce0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ce00 | 0x31ce0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ce00\n0x31ce0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ce00 | 0x31ce0f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37427c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryGetCurrent["RwTexDictionaryGetCurrent"]
    RpMatFXMaterialSetBumpMapTexture_caller["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller --> RwTexDictionaryGetCurrent
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> RwTexDictionaryGetCurrent
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> RwTexDictionaryGetCurrent
    RwTexDictionaryGetCurrent_callee["RwTexDictionaryGetCurrent"]
    RwTexDictionaryGetCurrent -->|"call"| RwTexDictionaryGetCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `TxdStoreFindCB` | `CTxdStore` | `0x7f8b54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryGetCurrent` | `—` | `0x37427c` | `0x31ce0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35b030` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d1c` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c24` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | RwTexDictionaryGetCurrent | — | DATA | Yes | Yes |
