# Function: `ClearSettingsAssociatedWithAction`

> **Qualified Name:** `CControllerConfigManager::ClearSettingsAssociatedWithAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c24f8` |
| **Signature** | `void ClearSettingsAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5c24f8` .. `0x5c2523` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3867
DWARF DIE: 98eacf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearSettingsAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c24f8
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void ClearSettingsAssociatedWithAction(CControllerConfigManager * this, e_ControllerAction Action, eControllerType ArrayToEnter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 * TYPE: e_ControllerAction | e_ControllerAction
 */

/* ControllerConfig.cpp:3867
   DWARF DIE: 98eacf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearSettingsAssociatedWithAction(CControllerConfigManager * this,
   e_ControllerAction Action, eControllerType ArrayToEnter) */

void __thiscall
CControllerConfigManager::ClearSettingsAssociatedWithAction
          (CControllerConfigManager *this,e_ControllerAction Action,eControllerType ArrayToEnter)

{
  if (ArrayToEnter < 4) {
    this->ConfigurationForAction[Action][ArrayToEnter].m_uiActionInitiator =
         *(UInt32 *)(&DAT_0084fee0 + (long)(int)ArrayToEnter * 4);
    this->ConfigurationForAction[Action][ArrayToEnter].m_uiSetOrder = NO_ORDER_SET;
  }
  ResetSettingOrder(this,Action);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c24fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c24fc` | **CBRANCH** | `` | `(ram, 0x5c2520, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5c2508` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000c6, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5c2508` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x5c2508` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5c2508` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 6 | `0x5c2508` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c2508` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 8 | `0x5c2508` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x5c250c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c250c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c2514` | **INT_ZEXT** | `(unique, 0x100000b6, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c2514` | **INT_ZEXT** | `(unique, 0x100000be, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c2518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 14 | `0x5c2518` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c2518` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5c2518` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c2518` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c2518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c251c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5c251c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c251c` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c251c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c251c` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000086, 8), (unique, 0x100000be, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5c251c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c2520` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 26 | `0x5c2520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 114 | 63 |
| ArrayToEnter | (register, 0x4010, 4) | ? | — | 11 | 131 | 120 |
| Action | (register, 0x4008, 4) | ? | — | 51 | 128 | 77 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| ArrayToEnter | eControllerType | 1 |
| Action | e_ControllerAction | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c24f8 | — |
| block_1 | BlockNode | B1 | 0x5c2500 | — |
| block_2 | BlockNode | B2 | 0x5c2520 | — |
| stmt_0 | StmtNode | assignment | 0x5c24fc | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5c24fc | 1 |
| expr_3 | ExprNode | None (ram, 0x5c2520, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c2508 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000c6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c2508 | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c2508 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x5c2508 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c2508 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c2508 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c2508 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c250c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c250c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c2514 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c2514 | 12 |
| expr_25 | ExprNode | (unique, 0x100000be, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | store | 0x5c2518 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x49a00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c2518 | 14 |
| expr_29 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c2518 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000036, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x5c2518 | 16 |
| expr_33 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c2518 | 17 |
| expr_35 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c2518 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (unique, 0x100000b6, 8), (const,... | — | — |
| stmt_38 | StmtNode | store | 0x5c251c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c251c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c251c | 21 |
| expr_43 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000004e, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x5c251c | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c251c | 23 |
| expr_47 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000086, 8), (unique, 0x100000be, 8), (co... | — | — |
| stmt_48 | StmtNode | assignment | 0x5c251c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5c2520 | 25 |
| expr_51 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | return | 0x5c2520 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c24fc | (unique, 0x1d00, 1) = int_less((register, 0x4010, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 1 | 0x5c24fc | if ((unique, 0x1d00, 1)) goto (ram, 0x5c2520, 1) |  | (ram, 0x5c2520, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x5c2508 | (unique, 0xb700, 8) = int_sext((unique, 0x100000c6, 4)) | (unique, 0xb700, 8) | (unique, 0x100000c6, 4) | inferred |
| 3 | 0x5c2508 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5c2508 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x5c2508 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 6 | 0x5c2508 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 7 | 0x5c2508 | (unique, 0x100000c6, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000c6, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x5c2508 | (unique, 0x100000ca, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000ca, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x5c250c | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x5c250c | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x5c2514 | (unique, 0x100000b6, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x100000b6, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x5c2514 | (unique, 0x100000be, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x100000be, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x5c2518 | *((unique, 0x10000096, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x49a00, 4) | exact |
| 14 | 0x5c2518 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 15 | 0x5c2518 | (unique, 0x1000005e, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000036, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5c2518 | (unique, 0x10000066, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5c2518 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5c2518 | (unique, 0xc000, 8) = ptradd((unique, 0x10000066, 8), (unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5c251c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x5c251c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 21 | 0x5c251c | (unique, 0x1000007e, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000004e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 22 | 0x5c251c | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5c251c | (unique, 0x100000a6, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x100000be, 8), (const, 0x8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000086, 8), (unique, 0x100000be, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5c251c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5c2520 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 26 | 0x5c2520 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c24f8\n0x5c24fc"]
    BB1["Block 1\n0x5c2500\n0x5c251c"]
    BB2["Block 2\n0x5c2520\n0x5c2520"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c24f8 | 0x5c24fc | 0 | 2 |
| 1 | 0x5c2500 | 0x5c251c | 1 | 1 |
| 2 | 0x5c2520 | 0x5c2520 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c24f8\n0x5c24ff"]
    BB1["Block 1\n0x5c2500\n0x5c251f"]
    BB2["Block 2\n0x5c2520\n0x5c2523"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c24f8 | 0x5c24ff | 2 |
| 1 | 0x5c2500 | 0x5c251f | 8 |
| 2 | 0x5c2520 | 0x5c2523 | 1 |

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
| parameter | ArrayToEnter | eControllerType |
| parameter | Action | e_ControllerAction |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearSettingsAssociatedWithAction["ClearSettingsAssociatedWithAction"]
    ClearSettingsAssociatedWithAction_caller["ClearSettingsAssociatedWithAction"]
    ClearSettingsAssociatedWithAction_caller --> ClearSettingsAssociatedWithAction
    ResetSettingOrder_callee["ResetSettingOrder"]
    ClearSettingsAssociatedWithAction -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearSettingsAssociatedWithAction` | `CControllerConfigManager` | `0x31acb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c2520` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e708` | — | — | DATA | No | Yes |
| `0x31acbc` | CControllerConfigManager::ClearSettingsAssociatedWithAction | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x877fd8` | — | — | INDIRECTION | No | Yes |
| `0x8ce048` | — | — | DATA | No | Yes |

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

