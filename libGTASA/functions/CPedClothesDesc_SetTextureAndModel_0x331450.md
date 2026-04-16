# Function: `SetTextureAndModel`

> **Qualified Name:** `CPedClothesDesc::SetTextureAndModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331450` |
| **Signature** | `void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32 model, int32 texType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331450` .. `0x33145f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331450
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32 model, int32 texType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTextureAndModel @ 0x640a24 | CPedClothesDesc
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void __thiscall
CPedClothesDesc::SetTextureAndModel(CPedClothesDesc *this,uint32 tex,uint32 model,int32 texType)

{
  SetTextureAndModel(this,tex,model,texType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33145c` | **CALL** | `` | `(ram, 0x640a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33145c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| model | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| tex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texType | typedef int32 sdword | 1 |
| this | CPedClothesDesc * | 1 |
| model | typedef uint32 dword | 1 |
| tex | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331450 | — |
| stmt_0 | StmtNode | call | 0x33145c | 0 |
| expr_1 | ExprNode | None (ram, 0x640a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33145c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33145c | (ram, 0x640a24, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x640a24, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33145c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331450\n0x33145c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331450 | 0x33145c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331450\n0x33145f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331450 | 0x33145f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texType | typedef int32 sdword |
| parameter | this | CPedClothesDesc * |
| parameter | model | typedef uint32 dword |
| parameter | tex | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640a24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureAndModel["SetTextureAndModel"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> SetTextureAndModel
    PreprocessClothesDesc_caller["PreprocessClothesDesc"]
    PreprocessClothesDesc_caller --> SetTextureAndModel
    Buy_caller["Buy"]
    Buy_caller --> SetTextureAndModel
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> SetTextureAndModel
    SetTextureAndModel_callee["SetTextureAndModel"]
    SetTextureAndModel -->|"call"| SetTextureAndModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `PreprocessClothesDesc` | `CClothesBuilder` | `0x641d20` |
| `Buy` | `CShopping` | `0x52f65c` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x640a24` | `0x33145c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd54c` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642220` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642428` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc830` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fcc8` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52fd1c` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52faf4` | CShopping::Buy | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | DATA | Yes | Yes |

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

