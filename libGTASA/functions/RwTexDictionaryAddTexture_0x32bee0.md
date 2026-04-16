# Function: `RwTexDictionaryAddTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bee0` |
| **Signature** | `RwTexture * RwTexDictionaryAddTexture(RwTexDictionary * dict, RwTexture * texture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bee0` .. `0x32beef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bee0
 * Signature: RwTexture * RwTexDictionaryAddTexture(RwTexDictionary * dict, RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryAddTexture @ 0x374120 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwTexDictionary * | RwTexDictionary
 */

RwTexture * RwTexDictionaryAddTexture(RwTexDictionary *dict,RwTexture *texture)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTexDictionaryAddTexture(dict,texture);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32beec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x374120, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32beec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| texture | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RwTexDictionary * | 1 |
| texture | RwTexture * | 1 |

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
| block_0 | BlockNode | B0 | 0x32bee0 | — |
| stmt_0 | StmtNode | call | 0x32beec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x374120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32beec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32beec | (register, 0x4000, 8) = (ram, 0x374120, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x374120, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32beec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bee0\n0x32beec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bee0 | 0x32beec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bee0\n0x32beef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bee0 | 0x32beef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RwTexDictionary * |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x374120, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryAddTexture["RwTexDictionaryAddTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller --> RwTexDictionaryAddTexture
    RwTexDictionaryGtaStreamRead1_caller["RwTexDictionaryGtaStreamRead1"]
    RwTexDictionaryGtaStreamRead1_caller --> RwTexDictionaryAddTexture
    RwTexDictionaryStreamRead_caller["RwTexDictionaryStreamRead"]
    RwTexDictionaryStreamRead_caller --> RwTexDictionaryAddTexture
    MoveTexturesCB_caller["MoveTexturesCB"]
    MoveTexturesCB_caller --> RwTexDictionaryAddTexture
    RwTexDictionaryGtaStreamRead_caller["RwTexDictionaryGtaStreamRead"]
    RwTexDictionaryGtaStreamRead_caller --> RwTexDictionaryAddTexture
    RwTexDictionaryGtaStreamRead2_caller["RwTexDictionaryGtaStreamRead2"]
    RwTexDictionaryGtaStreamRead2_caller --> RwTexDictionaryAddTexture
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> RwTexDictionaryAddTexture
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RwTexDictionaryAddTexture -->|"call"| RwTexDictionaryAddTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` |
| `RwTexDictionaryGtaStreamRead1` | `—` | `0x7f835c` |
| `RwTexDictionaryStreamRead` | `—` | `0x36cb98` |
| `MoveTexturesCB` | `—` | `0x65469c` |
| `RwTexDictionaryGtaStreamRead` | `—` | `0x7f82a8` |
| `RwTexDictionaryGtaStreamRead2` | `—` | `0x7f8450` |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryAddTexture` | `—` | `0x374120` | `0x32beec` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35b088` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cca4` | RwTexDictionaryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642e18` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642eec` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fa0` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642fec` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643020` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643054` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643088` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430bc` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643770` | AddPlayerTexture | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x6546b4` | MoveTexturesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8304` | RwTexDictionaryGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f83e4` | RwTexDictionaryGtaStreamRead1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f848c` | RwTexDictionaryGtaStreamRead2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643108` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | RwTexDictionaryAddTexture | — | DATA | Yes | Yes |
