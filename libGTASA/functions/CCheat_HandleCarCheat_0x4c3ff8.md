# Function: `HandleCarCheat`

> **Qualified Name:** `CCheat::HandleCarCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3ff8` |
| **Signature** | `void HandleCarCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x4c3ff8` .. `0x4c40d7` |

## Function Metadata

**Comment:**

cheat.cpp:3409
DWARF DIE: 51c797
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3ff8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void HandleCarCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteWidget @ 0x328fd0 | CTouchInterface
 * CALLEE: EndUserPause @ 0x31f800 | CTimer
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * CALLEE: CreateListTextWidget @ 0x3255c0 | CTouchInterface
 * CALLEE: StartUserPause @ 0x326300 | CTimer
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:3409
   DWARF DIE: 51c797
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::HandleCarCheat(void)

{
  HIDInputType HVar1;
  CPlayerPed *this;
  int nNumEntries;
  long lVar2;
  long lVar3;
  char *local_820 [256];
  
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0x98] == (CWidget *)0x0) {
    nNumEntries = 0;
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: char *[256] pszEntries@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int nEntries@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: int ndx@[???]
                       Begin: lexical_block_3_0_0 - Disjoint
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      lVar3 = *(long *)((long)CModelInfo::ms_modelInfoPtrs + lVar2 + 0xc80);
      if (lVar3 != 0) {
        local_820[nNumEntries] = (char *)(lVar3 + 0x62);
        nNumEntries = nNumEntries + 1;
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x6a0);
                    /* Begin: inline void SetScroll(float fScroll) */
    CWidgetListText::m_fLastScroll = CPad::m_fLastCarCheatScroll;
    CTouchInterface::CreateListTextWidget(local_820,nNumEntries,WIDGET_CAR_CHEATS,true,true,false);
    CTimer::StartUserPause();
  }
  else {
                    /* Begin: inline float GetScroll(void) */
    CPad::m_fLastCarCheatScroll = CWidgetListText::m_fLastScroll;
    CTouchInterface::DeleteWidget(WIDGET_CAR_CHEATS);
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
| 0 | `0x4c4004` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4c4014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d24d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4c4014` | **CBRANCH** | `` | `(ram, 0x4c4060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4c4030` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c4034` | **CALL** | `` | `(ram, 0x328fd0, 8), (const, 0x98, 4)` | Direct function call |
| 5 | `0x4c4034` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c4034` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c4034` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4c4038` | **CALL** | `` | `(ram, 0x31f800, 8)` | Direct function call |
| 9 | `0x4c4038` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c4038` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c4038` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c403c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 13 | `0x4c403c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c403c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4c403c` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c4040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x4c4044` | **CBRANCH** | `` | `(ram, 0x4c40c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c404c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x4c404c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4c404c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4c404c` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c405c` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4c405c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x4c405c` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c405c` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 26 | `0x4c405c` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4c405c` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 28 | `0x4c405c` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c405c` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c4068` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x4c4068` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x4c4070` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000055, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4c4070` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4c4074` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (unique, 0x1000007d, 8)` | Integer addition |
| 35 | `0x4c4074` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4c4074` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c4074` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (const, 0xc80, 8)` | Integer addition |
| 38 | `0x4c4074` | **CAST** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 39 | `0x4c4074` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 40 | `0x4c4078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4c4078` | **CBRANCH** | `` | `(ram, 0x4c4088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4c407c` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4058, 8), (const, 0x62, 8)` | Integer addition |
| 43 | `0x4c407c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 44 | `0x4c4080` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4c4080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 46 | `0x4c4080` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c4080` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4c4084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x4c4088` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 50 | `0x4c4088` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4c408c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6a0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x4c4090` | **CBRANCH** | `` | `(ram, 0x4c4070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4c40bc` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0xa809ac, 4)` | Direct copy/assignment of a value |
| 54 | `0x4c40c0` | **CALL** | `` | `(ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const...` | Direct function call |
| 55 | `0x4c40c0` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4c40c0` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4c40c0` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c40c4` | **CALL** | `` | `(ram, 0x326300, 8)` | Direct function call |
| 59 | `0x4c40c4` | **INDIRECT** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c40c4` | **INDIRECT** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c40c4` | **INDIRECT** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c40c8` | **MULTIEQUAL** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4c40c8` | **MULTIEQUAL** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4c40c8` | **MULTIEQUAL** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4), (ram, 0xa809ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4c40d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x4c40d4` | **COPY** | `(ram, 0x9d24d0, 8)` | `(ram, 0x9d24d0, 8)` | Direct copy/assignment of a value |
| 67 | `0x4c40d4` | **COPY** | `(ram, 0x9ea1dc, 4)` | `(ram, 0x9ea1dc, 4)` | Direct copy/assignment of a value |
| 68 | `0x4c40d4` | **COPY** | `(ram, 0xa809ac, 4)` | `(ram, 0xa809ac, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 56 | 73 | 17 |
| nNumEntries | (unique, 0x22f00, 4) | ? | — | 126 | 423 | 297 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 118 | 423 | 305 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 421 | 422 | 1 |
| nNumEntries | (register, 0x4008, 4) | ? | — | 167 | 423 | 256 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 133 | 388 | 255 |
| lVar2 | (unique, 0x10000055, 8) | ? | — | 388 | 465 | 77 |
| lVar2 | (register, 0x4040, 8) | ? | — | 133 | 509 | 376 |
| lVar3 | (register, 0x4058, 8) | ? | — | 107 | 113 | 6 |
| HVar1 | (register, 0x4000, 4) | ? | — | 41 | 47 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nNumEntries | (register, 0x4008, 4) | 0x4c4070 | INT_SEXT@0x4c4080, INT_ADD@0x4c4084, MULTIEQUAL@0x4c4088 |
| nNumEntries | (register, 0x4008, 4) | 0x4c4088 | MULTIEQUAL@0x4c4070, CALL@0x4c40c0 |
| lVar2 | (register, 0x4040, 8) | 0x4c4070 | INT_ADD@0x4c4074, INT_ADD@0x4c4088 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3ff8 | — |
| block_1 | BlockNode | B1 | 0x4c4060 | — |
| block_2 | BlockNode | B2 | 0x4c4070 | — |
| block_3 | BlockNode | B3 | 0x4c407c | — |
| block_4 | BlockNode | B4 | 0x4c4088 | — |
| block_5 | BlockNode | B5 | 0x4c4094 | — |
| block_6 | BlockNode | B6 | 0x4c4018 | — |
| block_7 | BlockNode | B7 | 0x4c40c8 | — |
| block_8 | BlockNode | B8 | 0x4c4048 | — |
| stmt_0 | StmtNode | assignment | 0x4c4004 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c4014 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d24d0, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4c4014 | 2 |
| expr_5 | ExprNode | None (ram, 0x4c4060, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c4030 | 3 |
| expr_7 | ExprNode | (ram, 0xa809ac, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c4034 | 4 |
| expr_9 | ExprNode | None (ram, 0x328fd0, 8), (const, 0x98, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c4034 | 5 |
| expr_11 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c4034 | 6 |
| expr_13 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c4034 | 7 |
| expr_15 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4c4038 | 8 |
| expr_17 | ExprNode | None (ram, 0x31f800, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c4038 | 9 |
| expr_19 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c4038 | 10 |
| expr_21 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c4038 | 11 |
| expr_23 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c403c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c403c | 13 |
| expr_27 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c403c | 14 |
| expr_29 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c403c | 15 |
| expr_31 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c4040 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4c4044 | 17 |
| expr_35 | ExprNode | None (ram, 0x4c40c8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4c404c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c404c | 19 |
| expr_39 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c404c | 20 |
| expr_41 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c404c | 21 |
| expr_43 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | call | 0x4c405c | 22 |
| expr_45 | ExprNode | None (ram, 0x31a4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4c405c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c405c | 24 |
| expr_49 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c405c | 25 |
| expr_51 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c405c | 26 |
| expr_53 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c405c | 27 |
| expr_55 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c405c | 28 |
| expr_57 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c405c | 29 |
| expr_59 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c4068 | 30 |
| expr_61 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c4068 | 31 |
| expr_63 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c4070 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x10000055, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c4070 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c4074 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (unique, 0x1000007d, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4c4074 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c4074 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c4074 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (const, 0xc80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c4074 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c4074 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c4078 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4c4078 | 41 |
| expr_83 | ExprNode | None (ram, 0x4c4088, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c407c | 42 |
| expr_85 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4058, 8), (const, 0x62, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c407c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c4080 | 44 |
| expr_89 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | store | 0x4c4080 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c4080 | 46 |
| expr_93 | ExprNode | (unique, 0x1000008d, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c4080 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_96 | StmtNode | assignment | 0x4c4084 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c4088 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c4088 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c408c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x6a0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4c4090 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c4070, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c40bc | 53 |
| expr_107 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0xa809ac, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4c40c0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4c40c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0xa7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c40c0 | 56 |
| expr_113 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xa7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c40c0 | 57 |
| expr_115 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0xa7, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4c40c4 | 58 |
| expr_117 | ExprNode | None (ram, 0x326300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c40c4 | 59 |
| expr_119 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (const, 0xa9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c40c4 | 60 |
| expr_121 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (const, 0xa9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c40c4 | 61 |
| expr_123 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (const, 0xa9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c40c8 | 62 |
| expr_125 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c40c8 | 63 |
| expr_127 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c40c8 | 64 |
| expr_129 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | — | — |
| stmt_130 | StmtNode | return | 0x4c40d4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c40d4 | 66 |
| expr_133 | ExprNode | (ram, 0x9d24d0, 8) (ram, 0x9d24d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c40d4 | 67 |
| expr_135 | ExprNode | (ram, 0x9ea1dc, 4) (ram, 0x9ea1dc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c40d4 | 68 |
| expr_137 | ExprNode | (ram, 0xa809ac, 4) (ram, 0xa809ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c4004 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 1 | 0x4c4014 | (unique, 0x31600, 1) = int_equal((ram, 0x9d24d0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d24d0, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4c4014 | if ((unique, 0x31600, 1)) goto (ram, 0x4c4060, 1) |  | (ram, 0x4c4060, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4c4030 | (ram, 0xa809ac, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0xa809ac, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 4 | 0x4c4034 | (ram, 0x328fd0, 8)((const, 0x98, 4)) |  | (ram, 0x328fd0, 8), (const, 0x98, 4) | inferred |
| 5 | 0x4c4034 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x25, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x25, 4) | inferred |
| 6 | 0x4c4034 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x25, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x25, 4) | inferred |
| 7 | 0x4c4034 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x25, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x25, 4) | inferred |
| 8 | 0x4c4038 | (ram, 0x31f800, 8)() |  | (ram, 0x31f800, 8) | inferred |
| 9 | 0x4c4038 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x27, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x27, 4) | inferred |
| 10 | 0x4c4038 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x27, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x27, 4) | inferred |
| 11 | 0x4c4038 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x27, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x27, 4) | inferred |
| 12 | 0x4c403c | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 13 | 0x4c403c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x29, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x29, 4) | inferred |
| 14 | 0x4c403c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x29, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x29, 4) | inferred |
| 15 | 0x4c403c | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x29, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x29, 4) | inferred |
| 16 | 0x4c4040 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 17 | 0x4c4044 | if ((register, 0x108, 1)) goto (ram, 0x4c40c8, 1) |  | (ram, 0x4c40c8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4c404c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4c404c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x38, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x38, 4) | inferred |
| 20 | 0x4c404c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x38, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x38, 4) | inferred |
| 21 | 0x4c404c | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x38, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x38, 4) | inferred |
| 22 | 0x4c405c | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4c405c | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x4c405c | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0x49, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0x49, 4) | inferred |
| 25 | 0x4c405c | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 26 | 0x4c405c | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0x49, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0x49, 4) | inferred |
| 27 | 0x4c405c | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 28 | 0x4c405c | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0x49, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0x49, 4) | inferred |
| 29 | 0x4c405c | (ram, 0xa809ac, 4) = copy((ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4) | inferred |
| 30 | 0x4c4068 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x4c4068 | (unique, 0x10000055, 8) = copy((const, 0x0, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x4c4070 | (register, 0x4040, 8) = phi((unique, 0x10000055, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000055, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x4c4070 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 34 | 0x4c4074 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (unique, 0x1000007d, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (unique, 0x1000007d, 8) | exact |
| 35 | 0x4c4074 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4c4074 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 37 | 0x4c4074 | (unique, 0x1000007d, 8) = (register, 0x4040, 8) + (const, 0xc80, 8) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (const, 0xc80, 8) | exact |
| 38 | 0x4c4074 | (unique, 0x100000a5, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000005d, 8) | inferred |
| 39 | 0x4c4074 | (unique, 0xc200, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8) | inferred |
| 40 | 0x4c4078 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4c4078 | if ((unique, 0x31600, 1)) goto (ram, 0x4c4088, 1) |  | (ram, 0x4c4088, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x4c407c | (unique, 0x100000b5, 8) = (register, 0x4058, 8) + (const, 0x62, 8) | (unique, 0x100000b5, 8) | (register, 0x4058, 8), (const, 0x62, 8) | exact |
| 43 | 0x4c407c | (unique, 0x23700, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b5, 8) | inferred |
| 44 | 0x4c4080 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 45 | 0x4c4080 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 46 | 0x4c4080 | (unique, 0x1000008d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (unique, 0x1000008d, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 47 | 0x4c4080 | (unique, 0xe300, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4c4084 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 49 | 0x4c4088 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 50 | 0x4c4088 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x22f00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x4c408c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6a0, 8) | inferred |
| 52 | 0x4c4090 | if ((register, 0x108, 1)) goto (ram, 0x4c4070, 1) |  | (ram, 0x4c4070, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4c40bc | (ram, 0x9ea1dc, 4) = copy((ram, 0xa809ac, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0xa809ac, 4) | inferred |
| 54 | 0x4c40c0 | (ram, 0x3255c0, 8)((register, 0x8, 8), (register, 0x4008, 4), (const, 0x98, 4), (const, 0x1, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x3255c0, 8), (register, 0x8, 8), (register, 0x4008, 4), (con... | inferred |
| 55 | 0x4c40c0 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xa7, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xa7, 4) | inferred |
| 56 | 0x4c40c0 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xa7, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xa7, 4) | inferred |
| 57 | 0x4c40c0 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0xa7, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0xa7, 4) | inferred |
| 58 | 0x4c40c4 | (ram, 0x326300, 8)() |  | (ram, 0x326300, 8) | inferred |
| 59 | 0x4c40c4 | (ram, 0x9d24d0, 8) = indirect((ram, 0x9d24d0, 8), (const, 0xa9, 4)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (const, 0xa9, 4) | inferred |
| 60 | 0x4c40c4 | (ram, 0x9ea1dc, 4) = indirect((ram, 0x9ea1dc, 4), (const, 0xa9, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (const, 0xa9, 4) | inferred |
| 61 | 0x4c40c4 | (ram, 0xa809ac, 4) = indirect((ram, 0xa809ac, 4), (const, 0xa9, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (const, 0xa9, 4) | inferred |
| 62 | 0x4c40c8 | (ram, 0x9d24d0, 8) = phi((ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8), (ram, 0x9d24d0, 8) | inferred |
| 63 | 0x4c40c8 | (ram, 0x9ea1dc, 4) = phi((ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4), (ram, 0x9ea1dc, 4) | inferred |
| 64 | 0x4c40c8 | (ram, 0xa809ac, 4) = phi((ram, 0xa809ac, 4), (ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4), (ram, 0xa809ac, 4) | inferred |
| 65 | 0x4c40d4 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x4c40d4 | (ram, 0x9d24d0, 8) = copy((ram, 0x9d24d0, 8)) | (ram, 0x9d24d0, 8) | (ram, 0x9d24d0, 8) | inferred |
| 67 | 0x4c40d4 | (ram, 0x9ea1dc, 4) = copy((ram, 0x9ea1dc, 4)) | (ram, 0x9ea1dc, 4) | (ram, 0x9ea1dc, 4) | inferred |
| 68 | 0x4c40d4 | (ram, 0xa809ac, 4) = copy((ram, 0xa809ac, 4)) | (ram, 0xa809ac, 4) | (ram, 0xa809ac, 4) | inferred |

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
    BB0["Block 0\n0x4c3ff8\n0x4c4014"]
    BB1["Block 1\n0x4c4060\n0x4c406c"]
    BB2["Block 2\n0x4c4070\n0x4c4078"]
    BB3["Block 3\n0x4c407c\n0x4c4084"]
    BB4["Block 4\n0x4c4088\n0x4c4090"]
    BB5["Block 5\n0x4c4094\n0x4c40c4"]
    BB6["Block 6\n0x4c4018\n0x4c4044"]
    BB7["Block 7\n0x4c40c8\n0x4c40d4"]
    BB8["Block 8\n0x4c4048\n0x4c405c"]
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
| 0 | 0x4c3ff8 | 0x4c4014 | 0 | 2 |
| 1 | 0x4c4060 | 0x4c406c | 1 | 1 |
| 2 | 0x4c4070 | 0x4c4078 | 2 | 2 |
| 3 | 0x4c407c | 0x4c4084 | 1 | 1 |
| 4 | 0x4c4088 | 0x4c4090 | 2 | 2 |
| 5 | 0x4c4094 | 0x4c40c4 | 1 | 1 |
| 6 | 0x4c4018 | 0x4c4044 | 1 | 2 |
| 7 | 0x4c40c8 | 0x4c40d4 | 2 | 0 |
| 8 | 0x4c4048 | 0x4c405c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3ff8\n0x4c4017"]
    BB1["Block 1\n0x4c4018\n0x4c4047"]
    BB2["Block 2\n0x4c4048\n0x4c405f"]
    BB3["Block 3\n0x4c4060\n0x4c406f"]
    BB4["Block 4\n0x4c4070\n0x4c407b"]
    BB5["Block 5\n0x4c407c\n0x4c4087"]
    BB6["Block 6\n0x4c4088\n0x4c4093"]
    BB7["Block 7\n0x4c4094\n0x4c40c7"]
    BB8["Block 8\n0x4c40c8\n0x4c40d7"]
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
| 0 | 0x4c3ff8 | 0x4c4017 | 8 |
| 1 | 0x4c4018 | 0x4c4047 | 12 |
| 2 | 0x4c4048 | 0x4c405f | 6 |
| 3 | 0x4c4060 | 0x4c406f | 4 |
| 4 | 0x4c4070 | 0x4c407b | 3 |
| 5 | 0x4c407c | 0x4c4087 | 3 |
| 6 | 0x4c4088 | 0x4c4093 | 3 |
| 7 | 0x4c4094 | 0x4c40c7 | 13 |
| 8 | 0x4c40c8 | 0x4c40d7 | 4 |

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
    HandleCarCheat["HandleCarCheat"]
    HandleCheatMenu_caller["HandleCheatMenu"]
    HandleCheatMenu_caller --> HandleCarCheat
    ProcessCheatMenu_caller["ProcessCheatMenu"]
    ProcessCheatMenu_caller --> HandleCarCheat
    DeleteWidget_callee["DeleteWidget"]
    HandleCarCheat -->|"call"| DeleteWidget_callee
    EndUserPause_callee["EndUserPause"]
    HandleCarCheat -->|"call"| EndUserPause_callee
    GetInputType_callee["GetInputType"]
    HandleCarCheat -->|"call"| GetInputType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleCarCheat -->|"call"| FindPlayerPed_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    HandleCarCheat -->|"call"| ClearWeaponTarget_callee
    CreateListTextWidget_callee["CreateListTextWidget"]
    HandleCarCheat -->|"call"| CreateListTextWidget_callee
    StartUserPause_callee["StartUserPause"]
    HandleCarCheat -->|"call"| StartUserPause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleCheatMenu` | `CCheat` | `0x4c4254` |
| `ProcessCheatMenu` | `CCheat` | `0x4c4638` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x4c4034` | No | Yes | DeleteWidget |
| `EndUserPause` | `CTimer` | `0x31f800` | `0x4c4038` | No | Yes | EndUserPause |
| `GetInputType` | `CHID` | `0x319b50` | `0x4c403c` | No | Yes | GetInputType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c404c` | No | Yes | FindPlayerPed |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x4c405c` | No | Yes | ClearWeaponTarget |
| `CreateListTextWidget` | `CTouchInterface` | `0x3255c0` | `0x4c40c0` | No | Yes | CreateListTextWidget |
| `StartUserPause` | `CTimer` | `0x326300` | `0x4c40c4` | No | Yes | StartUserPause |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871958` | — | — | INDIRECTION | No | Yes |
| `0x8b4370` | — | — | DATA | No | Yes |
| `0x4c43e4` | CCheat::HandleCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4714` | CCheat::ProcessCheatMenu | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::HandleCarCheat | CCheat | WRITE | Yes | Yes |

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

