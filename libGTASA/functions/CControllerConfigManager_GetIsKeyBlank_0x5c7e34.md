# Function: `GetIsKeyBlank`

> **Qualified Name:** `CControllerConfigManager::GetIsKeyBlank`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7e34` |
| **Signature** | `bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5c7e34` .. `0x5c7e77` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3743
DWARF DIE: 9969a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7e34
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:3743
   DWARF DIE: 9969a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
   KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

bool __thiscall
CControllerConfigManager::GetIsKeyBlank
          (CControllerConfigManager *this,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
  if (ControllerTypeToBeChecked < MOUSE) {
    if (KeyToBeChecked != 0x420) {
      return false;
    }
  }
  else if (ControllerTypeToBeChecked == MOUSE) {
    if (KeyToBeChecked != 0) {
      return false;
    }
  }
  else if ((ControllerTypeToBeChecked == JOY_STICK) && (KeyToBeChecked != 0)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7e34` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c7e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x5c7e38` | **CBRANCH** | `` | `(ram, 0x5c7e54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c7e3c` | **CBRANCH** | `` | `(ram, 0x5c7e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c7e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 5 | `0x5c7e44` | **CBRANCH** | `` | `(ram, 0x5c7e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c7e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5c7e48` | **CBRANCH** | `` | `(ram, 0x5c7e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c7e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5c7e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5c7e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5c7e58` | **CBRANCH** | `` | `(ram, 0x5c7e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c7e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x5c7e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5c7e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5c7e64` | **CBRANCH** | `` | `(ram, 0x5c7e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5c7e6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5c7e6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x5c7e74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5c7e74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| KeyToBeChecked | (register, 0x4008, 4) | ? | — | 25 | 45 | 20 |
| ControllerTypeToBeChecked | (register, 0x4010, 4) | ? | — | 1 | 18 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7e34 | — |
| block_1 | BlockNode | B1 | 0x5c7e54 | — |
| block_2 | BlockNode | B2 | 0x5c7e5c | — |
| block_3 | BlockNode | B3 | 0x5c7e3c | — |
| block_4 | BlockNode | B4 | 0x5c7e64 | — |
| block_5 | BlockNode | B5 | 0x5c7e68 | — |
| block_6 | BlockNode | B6 | 0x5c7e40 | — |
| block_7 | BlockNode | B7 | 0x5c7e48 | — |
| block_8 | BlockNode | B8 | 0x5c7e70 | — |
| block_9 | BlockNode | B9 | 0x5c7e4c | — |
| stmt_0 | StmtNode | assignment | 0x5c7e34 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7e34 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5c7e38 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c7e54, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c7e3c | 3 |
| expr_7 | ExprNode | None (ram, 0x5c7e64, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7e40 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5c7e44 | 5 |
| expr_11 | ExprNode | None (ram, 0x5c7e70, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7e48 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5c7e48 | 7 |
| expr_15 | ExprNode | None (ram, 0x5c7e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5c7e50 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7e50 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7e54 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x420, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5c7e58 | 11 |
| expr_23 | ExprNode | None (ram, 0x5c7e70, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5c7e60 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7e60 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7e64 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x5c7e64 | 15 |
| expr_31 | ExprNode | None (ram, 0x5c7e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5c7e6c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c7e6c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5c7e74 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c7e74 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7e34 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5c7e34 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 2 | 0x5c7e38 | if ((register, 0x105, 1)) goto (ram, 0x5c7e54, 1) |  | (ram, 0x5c7e54, 1), (register, 0x105, 1) | inferred |
| 3 | 0x5c7e3c | if ((register, 0x108, 1)) goto (ram, 0x5c7e64, 1) |  | (ram, 0x5c7e64, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5c7e40 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 5 | 0x5c7e44 | if ((register, 0x108, 1)) goto (ram, 0x5c7e70, 1) |  | (ram, 0x5c7e70, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5c7e48 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c7e48 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7e70, 1) |  | (ram, 0x5c7e70, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5c7e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5c7e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5c7e54 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x420, 4) | inferred |
| 11 | 0x5c7e58 | if ((register, 0x108, 1)) goto (ram, 0x5c7e70, 1) |  | (ram, 0x5c7e70, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5c7e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x5c7e60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5c7e64 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5c7e64 | if ((unique, 0x31500, 1)) goto (ram, 0x5c7e70, 1) |  | (ram, 0x5c7e70, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5c7e6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5c7e6c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x5c7e74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5c7e74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7e34\n0x5c7e38"]
    BB1["Block 1\n0x5c7e54\n0x5c7e58"]
    BB2["Block 2\n0x5c7e5c\n0x5c7e60"]
    BB3["Block 3\n0x5c7e3c\n0x5c7e3c"]
    BB4["Block 4\n0x5c7e64\n0x5c7e64"]
    BB5["Block 5\n0x5c7e68\n0x5c7e6c"]
    BB6["Block 6\n0x5c7e40\n0x5c7e44"]
    BB7["Block 7\n0x5c7e48\n0x5c7e48"]
    BB8["Block 8\n0x5c7e70\n0x5c7e74"]
    BB9["Block 9\n0x5c7e4c\n0x5c7e50"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7e34 | 0x5c7e38 | 0 | 2 |
| 1 | 0x5c7e54 | 0x5c7e58 | 1 | 2 |
| 2 | 0x5c7e5c | 0x5c7e60 | 1 | 0 |
| 3 | 0x5c7e3c | 0x5c7e3c | 1 | 2 |
| 4 | 0x5c7e64 | 0x5c7e64 | 1 | 2 |
| 5 | 0x5c7e68 | 0x5c7e6c | 1 | 0 |
| 6 | 0x5c7e40 | 0x5c7e44 | 1 | 2 |
| 7 | 0x5c7e48 | 0x5c7e48 | 1 | 2 |
| 8 | 0x5c7e70 | 0x5c7e74 | 4 | 0 |
| 9 | 0x5c7e4c | 0x5c7e50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7e34\n0x5c7e3b"]
    BB1["Block 1\n0x5c7e3c\n0x5c7e3f"]
    BB2["Block 2\n0x5c7e40\n0x5c7e47"]
    BB3["Block 3\n0x5c7e48\n0x5c7e4b"]
    BB4["Block 4\n0x5c7e4c\n0x5c7e53"]
    BB5["Block 5\n0x5c7e54\n0x5c7e5b"]
    BB6["Block 6\n0x5c7e5c\n0x5c7e63"]
    BB7["Block 7\n0x5c7e64\n0x5c7e67"]
    BB8["Block 8\n0x5c7e68\n0x5c7e6f"]
    BB9["Block 9\n0x5c7e70\n0x5c7e77"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7e34 | 0x5c7e3b | 2 |
| 1 | 0x5c7e3c | 0x5c7e3f | 1 |
| 2 | 0x5c7e40 | 0x5c7e47 | 2 |
| 3 | 0x5c7e48 | 0x5c7e4b | 1 |
| 4 | 0x5c7e4c | 0x5c7e53 | 2 |
| 5 | 0x5c7e54 | 0x5c7e5b | 2 |
| 6 | 0x5c7e5c | 0x5c7e63 | 2 |
| 7 | 0x5c7e64 | 0x5c7e67 | 1 |
| 8 | 0x5c7e68 | 0x5c7e6f | 2 |
| 9 | 0x5c7e70 | 0x5c7e77 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 0 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | ControllerTypeToBeChecked | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780f8` | — | — | INDIRECTION | No | Yes |
| `0x8ce498` | — | — | DATA | No | Yes |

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

