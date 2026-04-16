# Function: `CreateSkinnedClump`

> **Qualified Name:** `CClothesBuilder::CreateSkinnedClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327380` |
| **Signature** | `RpClump * CreateSkinnedClump(RpClump * pBones, RwTexDictionary * pTxd, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327380` .. `0x32738f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327380
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: RpClump * CreateSkinnedClump(RpClump * pBones, RwTexDictionary * pTxd, CPedClothesDesc * clothesDesc, CPedClothesDesc * pOldClothesDesc, bool bCutsceneVersion)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSkinnedClump @ 0x6424f0 | CClothesBuilder
 * TYPE: RpClump * | RpClump
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: bool | bool
 */

RpClump * CClothesBuilder::CreateSkinnedClump
                    (RpClump *pBones,RwTexDictionary *pTxd,CPedClothesDesc *clothesDesc,
                    CPedClothesDesc *pOldClothesDesc,bool bCutsceneVersion)

{
  RpClump *pRVar1;
  
  pRVar1 = CreateSkinnedClump(pBones,pTxd,clothesDesc,pOldClothesDesc,bCutsceneVersion);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32738c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6424f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32738c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pBones | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| clothesDesc | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTxd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bCutsceneVersion | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| pOldClothesDesc | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBones | RpClump * | 1 |
| clothesDesc | CPedClothesDesc * | 1 |
| pTxd | RwTexDictionary * | 1 |
| bCutsceneVersion | bool | 1 |
| pOldClothesDesc | CPedClothesDesc * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpClump * | (register, 0x4000, 8) |
| pBones | RpClump * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327380 | — |
| stmt_0 | StmtNode | call | 0x32738c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6424f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32738c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32738c | (register, 0x4000, 8) = (ram, 0x6424f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x6424f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32738c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327380\n0x32738c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327380 | 0x32738c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327380\n0x32738f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327380 | 0x32738f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBones | RpClump * |
| parameter | clothesDesc | CPedClothesDesc * |
| parameter | pTxd | RwTexDictionary * |
| parameter | bCutsceneVersion | bool |
| parameter | pOldClothesDesc | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6424f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSkinnedClump["CreateSkinnedClump"]
    ConstructPedModel_caller["ConstructPedModel"]
    ConstructPedModel_caller --> CreateSkinnedClump
    CreateSkinnedClump_callee["CreateSkinnedClump"]
    CreateSkinnedClump -->|"call"| CreateSkinnedClump_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConstructPedModel` | `CClothes` | `0x641764` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` | `0x32738c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6417e8` | CClothes::ConstructPedModel | CClothes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | DATA | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

