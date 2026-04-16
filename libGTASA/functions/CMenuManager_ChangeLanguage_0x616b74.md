# Function: `ChangeLanguage`

> **Qualified Name:** `CMenuManager::ChangeLanguage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616b74` |
| **Signature** | `void ChangeLanguage(CMenuManager * this, int8 newLang)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x616b74` .. `0x616b83` |

## Function Metadata

**Comment:**

Frontend.cpp:1834
DWARF DIE: aeb866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ChangeLanguage(CMenuManager * this, int8 newLang)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x616b74
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void ChangeLanguage(CMenuManager * this, int8 newLang)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef int8 char | typedef int8 char
 */

/* Frontend.cpp:1834
   DWARF DIE: aeb866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ChangeLanguage(CMenuManager * this, int8 newLang) */

void __thiscall CMenuManager::ChangeLanguage(CMenuManager *this,int8 newLang)

{
  this->m_PrefsLanguage = newLang;
  this->bFrontEnd_ReloadObrTxtGxt = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x616b78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x616b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3 | `0x616b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x616b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |
| newLang | (register, 0x4008, 1) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| newLang | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x616b74 | — |
| stmt_0 | StmtNode | store | 0x616b78 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x616b78 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | store | 0x616b7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x616b7c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_8 | StmtNode | return | 0x616b80 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x616b78 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 1 | 0x616b78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x616b7c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 3 | 0x616b7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 4 | 0x616b80 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x616b74\n0x616b80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616b74 | 0x616b80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x616b74\n0x616b83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x616b74 | 0x616b83 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | newLang | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879fa8` | — | — | INDIRECTION | No | Yes |
| `0x8d6410` | — | — | DATA | No | Yes |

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

