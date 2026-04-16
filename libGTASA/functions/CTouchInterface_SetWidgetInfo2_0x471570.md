# Function: `SetWidgetInfo2`

> **Qualified Name:** `CTouchInterface::SetWidgetInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471570` |
| **Signature** | `void SetWidgetInfo2(WidgetIDs WidgetID, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x471570` .. `0x471613` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1912
DWARF DIE: 2ffdb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471570
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void SetWidgetInfo2(WidgetIDs WidgetID, int nValue0, int nValue1, int nValue2, int nValue3, char * pszText0, char * pszText1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4038, 8) | (global)
 * TYPE: int | int
 * TYPE: WidgetIDs | WidgetIDs
 * TYPE: char * | char
 */

/* TouchInterface.cpp:1912
   DWARF DIE: 2ffdb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::SetWidgetInfo2
               (WidgetIDs WidgetID,int nValue0,int nValue1,int nValue2,int nValue3,char *pszText0,
               char *pszText1)

{
  if (m_pWidgets[WidgetID] != (CWidget *)0x0) {
    CWidget::SetEnabled(m_pWidgets[WidgetID],true);
                    /* WARNING: Could not recover jumptable at 0x004715f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*m_pWidgets[WidgetID]->_vptr_CWidget[0x20])
              (m_pWidgets[WidgetID],(ulong)(uint)nValue0,(ulong)(uint)nValue1,(ulong)(uint)nValue2,
               (ulong)(uint)nValue3,pszText0,pszText1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471590` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x471590` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x47159c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x47159c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47159c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4715a0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000043, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4715a0` | **CAST** | `(unique, 0x10000043, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 7 | `0x4715a4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000047, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4715a4` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 9 | `0x4715a8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000004b, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4715a8` | **CAST** | `(unique, 0x1000004b, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 11 | `0x4715ac` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000004f, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4715ac` | **CAST** | `(unique, 0x1000004f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 13 | `0x4715b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4715b0` | **CBRANCH** | `` | `(ram, 0x4715fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4715bc` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 16 | `0x4715c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4715c0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4715c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4715d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 20 | `0x4715d0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4715e0` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4715e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4715f8` | **CALLIND** | `` | `(register, 0x4038, 8), (register, 0x4000, 8), (register, 0x40c0, 8), ...` | Indirect (virtual/computed) function call |
| 24 | `0x4715f8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 25 | `0x471610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nValue0 | (register, 0x4008, 4) | ? | — | 235 | 235 | 0 |
| WidgetID | (register, 0x4000, 4) | ? | — | 230 | 231 | 1 |
| nValue2 | (register, 0x4018, 4) | ? | — | 233 | 233 | 0 |
| nValue1 | (register, 0x4010, 4) | ? | — | 234 | 234 | 0 |
| pszText0 | (register, 0x4028, 8) | ? | — | 105 | 105 | 0 |
| nValue3 | (register, 0x4020, 4) | ? | — | 232 | 232 | 0 |
| pszText1 | (register, 0x4030, 8) | ? | — | 105 | 105 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nValue0 | int | 1 |
| WidgetID | WidgetIDs | 1 |
| nValue2 | int | 1 |
| nValue1 | int | 1 |
| pszText0 | char * | 1 |
| nValue3 | int | 1 |
| pszText1 | char * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471570 | — |
| block_1 | BlockNode | B1 | 0x4715fc | — |
| block_2 | BlockNode | B2 | 0x4715b4 | — |
| stmt_0 | StmtNode | assignment | 0x471590 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x471590 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x47159c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47159c | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47159c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x4715a0 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000043, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4715a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 4) (register, 0x4020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4715a4 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000047, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4715a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 4) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4715a8 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000004b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4715a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 4) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4715ac | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000004f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4715ac | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4715b0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4715b0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4715fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4715bc | 15 |
| expr_31 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4715c0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4715c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4715c0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x4715d0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4715d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4715e0 | 21 |
| expr_43 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4715e0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4715f8 | 23 |
| expr_47 | ExprNode | None (register, 0x4038, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (re... | — | — |
| stmt_48 | StmtNode | return | 0x4715f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | return | 0x471610 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471590 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x471590 | (register, 0x4040, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x47159c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x47159c | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 4 | 0x47159c | (unique, 0xe300, 8) = ptradd((unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4715a0 | (register, 0x40a8, 8) = int_zext((unique, 0x10000043, 4)) | (register, 0x40a8, 8) | (unique, 0x10000043, 4) | inferred |
| 6 | 0x4715a0 | (unique, 0x10000043, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000043, 4) | (register, 0x4020, 4) | inferred |
| 7 | 0x4715a4 | (register, 0x40b0, 8) = int_zext((unique, 0x10000047, 4)) | (register, 0x40b0, 8) | (unique, 0x10000047, 4) | inferred |
| 8 | 0x4715a4 | (unique, 0x10000047, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000047, 4) | (register, 0x4018, 4) | inferred |
| 9 | 0x4715a8 | (register, 0x40b8, 8) = int_zext((unique, 0x1000004b, 4)) | (register, 0x40b8, 8) | (unique, 0x1000004b, 4) | inferred |
| 10 | 0x4715a8 | (unique, 0x1000004b, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000004b, 4) | (register, 0x4010, 4) | inferred |
| 11 | 0x4715ac | (register, 0x40c0, 8) = int_zext((unique, 0x1000004f, 4)) | (register, 0x40c0, 8) | (unique, 0x1000004f, 4) | inferred |
| 12 | 0x4715ac | (unique, 0x1000004f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000004f, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x4715b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4715b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4715fc, 1) |  | (ram, 0x4715fc, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4715bc | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 16 | 0x4715c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4715c0 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 18 | 0x4715c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4715d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 20 | 0x4715d0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4715e0 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4715e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4715f8 | (register, 0x4038, 8)((register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x4028, 8), (register, 0x4030, 8)) |  | (register, 0x4038, 8), (register, 0x4000, 8), (register, 0x40c0, 8)... | inferred |
| 24 | 0x4715f8 | return  |  | (const, 0x1, 4) | inferred |
| 25 | 0x471610 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x471570\n0x4715b0"]
    BB1["Block 1\n0x4715fc\n0x471610"]
    BB2["Block 2\n0x4715b4\n0x4715f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471570 | 0x4715b0 | 0 | 2 |
| 1 | 0x4715fc | 0x471610 | 1 | 0 |
| 2 | 0x4715b4 | 0x4715f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x471570\n0x4715b3"]
    BB1["Block 1\n0x4715b4\n0x4715fb"]
    BB2["Block 2\n0x4715fc\n0x471613"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471570 | 0x4715b3 | 17 |
| 1 | 0x4715b4 | 0x4715fb | 18 |
| 2 | 0x4715fc | 0x471613 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nValue0 | int |
| parameter | WidgetID | WidgetIDs |
| parameter | nValue2 | int |
| parameter | nValue1 | int |
| parameter | pszText0 | char * |
| parameter | nValue3 | int |
| parameter | pszText1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4038, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWidgetInfo2["SetWidgetInfo2"]
    SetWidgetInfo2_caller["SetWidgetInfo2"]
    SetWidgetInfo2_caller --> SetWidgetInfo2
    SetEnabled_callee["SetEnabled"]
    SetWidgetInfo2 -->|"call"| SetEnabled_callee
    None_callee[""]
    SetWidgetInfo2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWidgetInfo2` | `CTouchInterface` | `0x321b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x4715bc` | No | Yes | SetEnabled |
| `(register, 0x4038, 8)` | `—` | `(register, 0x4038, 8)` | `0x4715f8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e60` | — | — | DATA | No | Yes |
| `0x321b6c` | CTouchInterface::SetWidgetInfo2 | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f270` | — | — | INDIRECTION | No | Yes |
| `0x8a9f58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTouchInterface::SetWidgetInfo2 | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

