# Function: `Update`

> **Qualified Name:** `MainMenuScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45872c` |
| **Signature** | `void Update(MainMenuScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `MainMenuScreen` |
| **Class** | `MainMenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x45872c` .. `0x458793` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4998
DWARF DIE: 2d1678
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(MainMenuScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45872c
 * Qualified namespace: MainMenuScreen
 * Class / struct (namespace): MainMenuScreen
 * Signature: void Update(MainMenuScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_KeyboardState @ 0x32c3e0 | (global)
 * CALLEE: Update @ 0x31abf0 | FlowScreen
 * TYPE: MainMenuScreen * | MainMenuScreen
 * TYPE: OSPointerState | OSPointerState
 * TYPE: float | float
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* MobileMenu.cpp:4998
   DWARF DIE: 2d1678
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(MainMenuScreen * this, float deltaTime) */

void __thiscall MainMenuScreen::Update(MainMenuScreen *this,float deltaTime)

{
  OSPointerState OVar1;
  
  if (((this->super_FlowScreen).super_MenuScreen.field_0x15 == '\0') &&
     (OVar1 = LIB_KeyboardState(KK_ESCAPE), OVar1 == OSPS_ButtonDown)) {
                    /* Begin: inline void OnExit(void) */
    RsGlobal.quit = 1;
    return;
  }
  FlowScreen::Update(&this->super_FlowScreen,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x458740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x458740` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x458740` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x458740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x458748` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x458748` | **CBRANCH** | `` | `(ram, 0x45877c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x458750` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x458750` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x458754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 9 | `0x458758` | **CBRANCH** | `` | `(ram, 0x45877c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x458768` | **COPY** | `(ram, 0xd9b334, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 11 | `0x458778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x458778` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 13 | `0x45877c` | **MULTIEQUAL** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (ram, 0xd9b334, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x458790` | **CALL** | `` | `(ram, 0x31abf0, 8), (unique, 0x10000040, 8), (register, 0x5000, 4)` | Direct function call |
| 15 | `0x458790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x458790` | **INDIRECT** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x458790` | **COPY** | `(ram, 0xd9b334, 4)` | `(ram, 0xd9b334, 4)` | Direct copy/assignment of a value |
| 18 | `0x458790` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 189 | 194 | 5 |
| OVar1 | (register, 0x4000, 4) | ? | — | 29 | 35 | 6 |
| deltaTime | (register, 0x5000, 4) | ? | — | 82 | 82 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MainMenuScreen * | 1 |
| deltaTime | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45872c | — |
| block_1 | BlockNode | B1 | 0x45874c | — |
| block_2 | BlockNode | B2 | 0x45877c | — |
| block_3 | BlockNode | B3 | 0x45875c | — |
| stmt_0 | StmtNode | load | 0x458740 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x458740 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x458740 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x458740 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x15, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x458748 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x458748 | 5 |
| expr_11 | ExprNode | None (ram, 0x45877c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x458750 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32c3e0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x458750 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x458754 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x458758 | 9 |
| expr_19 | ExprNode | None (ram, 0x45877c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x458768 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b334, 4) (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | return | 0x458778 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x458778 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45877c | 13 |
| expr_27 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | — | — |
| stmt_28 | StmtNode | call | 0x458790 | 14 |
| expr_29 | ExprNode | None (ram, 0x31abf0, 8), (unique, 0x10000040, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | return | 0x458790 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x458790 | 16 |
| expr_33 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x458790 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b334, 4) (ram, 0xd9b334, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x458790 | 18 |
| expr_37 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x458740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x458740 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x458740 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x458740 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x15, 8) | inferred |
| 4 | 0x458748 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x458748 | if ((unique, 0x31300, 1)) goto (ram, 0x45877c, 1) |  | (ram, 0x45877c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x458750 | (register, 0x4000, 4) = (ram, 0x32c3e0, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32c3e0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x458750 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x1d, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x1d, 4) | inferred |
| 8 | 0x458754 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 9 | 0x458758 | if ((register, 0x108, 1)) goto (ram, 0x45877c, 1) |  | (ram, 0x45877c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x458768 | (ram, 0xd9b334, 4) = copy((const, 0x1, 4)) | (ram, 0xd9b334, 4) | (const, 0x1, 4) | inferred |
| 11 | 0x458778 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x458778 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 13 | 0x45877c | (ram, 0xd9b334, 4) = phi((ram, 0xd9b334, 4), (ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (ram, 0xd9b334, 4) | inferred |
| 14 | 0x458790 | (ram, 0x31abf0, 8)((unique, 0x10000040, 8), (register, 0x5000, 4)) |  | (ram, 0x31abf0, 8), (unique, 0x10000040, 8), (register, 0x5000, 4) | inferred |
| 15 | 0x458790 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x458790 | (ram, 0xd9b334, 4) = indirect((ram, 0xd9b334, 4), (const, 0x52, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4), (const, 0x52, 4) | inferred |
| 17 | 0x458790 | (ram, 0xd9b334, 4) = copy((ram, 0xd9b334, 4)) | (ram, 0xd9b334, 4) | (ram, 0xd9b334, 4) | inferred |
| 18 | 0x458790 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x45872c\n0x458748"]
    BB1["Block 1\n0x45874c\n0x458758"]
    BB2["Block 2\n0x45877c\n0x458790"]
    BB3["Block 3\n0x45875c\n0x458778"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45872c | 0x458748 | 0 | 2 |
| 1 | 0x45874c | 0x458758 | 1 | 2 |
| 2 | 0x45877c | 0x458790 | 2 | 0 |
| 3 | 0x45875c | 0x458778 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x45872c\n0x45874b"]
    BB1["Block 1\n0x45874c\n0x45875b"]
    BB2["Block 2\n0x45875c\n0x45877b"]
    BB3["Block 3\n0x45877c\n0x458793"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45872c | 0x45874b | 8 |
| 1 | 0x45874c | 0x45875b | 4 |
| 2 | 0x45875c | 0x45877b | 8 |
| 3 | 0x45877c | 0x458793 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MainMenuScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c3e0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31abf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    LIB_KeyboardState_callee["LIB_KeyboardState"]
    Update -->|"call"| LIB_KeyboardState_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x458750` | No | Yes | LIB_KeyboardState |
| `Update` | `FlowScreen` | `0x31abf0` | `0x458790` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ea08` | — | — | INDIRECTION | No | Yes |
| `0x8a7b60` | — | — | DATA | No | Yes |
| `0x925ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MainMenuScreen::Update | MainMenuScreen | WRITE | Yes | Yes |

## Class Context: `MainMenuScreen`

```mermaid
classDiagram
    class MainMenuScreen {
        FlowScreen super_FlowScreen
        HasCPSave()
        AddAllItems()
        AddAllItems()
        virtual ~MainMenuScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925aa0`
