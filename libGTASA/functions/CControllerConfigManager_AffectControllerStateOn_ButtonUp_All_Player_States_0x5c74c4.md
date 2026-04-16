# Function: `AffectControllerStateOn_ButtonUp_All_Player_States`

> **Qualified Name:** `CControllerConfigManager::AffectControllerStateOn_ButtonUp_All_Player_States`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c74c4` |
| **Signature** | `void AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x5c74c4` .. `0x5c74f3` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:1949
DWARF DIE: 994577
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c74c4
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager * this, RwInt32 ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerState * | CControllerState
 */

/* ControllerConfig.cpp:1949
   DWARF DIE: 994577
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void
   AffectControllerStateOn_ButtonUp_All_Player_States(CControllerConfigManager * this, RwInt32
   ButtonPress, eControllerType ControllerType, CControllerState * ControllerToUpdate) */

void __thiscall
CControllerConfigManager::AffectControllerStateOn_ButtonUp_All_Player_States
          (CControllerConfigManager *this,RwInt32 ButtonPress,eControllerType ControllerType,
          CControllerState *ControllerToUpdate)

{
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2e][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bChatIndicated = 0;
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x25][ControllerType].m_uiActionInitiator == ButtonPress) {
    ControllerToUpdate->m_bVehicleMouseLook = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c74c4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c74c4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c74c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 3 | `0x5c74c8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c74c8` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000001a, 8), (const, 0x2e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5c74c8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c74c8` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c74c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c74cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 9 | `0x5c74d4` | **CBRANCH** | `` | `(ram, 0x5c74dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c74d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x5c74d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c74e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 13 | `0x5c74e0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c74e0` | **PTRADD** | `(unique, 0x10000072, 8)` | `(unique, 0x10000042, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5c74e0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c74e0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c74e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (register, 0x4010, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5c74e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 19 | `0x5c74e8` | **CBRANCH** | `` | `(ram, 0x5c74f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c74ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x5c74ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c74f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 97 | 5 |
| ControllerType | (register, 0x4010, 4) | ? | — | 110 | 111 | 1 |
| ButtonPress | (register, 0x4008, 4) | ? | — | 17 | 44 | 27 |
| ControllerToUpdate | (register, 0x4018, 8) | ? | — | 94 | 99 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ControllerType | eControllerType | 1 |
| ButtonPress | typedef RwInt32 sdword | 1 |
| ControllerToUpdate | CControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c74c4 | — |
| block_1 | BlockNode | B1 | 0x5c74d8 | — |
| block_2 | BlockNode | B2 | 0x5c74dc | — |
| block_3 | BlockNode | B3 | 0x5c74ec | — |
| block_4 | BlockNode | B4 | 0x5c74f0 | — |
| stmt_0 | StmtNode | assignment | 0x5c74c4 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c74c4 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5c74c8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c74c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c74c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000001a, 8), (const, 0x2e, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x5c74c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c74c8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c74c8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x5c74cc | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c74d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c74dc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | store | 0x5c74d8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c74d8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5c74e0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c74e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c74e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000042, 8), (const, 0x25, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c74e0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c74e0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c74e0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5c74e4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c74e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c74f0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5c74ec | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c74ec | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5c74f0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c74c4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x5c74c4 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x5c74c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 3 | 0x5c74c8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 4 | 0x5c74c8 | (unique, 0x1000005a, 8) = ptradd((unique, 0x1000001a, 8), (const, 0x2e, 8), (const, 0x20, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000001a, 8), (const, 0x2e, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5c74c8 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c74c8 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c74c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5c74cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x5c74d4 | if ((register, 0x108, 1)) goto (ram, 0x5c74dc, 1) |  | (ram, 0x5c74dc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5c74d8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 11 | 0x5c74d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 12 | 0x5c74e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 13 | 0x5c74e0 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 14 | 0x5c74e0 | (unique, 0x10000072, 8) = ptradd((unique, 0x10000042, 8), (const, 0x25, 8), (const, 0x20, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000042, 8), (const, 0x25, 8), (const, 0x20, 8) | inferred |
| 15 | 0x5c74e0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5c74e0 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c74e0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5c74e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 19 | 0x5c74e8 | if ((register, 0x108, 1)) goto (ram, 0x5c74f0, 1) |  | (ram, 0x5c74f0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5c74ec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 21 | 0x5c74ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2c, 8) | inferred |
| 22 | 0x5c74f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74c4\n0x5c74d4"]
    BB1["Block 1\n0x5c74d8\n0x5c74d8"]
    BB2["Block 2\n0x5c74dc\n0x5c74e8"]
    BB3["Block 3\n0x5c74ec\n0x5c74ec"]
    BB4["Block 4\n0x5c74f0\n0x5c74f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c74c4 | 0x5c74d4 | 0 | 2 |
| 1 | 0x5c74d8 | 0x5c74d8 | 1 | 1 |
| 2 | 0x5c74dc | 0x5c74e8 | 2 | 2 |
| 3 | 0x5c74ec | 0x5c74ec | 1 | 1 |
| 4 | 0x5c74f0 | 0x5c74f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5c74c4\n0x5c74d7"]
    BB1["Block 1\n0x5c74d8\n0x5c74db"]
    BB2["Block 2\n0x5c74dc\n0x5c74eb"]
    BB3["Block 3\n0x5c74ec\n0x5c74ef"]
    BB4["Block 4\n0x5c74f0\n0x5c74f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c74c4 | 0x5c74d7 | 5 |
| 1 | 0x5c74d8 | 0x5c74db | 1 |
| 2 | 0x5c74dc | 0x5c74eb | 4 |
| 3 | 0x5c74ec | 0x5c74ef | 1 |
| 4 | 0x5c74f0 | 0x5c74f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerType | eControllerType |
| parameter | ButtonPress | typedef RwInt32 sdword |
| parameter | ControllerToUpdate | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780a0` | — | — | INDIRECTION | No | Yes |
| `0x8ce338` | — | — | DATA | No | Yes |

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

