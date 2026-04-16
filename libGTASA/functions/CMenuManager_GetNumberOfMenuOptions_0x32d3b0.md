# Function: `GetNumberOfMenuOptions`

> **Qualified Name:** `CMenuManager::GetNumberOfMenuOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d3b0` |
| **Signature** | `uint8 GetNumberOfMenuOptions(CMenuManager * this)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d3b0` .. `0x32d3bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d3b0
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: uint8 GetNumberOfMenuOptions(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumberOfMenuOptions @ 0x6172c0 | CMenuManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CMenuManager * | CMenuManager
 */

uint8 __thiscall CMenuManager::GetNumberOfMenuOptions(CMenuManager *this)

{
  uint8 uVar1;
  
  uVar1 = GetNumberOfMenuOptions(this);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d3bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6172c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d3bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d3bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d3b0 | — |
| stmt_0 | StmtNode | call | 0x32d3bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6172c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d3bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d3bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d3bc | (register, 0x4000, 1) = (ram, 0x6172c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x6172c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d3bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d3bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3b0\n0x32d3bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d3b0 | 0x32d3bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d3b0\n0x32d3bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d3b0 | 0x32d3bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6172c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumberOfMenuOptions["GetNumberOfMenuOptions"]
    UserInput_caller["UserInput"]
    UserInput_caller --> GetNumberOfMenuOptions
    GetNumberOfMenuOptions_callee["GetNumberOfMenuOptions"]
    GetNumberOfMenuOptions -->|"call"| GetNumberOfMenuOptions_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UserInput` | `CMenuManager` | `0x6185c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumberOfMenuOptions` | `CMenuManager` | `0x6172c0` | `0x32d3bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6187dc` | CMenuManager::UserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMenuManager::GetNumberOfMenuOptions | CMenuManager | DATA | Yes | Yes |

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

