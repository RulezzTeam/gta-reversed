# Function: `InitForTitle`

> **Qualified Name:** `MobileMenu::InitForTitle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x457588` |
| **Signature** | `void InitForTitle(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x457588` .. `0x4575ef` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5781
DWARF DIE: 2d01c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitForTitle(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x457588
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void InitForTitle(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x45729c | MobileMenu
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: FlowScreen @ 0x319850 | FlowScreen
 * CALLEE: AddAllItems @ 0x329b40 | MainMenuScreen
 * CALLEE: ProcessPending @ 0x456920 | MobileMenu
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: MobileMenu * | MobileMenu
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:5781
   DWARF DIE: 2d01c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitForTitle(MobileMenu * this) */

void __thiscall MobileMenu::InitForTitle(MobileMenu *this)

{
  FlowScreen *this_00;
  
  this->InitializedForSignOut = false;
  Load(this);
  this_00 = operator_new(0x78);
                    /* Begin: inline void MainMenuScreen(MainMenuScreen * this, bool isPause) */
  FlowScreen::FlowScreen(this_00,false,false);
  (this_00->super_MenuScreen)._vptr_MenuScreen = (_func_int **)&PTR__FlowScreen_00925ab0;
  MainMenuScreen::AddAllItems((MainMenuScreen *)this_00);
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (this->pendingScreen != (MenuScreen *)0x0) {
    ProcessPending(this);
  }
  this->pendingScreen = &this_00->super_MenuScreen;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x457598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x457598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45759c` | **CALL** | `` | `(ram, 0x45729c, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x4575a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x78, 8)` | Direct function call |
| 4 | `0x4575b4` | **CALL** | `` | `(ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 5 | `0x4575c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8)` | Store value to memory address |
| 6 | `0x4575c8` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x925ab0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4575c8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4575c8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4575c8` | **CAST** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 10 | `0x4575cc` | **CALL** | `` | `(ram, 0x329b40, 8), (unique, 0x10000066, 8)` | Direct function call |
| 11 | `0x4575cc` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x4575d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4575d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4575d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4575d4` | **CBRANCH** | `` | `(ram, 0x4575e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4575dc` | **CALL** | `` | `(ram, 0x456920, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x4575e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 18 | `0x4575e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4575e0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4575ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 179 | 149 |
| this | (register, 0x4000, 8) | ? | — | 25 | 175 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x457588 | — |
| block_1 | BlockNode | B1 | 0x4575d8 | — |
| block_2 | BlockNode | B2 | 0x4575e0 | — |
| stmt_0 | StmtNode | store | 0x457598 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x457598 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_4 | StmtNode | call | 0x45759c | 2 |
| expr_5 | ExprNode | None (ram, 0x45729c, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4575a4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x78, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4575b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4575c8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4575c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x925ab0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4575c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4575c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4575c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4575cc | 10 |
| expr_21 | ExprNode | None (ram, 0x329b40, 8), (unique, 0x10000066, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4575cc | 11 |
| expr_23 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4575d0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4575d0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4575d4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4575d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x4575e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4575dc | 16 |
| expr_33 | ExprNode | None (ram, 0x456920, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4575e0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4575e0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4575e0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4575ec | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x457598 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x457598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 2 | 0x45759c | (ram, 0x45729c, 8)((register, 0x4000, 8)) |  | (ram, 0x45729c, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4575a4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x78, 8) | inferred |
| 4 | 0x4575b4 | (ram, 0x319850, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x319850, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 5 | 0x4575c8 | *((unique, 0x10000056, 8)) = (unique, 0x1000005e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (unique, 0x1000005e, 8) | exact |
| 6 | 0x4575c8 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x925ab0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x925ab0, 8) | inferred |
| 7 | 0x4575c8 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4575c8 | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4575c8 | (unique, 0x1000005e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000002e, 8) | inferred |
| 10 | 0x4575cc | (ram, 0x329b40, 8)((unique, 0x10000066, 8)) |  | (ram, 0x329b40, 8), (unique, 0x10000066, 8) | inferred |
| 11 | 0x4575cc | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x4575d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4575d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 14 | 0x4575d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4575d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4575e0, 1) |  | (ram, 0x4575e0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4575dc | (ram, 0x456920, 8)((register, 0x4000, 8)) |  | (ram, 0x456920, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x4575e0 | *((unique, 0xc200, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000006e, 8) | exact |
| 18 | 0x4575e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 19 | 0x4575e0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4575ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x457588\n0x4575d4"]
    BB1["Block 1\n0x4575d8\n0x4575dc"]
    BB2["Block 2\n0x4575e0\n0x4575ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x457588 | 0x4575d4 | 0 | 2 |
| 1 | 0x4575d8 | 0x4575dc | 1 | 1 |
| 2 | 0x4575e0 | 0x4575ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x457588\n0x4575d7"]
    BB1["Block 1\n0x4575d8\n0x4575df"]
    BB2["Block 2\n0x4575e0\n0x4575ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x457588 | 0x4575d7 | 20 |
| 1 | 0x4575d8 | 0x4575df | 2 |
| 2 | 0x4575e0 | 0x4575ef | 4 |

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
| call_arg | callee: (ram, 0x319850, 8) |
| global_write | addr: (unique, 0x10000056, 8) |
| call_arg | callee: (ram, 0x329b40, 8) |
| call_arg | callee: (ram, 0x456920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitForTitle["InitForTitle"]
    InitForTitle_caller["InitForTitle"]
    InitForTitle_caller --> InitForTitle
    Load_callee["Load"]
    InitForTitle -->|"call"| Load_callee
    operator_new_callee["operator.new"]
    InitForTitle -->|"call"| operator_new_callee
    FlowScreen_callee["FlowScreen"]
    InitForTitle -->|"call"| FlowScreen_callee
    AddAllItems_callee["AddAllItems"]
    InitForTitle -->|"call"| AddAllItems_callee
    ProcessPending_callee["ProcessPending"]
    InitForTitle -->|"call"| ProcessPending_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitForTitle` | `MobileMenu` | `0x31c850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` | `0x45759c` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x4575a4` | No | Yes | operator.new |
| `FlowScreen` | `FlowScreen` | `0x319850` | `0x4575b4` | No | Yes | FlowScreen |
| `AddAllItems` | `MainMenuScreen` | `0x329b40` | `0x4575cc` | No | Yes | AddAllItems |
| `ProcessPending` | `MobileMenu` | `0x456920` | `0x4575dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4d8` | — | — | DATA | No | Yes |
| `0x31c85c` | MobileMenu::InitForTitle | MobileMenu | COMPUTED_CALL | Yes | Yes |
| `0x86e938` | — | — | INDIRECTION | No | Yes |
| `0x8a7880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::InitForTitle | MobileMenu | WRITE | Yes | Yes |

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

