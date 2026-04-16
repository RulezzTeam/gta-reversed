# Function: `ResetHelperText`

> **Qualified Name:** `CMenuManager::ResetHelperText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b420` |
| **Signature** | `void ResetHelperText(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x61b420` .. `0x61b42f` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1710
DWARF DIE: af8035
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetHelperText(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61b420
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ResetHelperText(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1710
   DWARF DIE: af8035
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetHelperText(CMenuManager * this) */

void __thiscall CMenuManager::ResetHelperText(CMenuManager *this)

{
  this->CurrentHelperMessage = 0;
  this->DefaultsFadeCounter = 300;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61b424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x61b424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b54, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61b428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4)` | Store value to memory address |
| 3 | `0x61b428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61b42c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 9 | 10 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61b420 | — |
| stmt_0 | StmtNode | store | 0x61b424 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x61b424 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b54, 8) | — | — |
| stmt_4 | StmtNode | store | 0x61b428 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61b428 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b28, 8) | — | — |
| stmt_8 | StmtNode | return | 0x61b42c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61b424 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x61b424 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b54, 8) | inferred |
| 2 | 0x61b428 | *((unique, 0xc000, 8)) = (const, 0x12c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12c, 4) | exact |
| 3 | 0x61b428 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b28, 8) | inferred |
| 4 | 0x61b42c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61b420\n0x61b42c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b420 | 0x61b42c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x61b420\n0x61b42f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61b420 | 0x61b42f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetHelperText["ResetHelperText"]
    ResetHelperText_caller["ResetHelperText"]
    ResetHelperText_caller --> ResetHelperText
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetHelperText` | `CMenuManager` | `0x330e20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497c0` | — | — | DATA | No | Yes |
| `0x330e2c` | CMenuManager::ResetHelperText | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a0c0` | — | — | INDIRECTION | No | Yes |
| `0x8d6930` | — | — | DATA | No | Yes |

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

