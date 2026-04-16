# Function: `CheckFrontEndDownInput`

> **Qualified Name:** `CMenuManager::CheckFrontEndDownInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617c04` |
| **Signature** | `bool8 CheckFrontEndDownInput(CMenuManager * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x617c04` .. `0x617c57` |

## Function Metadata

**Comment:**

Frontend.cpp:2346
DWARF DIE: aed8d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 CheckFrontEndDownInput(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x617c04
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckFrontEndDownInput(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: int | int
 * TYPE: CPad * | CPad
 */

/* Frontend.cpp:2346
   DWARF DIE: aed8d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 CheckFrontEndDownInput(CMenuManager * this) */

bool8 __thiscall CMenuManager::CheckFrontEndDownInput(CMenuManager *this)

{
  int iVar1;
  CPad *pCVar2;
  
  CPad::GetPad(0);
                    /* Begin: inline bool GetDownArrowJustDown(CPad * this) */
  iVar1 = LIB_KeyboardPressed(KK_ARROWDOWN);
  if (iVar1 != 0) {
    return '\x01';
  }
  pCVar2 = CPad::GetPad(0);
                    /* Begin: inline bool DPadDownJustDown(CPad * this) */
  if ((pCVar2->NewState).DPadDown != 0) {
    return (pCVar2->OldState).DPadDown == 0;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617c10` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x617c18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (const, 0x50, 4)` | Direct function call |
| 2 | `0x617c1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x617c1c` | **CBRANCH** | `` | `(ram, 0x617c2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x617c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x617c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x617c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x617c30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x617c30` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x617c30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x617c34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x617c34` | **CBRANCH** | `` | `(ram, 0x617c4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x617c38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x617c38` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x617c38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000031, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x617c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 16 | `0x617c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x617c48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 18 | `0x617c54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x617c54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (register, 0x4000, 4) | ? | — | 13 | 14 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 135 | 108 |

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
| block_0 | BlockNode | B0 | 0x617c04 | — |
| block_1 | BlockNode | B1 | 0x617c2c | — |
| block_2 | BlockNode | B2 | 0x617c4c | — |
| block_3 | BlockNode | B3 | 0x617c38 | — |
| block_4 | BlockNode | B4 | 0x617c20 | — |
| stmt_0 | StmtNode | call | 0x617c10 | 0 |
| expr_1 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x617c18 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (const, 0x50, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x617c1c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x617c1c | 3 |
| expr_7 | ExprNode | None (ram, 0x617c2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x617c28 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x617c28 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x617c2c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x617c30 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x617c30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x617c30 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x12, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x617c34 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x617c34 | 11 |
| expr_23 | ExprNode | None (ram, 0x617c4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x617c38 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x617c38 | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x617c38 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000031, 8), (const, 0x12, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x617c3c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | return | 0x617c48 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x617c48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | return | 0x617c54 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x617c54 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x617c10 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x617c18 | (register, 0x4000, 4) = (ram, 0x319020, 8)((const, 0x50, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (const, 0x50, 4) | inferred |
| 2 | 0x617c1c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x617c1c | if ((unique, 0x31500, 1)) goto (ram, 0x617c2c, 1) |  | (ram, 0x617c2c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x617c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x617c28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x617c2c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 7 | 0x617c30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x617c30 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x617c30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x12, 8) | inferred |
| 10 | 0x617c34 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x617c34 | if ((unique, 0x31500, 1)) goto (ram, 0x617c4c, 1) |  | (ram, 0x617c4c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x617c38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x617c38 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x617c38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000031, 8), (const, 0x12, 8) | inferred |
| 15 | 0x617c3c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 16 | 0x617c48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x617c48 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 18 | 0x617c54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x617c54 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617c04\n0x617c1c"]
    BB1["Block 1\n0x617c2c\n0x617c34"]
    BB2["Block 2\n0x617c4c\n0x617c54"]
    BB3["Block 3\n0x617c38\n0x617c48"]
    BB4["Block 4\n0x617c20\n0x617c28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617c04 | 0x617c1c | 0 | 2 |
| 1 | 0x617c2c | 0x617c34 | 1 | 2 |
| 2 | 0x617c4c | 0x617c54 | 1 | 0 |
| 3 | 0x617c38 | 0x617c48 | 1 | 0 |
| 4 | 0x617c20 | 0x617c28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x617c04\n0x617c1f"]
    BB1["Block 1\n0x617c20\n0x617c2b"]
    BB2["Block 2\n0x617c2c\n0x617c37"]
    BB3["Block 3\n0x617c38\n0x617c4b"]
    BB4["Block 4\n0x617c4c\n0x617c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x617c04 | 0x617c1f | 7 |
| 1 | 0x617c20 | 0x617c2b | 3 |
| 2 | 0x617c2c | 0x617c37 | 3 |
| 3 | 0x617c38 | 0x617c4b | 5 |
| 4 | 0x617c4c | 0x617c57 | 3 |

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
    CheckFrontEndDownInput["CheckFrontEndDownInput"]
    CheckFrontEndDownInput_caller["CheckFrontEndDownInput"]
    CheckFrontEndDownInput_caller --> CheckFrontEndDownInput
    GetPad_callee["GetPad"]
    CheckFrontEndDownInput -->|"call"| GetPad_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    CheckFrontEndDownInput -->|"call"| LIB_KeyboardPressed_callee
    GetPad_callee["GetPad"]
    CheckFrontEndDownInput -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckFrontEndDownInput` | `CMenuManager` | `0x323190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x617c10` | No | Yes | GetPad |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x617c18` | No | Yes | LIB_KeyboardPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x617c2c` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942978` | — | — | DATA | No | Yes |
| `0x32319c` | CMenuManager::CheckFrontEndDownInput | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a000` | — | — | INDIRECTION | No | Yes |
| `0x8d6568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CMenuManager::CheckFrontEndDownInput | CMenuManager | WRITE | Yes | Yes |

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

