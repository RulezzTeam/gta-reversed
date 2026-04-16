# Function: `MenuScreen`

> **Qualified Name:** `MenuScreen::MenuScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45387c` |
| **Signature** | `void MenuScreen(MenuScreen * this, bool withBack)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x45387c` .. `0x4538cf` |

## Function Metadata

**Comment:**

MobileMenu.cpp:970
DWARF DIE: 2cab15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MenuScreen(MenuScreen * this, bool withBack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45387c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void MenuScreen(MenuScreen * this, bool withBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * TYPE: RwTexture * | RwTexture
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:970
   DWARF DIE: 2cab15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MenuScreen(MenuScreen * this, bool withBack) */

void __thiscall MenuScreen::MenuScreen(MenuScreen *this,bool withBack)

{
  RwTexture *pRVar1;
  
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
  this->_vptr_MenuScreen = (_func_int **)&PTR__MenuScreen_00925a40;
  this->hasBack = withBack;
  pRVar1 = TextureDatabaseRuntime::GetTexture("menu_selector");
  pRVar1->refCount = pRVar1->refCount + 1;
  this->arrowTex = pRVar1;
  this->opacity = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4538a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 1 | `0x4538a4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4538a4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4538a4` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x4538a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 5 | `0x4538a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4538ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x10000009, 8)` | Direct function call |
| 7 | `0x4538ac` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x83ae14, 8)` | Direct copy/assignment of a value |
| 8 | `0x4538b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x4538b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4538b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x4538b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x4538b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4538bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x4538bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4538c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x4538c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4538cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 43 | 108 | 65 |
| this | (register, 0x4000, 8) | ? | — | 105 | 110 | 5 |
| withBack | (register, 0x4008, 1) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| withBack | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45387c | — |
| stmt_0 | StmtNode | store | 0x4538a4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4538a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4538a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4538a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4538a8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4538a8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4538ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x10000009, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4538ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 8) (const, 0x83ae14, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4538b0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4538b0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4538b4 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4538b8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4538b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4538bc | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4538bc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x4538c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4538c0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | return | 0x4538cc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4538a4 | *((unique, 0x10000019, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000049, 8) | exact |
| 1 | 0x4538a4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 2 | 0x4538a4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4538a4 | (unique, 0x10000049, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x4538a8 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 5 | 0x4538a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x4538ac | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x10000009, 8) | inferred |
| 7 | 0x4538ac | (unique, 0x10000009, 8) = copy((const, 0x83ae14, 8)) | (unique, 0x10000009, 8) | (const, 0x83ae14, 8) | inferred |
| 8 | 0x4538b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x4538b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 10 | 0x4538b4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 11 | 0x4538b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x4538b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 13 | 0x4538bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x4538bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4538c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x4538c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x4538cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45387c\n0x4538cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45387c | 0x4538cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45387c\n0x4538cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45387c | 0x4538cf | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | withBack | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000019, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MenuScreen["MenuScreen"]
    GetTexture_callee["GetTexture"]
    MenuScreen -->|"call"| GetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x4538ac` | No | Yes | GetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e7d8` | — | — | INDIRECTION | No | Yes |
| `0x8a71d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MenuScreen::MenuScreen | MenuScreen | WRITE | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
