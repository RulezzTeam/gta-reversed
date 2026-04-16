# Function: `DrawWindowedText`

> **Qualified Name:** `CMenuManager::DrawWindowedText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3239d0` |
| **Signature** | `void DrawWindowedText(CMenuManager * this, float x, float y, float width, char * Header, char * Body, uint8 align)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3239d0` .. `0x3239df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3239d0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void DrawWindowedText(CMenuManager * this, float x, float y, float width, char * Header, char * Body, uint8 align)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawWindowedText @ 0x617f50 | CMenuManager
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CMenuManager * | CMenuManager
 */

void __thiscall
CMenuManager::DrawWindowedText
          (CMenuManager *this,float x,float y,float width,char *Header,char *Body,uint8 align)

{
  DrawWindowedText(this,x,y,width,Header,Body,align);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3239dc` | **CALL** | `` | `(ram, 0x617f50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3239dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| width | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Body | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Header | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| align | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| width | float | 1 |
| y | float | 1 |
| Body | char * | 1 |
| Header | char * | 1 |
| align | typedef uint8 uchar | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3239d0 | — |
| stmt_0 | StmtNode | call | 0x3239dc | 0 |
| expr_1 | ExprNode | None (ram, 0x617f50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3239dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3239dc | (ram, 0x617f50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x617f50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3239dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239d0\n0x3239dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3239d0 | 0x3239dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3239d0\n0x3239df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3239d0 | 0x3239df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | width | float |
| parameter | y | float |
| parameter | Body | char * |
| parameter | Header | char * |
| parameter | align | typedef uint8 uchar |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x617f50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWindowedText["DrawWindowedText"]
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> DrawWindowedText
    DrawWindowedText_callee["DrawWindowedText"]
    DrawWindowedText -->|"call"| DrawWindowedText_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` | `0x3239dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2934` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMenuManager::DrawWindowedText | CMenuManager | DATA | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

