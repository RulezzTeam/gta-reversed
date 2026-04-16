# Function: `SaveLoadFileError_SetUpErrorScreen`

> **Qualified Name:** `CMenuManager::SaveLoadFileError_SetUpErrorScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61acec` |
| **Signature** | `void SaveLoadFileError_SetUpErrorScreen(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x61acec` .. `0x61ad3b` |

## Function Metadata

**Comment:**

Frontend_PC.cpp:1442
DWARF DIE: af7b04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SaveLoadFileError_SetUpErrorScreen(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61acec
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void SaveLoadFileError_SetUpErrorScreen(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchToNewScreen @ 0x3230c0 | CMenuManager
 * TYPE: CMenuManager * | CMenuManager
 */

/* Frontend_PC.cpp:1442
   DWARF DIE: af7b04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SaveLoadFileError_SetUpErrorScreen(CMenuManager * this) */

void __thiscall CMenuManager::SaveLoadFileError_SetUpErrorScreen(CMenuManager *this)

{
                    /* Begin: inline int GetErrorCode(C_PcSave * this) */
  switch(PcSaveHelper.ErrorCode) {
  case 1:
  case 2:
  case 3:
    SwitchToNewScreen(this,'\x1e');
    return;
  case 4:
  case 5:
  case 6:
    SwitchToNewScreen(this,'\x1f');
    return;
  case 7:
    SwitchToNewScreen(this,' ');
    return;
  case 8:
  case 9:
  case 10:
    SwitchToNewScreen(this,'\x1d');
    return;
  default:
    return;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61ad14` | **BRANCHIND** | `` | `(ram, 0xd9b318, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x61ad1c` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1e, 1)` | Direct function call |
| 2 | `0x61ad1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x61ad1c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x61ad1c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 5 | `0x61ad24` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1f, 1)` | Direct function call |
| 6 | `0x61ad24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x61ad24` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x61ad24` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 9 | `0x61ad2c` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1d, 1)` | Direct function call |
| 10 | `0x61ad2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x61ad2c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x61ad2c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 13 | `0x61ad34` | **CALL** | `` | `(ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x20, 1)` | Direct function call |
| 14 | `0x61ad34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x61ad34` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61ad34` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 17 | `0x61ad38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x61ad38` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 47 | 60 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 45 | Edges: 44

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61acec | — |
| block_1 | BlockNode | B1 | 0x61ad38 | — |
| block_2 | BlockNode | B2 | 0x61ad28 | — |
| block_3 | BlockNode | B3 | 0x61ad30 | — |
| block_4 | BlockNode | B4 | 0x61ad20 | — |
| block_5 | BlockNode | B5 | 0x61ad18 | — |
| stmt_0 | StmtNode | branch | 0x61ad14 | 0 |
| expr_1 | ExprNode | None (ram, 0xd9b318, 4) | — | — |
| stmt_2 | StmtNode | call | 0x61ad1c | 1 |
| expr_3 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1e, 1) | — | — |
| stmt_4 | StmtNode | return | 0x61ad1c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x61ad1c | 3 |
| expr_7 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x3c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x61ad1c | 4 |
| expr_9 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_10 | StmtNode | call | 0x61ad24 | 5 |
| expr_11 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1f, 1) | — | — |
| stmt_12 | StmtNode | return | 0x61ad24 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x61ad24 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61ad24 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_18 | StmtNode | call | 0x61ad2c | 9 |
| expr_19 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1d, 1) | — | — |
| stmt_20 | StmtNode | return | 0x61ad2c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x61ad2c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x61ad2c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_26 | StmtNode | call | 0x61ad34 | 13 |
| expr_27 | ExprNode | None (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x20, 1) | — | — |
| stmt_28 | StmtNode | return | 0x61ad34 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x61ad34 | 15 |
| expr_31 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61ad34 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_34 | StmtNode | return | 0x61ad38 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61ad38 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61ad14 | goto *((ram, 0xd9b318, 4)) |  | (ram, 0xd9b318, 4) | inferred |
| 1 | 0x61ad1c | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x1e, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1e, 1) | inferred |
| 2 | 0x61ad1c | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x61ad1c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x3c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x3c, 4) | inferred |
| 4 | 0x61ad1c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 5 | 0x61ad24 | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x1f, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1f, 1) | inferred |
| 6 | 0x61ad24 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x61ad24 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x37, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x37, 4) | inferred |
| 8 | 0x61ad24 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 9 | 0x61ad2c | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x1d, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x1d, 1) | inferred |
| 10 | 0x61ad2c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x61ad2c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x2f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x2f, 4) | inferred |
| 12 | 0x61ad2c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 13 | 0x61ad34 | (ram, 0x3230c0, 8)((register, 0x4000, 8), (const, 0x20, 1)) |  | (ram, 0x3230c0, 8), (register, 0x4000, 8), (const, 0x20, 1) | inferred |
| 14 | 0x61ad34 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x61ad34 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x32, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x32, 4) | inferred |
| 16 | 0x61ad34 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 17 | 0x61ad38 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x61ad38 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x61acec\n0x61ad14"]
    BB1["Block 1\n0x61ad38\n0x61ad38"]
    BB2["Block 2\n0x61ad28\n0x61ad2c"]
    BB3["Block 3\n0x61ad30\n0x61ad34"]
    BB4["Block 4\n0x61ad20\n0x61ad24"]
    BB5["Block 5\n0x61ad18\n0x61ad1c"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61acec | 0x61ad14 | 0 | 5 |
| 1 | 0x61ad38 | 0x61ad38 | 1 | 0 |
| 2 | 0x61ad28 | 0x61ad2c | 1 | 0 |
| 3 | 0x61ad30 | 0x61ad34 | 1 | 0 |
| 4 | 0x61ad20 | 0x61ad24 | 1 | 0 |
| 5 | 0x61ad18 | 0x61ad1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x61acec\n0x61ad03"]
    BB1["Block 1\n0x61ad04\n0x61ad13"]
    BB2["Block 2\n0x61ad14\n0x61ad17"]
    BB3["Block 3\n0x61ad18\n0x61ad1f"]
    BB4["Block 4\n0x61ad20\n0x61ad27"]
    BB5["Block 5\n0x61ad28\n0x61ad2f"]
    BB6["Block 6\n0x61ad30\n0x61ad37"]
    BB7["Block 7\n0x61ad38\n0x61ad3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61acec | 0x61ad03 | 6 |
| 1 | 0x61ad04 | 0x61ad13 | 4 |
| 2 | 0x61ad14 | 0x61ad17 | 1 |
| 3 | 0x61ad18 | 0x61ad1f | 2 |
| 4 | 0x61ad20 | 0x61ad27 | 2 |
| 5 | 0x61ad28 | 0x61ad2f | 2 |
| 6 | 0x61ad30 | 0x61ad37 | 2 |
| 7 | 0x61ad38 | 0x61ad3b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 5, 4, 3, 2, 1 | out_edges=5 |
| indirect_branch | 0 | 0x61ad14 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3230c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3230c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3230c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveLoadFileError_SetUpErrorScreen["SaveLoadFileError_SetUpErrorScreen"]
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    SaveLoadFileError_SetUpErrorScreen -->|"call"| SwitchToNewScreen_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    SaveLoadFileError_SetUpErrorScreen -->|"call"| SwitchToNewScreen_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    SaveLoadFileError_SetUpErrorScreen -->|"call"| SwitchToNewScreen_callee
    SwitchToNewScreen_callee["SwitchToNewScreen"]
    SaveLoadFileError_SetUpErrorScreen -->|"call"| SwitchToNewScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61ad1c` | No | Yes | SwitchToNewScreen |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61ad24` | No | Yes | SwitchToNewScreen |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61ad2c` | No | Yes | SwitchToNewScreen |
| `SwitchToNewScreen` | `CMenuManager` | `0x3230c0` | `0x61ad34` | No | Yes | SwitchToNewScreen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a090` | — | — | INDIRECTION | No | Yes |
| `0x8d6880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CMenuManager::SaveLoadFileError_SetUpErrorScreen | CMenuManager | DATA | Yes | Yes |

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

