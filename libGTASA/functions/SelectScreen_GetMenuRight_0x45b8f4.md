# Function: `GetMenuRight`

> **Qualified Name:** `SelectScreen::GetMenuRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b8f4` |
| **Signature** | `float GetMenuRight(SelectScreen * this)` |
| **Return Type** | `float` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x45b8f4` .. `0x45b94b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1680
DWARF DIE: 2d4919
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetMenuRight(SelectScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b8f4
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: float GetMenuRight(SelectScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1680
   DWARF DIE: 2d4919
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetMenuRight(SelectScreen * this) */

float __thiscall SelectScreen::GetMenuRight(SelectScreen *this)

{
  float fVar1;
  
                    /* Unresolved local var: float fTitleSafe@[???] */
                    /* Begin: inline CVector2D ScreenToMenu(CVector2D * coord) */
  fVar1 = (float)RsGlobal.screenWidth;
  fVar1 = (float)NEON_fminnm((fVar1 * -240.0 + (fVar1 + fVar1 * -0.0) * 480.0) /
                             (float)RsGlobal.screenHeight + 320.0,0x441d8000);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b918` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1 | `0x45b91c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x80000000, 4)` | Floating-point multiplication |
| 2 | `0x45b91c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3 | `0x45b920` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xc3700000, 4)` | Floating-point multiplication |
| 4 | `0x45b92c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point multiplication |
| 5 | `0x45b92c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x45b938` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 7 | `0x45b93c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 8 | `0x45b940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point addition |
| 9 | `0x45b944` | **CALLOTHER** | `(unique, 0x10000000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x441d8000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 10 | `0x45b944` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 11 | `0x45b948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 12 | `0x45b948` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 13 | `0x45b948` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 81 | 84 | 3 |
| fVar1 | (register, 0x5040, 4) | ? | — | 36 | 43 | 7 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SelectScreen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b8f4 | — |
| stmt_0 | StmtNode | assignment | 0x45b918 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b91c | 1 |
| expr_3 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x80000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45b91c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b920 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0xc3700000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45b92c | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b92c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b938 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45b93c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45b940 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43a00000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x45b944 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x44... | — | — |
| stmt_20 | StmtNode | assignment | 0x45b944 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x10000000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x45b948 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b948 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b948 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b918 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 1 | 0x45b91c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x80000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x80000000, 4) | inferred |
| 2 | 0x45b91c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 3 | 0x45b920 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0xc3700000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xc3700000, 4) | inferred |
| 4 | 0x45b92c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 5 | 0x45b92c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x45b938 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 7 | 0x45b93c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x45b940 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 9 | 0x45b944 | (unique, 0x10000000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x441d8000, 4)) | (unique, 0x10000000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x441d8000, 4) | inferred |
| 10 | 0x45b944 | (register, 0x5000, 4) = cast((unique, 0x10000000, 4)) | (register, 0x5000, 4) | (unique, 0x10000000, 4) | inferred |
| 11 | 0x45b948 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x45b948 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 13 | 0x45b948 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b8f4\n0x45b948"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b8f4 | 0x45b948 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45b8f4\n0x45b94b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b8f4 | 0x45b94b | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetMenuRight["GetMenuRight"]
    None_callee[""]
    GetMenuRight -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45b944` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86eb30` | — | — | INDIRECTION | No | Yes |
| `0x8a8068` | — | — | DATA | No | Yes |
| `0x926620` | — | — | DATA | No | Yes |
| `0x9268f8` | — | — | DATA | No | Yes |
| `0x926840` | — | — | DATA | No | Yes |
| `0x925c68` | — | — | DATA | No | Yes |
| `0x925d20` | — | — | DATA | No | Yes |
| `0x925e90` | — | — | DATA | No | Yes |
| `0x926050` | — | — | DATA | No | Yes |
| `0x926108` | — | — | DATA | No | Yes |
| `0x9261c0` | — | — | DATA | No | Yes |
| `0x9262d0` | — | — | DATA | No | Yes |
| `0x926440` | — | — | DATA | No | Yes |
| `0x926730` | — | — | DATA | No | Yes |
| `0x926568` | — | — | DATA | No | Yes |
| `0x926ac0` | — | — | DATA | No | Yes |
| `0x926b78` | — | — | DATA | No | Yes |
| `0x925dd8` | — | — | DATA | No | Yes |
| `0x926a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | SelectScreen::GetMenuRight | SelectScreen | DATA | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
