# Function: `InitForDownload`

> **Qualified Name:** `MobileMenu::InitForDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4575f0` |
| **Signature** | `void InitForDownload(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4575f0` .. `0x457637` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5794
DWARF DIE: 2d023f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForDownload(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4575f0
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForDownload(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: DownloadScreen @ 0x3207c0 | DownloadScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 * TYPE: DownloadScreen * | DownloadScreen
 */

/* MobileMenu.cpp:5794
   DWARF DIE: 2d023f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForDownload(MobileMenu * this) */

void __thiscall MobileMenu::InitForDownload(MobileMenu *this)

{
  DownloadScreen *this_00;
  
  this->InitializedForSignOut = false;
  Load(this);
  this_00 = operator_new(0x68);
  DownloadScreen::DownloadScreen(this_00);
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = (MenuScreen *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x457604` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x45760c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x68, 8)` | Direct function call |
| 4 | `0x457614` | **CALL** | `` | `(ram, 0x3207c0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x457618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x457618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x45761c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x45761c` | **CBRANCH** | `` | `(ram, 0x457628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x457624` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x457628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003d, 8)` | Store value to memory address |
| 11 | `0x457628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x457628` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x457634` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 123 | 98 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 124 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4575f0 | — |
| block_1 | BlockNode | B1 | 0x457620 | — |
| block_2 | BlockNode | B2 | 0x457628 | — |
| stmt_0 | StmtNode | store | 0x457600 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457600 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_4 | StmtNode | call | 0x457604 | 2 |
| expr_5 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x45760c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | call | 0x457614 | 4 |
| expr_9 | ExprNode | None (ram, 0x3207c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x457618 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x457618 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45761c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x45761c | 8 |
| expr_17 | ExprNode | None (ram, 0x457628, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x457624 | 9 |
| expr_19 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x457628 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x457628 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x457628 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x457634 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457600 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 2 | 0x457604 | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x45760c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x68, 8) | inferred |
| 4 | 0x457614 | (ram, 0x3207c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3207c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x457618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x457618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x45761c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x45761c | if ((unique, 0x31600, 1)) goto (ram, 0x457628, 1) |  | (ram, 0x457628, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x457624 | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x457628 | *((unique, 0xc200, 8)) = (unique, 0x1000003d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000003d, 8) | exact |
| 11 | 0x457628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x457628 | (unique, 0x1000003d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x457634 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4575f0\n0x45761c"]
    BB1["Block 1\n0x457620\n0x457624"]
    BB2["Block 2\n0x457628\n0x457634"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4575f0 | 0x45761c | 0 | 2 |
| 1 | 0x457620 | 0x457624 | 1 | 1 |
| 2 | 0x457628 | 0x457634 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4575f0\n0x45761f"]
    BB1["Block 1\n0x457620\n0x457627"]
    BB2["Block 2\n0x457628\n0x457637"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4575f0 | 0x45761f | 12 |
| 1 | 0x457620 | 0x457627 | 2 |
| 2 | 0x457628 | 0x457637 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x45729c, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x3207c0, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForDownload["InitForDownload"]
    InitForDownload_caller["InitForDownload"]
    InitForDownload_caller --> InitForDownload
    Load_callee["Load"]
    InitForDownload -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForDownload -->|"call"| operator_new_callee
    DownloadScreen_callee["DownloadScreen"]
    InitForDownload -->|"call"| DownloadScreen_callee
    ProcessPending_callee["ProcessPending"]
    InitForDownload -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForDownload` | `MobileMenu` | `0x31e6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` | `0x457604` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45760c` | No | Yes | operator.new |
| `DownloadScreen` | `DownloadScreen` | `0x3207c0` | `0x457614` | No | Yes | DownloadScreen |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x457624` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940418` | — | — | DATA | No | Yes |
| `0x31e6dc` | MobileMenu::InitForDownload | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e940` | — | — | INDIRECTION | No | Yes |
| `0x8a78a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::InitForDownload | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

