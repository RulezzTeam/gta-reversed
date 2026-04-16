# Function: `CHIDJoystick`

> **Qualified Name:** `CHIDJoystick::CHIDJoystick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44737c` |
| **Signature** | `void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x44737c` .. `0x4473fb` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:61
DWARF DIE: 28d64a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44737c
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHID @ 0x3227f0 | CHID
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: char * | char
 */

/* HIDJoystick.cpp:61
   DWARF DIE: 28d64a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystick(CHIDJoystick * this, char * pszIconSprite) */

void __thiscall CHIDJoystick::CHIDJoystick(CHIDJoystick *this,char *pszIconSprite)

{
  TextureDatabaseRuntime *pMobileDB;
  
  CHID::CHID(&this->super_CHID);
  (this->m_Mappings).numAlloced = 0;
  (this->m_Mappings).numEntries = 0;
  (this->m_Mappings).dataPtr = (JoystickButtonMapping *)0x0;
  (this->super_CHID)._vptr_CHID = (_func_int **)&PTR_InternalImplements_009250f8;
  CSprite2d::CSprite2d(&this->m_Sprite);
  m_bInstanceEverCreated = true;
  if (pszIconSprite != (char *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
    pMobileDB = CTouchInterface::LoadTextureDB();
    CSprite2d::SetTexture(&this->m_Sprite,pszIconSprite);
    CTouchInterface::UnloadTextureDB(pMobileDB);
  }
  this->m_bContextButtonActive = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447394` | **CALL** | `` | `(ram, 0x3227f0, 8), (unique, 0x10000096, 8)` | Direct function call |
| 1 | `0x447394` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x447394` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x4473a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4473a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4473a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x4473a8` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4473a8` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4473a8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4473a8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000046, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4473a8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4473a8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4473a8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4473a8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4473a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x4473b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8)` | Store value to memory address |
| 16 | `0x4473b0` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4473b0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x9250f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4473b0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4473b0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4473b0` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 21 | `0x4473b4` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x4473b4` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4473c4` | **COPY** | `(ram, 0x9be72c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x4473c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4473c8` | **CBRANCH** | `` | `(ram, 0x4473e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4473cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 27 | `0x4473cc` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4473dc` | **CALL** | `` | `(ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x4473dc` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4473e4` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x4473e4` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4473e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x4473e8` | **INDIRECT** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4473e8` | **MULTIEQUAL** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1), (ram, 0x9be72c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4473e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4473f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x4473f8` | **COPY** | `(ram, 0x9be72c, 1)` | `(ram, 0x9be72c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMobileDB | (register, 0x4000, 8) | ? | — | 69 | 77 | 8 |
| this | (register, 0x4000, 8) | ? | — | 223 | 236 | 13 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 66 | 74 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44737c | — |
| block_1 | BlockNode | B1 | 0x4473cc | — |
| block_2 | BlockNode | B2 | 0x4473e8 | — |
| stmt_0 | StmtNode | call | 0x447394 | 0 |
| expr_1 | ExprNode | None (ram, 0x3227f0, 8), (unique, 0x10000096, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447394 | 1 |
| expr_3 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447394 | 2 |
| expr_5 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4473a0 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4473a8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x4473a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4473a8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4473a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4473a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4473a8 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000046, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4473a8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4473a8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4473a8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4473a8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4473a8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x4473b0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4473b0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4473b0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x9250f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4473b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4473b0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4473b0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4473b4 | 21 |
| expr_43 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4473b4 | 22 |
| expr_45 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4473c4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be72c, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4473c8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4473c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4473e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x4473cc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4473cc | 27 |
| expr_55 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4473dc | 28 |
| expr_57 | ExprNode | None (ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4473dc | 29 |
| expr_59 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4473e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x328ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4473e4 | 31 |
| expr_63 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4473e8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4473e8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4473e8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1), (ram, 0x9be72c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4473e8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | return | 0x4473f8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4473f8 | 37 |
| expr_75 | ExprNode | (ram, 0x9be72c, 1) (ram, 0x9be72c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447394 | (ram, 0x3227f0, 8)((unique, 0x10000096, 8)) |  | (ram, 0x3227f0, 8), (unique, 0x10000096, 8) | inferred |
| 1 | 0x447394 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x1c, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x1c, 4) | inferred |
| 2 | 0x447394 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x4473a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x4473a8 | *((unique, 0x1000007e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 4) | exact |
| 5 | 0x4473a8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x4473a8 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x2d, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x4473a8 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x2f, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x2f, 4) | inferred |
| 8 | 0x4473a8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4473a8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000046, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4473a8 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4473a8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4473a8 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4473a8 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 14 | 0x4473a8 | *((unique, 0x1000008e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 4) | exact |
| 15 | 0x4473b0 | *((unique, 0x1000006e, 8)) = (unique, 0x1000009e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (unique, 0x1000009e, 8) | exact |
| 16 | 0x4473b0 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x38, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x38, 4) | inferred |
| 17 | 0x4473b0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x9250f8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x9250f8, 8) | inferred |
| 18 | 0x4473b0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4473b0 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4473b0 | (unique, 0x1000009e, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000002e, 8) | inferred |
| 21 | 0x4473b4 | (ram, 0x31b5b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x4473b4 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x3a, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x3a, 4) | inferred |
| 23 | 0x4473c4 | (ram, 0x9be72c, 1) = copy((const, 0x1, 1)) | (ram, 0x9be72c, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x4473c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4473c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4473e8, 1) |  | (ram, 0x4473e8, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x4473cc | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 27 | 0x4473cc | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x45, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x45, 4) | inferred |
| 28 | 0x4473dc | (ram, 0x322010, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x322010, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x4473dc | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x4a, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x4473e4 | (ram, 0x328ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x328ae0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x4473e4 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x4d, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x4d, 4) | inferred |
| 32 | 0x4473e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 33 | 0x4473e8 | (ram, 0x9be72c, 1) = indirect((ram, 0x9be72c, 1), (const, 0x51, 4)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (const, 0x51, 4) | inferred |
| 34 | 0x4473e8 | (ram, 0x9be72c, 1) = phi((ram, 0x9be72c, 1), (ram, 0x9be72c, 1)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1), (ram, 0x9be72c, 1) | inferred |
| 35 | 0x4473e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4473f8 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x4473f8 | (ram, 0x9be72c, 1) = copy((ram, 0x9be72c, 1)) | (ram, 0x9be72c, 1) | (ram, 0x9be72c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x44737c\n0x4473c8"]
    BB1["Block 1\n0x4473cc\n0x4473e4"]
    BB2["Block 2\n0x4473e8\n0x4473f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44737c | 0x4473c8 | 0 | 2 |
| 1 | 0x4473cc | 0x4473e4 | 1 | 1 |
| 2 | 0x4473e8 | 0x4473f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x44737c\n0x4473cb"]
    BB1["Block 1\n0x4473cc\n0x4473e7"]
    BB2["Block 2\n0x4473e8\n0x4473fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44737c | 0x4473cb | 20 |
| 1 | 0x4473cc | 0x4473e7 | 7 |
| 2 | 0x4473e8 | 0x4473fb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3227f0, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31d350, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x328ae0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystick["CHIDJoystick"]
    CHIDJoystick_caller["CHIDJoystick"]
    CHIDJoystick_caller --> CHIDJoystick
    CHID_callee["CHID"]
    CHIDJoystick -->|"call"| CHID_callee
    CSprite2d_callee["CSprite2d"]
    CHIDJoystick -->|"call"| CSprite2d_callee
    LoadTextureDB_callee["LoadTextureDB"]
    CHIDJoystick -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    CHIDJoystick -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    CHIDJoystick -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHID` | `CHID` | `0x3227f0` | `0x447394` | No | Yes | CHID |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x4473b4` | No | Yes | CSprite2d |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x4473cc` | No | Yes | LoadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x4473dc` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x4473e4` | No | Yes | UnloadTextureDB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484e8` | — | — | DATA | No | Yes |
| `0x32e87c` | CHIDJoystick::CHIDJoystick | CHIDJoystick | COMPUTED_CALL | Yes | Yes |
| `0x86e400` | — | — | INDIRECTION | No | Yes |
| `0x8a61e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystick::CHIDJoystick | CHIDJoystick | WRITE | Yes | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
