# Function: `GetDependentTexture`

> **Qualified Name:** `CClothes::GetDependentTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3209d0` |
| **Signature** | `ePlayerClothesTextures GetDependentTexture(int32 model)` |
| **Return Type** | `ePlayerClothesTextures` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3209d0` .. `0x3209df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3209d0
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: ePlayerClothesTextures GetDependentTexture(int32 model)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDependentTexture @ 0x641a08 | CClothes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ePlayerClothesTextures | ePlayerClothesTextures
 */

ePlayerClothesTextures CClothes::GetDependentTexture(int32 model)

{
  ePlayerClothesTextures eVar1;
  
  eVar1 = GetDependentTexture(model);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x641a08, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3209dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3209dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| model | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| model | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| model | typedef int32 sdword | (register, 0x4000, 4) |
| eVar1 | ePlayerClothesTextures | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209d0 | — |
| stmt_0 | StmtNode | call | 0x3209dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x641a08, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3209dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3209dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209dc | (register, 0x4000, 4) = (ram, 0x641a08, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x641a08, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3209dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3209dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209d0\n0x3209dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209d0 | 0x3209dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209d0\n0x3209df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3209d0 | 0x3209df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | model | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x641a08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDependentTexture["GetDependentTexture"]
    PreprocessClothesDesc_caller["PreprocessClothesDesc"]
    PreprocessClothesDesc_caller --> GetDependentTexture
    GetDependentTexture_callee["GetDependentTexture"]
    GetDependentTexture -->|"call"| GetDependentTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreprocessClothesDesc` | `CClothesBuilder` | `0x641d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDependentTexture` | `CClothes` | `0x641a08` | `0x3209dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642210` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642250` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642414` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CClothes::GetDependentTexture | CClothes | DATA | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

