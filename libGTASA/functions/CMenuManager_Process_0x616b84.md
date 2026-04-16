# Function: `Process`

> **Qualified Name:** `CMenuManager::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616b84` |
| **Signature** | `void Process(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x616b84` .. `0x616bd7` |

## Function Metadata

**Comment:**

Frontend.cpp:1846
DWARF DIE: aeb89a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x616b84
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void Process(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseChangedLanguageSettings @ 0x613f7c | CMenuManager
 * CALLEE: UserInput @ 0x322780 | CMenuManager
 * CALLEE: ProcessFileActions @ 0x616bd8 | CMenuManager
 * CALLEE: OS_ServiceOpenLink @ 0x32f960 | (global)
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend.cpp:1846
   DWARF DIE: aeb89a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CMenuManager * this) */

void __thiscall CMenuManager::Process(CMenuManager *this)

{
  InitialiseChangedLanguageSettings(this,false);
  UserInput(this);
  ProcessFileActions(this);
  if (this->CurrentScreen == '2') {
    OS_ServiceOpenLink("http://www.rockstarwarehouse.com/");
    this->CurrentScreen = '+';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616b98` | **CALL** | `` | `(ram, 0x613f7c, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x616ba0` | **CALL** | `` | `(ram, 0x322780, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x616ba8` | **CALL** | `` | `(ram, 0x616bd8, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x616bac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x616bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x616bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x32, 1)` | Integer equality comparison (==) |
| 6 | `0x616bb4` | **CBRANCH** | `` | `(ram, 0x616bcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x616bc0` | **CALL** | `` | `(ram, 0x32f960, 8), (unique, 0x10000029, 8)` | Direct function call |
| 8 | `0x616bc0` | **COPY** | `(unique, 0x10000029, 8)` | `(const, 0x8530cc, 8)` | Direct copy/assignment of a value |
| 9 | `0x616bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1)` | Store value to memory address |
| 10 | `0x616bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x199, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x616bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 169 | 149 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x616b84 | — |
| block_1 | BlockNode | B1 | 0x616bb8 | — |
| block_2 | BlockNode | B2 | 0x616bcc | — |
| stmt_0 | StmtNode | call | 0x616b98 | 0 |
| expr_1 | ExprNode | None (ram, 0x613f7c, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | call | 0x616ba0 | 1 |
| expr_3 | ExprNode | None (ram, 0x322780, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | call | 0x616ba8 | 2 |
| expr_5 | ExprNode | None (ram, 0x616bd8, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x616bac | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x616bac | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x616bb0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x32, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x616bb4 | 6 |
| expr_13 | ExprNode | None (ram, 0x616bcc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x616bc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f960, 8), (unique, 0x10000029, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x616bc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000029, 8) (const, 0x8530cc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x616bc8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x616bc8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x199, 8) | — | — |
| stmt_22 | StmtNode | return | 0x616bd4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x616b98 | (ram, 0x613f7c, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x613f7c, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 1 | 0x616ba0 | (ram, 0x322780, 8)((register, 0x4000, 8)) |  | (ram, 0x322780, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x616ba8 | (ram, 0x616bd8, 8)((register, 0x4000, 8)) |  | (ram, 0x616bd8, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x616bac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x616bac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 5 | 0x616bb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x32, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x32, 1) | inferred |
| 6 | 0x616bb4 | if ((register, 0x108, 1)) goto (ram, 0x616bcc, 1) |  | (ram, 0x616bcc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x616bc0 | (ram, 0x32f960, 8)((unique, 0x10000029, 8)) |  | (ram, 0x32f960, 8), (unique, 0x10000029, 8) | inferred |
| 8 | 0x616bc0 | (unique, 0x10000029, 8) = copy((const, 0x8530cc, 8)) | (unique, 0x10000029, 8) | (const, 0x8530cc, 8) | inferred |
| 9 | 0x616bc8 | *((unique, 0xbc00, 8)) = (const, 0x2b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2b, 1) | exact |
| 10 | 0x616bc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x199, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x199, 8) | inferred |
| 11 | 0x616bd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x616b84\n0x616bb4"]
    BB1["Block 1\n0x616bb8\n0x616bc8"]
    BB2["Block 2\n0x616bcc\n0x616bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616b84 | 0x616bb4 | 0 | 2 |
| 1 | 0x616bb8 | 0x616bc8 | 1 | 1 |
| 2 | 0x616bcc | 0x616bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x616b84\n0x616bb7"]
    BB1["Block 1\n0x616bb8\n0x616bcb"]
    BB2["Block 2\n0x616bcc\n0x616bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x616b84 | 0x616bb7 | 13 |
| 1 | 0x616bb8 | 0x616bcb | 5 |
| 2 | 0x616bcc | 0x616bd7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613f7c, 8) |
| call_arg | callee: (ram, 0x322780, 8) |
| call_arg | callee: (ram, 0x616bd8, 8) |
| call_arg | callee: (ram, 0x32f960, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    InitialiseChangedLanguageSettings_callee["InitialiseChangedLanguageSettings"]
    Process -->|"call"| InitialiseChangedLanguageSettings_callee
    UserInput_callee["UserInput"]
    Process -->|"call"| UserInput_callee
    ProcessFileActions_callee["ProcessFileActions"]
    Process -->|"call"| ProcessFileActions_callee
    OS_ServiceOpenLink_callee["OS_ServiceOpenLink"]
    Process -->|"call"| OS_ServiceOpenLink_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseChangedLanguageSettings` | `CMenuManager` | `0x613f7c` | `0x616b98` | No | No |  |
| `UserInput` | `CMenuManager` | `0x322780` | `0x616ba0` | No | Yes | UserInput |
| `ProcessFileActions` | `CMenuManager` | `0x616bd8` | `0x616ba8` | No | No |  |
| `OS_ServiceOpenLink` | `—` | `0x32f960` | `0x616bc0` | No | Yes | OS_ServiceOpenLink |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879fb0` | — | — | INDIRECTION | No | Yes |
| `0x8d6428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::Process | CMenuManager | WRITE | Yes | Yes |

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

