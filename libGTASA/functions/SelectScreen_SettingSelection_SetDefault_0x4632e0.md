# Function: `SetDefault`

> **Qualified Name:** `SelectScreen::SettingSelection::SetDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4632e0` |
| **Signature** | `void SetDefault(SettingSelection * this)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::SettingSelection` |
| **Class** | `SettingSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4632e0` .. `0x46330f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1661
DWARF DIE: 2db16e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetDefault(SettingSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4632e0
 * Qualified namespace: SelectScreen::SettingSelection
 * Class / struct (namespace): SettingSelection
 * Signature: void SetDefault(SettingSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupLayoutObjects @ 0x31dfd0 | CTouchInterface
 * TYPE: SettingSelection * | SettingSelection
 */

/* MobileMenu.cpp:1661
   DWARF DIE: 2db16e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetDefault(SettingSelection * this) */

void __thiscall SelectScreen::SettingSelection::SetDefault(SettingSelection *this)

{
                    /* Begin: inline void SetDefault(MobileSetting setting) */
  MobileSettings::settings[this->forSetting].value =
       MobileSettings::settings[this->forSetting].defaultValue;
  if (this->forSetting == MS_TouchLayout) {
    CTouchInterface::SetupLayoutObjects();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4632e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4632e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4632e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4632e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4632f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4632f4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4632f4` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4632f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4632f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x4632f8` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4632f8` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4632f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4632fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4632fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x463300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 15 | `0x463304` | **CBRANCH** | `` | `(ram, 0x46330c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x463308` | **CALL** | `` | `(ram, 0x31dfd0, 8)` | Direct function call |
| 17 | `0x463308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x46330c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 60 | 63 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SettingSelection * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4632e0 | — |
| block_1 | BlockNode | B1 | 0x46330c | — |
| block_2 | BlockNode | B2 | 0x463308 | — |
| stmt_0 | StmtNode | load | 0x4632e4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4632e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4632e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4632e4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4632f4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4632f4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4632f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_14 | StmtNode | assignment | 0x4632f4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | store | 0x4632f8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4632f8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4632f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000000e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4632f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4632fc | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4632fc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x463300 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x463304 | 15 |
| expr_31 | ExprNode | None (ram, 0x46330c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x463308 | 16 |
| expr_33 | ExprNode | None (ram, 0x31dfd0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x463308 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x46330c | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4632e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4632e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x4632e4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x4632e4 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x4632f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4632f4 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 6 | 0x4632f4 | (unique, 0x1000004e, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4632f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x14, 8) | inferred |
| 8 | 0x4632f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x4632f8 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 10 | 0x4632f8 | (unique, 0x1000005e, 8) = ptradd((unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000000e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 11 | 0x4632f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x10, 8) | inferred |
| 12 | 0x4632fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4632fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x463300 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 15 | 0x463304 | if ((register, 0x108, 1)) goto (ram, 0x46330c, 1) |  | (ram, 0x46330c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x463308 | (ram, 0x31dfd0, 8)() |  | (ram, 0x31dfd0, 8) | inferred |
| 17 | 0x463308 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x46330c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4632e0\n0x463304"]
    BB1["Block 1\n0x46330c\n0x46330c"]
    BB2["Block 2\n0x463308\n0x463308"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4632e0 | 0x463304 | 0 | 2 |
| 1 | 0x46330c | 0x46330c | 1 | 0 |
| 2 | 0x463308 | 0x463308 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4632e0\n0x463307"]
    BB1["Block 1\n0x463308\n0x46330b"]
    BB2["Block 2\n0x46330c\n0x46330f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4632e0 | 0x463307 | 10 |
| 1 | 0x463308 | 0x46330b | 1 |
| 2 | 0x46330c | 0x46330f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SettingSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31dfd0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDefault["SetDefault"]
    SetupLayoutObjects_callee["SetupLayoutObjects"]
    SetDefault -->|"call"| SetupLayoutObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupLayoutObjects` | `CTouchInterface` | `0x31dfd0` | `0x463308` | No | Yes | SetupLayoutObjects |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ecc0` | — | — | INDIRECTION | No | Yes |
| `0x8a8740` | — | — | DATA | No | Yes |
| `0x4622e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x925fc8` | — | — | DATA | No | Yes |
| `0x926248` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | SelectScreen::SettingSelection::SetDefault | SettingSelection | DATA | Yes | Yes |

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

