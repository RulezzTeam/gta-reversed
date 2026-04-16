# Function: `GetControllerSettingTextMouse`

> **Qualified Name:** `CControllerConfigManager::GetControllerSettingTextMouse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c99e0` |
| **Signature** | `GxtChar * GetControllerSettingTextMouse(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5c99e0` .. `0x5c9a17` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4196
DWARF DIE: 997da0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar * GetControllerSettingTextMouse(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c99e0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetControllerSettingTextMouse(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: uint | uint
 * TYPE: GxtChar * | GxtChar
 */

/* ControllerConfig.cpp:4196
   DWARF DIE: 997da0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar * GetControllerSettingTextMouse(CControllerConfigManager *
   this, e_ControllerAction Action) */

GxtChar * __thiscall
CControllerConfigManager::GetControllerSettingTextMouse
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  uint uVar1;
  GxtChar *pGVar2;
  
  uVar1 = this->ConfigurationForAction[Action][2].m_uiActionInitiator - 1;
  if (uVar1 < 7) {
    pGVar2 = CText::Get(&TheText,(&PTR_s_FEC_MSL_0092fdd0)[(int)uVar1]);
    return pGVar2;
  }
  return (GxtChar *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c99e0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c99e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 2 | `0x5c99e8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c99e8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000032, 8), (register, 0x4008, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5c99e8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c99e8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c99e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c99ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 8 | `0x5c99f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5c99f4` | **CBRANCH** | `` | `(ram, 0x5c9a10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c9a04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000072, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5c9a04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5c9a04` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x92fdd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c9a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c9a04` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 15 | `0x5c9a0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000001a, 8), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x5c9a0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x5c9a0c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c9a10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5c9a14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 48 | 48 | 0 |
| this | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 12 | 87 | 75 |
| pGVar2 | (register, 0x4000, 8) | ? | — | 43 | 44 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CControllerConfigManager * | (register, 0x4000, 8) |
| pGVar2 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c99e0 | — |
| block_1 | BlockNode | B1 | 0x5c9a10 | — |
| block_2 | BlockNode | B2 | 0x5c99f8 | — |
| stmt_0 | StmtNode | assignment | 0x5c99e0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5c99e8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c99e8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c99e8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000032, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x5c99e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c99e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c99e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c99ec | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c99f4 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c99f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c9a10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9a04 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000072, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5c9a04 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9a04 | 12 |
| expr_25 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x92fdd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9a04 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c9a04 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 4) (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | call | 0x5c9a0c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000001a, 8), (register,... | — | — |
| stmt_32 | StmtNode | return | 0x5c9a0c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c9a0c | 17 |
| expr_35 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9a10 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5c9a14 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c99e0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c99e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 2 | 0x5c99e8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 3 | 0x5c99e8 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000032, 8), (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5c99e8 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5c99e8 | (unique, 0x10000062, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c99e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000052, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5c99ec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 8 | 0x5c99f4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 9 | 0x5c99f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9a10, 1) |  | (ram, 0x5c9a10, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x5c9a04 | (unique, 0xb700, 8) = int_sext((unique, 0x10000072, 4)) | (unique, 0xb700, 8) | (unique, 0x10000072, 4) | inferred |
| 11 | 0x5c9a04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5c9a04 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x92fdd0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x92fdd0, 8) | inferred |
| 13 | 0x5c9a04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5c9a04 | (unique, 0x10000072, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000072, 4) | (unique, 0x78c00, 4) | inferred |
| 15 | 0x5c9a0c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000001a, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000001a, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x5c9a0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5c9a0c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 18 | 0x5c9a10 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5c9a14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c99e0\n0x5c99f4"]
    BB1["Block 1\n0x5c9a10\n0x5c9a14"]
    BB2["Block 2\n0x5c99f8\n0x5c9a0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c99e0 | 0x5c99f4 | 0 | 2 |
| 1 | 0x5c9a10 | 0x5c9a14 | 1 | 0 |
| 2 | 0x5c99f8 | 0x5c9a0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c99e0\n0x5c99f7"]
    BB1["Block 1\n0x5c99f8\n0x5c9a0f"]
    BB2["Block 2\n0x5c9a10\n0x5c9a17"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c99e0 | 0x5c99f7 | 6 |
| 1 | 0x5c99f8 | 0x5c9a0f | 6 |
| 2 | 0x5c9a10 | 0x5c9a17 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetControllerSettingTextMouse["GetControllerSettingTextMouse"]
    Get_callee["Get"]
    GetControllerSettingTextMouse -->|"call"| Get_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x5c9a0c` | No | Yes | Get |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878150` | — | — | INDIRECTION | No | Yes |
| `0x8ce600` | — | — | DATA | No | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

