# Function: `SetModel`

> **Qualified Name:** `CPedClothesDesc::SetModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ba0` |
| **Signature** | `void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ba0` .. `0x325baf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ba0
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModel @ 0x640b28 | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 */

void __thiscall CPedClothesDesc::SetModel(CPedClothesDesc *this,uint32 model,int32 modelType)

{
  SetModel(this,model,modelType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325bac` | **CALL** | `` | `(ram, 0x640b28, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x325bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| model | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| modelType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| model | typedef uint32 dword | 1 |
| modelType | typedef int32 sdword | 1 |
| this | CPedClothesDesc * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ba0 | — |
| stmt_0 | StmtNode | call | 0x325bac | 0 |
| expr_1 | ExprNode | None (ram, 0x640b28, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x325bac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325bac | (ram, 0x640b28, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x640b28, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x325bac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ba0\n0x325bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ba0 | 0x325bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ba0\n0x325baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ba0 | 0x325baf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | model | typedef uint32 dword |
| parameter | modelType | typedef int32 sdword |
| parameter | this | CPedClothesDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640b28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModel["SetModel"]
    PreprocessClothesDesc_caller["PreprocessClothesDesc"]
    PreprocessClothesDesc_caller --> SetModel
    SetModel_callee["SetModel"]
    SetModel -->|"call"| SetModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreprocessClothesDesc` | `CClothesBuilder` | `0x641d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModel` | `CPedClothesDesc` | `0x640b28` | `0x325bac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x642468` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPedClothesDesc::SetModel | CPedClothesDesc | DATA | Yes | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

