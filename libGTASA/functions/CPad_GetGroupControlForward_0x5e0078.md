# Function: `GetGroupControlForward`

> **Qualified Name:** `CPad::GetGroupControlForward`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0078` |
| **Signature** | `bool GetGroupControlForward(CPad * this, bool bCheckWidget, bool bCheckAlt)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5e0078` .. `0x5e010f` |

## Function Metadata

**Comment:**

Pad.cpp:4285
DWARF DIE: a16cc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetGroupControlForward(CPad * this, bool bCheckWidget, bool bCheckAlt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e0078
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetGroupControlForward(CPad * this, bool bCheckWidget, bool bCheckAlt)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: ConditionSatisfied @ 0x31ae10 | CWidgetHelpText
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:4285
   DWARF DIE: a16cc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetGroupControlForward(CPad * this, bool bCheckWidget, bool
   bCheckAlt) */

bool __thiscall CPad::GetGroupControlForward(CPad *this,bool bCheckWidget,bool bCheckAlt)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
  if (((this->DisablePlayerControls == 0) && (CHud::bDrawingVitalStats == '\0')) && (bCheckWidget))
  {
    if (bCheckAlt) {
      bVar1 = CTouchInterface::IsTouched(WIDGET_GANG_FOLLOW,(CVector2D *)0x0,1);
      if (bVar1) {
        return true;
      }
    }
    else {
      bVar1 = CTouchInterface::IsTouched(WIDGET_GANG_RECRUIT,(CVector2D *)0x0,1);
      if (bVar1) {
        CWidgetHelpText::ConditionSatisfied(0x10);
        pCVar2 = FindPlayerPed(-1);
        if (pCVar2 != (CPlayerPed *)0x0) {
          pCVar2 = FindPlayerPed(-1);
          CPlayerPed::ClearWeaponTarget(pCVar2);
        }
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e0084` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5e0084` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e0088` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5e0088` | **CBRANCH** | `` | `(ram, 0x5e00a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5e008c` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5e0090` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 6 | `0x5e009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x5e009c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x5e009c` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 9 | `0x5e009c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e009c` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 11 | `0x5e009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5e009c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x5e009c` | **COPY** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1)` | Direct copy/assignment of a value |
| 14 | `0x5e009c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x5e00ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd20d8e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x5e00ac` | **CBRANCH** | `` | `(ram, 0x5e008c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5e00b0` | **CBRANCH** | `` | `(ram, 0x5e008c, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5e00b4` | **CBRANCH** | `` | `(ram, 0x5e00d4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5e00c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x5e00c8` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e00cc` | **CBRANCH** | `` | `(ram, 0x5e008c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5e00e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x6a, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 23 | `0x5e00e0` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5e00e4` | **CBRANCH** | `` | `(ram, 0x5e008c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5e00ec` | **CALL** | `` | `(ram, 0x31ae10, 8), (const, 0x10, 4)` | Direct function call |
| 26 | `0x5e00ec` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5e00f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x5e00f4` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5e00f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5e00f8` | **CBRANCH** | `` | `(ram, 0x5e0108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5e0100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 32 | `0x5e0100` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5e0104` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x5e0104` | **INDIRECT** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5e0108` | **MULTIEQUAL** | `(ram, 0xd20d8e, 1)` | `(ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 285 | 285 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 69 | 74 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 81 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 85 | 87 | 2 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 47 | 47 | 0 |
| bCheckAlt | (register, 0x4010, 1) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bCheckWidget | bool | 1 |
| bCheckAlt | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 11

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e0078 | — |
| block_1 | BlockNode | B1 | 0x5e00a0 | — |
| block_2 | BlockNode | B2 | 0x5e00b0 | — |
| block_3 | BlockNode | B3 | 0x5e00b4 | — |
| block_4 | BlockNode | B4 | 0x5e00d4 | — |
| block_5 | BlockNode | B5 | 0x5e00e8 | — |
| block_6 | BlockNode | B6 | 0x5e00fc | — |
| block_7 | BlockNode | B7 | 0x5e0090 | — |
| block_8 | BlockNode | B8 | 0x5e00b8 | — |
| block_9 | BlockNode | B9 | 0x5e0090 | — |
| block_10 | BlockNode | B10 | 0x5e008c | — |
| stmt_0 | StmtNode | load | 0x5e0084 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e0084 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e0088 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5e0088 | 3 |
| expr_7 | ExprNode | None (ram, 0x5e00a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e008c | 4 |
| expr_9 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)... | — | — |
| stmt_10 | StmtNode | assignment | 0x5e0090 | 5 |
| expr_11 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_12 | StmtNode | return | 0x5e009c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e009c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e009c | 8 |
| expr_17 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e009c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e009c | 10 |
| expr_21 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5e009c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e009c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e009c | 13 |
| expr_27 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5e009c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e00ac | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (ram, 0xd20d8e, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5e00ac | 16 |
| expr_33 | ExprNode | None (ram, 0x5e008c, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5e00b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x5e008c, 1), (register, 0x4008, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5e00b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x5e00d4, 1), (register, 0x4010, 1) | — | — |
| stmt_38 | StmtNode | call | 0x5e00c8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x6c, 4), (const, 0x0, 8), ... | — | — |
| stmt_40 | StmtNode | assignment | 0x5e00c8 | 20 |
| expr_41 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5e00cc | 21 |
| expr_43 | ExprNode | None (ram, 0x5e008c, 1), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5e00e0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x6a, 4), (const, 0x0, 8), ... | — | — |
| stmt_46 | StmtNode | assignment | 0x5e00e0 | 23 |
| expr_47 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5e00e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x5e008c, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5e00ec | 25 |
| expr_51 | ExprNode | None (ram, 0x31ae10, 8), (const, 0x10, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e00ec | 26 |
| expr_53 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x4d, 4) | — | — |
| stmt_54 | StmtNode | call | 0x5e00f4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5e00f4 | 28 |
| expr_57 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e00f8 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5e00f8 | 30 |
| expr_61 | ExprNode | None (ram, 0x5e0108, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5e0100 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0100 | 32 |
| expr_65 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5e0104 | 33 |
| expr_67 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e0104 | 34 |
| expr_69 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0108 | 35 |
| expr_71 | ExprNode | (ram, 0xd20d8e, 1) (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e0084 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5e0084 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5e0088 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5e0088 | if ((unique, 0x31500, 1)) goto (ram, 0x5e00a0, 1) |  | (ram, 0x5e00a0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5e008c | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1), (ram, 0... | inferred |
| 5 | 0x5e0090 | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 6 | 0x5e009c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x5e009c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x5e009c | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 9 | 0x5e009c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x5e009c | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 11 | 0x5e009c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5e009c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x5e009c | (ram, 0xd20d8e, 1) = copy((ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1) | inferred |
| 14 | 0x5e009c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x5e00ac | (unique, 0x31300, 1) = int_equal((ram, 0xd20d8e, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd20d8e, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5e00ac | if ((unique, 0x31300, 1)) goto (ram, 0x5e008c, 1) |  | (ram, 0x5e008c, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x5e00b0 | if ((register, 0x4008, 1)) goto (ram, 0x5e008c, 1) |  | (ram, 0x5e008c, 1), (register, 0x4008, 1) | inferred |
| 18 | 0x5e00b4 | if ((register, 0x4010, 1)) goto (ram, 0x5e00d4, 1) |  | (ram, 0x5e00d4, 1), (register, 0x4010, 1) | inferred |
| 19 | 0x5e00c8 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x6c, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 20 | 0x5e00c8 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x3a, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x5e00cc | if ((register, 0x4000, 1)) goto (ram, 0x5e008c, 1) |  | (ram, 0x5e008c, 1), (register, 0x4000, 1) | inferred |
| 22 | 0x5e00e0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x6a, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x6a, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 23 | 0x5e00e0 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x45, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x45, 4) | inferred |
| 24 | 0x5e00e4 | if ((register, 0x4000, 1)) goto (ram, 0x5e008c, 1) |  | (ram, 0x5e008c, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x5e00ec | (ram, 0x31ae10, 8)((const, 0x10, 4)) |  | (ram, 0x31ae10, 8), (const, 0x10, 4) | inferred |
| 26 | 0x5e00ec | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x4d, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x4d, 4) | inferred |
| 27 | 0x5e00f4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x5e00f4 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x50, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x50, 4) | inferred |
| 29 | 0x5e00f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5e00f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0108, 1) |  | (ram, 0x5e0108, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x5e0100 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 32 | 0x5e0100 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x55, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x55, 4) | inferred |
| 33 | 0x5e0104 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5e0104 | (ram, 0xd20d8e, 1) = indirect((ram, 0xd20d8e, 1), (const, 0x57, 4)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (const, 0x57, 4) | inferred |
| 35 | 0x5e0108 | (ram, 0xd20d8e, 1) = phi((ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1)) | (ram, 0xd20d8e, 1) | (ram, 0xd20d8e, 1), (ram, 0xd20d8e, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0078\n0x5e0088"]
    BB1["Block 1\n0x5e00a0\n0x5e00ac"]
    BB2["Block 2\n0x5e00b0\n0x5e00b0"]
    BB3["Block 3\n0x5e00b4\n0x5e00b4"]
    BB4["Block 4\n0x5e00d4\n0x5e00e4"]
    BB5["Block 5\n0x5e00e8\n0x5e00f8"]
    BB6["Block 6\n0x5e00fc\n0x5e0104"]
    BB7["Block 7\n0x5e0090\n0x5e010c"]
    BB8["Block 8\n0x5e00b8\n0x5e00cc"]
    BB9["Block 9\n0x5e0090\n0x5e009c"]
    BB10["Block 10\n0x5e008c\n0x5e009c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0078 | 0x5e0088 | 0 | 2 |
| 1 | 0x5e00a0 | 0x5e00ac | 1 | 2 |
| 2 | 0x5e00b0 | 0x5e00b0 | 1 | 2 |
| 3 | 0x5e00b4 | 0x5e00b4 | 1 | 2 |
| 4 | 0x5e00d4 | 0x5e00e4 | 1 | 2 |
| 5 | 0x5e00e8 | 0x5e00f8 | 1 | 2 |
| 6 | 0x5e00fc | 0x5e0104 | 1 | 1 |
| 7 | 0x5e0090 | 0x5e010c | 2 | 0 |
| 8 | 0x5e00b8 | 0x5e00cc | 1 | 2 |
| 9 | 0x5e0090 | 0x5e009c | 1 | 0 |
| 10 | 0x5e008c | 0x5e009c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0078\n0x5e008b"]
    BB1["Block 1\n0x5e008c\n0x5e008f"]
    BB2["Block 2\n0x5e0090\n0x5e009f"]
    BB3["Block 3\n0x5e00a0\n0x5e00af"]
    BB4["Block 4\n0x5e00b0\n0x5e00b3"]
    BB5["Block 5\n0x5e00b4\n0x5e00b7"]
    BB6["Block 6\n0x5e00b8\n0x5e00cf"]
    BB7["Block 7\n0x5e00d0\n0x5e00d3"]
    BB8["Block 8\n0x5e00d4\n0x5e00e7"]
    BB9["Block 9\n0x5e00e8\n0x5e00fb"]
    BB10["Block 10\n0x5e00fc\n0x5e0107"]
    BB11["Block 11\n0x5e0108\n0x5e010f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB2
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e0078 | 0x5e008b | 5 |
| 1 | 0x5e008c | 0x5e008f | 1 |
| 2 | 0x5e0090 | 0x5e009f | 4 |
| 3 | 0x5e00a0 | 0x5e00af | 4 |
| 4 | 0x5e00b0 | 0x5e00b3 | 1 |
| 5 | 0x5e00b4 | 0x5e00b7 | 1 |
| 6 | 0x5e00b8 | 0x5e00cf | 6 |
| 7 | 0x5e00d0 | 0x5e00d3 | 1 |
| 8 | 0x5e00d4 | 0x5e00e7 | 5 |
| 9 | 0x5e00e8 | 0x5e00fb | 5 |
| 10 | 0x5e00fc | 0x5e0107 | 3 |
| 11 | 0x5e0108 | 0x5e010f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 8 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bCheckWidget | bool |
| parameter | bCheckAlt | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x31ae10, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |

## Call Graph

```mermaid
flowchart LR
    GetGroupControlForward["GetGroupControlForward"]
    GetGroupControlForward_caller["GetGroupControlForward"]
    GetGroupControlForward_caller --> GetGroupControlForward
    IsTouched_callee["IsTouched"]
    GetGroupControlForward -->|"call"| IsTouched_callee
    IsTouched_callee["IsTouched"]
    GetGroupControlForward -->|"call"| IsTouched_callee
    ConditionSatisfied_callee["ConditionSatisfied"]
    GetGroupControlForward -->|"call"| ConditionSatisfied_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetGroupControlForward -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetGroupControlForward -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    GetGroupControlForward -->|"call"| ClearWeaponTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetGroupControlForward` | `CPad` | `0x32ac20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5e00c8` | No | Yes | IsTouched |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5e00e0` | No | Yes | IsTouched |
| `ConditionSatisfied` | `CWidgetHelpText` | `0x31ae10` | `0x5e00ec` | No | Yes | ConditionSatisfied |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5e00f4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5e0100` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x5e0104` | No | Yes | ClearWeaponTarget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466c0` | — | — | DATA | No | Yes |
| `0x32ac2c` | CPad::GetGroupControlForward | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878d10` | — | — | INDIRECTION | No | Yes |
| `0x8d14b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetGroupControlForward | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

