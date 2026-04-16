# Function: `CheckHover`

> **Qualified Name:** `CMenuManager::CheckHover`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61ad3c` |
| **Signature** | `bool8 CheckHover(CMenuManager * this, Int32 bleft, Int32 bright, Int32 btop, Int32 bbottom)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x61ad3c` .. `0x61ad73` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1478
DWARF DIE: af7b48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 CheckHover(CMenuManager * this, Int32 bleft, Int32 bright, Int32 btop, Int32 bbottom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61ad3c
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: bool8 CheckHover(CMenuManager * this, Int32 bleft, Int32 bright, Int32 btop, Int32 bbottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1478
   DWARF DIE: af7b48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 CheckHover(CMenuManager * this, Int32 bleft, Int32 bright, Int32
   btop, Int32 bbottom) */

bool8 __thiscall
CMenuManager::CheckHover(CMenuManager *this,Int32 bleft,Int32 bright,Int32 btop,Int32 bbottom)

{
  if ((((bleft < this->MousePosX) && (this->MousePosX < bright)) && (btop < this->MousePosY)) &&
     (this->MousePosY < bbottom)) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ad3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x61ad3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x61ad44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x61ad44` | **CBRANCH** | `` | `(ram, 0x61ad6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61ad4c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 5 | `0x61ad4c` | **CBRANCH** | `` | `(ram, 0x61ad6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61ad50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x61ad50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x61ad58` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4018, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x61ad58` | **CBRANCH** | `` | `(ram, 0x61ad6c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x61ad60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 11 | `0x61ad60` | **CBRANCH** | `` | `(ram, 0x61ad6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 12 | `0x61ad68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x61ad68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x61ad70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x61ad70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bleft | (register, 0x4008, 4) | ? | — | 13 | 13 | 0 |
| btop | (register, 0x4018, 4) | ? | — | 39 | 39 | 0 |
| bright | (register, 0x4010, 4) | ? | — | 24 | 24 | 0 |
| bbottom | (register, 0x4020, 4) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | 123 | 124 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bleft | typedef Int32 sdword | 1 |
| btop | typedef Int32 sdword | 1 |
| bright | typedef Int32 sdword | 1 |
| bbottom | typedef Int32 sdword | 1 |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61ad3c | — |
| block_1 | BlockNode | B1 | 0x61ad48 | — |
| block_2 | BlockNode | B2 | 0x61ad50 | — |
| block_3 | BlockNode | B3 | 0x61ad5c | — |
| block_4 | BlockNode | B4 | 0x61ad6c | — |
| block_5 | BlockNode | B5 | 0x61ad64 | — |
| stmt_0 | StmtNode | load | 0x61ad3c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61ad3c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61ad44 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x61ad44 | 3 |
| expr_7 | ExprNode | None (ram, 0x61ad6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x61ad4c | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x61ad4c | 5 |
| expr_11 | ExprNode | None (ram, 0x61ad6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | load | 0x61ad50 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61ad50 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x61ad58 | 8 |
| expr_17 | ExprNode | (unique, 0x2b00, 1) (register, 0x4018, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x61ad58 | 9 |
| expr_19 | ExprNode | None (ram, 0x61ad6c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x61ad60 | 10 |
| expr_21 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x61ad60 | 11 |
| expr_23 | ExprNode | None (ram, 0x61ad6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_24 | StmtNode | return | 0x61ad68 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x61ad68 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | return | 0x61ad70 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x61ad70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ad3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x61ad3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 2 | 0x61ad44 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x61ad44 | if ((unique, 0x2b00, 1)) goto (ram, 0x61ad6c, 1) |  | (ram, 0x61ad6c, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x61ad4c | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x61ad4c | if ((unique, 0x2200, 1)) goto (ram, 0x61ad6c, 1) |  | (ram, 0x61ad6c, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x61ad50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x61ad50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 8 | 0x61ad58 | (unique, 0x2b00, 1) = int_sless((register, 0x4018, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4018, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x61ad58 | if ((unique, 0x2b00, 1)) goto (ram, 0x61ad6c, 1) |  | (ram, 0x61ad6c, 1), (unique, 0x2b00, 1) | inferred |
| 10 | 0x61ad60 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 11 | 0x61ad60 | if ((unique, 0x2200, 1)) goto (ram, 0x61ad6c, 1) |  | (ram, 0x61ad6c, 1), (unique, 0x2200, 1) | inferred |
| 12 | 0x61ad68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x61ad68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x61ad70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x61ad70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61ad3c\n0x61ad44"]
    BB1["Block 1\n0x61ad48\n0x61ad4c"]
    BB2["Block 2\n0x61ad50\n0x61ad58"]
    BB3["Block 3\n0x61ad5c\n0x61ad60"]
    BB4["Block 4\n0x61ad6c\n0x61ad70"]
    BB5["Block 5\n0x61ad64\n0x61ad68"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61ad3c | 0x61ad44 | 0 | 2 |
| 1 | 0x61ad48 | 0x61ad4c | 1 | 2 |
| 2 | 0x61ad50 | 0x61ad58 | 1 | 2 |
| 3 | 0x61ad5c | 0x61ad60 | 1 | 2 |
| 4 | 0x61ad6c | 0x61ad70 | 4 | 0 |
| 5 | 0x61ad64 | 0x61ad68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61ad3c\n0x61ad47"]
    BB1["Block 1\n0x61ad48\n0x61ad4f"]
    BB2["Block 2\n0x61ad50\n0x61ad5b"]
    BB3["Block 3\n0x61ad5c\n0x61ad63"]
    BB4["Block 4\n0x61ad64\n0x61ad6b"]
    BB5["Block 5\n0x61ad6c\n0x61ad73"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61ad3c | 0x61ad47 | 3 |
| 1 | 0x61ad48 | 0x61ad4f | 2 |
| 2 | 0x61ad50 | 0x61ad5b | 3 |
| 3 | 0x61ad5c | 0x61ad63 | 2 |
| 4 | 0x61ad64 | 0x61ad6b | 2 |
| 5 | 0x61ad6c | 0x61ad73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bleft | typedef Int32 sdword |
| parameter | btop | typedef Int32 sdword |
| parameter | bright | typedef Int32 sdword |
| parameter | bbottom | typedef Int32 sdword |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckHover["CheckHover"]
    CheckHover_caller["CheckHover"]
    CheckHover_caller --> CheckHover
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckHover` | `CMenuManager` | `0x325460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943ae0` | — | — | DATA | No | Yes |
| `0x32546c` | CMenuManager::CheckHover | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x87a098` | — | — | INDIRECTION | No | Yes |
| `0x8d6898` | — | — | DATA | No | Yes |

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

