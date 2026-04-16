# Function: `HandleGameCheats`

> **Qualified Name:** `CCheat::HandleGameCheats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3f20` |
| **Signature** | `void HandleGameCheats(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x4c3f20` .. `0x4c3ff7` |

## Function Metadata

**Comment:**

cheat.cpp:3388
DWARF DIE: 51c6a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3f20
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void HandleGameCheats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: CreateListTextWidget @ 0x3255c0 | CTouchInterface
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3388
   DWARF DIE: 51c6a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::HandleGameCheats(void)

{
  HIDInputType HVar1;
  CPlayerPed *this;
  int nNumEntries;
  long lVar2;
  char *local_820 [256];
  
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x9a] == (CWidget *)0x0) {
    nNumEntries = 0;
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_2
                       Unresolved local var: char *[256] pszEntries@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int nEntries@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: uint16 loop@[???] */
      if (*(char **)((long)CheatLabel + lVar2) != (char *)0x0) {
        local_820[nNumEntries] = *(char **)((long)CheatLabel + lVar2);
        nNumEntries = nNumEntries + 1;
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x378);
                    /* Begin: inline void SetScroll(float fScroll) */
    CWidgetListText::m_fLastScroll = CPad::m_fLastCheatScroll;
    CTouchInterface::CreateListTextWidget(local_820,nNumEntries,WIDGET_CHEATS,false,false,true);
    CTimer::StartUserPause();
  }
  else {
                    /* Begin: inline void ClearGameCheatsList(void)
                       Begin: inline float GetScroll(void) */
    CPad::m_fLastCheatScroll = CWidgetListText::m_fLastScroll;
    CTouchInterface::DeleteWidget(WIDGET_CHEATS);
                    /* Begin: inline void EndPause(void) */
    CTimer::EndUserPause();
    HVar1 = CHID::GetInputType();
    if (HVar1 == HID_INPUT_TYPE_JOYPAD) {
      this = FindPlayerPed(-1);
      CPlayerPed::ClearWeaponTarget(this);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c3f2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c3f3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4c3f3c` | **CBRANCH** | `` | `(ram, 0x4c3f88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c3f58` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c3f5c` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x9a, 4)` | Direct function call |
| 5 | `0x4c3f5c` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c3f5c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c3f5c` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c3f60` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 9 | `0x4c3f60` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c3f60` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c3f60` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c3f64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 13 | `0x4c3f64` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c3f64` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c3f64` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c3f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x4c3f6c` | **CBRANCH** | `` | `(ram, 0x4c3fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c3f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c3f74` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c3f74` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c3f74` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c3f84` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4c3f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4c3f84` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c3f84` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4c3f84` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c3f84` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 28 | `0x4c3f84` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c3f84` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c3f90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x4c3f90` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c3f98` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x4c3f98` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x4c3f98` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4c3f98` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4c3f98` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x95ec00, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c3f98` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 38 | `0x4c3f98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 39 | `0x4c3f9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4c3f9c` | **CBRANCH** | `` | `(ram, 0x4c3fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4c3fa0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4c3fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 43 | `0x4c3fa0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4c3fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4c3fa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x4c3fa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x4c3fa8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4c3fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x378, 8)` | Integer inequality comparison (!=) |
| 49 | `0x4c3fb0` | **CBRANCH** | `` | `(ram, 0x4c3f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4c3fdc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |
| 51 | `0x4c3fe0` | **CALL** | `` | `(ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 52 | `0x4c3fe0` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4c3fe0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c3fe0` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4c3fe4` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 56 | `0x4c3fe4` | **INDIRECT** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c3fe4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c3fe4` | **INDIRECT** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c3fe8` | **MULTIEQUAL** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4c3fe8` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4c3fe8` | **MULTIEQUAL** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4), (ram, 0xa809b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4c3ff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x4c3ff4` | **COPY** | `(ram, 0x9d24e0, 8)` | `(ram, 0x9d24e0, 8)` | Direct copy/assignment of a value |
| 64 | `0x4c3ff4` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 65 | `0x4c3ff4` | **COPY** | `(ram, 0xa809b4, 4)` | `(ram, 0xa809b4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 122 | 375 | 253 |
| lVar2 | (unique, 0x10000055, 8) | ? | — | 375 | 452 | 77 |
| lVar2 | (register, 0x4040, 8) | ? | — | 102 | 375 | 273 |
| this | (register, 0x4000, 8) | ? | — | 56 | 73 | 17 |
| nNumEntries | (unique, 0x22f00, 4) | ? | — | 115 | 409 | 294 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 107 | 409 | 302 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 407 | 408 | 1 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 157 | 409 | 252 |
| HVar1 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x4c3f98 | INT_ADD@0x4c3f98, INT_ADD@0x4c3fa8 |
| nNumEntries | (register, 0x4008, 4) | 0x4c3f98 | INT_SEXT@0x4c3fa0, INT_ADD@0x4c3fa4, MULTIEQUAL@0x4c3fa8 |
| nNumEntries | (register, 0x4008, 4) | 0x4c3fa8 | MULTIEQUAL@0x4c3f98, CALL@0x4c3fe0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3f20 | — |
| block_1 | BlockNode | B1 | 0x4c3f88 | — |
| block_2 | BlockNode | B2 | 0x4c3f98 | — |
| block_3 | BlockNode | B3 | 0x4c3fa0 | — |
| block_4 | BlockNode | B4 | 0x4c3fa8 | — |
| block_5 | BlockNode | B5 | 0x4c3fb4 | — |
| block_6 | BlockNode | B6 | 0x4c3f40 | — |
| block_7 | BlockNode | B7 | 0x4c3fe8 | — |
| block_8 | BlockNode | B8 | 0x4c3f70 | — |
| stmt_0 | StmtNode | assignment | 0x4c3f2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c3f3c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24e0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4c3f3c | 2 |
| expr_5 | ExprNode | None (ram, 0x4c3f88, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c3f58 | 3 |
| expr_7 | ExprNode | (ram, 0xa809b4, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c3f5c | 4 |
| expr_9 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x9a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c3f5c | 5 |
| expr_11 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c3f5c | 6 |
| expr_13 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c3f5c | 7 |
| expr_15 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c3f60 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c3f60 | 9 |
| expr_19 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c3f60 | 10 |
| expr_21 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c3f60 | 11 |
| expr_23 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c3f64 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c3f64 | 13 |
| expr_27 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c3f64 | 14 |
| expr_29 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c3f64 | 15 |
| expr_31 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c3f68 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4c3f6c | 17 |
| expr_35 | ExprNode | None (ram, 0x4c3fe8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4c3f74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c3f74 | 19 |
| expr_39 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c3f74 | 20 |
| expr_41 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c3f74 | 21 |
| expr_43 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c3f84 | 22 |
| expr_45 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4c3f84 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c3f84 | 24 |
| expr_49 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c3f84 | 25 |
| expr_51 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c3f84 | 26 |
| expr_53 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c3f84 | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c3f84 | 28 |
| expr_57 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c3f84 | 29 |
| expr_59 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c3f90 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3f90 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c3f98 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4c3f98 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c3f98 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c3f98 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c3f98 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x95ec00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c3f98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c3f98 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c3f9c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4c3f9c | 40 |
| expr_81 | ExprNode | None (ram, 0x4c3fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c3fa0 | 41 |
| expr_83 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4c3fa0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c3fa0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000007d, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c3fa0 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | assignment | 0x4c3fa4 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c3fa8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c3fa8 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c3fac | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x378, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x4c3fb0 | 49 |
| expr_99 | ExprNode | None (ram, 0x4c3f98, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c3fdc | 50 |
| expr_101 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0xa809b4, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4c3fe0 | 51 |
| expr_103 | ExprNode | None (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x4c3fe0 | 52 |
| expr_105 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x9d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c3fe0 | 53 |
| expr_107 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c3fe0 | 54 |
| expr_109 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x9d, 4) | — | — |
| stmt_110 | StmtNode | call | 0x4c3fe4 | 55 |
| expr_111 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3fe4 | 56 |
| expr_113 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (const, 0x9f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c3fe4 | 57 |
| expr_115 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c3fe4 | 58 |
| expr_117 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c3fe8 | 59 |
| expr_119 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3fe8 | 60 |
| expr_121 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c3fe8 | 61 |
| expr_123 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4c3ff4 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c3ff4 | 63 |
| expr_127 | ExprNode | (ram, 0x9d24e0, 8) (ram, 0x9d24e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3ff4 | 64 |
| expr_129 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c3ff4 | 65 |
| expr_131 | ExprNode | (ram, 0xa809b4, 4) (ram, 0xa809b4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c3f2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 1 | 0x4c3f3c | (unique, 0x31600, 1) = int_equal((ram, 0x9d24e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24e0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4c3f3c | if ((unique, 0x31600, 1)) goto (ram, 0x4c3f88, 1) |  | (ram, 0x4c3f88, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4c3f58 | (ram, 0xa809b4, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809b4, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 4 | 0x4c3f5c | (ram, 0x328fd0, 8)((const, 0x9a, 4)) |  | (ram, 0x328fd0, 8), (const, 0x9a, 4) | inferred |
| 5 | 0x4c3f5c | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x25, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x25, 4) | inferred |
| 6 | 0x4c3f5c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x25, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x25, 4) | inferred |
| 7 | 0x4c3f5c | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x25, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x25, 4) | inferred |
| 8 | 0x4c3f60 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 9 | 0x4c3f60 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x27, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x27, 4) | inferred |
| 10 | 0x4c3f60 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x27, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x27, 4) | inferred |
| 11 | 0x4c3f60 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x27, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x27, 4) | inferred |
| 12 | 0x4c3f64 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 13 | 0x4c3f64 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x29, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x29, 4) | inferred |
| 14 | 0x4c3f64 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x29, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x29, 4) | inferred |
| 15 | 0x4c3f64 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x29, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x29, 4) | inferred |
| 16 | 0x4c3f68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 17 | 0x4c3f6c | if ((register, 0x108, 1)) goto (ram, 0x4c3fe8, 1) |  | (ram, 0x4c3fe8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c3f74 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c3f74 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x38, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x38, 4) | inferred |
| 20 | 0x4c3f74 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x38, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x38, 4) | inferred |
| 21 | 0x4c3f74 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x38, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x38, 4) | inferred |
| 22 | 0x4c3f84 | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c3f84 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4c3f84 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x49, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x49, 4) | inferred |
| 25 | 0x4c3f84 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 26 | 0x4c3f84 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x49, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x49, 4) | inferred |
| 27 | 0x4c3f84 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 28 | 0x4c3f84 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x49, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x49, 4) | inferred |
| 29 | 0x4c3f84 | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |
| 30 | 0x4c3f90 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x4c3f90 | (unique, 0x10000055, 8) = copy((const, 0x0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x4c3f98 | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (register, 0x4040, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (register, 0x4040, 8) | exact |
| 33 | 0x4c3f98 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x4c3f98 | (register, 0x4040, 8) = phi((unique, 0x10000055, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x4c3f98 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 36 | 0x4c3f98 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x95ec00, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x95ec00, 8) | inferred |
| 37 | 0x4c3f98 | (unique, 0x10000095, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000005d, 8) | inferred |
| 38 | 0x4c3f98 | (unique, 0xe300, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8) | inferred |
| 39 | 0x4c3f9c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4c3f9c | if ((unique, 0x31600, 1)) goto (ram, 0x4c3fa8, 1) |  | (ram, 0x4c3fa8, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4c3fa0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 42 | 0x4c3fa0 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 43 | 0x4c3fa0 | (unique, 0x1000007d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (unique, 0x1000007d, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 44 | 0x4c3fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4c3fa4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 46 | 0x4c3fa8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 47 | 0x4c3fa8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x22f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x22f00, 4) | inferred |
| 48 | 0x4c3fac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x378, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x378, 8) | inferred |
| 49 | 0x4c3fb0 | if ((register, 0x108, 1)) goto (ram, 0x4c3f98, 1) |  | (ram, 0x4c3f98, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4c3fdc | (ram, 0x9ea1dc, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0xa809b4, 4) | inferred |
| 51 | 0x4c3fe0 | (ram, 0x3255c0, 8)((register, 0x8, 8), (register, 0x4008, 4), (const, 0x9a, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (con... | inferred |
| 52 | 0x4c3fe0 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x9d, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x9d, 4) | inferred |
| 53 | 0x4c3fe0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9d, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9d, 4) | inferred |
| 54 | 0x4c3fe0 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x9d, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x9d, 4) | inferred |
| 55 | 0x4c3fe4 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 56 | 0x4c3fe4 | (ram, 0x9d24e0, 8) = indirect((ram, 0x9d24e0, 8), (const, 0x9f, 4)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (const, 0x9f, 4) | inferred |
| 57 | 0x4c3fe4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x9f, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x9f, 4) | inferred |
| 58 | 0x4c3fe4 | (ram, 0xa809b4, 4) = indirect((ram, 0xa809b4, 4), (const, 0x9f, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x4c3fe8 | (ram, 0x9d24e0, 8) = phi((ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8), (ram, 0x9d24e0, 8) | inferred |
| 60 | 0x4c3fe8 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 61 | 0x4c3fe8 | (ram, 0xa809b4, 4) = phi((ram, 0xa809b4, 4), (ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4), (ram, 0xa809b4, 4) | inferred |
| 62 | 0x4c3ff4 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x4c3ff4 | (ram, 0x9d24e0, 8) = copy((ram, 0x9d24e0, 8)) | (ram, 0x9d24e0, 8) | (ram, 0x9d24e0, 8) | inferred |
| 64 | 0x4c3ff4 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 65 | 0x4c3ff4 | (ram, 0xa809b4, 4) = copy((ram, 0xa809b4, 4)) | (ram, 0xa809b4, 4) | (ram, 0xa809b4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2080 | local_820 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3f20\n0x4c3f3c"]
    BB1["Block 1\n0x4c3f88\n0x4c3f94"]
    BB2["Block 2\n0x4c3f98\n0x4c3f9c"]
    BB3["Block 3\n0x4c3fa0\n0x4c3fa4"]
    BB4["Block 4\n0x4c3fa8\n0x4c3fb0"]
    BB5["Block 5\n0x4c3fb4\n0x4c3fe4"]
    BB6["Block 6\n0x4c3f40\n0x4c3f6c"]
    BB7["Block 7\n0x4c3fe8\n0x4c3ff4"]
    BB8["Block 8\n0x4c3f70\n0x4c3f84"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3f20 | 0x4c3f3c | 0 | 2 |
| 1 | 0x4c3f88 | 0x4c3f94 | 1 | 1 |
| 2 | 0x4c3f98 | 0x4c3f9c | 2 | 2 |
| 3 | 0x4c3fa0 | 0x4c3fa4 | 1 | 1 |
| 4 | 0x4c3fa8 | 0x4c3fb0 | 2 | 2 |
| 5 | 0x4c3fb4 | 0x4c3fe4 | 1 | 1 |
| 6 | 0x4c3f40 | 0x4c3f6c | 1 | 2 |
| 7 | 0x4c3fe8 | 0x4c3ff4 | 2 | 0 |
| 8 | 0x4c3f70 | 0x4c3f84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3f20\n0x4c3f3f"]
    BB1["Block 1\n0x4c3f40\n0x4c3f6f"]
    BB2["Block 2\n0x4c3f70\n0x4c3f87"]
    BB3["Block 3\n0x4c3f88\n0x4c3f97"]
    BB4["Block 4\n0x4c3f98\n0x4c3f9f"]
    BB5["Block 5\n0x4c3fa0\n0x4c3fa7"]
    BB6["Block 6\n0x4c3fa8\n0x4c3fb3"]
    BB7["Block 7\n0x4c3fb4\n0x4c3fe7"]
    BB8["Block 8\n0x4c3fe8\n0x4c3ff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3f20 | 0x4c3f3f | 8 |
| 1 | 0x4c3f40 | 0x4c3f6f | 12 |
| 2 | 0x4c3f70 | 0x4c3f87 | 6 |
| 3 | 0x4c3f88 | 0x4c3f97 | 4 |
| 4 | 0x4c3f98 | 0x4c3f9f | 2 |
| 5 | 0x4c3fa0 | 0x4c3fa7 | 2 |
| 6 | 0x4c3fa8 | 0x4c3fb3 | 3 |
| 7 | 0x4c3fb4 | 0x4c3fe7 | 13 |
| 8 | 0x4c3fe8 | 0x4c3ff7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fd0, 8) |
| call_arg | callee: (ram, 0x31f800, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3255c0, 8) |
| call_arg | callee: (ram, 0x326300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandleGameCheats["HandleGameCheats"]
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> HandleGameCheats
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> HandleGameCheats
    DeleteWidget_callee["DeleteWidget"]
    HandleGameCheats -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    HandleGameCheats -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    HandleGameCheats -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleGameCheats -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    HandleGameCheats -->|"call"| ClearWeaponTarget_callee
    CreateListTextWidget_callee["CreateListTextWidget"]
    HandleGameCheats -->|"call"| CreateListTextWidget_callee
    StartUserPause_callee["StartUserPause"]
    HandleGameCheats -->|"call"| StartUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c3f5c` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c3f60` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c3f64` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c3f74` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c3f84` | No | Yes | ClearWeaponTarget |
| `CreateListTextWidget` | `CTouchInterface` | `0x3255c0` | `0x4c3fe0` | No | Yes | CreateListTextWidget |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c3fe4` | No | Yes | StartUserPause |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871950` | — | — | INDIRECTION | No | Yes |
| `0x8b4350` | — | — | DATA | No | Yes |
| `0x4c4324` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c470c` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::HandleGameCheats | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

