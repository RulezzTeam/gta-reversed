# Function: `GetControllerSettingTextJoystick`

> **Qualified Name:** `CControllerConfigManager::GetControllerSettingTextJoystick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9a18` |
| **Signature** | `GxtChar * GetControllerSettingTextJoystick(CControllerConfigManager * this, e_ControllerAction Action)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x5c9a18` .. `0x5c9a8f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:4231
DWARF DIE: 98a599
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: GxtChar * GetControllerSettingTextJoystick(CControllerConfigManager * this, e_ControllerAction Action)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c9a18
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: GxtChar * GetControllerSettingTextJoystick(CControllerConfigManager * this, e_ControllerAction Action)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: InsertNumberInString @ 0x326000 | CMessages
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: GxtChar * | GxtChar
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:4231
   DWARF DIE: 98a599
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: GxtChar * GetControllerSettingTextJoystick(CControllerConfigManager *
   this, e_ControllerAction Action) */

GxtChar * __thiscall
CControllerConfigManager::GetControllerSettingTextJoystick
          (CControllerConfigManager *this,e_ControllerAction Action)

{
  GxtChar *pOriginalString;
  GxtChar *pGVar1;
  
  if (this->ConfigurationForAction[Action][3].m_uiActionInitiator == 0) {
    pGVar1 = (GxtChar *)0x0;
  }
  else {
    pOriginalString = CText::Get(&TheText,"FEC_JBO");
    pGVar1 = GetControllerSettingTextJoystick::NewStringWithNumber;
    CMessages::InsertNumberInString
              (pOriginalString,this->ConfigurationForAction[Action][3].m_uiActionInitiator,-1,-1,-1,
               -1,-1,GetControllerSettingTextJoystick::NewStringWithNumber);
  }
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c9a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c9a24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c9a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 3 | `0x5c9a2c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c9a2c` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5c9a2c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c9a2c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c9a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c9a30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x5c9a30` | **CBRANCH** | `` | `(ram, 0x5c9a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c9a48` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c9a48` | **PTRADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5c9a48` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c9a48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5c9a4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000022, 8), (unique, 0x10000012, 8)` | Direct function call |
| 15 | `0x5c9a4c` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x84fecf, 8)` | Direct copy/assignment of a value |
| 16 | `0x5c9a4c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c9a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 18 | `0x5c9a50` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c9a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c9a74` | **CALL** | `` | `(ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 21 | `0x5c9a74` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcc0cac, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c9a78` | **BRANCH** | `` | `(ram, 0x5c9a80, 1)` | Unconditional jump to target address |
| 23 | `0x5c9a7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x5c9a80` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5c9a84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 26 | `0x5c9a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 170 | 171 | 1 |
| pOriginalString | (register, 0x4000, 8) | ? | — | 50 | 69 | 19 |
| pGVar1 | (unique, 0x23700, 8) | ? | — | 58 | 149 | 91 |
| pGVar1 | (register, 0x4098, 8) | ? | — | 77 | 149 | 72 |
| pGVar1 | (register, 0x4098, 8) | ? | — | 83 | 149 | 66 |
| this | (register, 0x4000, 8) | ? | — | 173 | 176 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pOriginalString | GxtChar * | (register, 0x4000, 8) |
| this | CControllerConfigManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pGVar1 | (register, 0x4098, 8) | 0x5c9a80 | COPY@0x5c9a84 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c9a18 | — |
| block_1 | BlockNode | B1 | 0x5c9a7c | — |
| block_2 | BlockNode | B2 | 0x5c9a34 | — |
| block_3 | BlockNode | B3 | 0x5c9a80 | — |
| stmt_0 | StmtNode | assignment | 0x5c9a24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c9a24 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x5c9a2c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c9a2c | 3 |
| expr_7 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c9a2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x5c9a2c | 5 |
| expr_11 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c9a2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c9a2c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c9a30 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x5c9a30 | 9 |
| expr_19 | ExprNode | None (ram, 0x5c9a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c9a48 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c9a48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000006a, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_24 | StmtNode | assignment | 0x5c9a48 | 12 |
| expr_25 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c9a48 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5c9a4c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000022, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5c9a4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 8) (const, 0x84fecf, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c9a4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_34 | StmtNode | load | 0x5c9a50 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c9a50 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c9a58 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5c9a74 | 20 |
| expr_41 | ExprNode | None (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_42 | StmtNode | assignment | 0x5c9a74 | 21 |
| expr_43 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcc0cac, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5c9a78 | 22 |
| expr_45 | ExprNode | None (ram, 0x5c9a80, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c9a7c | 23 |
| expr_47 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c9a80 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c9a84 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5c9a8c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c9a24 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5c9a24 | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x5c9a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 3 | 0x5c9a2c | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 4 | 0x5c9a2c | (unique, 0x1000007a, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x5c9a2c | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5c9a2c | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5c9a2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5c9a30 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x5c9a30 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9a7c, 1) |  | (ram, 0x5c9a7c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5c9a48 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 11 | 0x5c9a48 | (unique, 0x10000092, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x5c9a48 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5c9a48 | (unique, 0x24100, 8) = ptradd((unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000009a, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5c9a4c | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000022, 8), (unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000022, 8), (unique, 0x10000012, 8) | inferred |
| 15 | 0x5c9a4c | (unique, 0x10000012, 8) = copy((const, 0x84fecf, 8)) | (unique, 0x10000012, 8) | (const, 0x84fecf, 8) | inferred |
| 16 | 0x5c9a4c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 17 | 0x5c9a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 18 | 0x5c9a50 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5c9a58 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 20 | 0x5c9a74 | (ram, 0x326000, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (unique, 0x1000001a, 8)) |  | (ram, 0x326000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 21 | 0x5c9a74 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0cac, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcc0cac, 8) | inferred |
| 22 | 0x5c9a78 | branch((ram, 0x5c9a80, 1)) |  | (ram, 0x5c9a80, 1) | inferred |
| 23 | 0x5c9a7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x5c9a80 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x5c9a84 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x5c9a8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9a18\n0x5c9a30"]
    BB1["Block 1\n0x5c9a7c\n0x5c9a7c"]
    BB2["Block 2\n0x5c9a34\n0x5c9a78"]
    BB3["Block 3\n0x5c9a80\n0x5c9a8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9a18 | 0x5c9a30 | 0 | 2 |
| 1 | 0x5c9a7c | 0x5c9a7c | 1 | 1 |
| 2 | 0x5c9a34 | 0x5c9a78 | 1 | 1 |
| 3 | 0x5c9a80 | 0x5c9a8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9a18\n0x5c9a33"]
    BB1["Block 1\n0x5c9a34\n0x5c9a7b"]
    BB2["Block 2\n0x5c9a7c\n0x5c9a7f"]
    BB3["Block 3\n0x5c9a80\n0x5c9a8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c9a18 | 0x5c9a33 | 7 |
| 1 | 0x5c9a34 | 0x5c9a7b | 18 |
| 2 | 0x5c9a7c | 0x5c9a7f | 1 |
| 3 | 0x5c9a80 | 0x5c9a8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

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
| call_arg | callee: (ram, 0x326000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetControllerSettingTextJoystick["GetControllerSettingTextJoystick"]
    Get_callee["Get"]
    GetControllerSettingTextJoystick -->|"call"| Get_callee
    InsertNumberInString_callee["InsertNumberInString"]
    GetControllerSettingTextJoystick -->|"call"| InsertNumberInString_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x5c9a4c` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x5c9a74` | No | Yes | InsertNumberInString |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878158` | — | — | INDIRECTION | No | Yes |
| `0x8ce618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CControllerConfigManager::GetControllerSettingTextJoystick | CControllerConfigManager | WRITE | Yes | Yes |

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

