# Function: `SetTextureAndModel`

> **Qualified Name:** `CPedClothesDesc::SetTextureAndModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab90` |
| **Signature** | `void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char * pModel, int32 texType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab90` .. `0x32ab9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab90
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char * pModel, int32 texType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTextureAndModel @ 0x640a88 | CPedClothesDesc
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall
CPedClothesDesc::SetTextureAndModel(CPedClothesDesc *this,char *pTex,char *pModel,int32 texType)

{
  SetTextureAndModel(this,pTex,pModel,texType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab9c` | **CALL** | `` | `(ram, 0x640a88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ab9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pTex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| texType | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |
| pModel | char * | 1 |
| pTex | char * | 1 |
| texType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab90 | — |
| stmt_0 | StmtNode | call | 0x32ab9c | 0 |
| expr_1 | ExprNode | None (ram, 0x640a88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ab9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab9c | (ram, 0x640a88, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x640a88, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ab9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab90\n0x32ab9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab90 | 0x32ab9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab90\n0x32ab9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab90 | 0x32ab9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |
| parameter | pModel | char * |
| parameter | pTex | char * |
| parameter | texType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x640a88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureAndModel["SetTextureAndModel"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> SetTextureAndModel
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> SetTextureAndModel
    CountrysideInvasionCheat_caller["CountrysideInvasionCheat"]
    CountrysideInvasionCheat_caller --> SetTextureAndModel
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> SetTextureAndModel
    LoveConquersAllCheat_caller["LoveConquersAllCheat"]
    LoveConquersAllCheat_caller --> SetTextureAndModel
    SetTextureAndModel_callee["SetTextureAndModel"]
    SetTextureAndModel -->|"call"| SetTextureAndModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `CountrysideInvasionCheat` | `CCheat` | `0x4c2d6c` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |
| `LoveConquersAllCheat` | `CCheat` | `0x4c280c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x640a88` | `0x32ab9c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c25e8` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2610` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2634` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c265c` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2bb0` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2bd8` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c00` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c28` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c54` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2dd4` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2df8` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e1c` | CCheat::CountrysideInvasionCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2870` | CCheat::LoveConquersAllCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502b14` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | DATA | Yes | Yes |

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

