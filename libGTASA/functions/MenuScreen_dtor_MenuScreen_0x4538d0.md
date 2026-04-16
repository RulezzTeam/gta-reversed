# Function: `~MenuScreen`

> **Qualified Name:** `MenuScreen::~MenuScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4538d0` |
| **Signature** | `void ~MenuScreen(MenuScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4538d0` .. `0x45390b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:975
DWARF DIE: 2cab80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~MenuScreen(MenuScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4538d0
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void ~MenuScreen(MenuScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:975
   DWARF DIE: 2cab80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~MenuScreen(MenuScreen * this) */

void __thiscall MenuScreen::~MenuScreen(MenuScreen *this)

{
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
  this->_vptr_MenuScreen = (_func_int **)&PTR__MenuScreen_00925a40;
  if (this->arrowTex != (RwTexture *)0x0) {
    RwTextureDestroy(this->arrowTex);
    this->arrowTex = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4538e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4538e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4538f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x1000002a, 8)` | Store value to memory address |
| 3 | `0x4538f0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x925a40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4538f0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4538f0` | **CAST** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 6 | `0x4538f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4538f4` | **CBRANCH** | `` | `(ram, 0x453900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4538f8` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x4538fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x4538fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x453908` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 80 | 82 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4538d0 | — |
| block_1 | BlockNode | B1 | 0x4538f8 | — |
| block_2 | BlockNode | B2 | 0x453900 | — |
| stmt_0 | StmtNode | load | 0x4538e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4538e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x4538f0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4538f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x925a40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4538f0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4538f0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4538f4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4538f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x453900, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x4538f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4538fc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4538fc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x453908 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4538e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4538e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x4538f0 | *((unique, 0x1000001a, 8)) = (unique, 0x1000002a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (unique, 0x1000002a, 8) | exact |
| 3 | 0x4538f0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x925a40, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x925a40, 8) | inferred |
| 4 | 0x4538f0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4538f0 | (unique, 0x1000002a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8) | inferred |
| 6 | 0x4538f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4538f4 | if ((unique, 0x31600, 1)) goto (ram, 0x453900, 1) |  | (ram, 0x453900, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4538f8 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4538fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 10 | 0x4538fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x453908 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4538d0\n0x4538f4"]
    BB1["Block 1\n0x4538f8\n0x4538fc"]
    BB2["Block 2\n0x453900\n0x453908"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4538d0 | 0x4538f4 | 0 | 2 |
| 1 | 0x4538f8 | 0x4538fc | 1 | 1 |
| 2 | 0x453900 | 0x453908 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4538d0\n0x4538f7"]
    BB1["Block 1\n0x4538f8\n0x4538ff"]
    BB2["Block 2\n0x453900\n0x45390b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4538d0 | 0x4538f7 | 10 |
| 1 | 0x4538f8 | 0x4538ff | 2 |
| 2 | 0x453900 | 0x45390b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001a, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _MenuScreen["~MenuScreen"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    _MenuScreen -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x4538f8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e7e0` | — | — | INDIRECTION | No | Yes |
| `0x8a71f8` | — | — | DATA | No | Yes |
| `0x925a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MenuScreen::~MenuScreen | MenuScreen | WRITE | Yes | Yes |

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
