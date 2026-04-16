# Function: `GetActionType`

> **Qualified Name:** `CControllerConfigManager::GetActionType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c91b8` |
| **Signature** | `eACTION_TYPE GetActionType(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `eACTION_TYPE` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5c91b8` .. `0x5c91d7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3776
DWARF DIE: 997c1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: eACTION_TYPE GetActionType(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c91b8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: eACTION_TYPE GetActionType(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:3776
   DWARF DIE: 997c1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: eACTION_TYPE GetActionType(CControllerConfigManager * this,
   e_ControllerAction Action) */

eACTION_TYPE __thiscall
CControllerConfigManager::GetActionType(CControllerConfigManager *this,e_ControllerAction Action)

{
  if (Action < SWITCH_CAM_DEBUG_MENU) {
    return *(eACTION_TYPE *)(&DAT_0084f880 + (long)(int)Action * 4);
  }
  return NO_ACTION_TYPE;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c91bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x3a, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c91bc` | **CBRANCH** | `` | `(ram, 0x5c91d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c91c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000000d, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5c91c8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x5c91c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5c91c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 6 | `0x5c91c8` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x84f880, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c91c8` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 8 | `0x5c91c8` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x5c91cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x5c91cc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x5c91d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x5c91d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Action | (register, 0x4008, 4) | ? | — | 11 | 48 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| Action | e_ControllerAction | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c91b8 | — |
| block_1 | BlockNode | B1 | 0x5c91d0 | — |
| block_2 | BlockNode | B2 | 0x5c91c0 | — |
| stmt_0 | StmtNode | assignment | 0x5c91bc | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x3a, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c91bc | 1 |
| expr_3 | ExprNode | None (ram, 0x5c91d0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c91c8 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000000d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c91c8 | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c91c8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x5c91c8 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c91c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x84f880, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c91c8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c91c8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x5c91cc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c91cc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x5c91d4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c91d4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c91bc | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x3a, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x3a, 4) | inferred |
| 1 | 0x5c91bc | if ((unique, 0x1d00, 1)) goto (ram, 0x5c91d0, 1) |  | (ram, 0x5c91d0, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x5c91c8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000000d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000000d, 4) | inferred |
| 3 | 0x5c91c8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5c91c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x5c91c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 6 | 0x5c91c8 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x84f880, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x84f880, 8) | inferred |
| 7 | 0x5c91c8 | (unique, 0x1000000d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000000d, 4) | (register, 0x4008, 4) | inferred |
| 8 | 0x5c91c8 | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x5c91cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x5c91cc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x5c91d4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x5c91d4 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c91b8\n0x5c91bc"]
    BB1["Block 1\n0x5c91d0\n0x5c91d4"]
    BB2["Block 2\n0x5c91c0\n0x5c91cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c91b8 | 0x5c91bc | 0 | 2 |
| 1 | 0x5c91d0 | 0x5c91d4 | 1 | 0 |
| 2 | 0x5c91c0 | 0x5c91cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c91b8\n0x5c91bf"]
    BB1["Block 1\n0x5c91c0\n0x5c91cf"]
    BB2["Block 2\n0x5c91d0\n0x5c91d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c91b8 | 0x5c91bf | 2 |
| 1 | 0x5c91c0 | 0x5c91cf | 4 |
| 2 | 0x5c91d0 | 0x5c91d7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878130` | — | — | INDIRECTION | No | Yes |
| `0x8ce590` | — | — | DATA | No | Yes |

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

