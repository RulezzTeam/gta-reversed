# Function: `UnloadTextures`

> **Qualified Name:** `CMenuManager::UnloadTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6137b8` |
| **Signature** | `void UnloadTextures(CMenuManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x6137b8` .. `0x6138eb` |

## Function Metadata

**Comment:**

Frontend.cpp:420
DWARF DIE: aeaa6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UnloadTextures(CMenuManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6137b8
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: void UnloadTextures(CMenuManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwapTexturesRound @ 0x613cac | CMenuManager
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Frontend.cpp:420
   DWARF DIE: aeaa6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UnloadTextures(CMenuManager * this) */

void __thiscall CMenuManager::UnloadTextures(CMenuManager *this)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 FrontEndTxdId@[???] */
  if (this->TexturesLoaded != '\0') {
    SwapTexturesRound(this,'\0');
    iVar1 = CTxdStore::FindTxdSlot("frontend1");
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete(this->FrontEndSprites);
    CSprite2d::Delete(this->FrontEndSprites + 1);
    CSprite2d::Delete(this->FrontEndSprites + 2);
    CSprite2d::Delete(this->FrontEndSprites + 3);
    CSprite2d::Delete(this->FrontEndSprites + 4);
    CSprite2d::Delete(this->FrontEndSprites + 5);
    CSprite2d::Delete(this->FrontEndSprites + 6);
    CSprite2d::Delete(this->FrontEndSprites + 7);
    CSprite2d::Delete(this->FrontEndSprites + 8);
    CSprite2d::Delete(this->FrontEndSprites + 9);
    CSprite2d::Delete(this->FrontEndSprites + 10);
    CSprite2d::Delete(this->FrontEndSprites + 0xb);
    CSprite2d::Delete(this->FrontEndSprites + 0xc);
    CTxdStore::RemoveTxd(iVar1);
    iVar1 = CTxdStore::FindTxdSlot("frontend_pc");
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete(this->FrontEndSprites + 0x17);
    CSprite2d::Delete(this->FrontEndSprites + 0x18);
    CTxdStore::RemoveTxd(iVar1);
    iVar1 = CTxdStore::FindTxdSlot("frontend2");
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 Counter@[???] */
    CSprite2d::Delete(this->FrontEndSprites + 0xd);
    CSprite2d::Delete(this->FrontEndSprites + 0xe);
    CSprite2d::Delete(this->FrontEndSprites + 0xf);
    CSprite2d::Delete(this->FrontEndSprites + 0x10);
    CSprite2d::Delete(this->FrontEndSprites + 0x11);
    CSprite2d::Delete(this->FrontEndSprites + 0x12);
    CSprite2d::Delete(this->FrontEndSprites + 0x13);
    CSprite2d::Delete(this->FrontEndSprites + 0x14);
    CTxdStore::RemoveTxd(iVar1);
    this->TexturesLoaded = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6137c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6137c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6137cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6137cc` | **CBRANCH** | `` | `(ram, 0x6138e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6137d8` | **CALL** | `` | `(ram, 0x613cac, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x6137e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000010f, 8)` | Direct function call |
| 6 | `0x6137e4` | **COPY** | `(unique, 0x1000010f, 8)` | `(const, 0x852f72, 8)` | Direct copy/assignment of a value |
| 7 | `0x6137ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6137f0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x6137f4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6137f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6137f8` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 12 | `0x6137fc` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6137fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x613800` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x613804` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x613804` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x613808` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x61380c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x61380c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x613810` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 21 | `0x613814` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x613814` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x613818` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 24 | `0x61381c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x61381c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x613820` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x613824` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x613824` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x613828` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x61382c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x61382c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x613830` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 33 | `0x613834` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x613834` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x613838` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x61383c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x61383c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x613840` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x613844` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x613844` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x613848` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x61384c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x61384c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x613850` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x613858` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 46 | `0x613864` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000117, 8)` | Direct function call |
| 47 | `0x613864` | **COPY** | `(unique, 0x10000117, 8)` | `(const, 0x852f90, 8)` | Direct copy/assignment of a value |
| 48 | `0x61386c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x61386c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x613870` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 51 | `0x613874` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x613874` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000207, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x613878` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 54 | `0x613880` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 55 | `0x61388c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000011f, 8)` | Direct function call |
| 56 | `0x61388c` | **COPY** | `(unique, 0x1000011f, 8)` | `(const, 0x852fb2, 8)` | Direct copy/assignment of a value |
| 57 | `0x613894` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x613894` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000217, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x613898` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x61389c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x61389c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6138a0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x6138a4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6138a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000237, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6138a8` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x6138ac` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6138ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000247, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6138b0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x6138b4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6138b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000257, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6138b8` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x6138bc` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6138bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000267, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6138c0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x6138c4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6138c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000277, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6138c8` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 78 | `0x6138cc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6138cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000287, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6138d0` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x23700, 8)` | Direct function call |
| 81 | `0x6138d8` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 82 | `0x6138dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6138dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6138e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 819 | 790 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 160 | 121 |
| iVar1 | (register, 0x4000, 4) | ? | — | 170 | 192 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 202 | 278 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 32

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6137b8 | — |
| block_1 | BlockNode | B1 | 0x6137d0 | — |
| block_2 | BlockNode | B2 | 0x6138e0 | — |
| stmt_0 | StmtNode | load | 0x6137c8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6137c8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6137cc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6137cc | 3 |
| expr_7 | ExprNode | None (ram, 0x6138e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6137d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x613cac, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6137e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000010f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6137e4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000010f, 8) (const, 0x852f72, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6137ec | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6137f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6137f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6137f4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6137f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6137fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6137fc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x613800 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x613804 | 15 |
| expr_31 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x613804 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x613808 | 17 |
| expr_35 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61380c | 18 |
| expr_37 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x61380c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x613810 | 20 |
| expr_41 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x613814 | 21 |
| expr_43 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x613814 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x613818 | 23 |
| expr_47 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x61381c | 24 |
| expr_49 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x61381c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x613820 | 26 |
| expr_53 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x613824 | 27 |
| expr_55 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x613824 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x613828 | 29 |
| expr_59 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61382c | 30 |
| expr_61 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x61382c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x613830 | 32 |
| expr_65 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x613834 | 33 |
| expr_67 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x613834 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x613838 | 35 |
| expr_71 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x61383c | 36 |
| expr_73 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x61383c | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x613840 | 38 |
| expr_77 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x613844 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x613844 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x613848 | 41 |
| expr_83 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x61384c | 42 |
| expr_85 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61384c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x613850 | 44 |
| expr_89 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | call | 0x613858 | 45 |
| expr_91 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x613864 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000117, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x613864 | 47 |
| expr_95 | ExprNode | (unique, 0x10000117, 8) (const, 0x852f90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x61386c | 48 |
| expr_97 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x61386c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x613870 | 50 |
| expr_101 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x613874 | 51 |
| expr_103 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x613874 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000207, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x613878 | 53 |
| expr_107 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | call | 0x613880 | 54 |
| expr_109 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x61388c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x61388c | 56 |
| expr_113 | ExprNode | (unique, 0x1000011f, 8) (const, 0x852fb2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x613894 | 57 |
| expr_115 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x613894 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000217, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x613898 | 59 |
| expr_119 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61389c | 60 |
| expr_121 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x61389c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6138a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6138a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6138a4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000237, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6138a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6138ac | 66 |
| expr_133 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6138ac | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000247, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6138b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6138b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6138b4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000257, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6138b8 | 71 |
| expr_143 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6138bc | 72 |
| expr_145 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6138bc | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000267, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6138c0 | 74 |
| expr_149 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6138c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6138c4 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000277, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6138c8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6138cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6138cc | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000287, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6138d0 | 80 |
| expr_161 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6138d8 | 81 |
| expr_163 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | store | 0x6138dc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6138dc | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_168 | StmtNode | return | 0x6138e8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6137c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6137c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 2 | 0x6137cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6137cc | if ((unique, 0x31500, 1)) goto (ram, 0x6138e0, 1) |  | (ram, 0x6138e0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6137d8 | (ram, 0x613cac, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x613cac, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 5 | 0x6137e4 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000010f, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000010f, 8) | inferred |
| 6 | 0x6137e4 | (unique, 0x1000010f, 8) = copy((const, 0x852f72, 8)) | (unique, 0x1000010f, 8) | (const, 0x852f72, 8) | inferred |
| 7 | 0x6137ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 8 | 0x6137f0 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x6137f4 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 10 | 0x6137f4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000137, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6137f8 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6137fc | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 13 | 0x6137fc | (unique, 0x23700, 8) = ptradd((unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000147, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x613800 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x613804 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 16 | 0x613804 | (unique, 0x23700, 8) = ptradd((unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x613808 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x61380c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 19 | 0x61380c | (unique, 0x23700, 8) = ptradd((unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000167, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 20 | 0x613810 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x613814 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 22 | 0x613814 | (unique, 0x23700, 8) = ptradd((unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000177, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x613818 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x61381c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 25 | 0x61381c | (unique, 0x23700, 8) = ptradd((unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x613820 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x613824 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 28 | 0x613824 | (unique, 0x23700, 8) = ptradd((unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000197, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 29 | 0x613828 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x61382c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 31 | 0x61382c | (unique, 0x23700, 8) = ptradd((unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 32 | 0x613830 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x613834 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 34 | 0x613834 | (unique, 0x23700, 8) = ptradd((unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b7, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 35 | 0x613838 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x61383c | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 37 | 0x61383c | (unique, 0x23700, 8) = ptradd((unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c7, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 38 | 0x613840 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x613844 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 40 | 0x613844 | (unique, 0x23700, 8) = ptradd((unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 41 | 0x613848 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x61384c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 43 | 0x61384c | (unique, 0x23700, 8) = ptradd((unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e7, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 44 | 0x613850 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x613858 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 46 | 0x613864 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000117, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000117, 8) | inferred |
| 47 | 0x613864 | (unique, 0x10000117, 8) = copy((const, 0x852f90, 8)) | (unique, 0x10000117, 8) | (const, 0x852f90, 8) | inferred |
| 48 | 0x61386c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 49 | 0x61386c | (unique, 0x23700, 8) = ptradd((unique, 0x100001f7, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 50 | 0x613870 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x613874 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 52 | 0x613874 | (unique, 0x23700, 8) = ptradd((unique, 0x10000207, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000207, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 53 | 0x613878 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x613880 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x61388c | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000011f, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000011f, 8) | inferred |
| 56 | 0x61388c | (unique, 0x1000011f, 8) = copy((const, 0x852fb2, 8)) | (unique, 0x1000011f, 8) | (const, 0x852fb2, 8) | inferred |
| 57 | 0x613894 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 58 | 0x613894 | (unique, 0x23700, 8) = ptradd((unique, 0x10000217, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000217, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 59 | 0x613898 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x61389c | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 61 | 0x61389c | (unique, 0x23700, 8) = ptradd((unique, 0x10000227, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6138a0 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x6138a4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 64 | 0x6138a4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000237, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000237, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6138a8 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x6138ac | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 67 | 0x6138ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000247, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000247, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6138b0 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x6138b4 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 70 | 0x6138b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000257, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000257, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6138b8 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6138bc | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 73 | 0x6138bc | (unique, 0x23700, 8) = ptradd((unique, 0x10000267, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000267, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6138c0 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x6138c4 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 76 | 0x6138c4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000277, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000277, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 77 | 0x6138c8 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 78 | 0x6138cc | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 79 | 0x6138cc | (unique, 0x23700, 8) = ptradd((unique, 0x10000287, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000287, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6138d0 | (ram, 0x32cd50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x23700, 8) | inferred |
| 81 | 0x6138d8 | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x6138dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6138dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 84 | 0x6138e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6137b8\n0x6137cc"]
    BB1["Block 1\n0x6137d0\n0x6138dc"]
    BB2["Block 2\n0x6138e0\n0x6138e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6137b8 | 0x6137cc | 0 | 2 |
| 1 | 0x6137d0 | 0x6138dc | 1 | 1 |
| 2 | 0x6138e0 | 0x6138e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6137b8\n0x6137cf"]
    BB1["Block 1\n0x6137d0\n0x6138df"]
    BB2["Block 2\n0x6138e0\n0x6138eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6137b8 | 0x6137cf | 6 |
| 1 | 0x6137d0 | 0x6138df | 68 |
| 2 | 0x6138e0 | 0x6138eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x613cac, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |

## Call Graph

```mermaid
flowchart LR
    UnloadTextures["UnloadTextures"]
    _CMenuManager_caller["~CMenuManager"]
    _CMenuManager_caller --> UnloadTextures
    UnloadTextures_caller["UnloadTextures"]
    UnloadTextures_caller --> UnloadTextures
    SwapTexturesRound_callee["SwapTexturesRound"]
    UnloadTextures -->|"call"| SwapTexturesRound_callee
    FindTxdSlot_callee["FindTxdSlot"]
    UnloadTextures -->|"call"| FindTxdSlot_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    RemoveTxd_callee["RemoveTxd"]
    UnloadTextures -->|"call"| RemoveTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    UnloadTextures -->|"call"| FindTxdSlot_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    RemoveTxd_callee["RemoveTxd"]
    UnloadTextures -->|"call"| RemoveTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    UnloadTextures -->|"call"| FindTxdSlot_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    Delete_callee["Delete"]
    UnloadTextures -->|"call"| Delete_callee
    RemoveTxd_callee["RemoveTxd"]
    UnloadTextures -->|"call"| RemoveTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CMenuManager` | `CMenuManager` | `0x6136d0` |
| `UnloadTextures` | `CMenuManager` | `0x3297f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` | `0x6137d8` | No | No |  |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x6137e4` | No | Yes | FindTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6137f0` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6137f8` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613800` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613808` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613810` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613818` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613820` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613828` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613830` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613838` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613840` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613848` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613850` | No | Yes | Delete |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x613858` | No | Yes | RemoveTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x613864` | No | Yes | FindTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613870` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613878` | No | Yes | Delete |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x613880` | No | Yes | RemoveTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x61388c` | No | Yes | FindTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x613898` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138a0` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138a8` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138b0` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138b8` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138c0` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138c8` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x6138d0` | No | Yes | Delete |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x6138d8` | No | Yes | RemoveTxd |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ca8` | — | — | DATA | No | Yes |
| `0x3297fc` | CMenuManager::UnloadTextures | CMenuManager | COMPUTED_CALL | Yes | Yes |
| `0x879f10` | — | — | INDIRECTION | No | Yes |
| `0x8d6158` | — | — | DATA | No | Yes |
| `0x6136e0` | CMenuManager::~CMenuManager | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CMenuManager::UnloadTextures | CMenuManager | WRITE | Yes | Yes |

## Class Context: `CMenuManager`

```mermaid
classDiagram
    class CMenuManager {
        uint8 BriefDisplay
        int32 CurrentGallerySelected
        int32 CurrentMaxGalleryImages
        int32 CurrentMaxRealPhotos
        int32 CurrentSelectedRealPhoto
        CheckFrontEndUpInput()
        SaveSettings()
        DoSettingsBeforeStartingAGame()
        ProcessUserInput()
        DrawControllerSetupScreen()
    }
    note "No inheritance relations found"
```

