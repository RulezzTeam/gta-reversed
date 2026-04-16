# Function: `CheckFrontEndRightInput`

> **Qualified Name:** `CMenuManager::CheckFrontEndRightInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617cac` |
| **Signature** | `bool8 CheckFrontEndRightInput(CMenuManager * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x617cac` .. `0x617cff` |

## Function Metadata

**Comment:**

Frontend.cpp:2379
DWARF DIE: aed9d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CheckFrontEndRightInput(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617cac
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckFrontEndRightInput(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * TYPE: CPad * | CPad
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: int | int
 */

/* Frontend.cpp:2379
   DWARF DIE: aed9d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CheckFrontEndRightInput(CMenuManager * this) */

bool8 __thiscall CMenuManager::CheckFrontEndRightInput(CMenuManager *this)

{
  int iVar1;
  CPad *pCVar2;
  
  CPad::GetPad(0);
                    /* Begin: inline bool GetRightArrowJustDown(CPad * this) */
  iVar1 = LIB_KeyboardPressed(KK_ARROWRIGHT);
  if (iVar1 != 0) {
    return '\x01';
  }
  pCVar2 = CPad::GetPad(0);
                    /* Begin: inline bool DPadRightJustDown(CPad * this) */
  if ((pCVar2->NewState).DPadRight != 0) {
    return (pCVar2->OldState).DPadRight == 0;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617cb8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x617cc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x52, 4)` | Direct function call |
| 2 | `0x617cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x617cc4` | **CBRANCH** | `` | `(ram, 0x617cd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x617cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x617cd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x617cd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x617cd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x617cd8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x617cd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x617cdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x617cdc` | **CBRANCH** | `` | `(ram, 0x617cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x617ce0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x617ce0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x617ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000031, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x617ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x617cf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x617cf0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 18 | `0x617cfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x617cfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 135 | 108 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 13 | 14 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x617cac | — |
| block_1 | BlockNode | B1 | 0x617cd4 | — |
| block_2 | BlockNode | B2 | 0x617cf4 | — |
| block_3 | BlockNode | B3 | 0x617ce0 | — |
| block_4 | BlockNode | B4 | 0x617cc8 | — |
| stmt_0 | StmtNode | call | 0x617cb8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x617cc0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x52, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x617cc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x617cc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x617cd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x617cd0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x617cd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x617cd4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x617cd8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x617cd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x617cd8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x16, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x617cdc | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x617cdc | 11 |
| expr_23 | ExprNode | None (ram, 0x617cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x617ce0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x617ce0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x617ce0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000031, 8), (const, 0x16, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x617ce4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | return | 0x617cf0 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x617cf0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x617cfc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x617cfc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617cb8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x617cc0 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x52, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x52, 4) | inferred |
| 2 | 0x617cc4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x617cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x617cd4, 1) |  | (ram, 0x617cd4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x617cd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x617cd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x617cd4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 7 | 0x617cd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x617cd8 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x617cd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x16, 8) | inferred |
| 10 | 0x617cdc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x617cdc | if ((unique, 0x31500, 1)) goto (ram, 0x617cf4, 1) |  | (ram, 0x617cf4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x617ce0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x617ce0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x617ce0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000031, 8), (const, 0x16, 8) | inferred |
| 15 | 0x617ce4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x617cf0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x617cf0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 18 | 0x617cfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x617cfc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617cac\n0x617cc4"]
    BB1["Block 1\n0x617cd4\n0x617cdc"]
    BB2["Block 2\n0x617cf4\n0x617cfc"]
    BB3["Block 3\n0x617ce0\n0x617cf0"]
    BB4["Block 4\n0x617cc8\n0x617cd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617cac | 0x617cc4 | 0 | 2 |
| 1 | 0x617cd4 | 0x617cdc | 1 | 2 |
| 2 | 0x617cf4 | 0x617cfc | 1 | 0 |
| 3 | 0x617ce0 | 0x617cf0 | 1 | 0 |
| 4 | 0x617cc8 | 0x617cd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617cac\n0x617cc7"]
    BB1["Block 1\n0x617cc8\n0x617cd3"]
    BB2["Block 2\n0x617cd4\n0x617cdf"]
    BB3["Block 3\n0x617ce0\n0x617cf3"]
    BB4["Block 4\n0x617cf4\n0x617cff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617cac | 0x617cc7 | 7 |
| 1 | 0x617cc8 | 0x617cd3 | 3 |
| 2 | 0x617cd4 | 0x617cdf | 3 |
| 3 | 0x617ce0 | 0x617cf3 | 5 |
| 4 | 0x617cf4 | 0x617cff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckFrontEndRightInput["CheckFrontEndRightInput"]
    CheckFrontEndRightInput_caller["CheckFrontEndRightInput"]
    CheckFrontEndRightInput_caller --> CheckFrontEndRightInput
    GetPad_callee["GetPad"]
    CheckFrontEndRightInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    CheckFrontEndRightInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    CheckFrontEndRightInput -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckFrontEndRightInput` | `CMenuManager` | `0x31dbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x617cb8` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x617cc0` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x617cd4` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fea0` | — | — | DATA | No | Yes |
| `0x31dbec` | CMenuManager::CheckFrontEndRightInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a010` | — | — | INDIRECTION | No | Yes |
| `0x8d65a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CMenuManager::CheckFrontEndRightInput | CMenuManager | WRITE | Yes | Yes |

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

