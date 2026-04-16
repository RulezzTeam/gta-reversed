# Function: `RwTexDictionaryFindNamedTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ba90` |
| **Signature** | `RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary * dict, RwChar * name)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ba90` .. `0x31ba9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ba90
 * Signature: RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary * dict, RwChar * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryFindNamedTexture @ 0x37417c | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwChar * | RwChar
 */

RwTexture * RwTexDictionaryFindNamedTexture(RwTexDictionary *dict,RwChar *name)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTexDictionaryFindNamedTexture(dict,name);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ba9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37417c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31ba9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| dict | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |
| name | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ba90 | — |
| stmt_0 | StmtNode | call | 0x31ba9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x37417c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ba9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ba9c | (register, 0x4000, 8) = (ram, 0x37417c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x37417c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31ba9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba90\n0x31ba9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ba90 | 0x31ba9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ba90\n0x31ba9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ba90 | 0x31ba9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |
| parameter | name | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x37417c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryFindNamedTexture["RwTexDictionaryFindNamedTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller --> RwTexDictionaryFindNamedTexture
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RwTexDictionaryFindNamedTexture
    TxdStoreFindCB_caller["TxdStoreFindCB"]
    TxdStoreFindCB_caller --> RwTexDictionaryFindNamedTexture
    RwTexDictionaryFindNamedTexture_callee["RwTexDictionaryFindNamedTexture"]
    RwTexDictionaryFindNamedTexture -->|"call"| RwTexDictionaryFindNamedTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `TxdStoreFindCB` | `CTxdStore` | `0x7f8b54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryFindNamedTexture` | `—` | `0x37417c` | `0x31ba9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35b048` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642994` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c3c` | CTxdStore::TxdStoreFindCB | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RwTexDictionaryFindNamedTexture | — | DATA | Yes | Yes |
