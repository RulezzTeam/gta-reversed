# Function: `SetTexture`

> **Qualified Name:** `CSprite2d::SetTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e370` |
| **Signature** | `void SetTexture(CSprite2d * this, char * pFilename, char * pMaskFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e370` .. `0x32e37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e370
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetTexture(CSprite2d * this, char * pFilename, char * pMaskFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x7ece54 | CSprite2d
 * TYPE: char * | char
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::SetTexture(CSprite2d *this,char *pFilename,char *pMaskFilename)

{
  SetTexture(this,pFilename,pMaskFilename);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e37c` | **CALL** | `` | `(ram, 0x7ece54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pMaskFilename | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pMaskFilename | char * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e370 | — |
| stmt_0 | StmtNode | call | 0x32e37c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ece54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e37c | (ram, 0x7ece54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x7ece54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e370\n0x32e37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e370 | 0x32e37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e370\n0x32e37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e370 | 0x32e37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pMaskFilename | char * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ece54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTexture["SetTexture"]
    CWidgetRadar_caller["CWidgetRadar"]
    CWidgetRadar_caller --> SetTexture
    Initialise_caller["Initialise"]
    Initialise_caller --> SetTexture
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> SetTexture
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> SetTexture
    Initialise_caller["Initialise"]
    Initialise_caller --> SetTexture
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> SetTexture
    SetTexture_callee["SetTexture"]
    SetTexture -->|"call"| SetTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRadar` | `CWidgetRadar` | `0x47fce0` |
| `Initialise` | `CFont` | `0x65bfec` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `AddStandardTexture` | `CFont` | `0x7cbd40` |
| `Initialise` | `CHud` | `0x65c1c8` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CSprite2d` | `0x7ece54` | `0x32e37c` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47fd70` | CWidgetRadar::CWidgetRadar | CWidgetRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c168` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c180` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c198` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1b0` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c230` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c248` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c260` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c278` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c290` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2a8` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613dc0` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e94` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613eb0` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ecc` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ee8` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f04` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f20` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f3c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f58` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a64` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b0c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b28` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613bb4` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613bd0` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613bec` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c08` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c24` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c40` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c5c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c78` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbdc4` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbddc` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CSprite2d::SetTexture | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

