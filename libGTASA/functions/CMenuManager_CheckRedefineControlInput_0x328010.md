# Function: `CheckRedefineControlInput`

> **Qualified Name:** `CMenuManager::CheckRedefineControlInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328010` |
| **Signature** | `bool8 CheckRedefineControlInput(CMenuManager * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328010` .. `0x32801f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328010
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckRedefineControlInput(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckRedefineControlInput @ 0x61b8d4 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall CMenuManager::CheckRedefineControlInput(CMenuManager *this)

{
  bool8 bVar1;
  
  bVar1 = CheckRedefineControlInput(this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32801c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x61b8d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32801c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32801c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328010 | — |
| stmt_0 | StmtNode | call | 0x32801c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x61b8d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32801c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32801c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32801c | (register, 0x4000, 1) = (ram, 0x61b8d4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x61b8d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32801c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32801c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328010\n0x32801c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328010 | 0x32801c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328010\n0x32801f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328010 | 0x32801f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61b8d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckRedefineControlInput["CheckRedefineControlInput"]
    ProcessUserInput_caller["ProcessUserInput"]
    ProcessUserInput_caller --> CheckRedefineControlInput
    CheckRedefineControlInput_callee["CheckRedefineControlInput"]
    CheckRedefineControlInput -->|"call"| CheckRedefineControlInput_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessUserInput` | `CMenuManager` | `0x617030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckRedefineControlInput` | `CMenuManager` | `0x61b8d4` | `0x32801c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61706c` | CMenuManager::ProcessUserInput | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMenuManager::CheckRedefineControlInput | CMenuManager | DATA | Yes | Yes |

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

