# Function: `Deselected`

> **Qualified Name:** `SelectScreen::SettingSelection::Deselected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463310` |
| **Signature** | `void Deselected(SettingSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::SettingSelection` |
| **Class** | `SettingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x463310` .. `0x46334b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1481
DWARF DIE: 2db1a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Deselected(SettingSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x463310
 * Qualified namespace: SelectScreen::SettingSelection
 * Class / struct (namespace): SettingSelection
 * Signature: void Deselected(SettingSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: bool | bool
 * TYPE: SettingSelection * | SettingSelection
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:1481
   DWARF DIE: 2db1a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Deselected(SettingSelection * this) */

void __thiscall SelectScreen::SettingSelection::Deselected(SettingSelection *this)

{
  bool bVar1;
  
  if (this->sliding != false) {
    this->sliding = false;
                    /* Begin: inline void PlaySelectSound(void) */
    bVar1 = NeedsAmazonDownload();
    if (!bVar1) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,1,0.0,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x463310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x463314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x463314` | **CBRANCH** | `` | `(ram, 0x463330, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x463320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x463320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x463324` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 7 | `0x46332c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x46332c` | **CBRANCH** | `` | `(ram, 0x463334, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x463330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x463348` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 11 | `0x463348` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x463348` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 17 | 27 | 10 |
| this | (register, 0x4000, 8) | ? | — | 128 | 129 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SettingSelection * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x463310 | — |
| block_1 | BlockNode | B1 | 0x463318 | — |
| block_2 | BlockNode | B2 | 0x463334 | — |
| block_3 | BlockNode | B3 | 0x463330 | — |
| stmt_0 | StmtNode | load | 0x463310 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x463310 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x463314 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x463314 | 3 |
| expr_7 | ExprNode | None (ram, 0x463330, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x463320 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x463320 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | call | 0x463324 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46332c | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x46332c | 8 |
| expr_17 | ExprNode | None (ram, 0x463334, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | return | 0x463330 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x463348 | 10 |
| expr_21 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | return | 0x463348 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x463348 | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x463310 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x463314 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x463314 | if ((unique, 0x31500, 1)) goto (ram, 0x463330, 1) |  | (ram, 0x463330, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x463320 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x463320 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x463324 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 7 | 0x46332c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x46332c | if ((unique, 0x30c00, 1)) goto (ram, 0x463334, 1) |  | (ram, 0x463334, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x463330 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x463348 | (ram, 0x31f390, 8)((unique, 0x10000013, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000013, 8), (const, 0x1, 4), (cons... | inferred |
| 11 | 0x463348 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x463348 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x463310\n0x463314"]
    BB1["Block 1\n0x463318\n0x46332c"]
    BB2["Block 2\n0x463334\n0x463348"]
    BB3["Block 3\n0x463330\n0x463330"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463310 | 0x463314 | 0 | 2 |
| 1 | 0x463318 | 0x46332c | 1 | 2 |
| 2 | 0x463334 | 0x463348 | 1 | 0 |
| 3 | 0x463330 | 0x463330 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x463310\n0x463317"]
    BB1["Block 1\n0x463318\n0x46332f"]
    BB2["Block 2\n0x463330\n0x463333"]
    BB3["Block 3\n0x463334\n0x46334b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x463310 | 0x463317 | 2 |
| 1 | 0x463318 | 0x46332f | 6 |
| 2 | 0x463330 | 0x463333 | 1 |
| 3 | 0x463334 | 0x46334b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Deselected["Deselected"]
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Deselected -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Deselected -->|"call"| ReportFrontendAudioEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x463324` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x463348` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ecc8` | — | — | INDIRECTION | No | Yes |
| `0x8a8758` | — | — | DATA | No | Yes |
| `0x925fd0` | — | — | DATA | No | Yes |
| `0x926250` | — | — | DATA | No | Yes |

## Class Context: `SettingSelection`

```mermaid
classDiagram
    class SettingSelection {
        MenuSelection super_MenuSelection
        MobileSetting forSetting
        float curMoveReq
        float sliderX1
        float sliderX2
        HandleInput()
        ~SettingSelection()
        Render()
        HandleInput()
        SetDefault()
    }
    note "No inheritance relations found"
```

