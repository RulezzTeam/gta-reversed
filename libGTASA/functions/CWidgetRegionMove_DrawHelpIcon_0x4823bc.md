# Function: `DrawHelpIcon`

> **Qualified Name:** `CWidgetRegionMove::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4823bc` |
| **Signature** | `void DrawHelpIcon(CWidgetRegionMove * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionMove` |
| **Class** | `CWidgetRegionMove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x4823bc` .. `0x4824e3` |

## Function Metadata

**Comment:**

WidgetRegionMove.cpp:158
DWARF DIE: 3e4d14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawHelpIcon(CWidgetRegionMove * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4823bc
 * Qualified namespace: CWidgetRegionMove
 * Class / struct (namespace): CWidgetRegionMove
 * Signature: void DrawHelpIcon(CWidgetRegionMove * this, char * pszCharacters, float fX, float fY, float fHeight, int nAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: DrawHelpIcon @ 0x3217f0 | CHID
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CWidgetRegionMove * | CWidgetRegionMove
 * TYPE: int | int
 */

/* WARNING: Struct "CWidgetRegionMove": ignoring overlapping field "m_fRadians" */
/* WidgetRegionMove.cpp:158
   DWARF DIE: 3e4d14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawHelpIcon(CWidgetRegionMove * this, char * pszCharacters, float
   fX, float fY, float fHeight, int nAlpha) */

void __thiscall
CWidgetRegionMove::DrawHelpIcon
          (CWidgetRegionMove *this,char *pszCharacters,float fX,float fY,float fHeight,int nAlpha)

{
  char *pcVar1;
  HIDMapping Mapping;
  bool bNegated;
  
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pszCharacters,"widget_ped_move_left");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  if ((pcVar1 == (char *)0x0) &&
     (pcVar1 = strstr(pszCharacters,"widget_vehicle_steer_left"), pcVar1 == (char *)0x0)) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar1 = strstr(pszCharacters,"widget_ped_move_right");
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    if ((pcVar1 == (char *)0x0) &&
       (pcVar1 = strstr(pszCharacters,"widget_vehicle_steer_right"), pcVar1 == (char *)0x0)) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar1 = strstr(pszCharacters,"widget_ped_move_up");
      if (pcVar1 != (char *)0x0) {
        Mapping = HID_MAPPING_PED_MOVE_Y;
        goto LAB_00482410;
      }
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
      pcVar1 = strstr(pszCharacters,"widget_ped_move_down");
      if (pcVar1 == (char *)0x0) {
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
        pcVar1 = strstr(pszCharacters,"widget_ped_move");
        if (pcVar1 == (char *)0x0) {
          return;
        }
        goto LAB_00482464;
      }
      Mapping = HID_MAPPING_PED_MOVE_Y;
    }
    else {
LAB_00482464:
      Mapping = HID_MAPPING_PED_MOVE_X;
    }
    bNegated = false;
  }
  else {
    Mapping = HID_MAPPING_PED_MOVE_X;
LAB_00482410:
    bNegated = true;
  }
  CHID::DrawHelpIcon(pszCharacters,Mapping,fX,fY,fHeight,nAlpha,bNegated);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4823f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 1 | `0x4823f0` | **COPY** | `(unique, 0x1000004c, 8)` | `(const, 0x83a010, 8)` | Direct copy/assignment of a value |
| 2 | `0x4823f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4823f4` | **CBRANCH** | `` | `(ram, 0x48240c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x482404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000005c, 8)` | Direct function call |
| 5 | `0x482404` | **COPY** | `(unique, 0x1000005c, 8)` | `(const, 0x83a03b, 8)` | Direct copy/assignment of a value |
| 6 | `0x482408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x482408` | **CBRANCH** | `` | `(ram, 0x48243c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48240c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 9 | `0x482410` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x482410` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x482428` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x482428` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x482438` | **CALL** | `` | `(ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 14 | `0x482438` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x482448` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000054, 8)` | Direct function call |
| 16 | `0x482448` | **COPY** | `(unique, 0x10000054, 8)` | `(const, 0x83a025, 8)` | Direct copy/assignment of a value |
| 17 | `0x48244c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x48244c` | **CBRANCH** | `` | `(ram, 0x482464, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x48245c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000064, 8)` | Direct function call |
| 20 | `0x48245c` | **COPY** | `(unique, 0x10000064, 8)` | `(const, 0x83a055, 8)` | Direct copy/assignment of a value |
| 21 | `0x482460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x482460` | **CBRANCH** | `` | `(ram, 0x482484, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x482464` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 24 | `0x482468` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48247c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x482480` | **BRANCH** | `` | `(ram, 0x482428, 1)` | Unconditional jump to target address |
| 27 | `0x482490` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006c, 8)` | Direct function call |
| 28 | `0x482490` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x83a070, 8)` | Direct copy/assignment of a value |
| 29 | `0x482494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x482494` | **CBRANCH** | `` | `(ram, 0x4824a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x482498` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 32 | `0x48249c` | **BRANCH** | `` | `(ram, 0x482410, 1)` | Unconditional jump to target address |
| 33 | `0x4824ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000074, 8)` | Direct function call |
| 34 | `0x4824ac` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x83a083, 8)` | Direct copy/assignment of a value |
| 35 | `0x4824b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x4824b0` | **CBRANCH** | `` | `(ram, 0x4824bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4824b4` | **COPY** | `(unique, 0x59b00, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 38 | `0x4824b8` | **BRANCH** | `` | `(ram, 0x482468, 1)` | Unconditional jump to target address |
| 39 | `0x4824c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007c, 8)` | Direct function call |
| 40 | `0x4824c8` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x83d30a, 8)` | Direct copy/assignment of a value |
| 41 | `0x4824cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x4824cc` | **CBRANCH** | `` | `(ram, 0x482464, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4824e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 46 | 47 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 59 | 60 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 117 | 118 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 160 | 161 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 177 | 178 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 194 | 195 | 1 |
| Mapping | (unique, 0x59b00, 4) | ? | — | 164 | 691 | 527 |
| Mapping | (unique, 0x59b00, 4) | ? | — | 181 | 693 | 512 |
| Mapping | (register, 0x4008, 4) | ? | — | 105 | 692 | 587 |
| Mapping | (register, 0x4008, 4) | ? | — | 691 | 692 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 690 | 691 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 692 | 693 | 1 |
| Mapping | (register, 0x4008, 4) | ? | — | 693 | 695 | 2 |
| bNegated | (register, 0x4018, 1) | ? | — | 105 | 702 | 597 |
| bNegated | (register, 0x4018, 1) | ? | — | 700 | 702 | 2 |
| bNegated | (register, 0x4018, 1) | ? | — | 701 | 702 | 1 |
| fX | (register, 0x5000, 4) | ? | — | 105 | 105 | 0 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 46 | 194 | 148 |
| fHeight | (register, 0x5040, 4) | ? | — | 105 | 105 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 105 | 105 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| nAlpha | (register, 0x4010, 4) | ? | — | 105 | 105 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fX | float | 1 |
| pszCharacters | char * | 1 |
| fHeight | float | 1 |
| fY | float | 1 |
| this | CWidgetRegionMove * | 1 |
| nAlpha | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Mapping | (register, 0x4008, 4) | 0x482428 | CALL@0x482438 |
| Mapping | (register, 0x4008, 4) | 0x482410 | MULTIEQUAL@0x482428 |
| Mapping | (register, 0x4008, 4) | 0x482468 | MULTIEQUAL@0x482428 |
| bNegated | (register, 0x4018, 1) | 0x482428 | CALL@0x482438 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 46

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4823bc | — |
| block_1 | BlockNode | B1 | 0x4823f8 | — |
| block_2 | BlockNode | B2 | 0x48243c | — |
| block_3 | BlockNode | B3 | 0x482450 | — |
| block_4 | BlockNode | B4 | 0x482484 | — |
| block_5 | BlockNode | B5 | 0x4824a0 | — |
| block_6 | BlockNode | B6 | 0x4824bc | — |
| block_7 | BlockNode | B7 | 0x4824d0 | — |
| block_8 | BlockNode | B8 | 0x4824b4 | — |
| block_9 | BlockNode | B9 | 0x482498 | — |
| block_10 | BlockNode | B10 | 0x482464 | — |
| block_11 | BlockNode | B11 | 0x482468 | — |
| block_12 | BlockNode | B12 | 0x48240c | — |
| block_13 | BlockNode | B13 | 0x482410 | — |
| block_14 | BlockNode | B14 | 0x482428 | — |
| stmt_0 | StmtNode | call | 0x4823f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4823f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (const, 0x83a010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4823f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4823f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x48240c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x482404 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x482404 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005c, 8) (const, 0x83a03b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x482408 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x482408 | 7 |
| expr_15 | ExprNode | None (ram, 0x48243c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48240c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 4) (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x482410 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x59b00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x482410 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x482428 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x482428 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | call | 0x482438 | 13 |
| expr_27 | ExprNode | None (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_28 | StmtNode | return | 0x482438 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x482448 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_32 | StmtNode | assignment | 0x482448 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (const, 0x83a025, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48244c | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x48244c | 18 |
| expr_37 | ExprNode | None (ram, 0x482464, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | call | 0x48245c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x48245c | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (const, 0x83a055, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x482460 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x482460 | 22 |
| expr_45 | ExprNode | None (ram, 0x482484, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x482464 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x482468 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x59b00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48247c | 25 |
| expr_51 | ExprNode | (register, 0x4018, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x482480 | 26 |
| expr_53 | ExprNode | None (ram, 0x482428, 1) | — | — |
| stmt_54 | StmtNode | call | 0x482490 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x482490 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006c, 8) (const, 0x83a070, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x482494 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x482494 | 30 |
| expr_61 | ExprNode | None (ram, 0x4824a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x482498 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 4) (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48249c | 32 |
| expr_65 | ExprNode | None (ram, 0x482410, 1) | — | — |
| stmt_66 | StmtNode | call | 0x4824ac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x4824ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000074, 8) (const, 0x83a083, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4824b0 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4824b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x4824bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4824b4 | 37 |
| expr_75 | ExprNode | (unique, 0x59b00, 4) (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4824b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x482468, 1) | — | — |
| stmt_78 | StmtNode | call | 0x4824c8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x4824c8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007c, 8) (const, 0x83d30a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4824cc | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4824cc | 42 |
| expr_85 | ExprNode | None (ram, 0x482464, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | return | 0x4824e0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4823f0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000004c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000004c, 8) | inferred |
| 1 | 0x4823f0 | (unique, 0x1000004c, 8) = copy((const, 0x83a010, 8)) | (unique, 0x1000004c, 8) | (const, 0x83a010, 8) | inferred |
| 2 | 0x4823f4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4823f4 | if ((unique, 0x31400, 1)) goto (ram, 0x48240c, 1) |  | (ram, 0x48240c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x482404 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000005c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000005c, 8) | inferred |
| 5 | 0x482404 | (unique, 0x1000005c, 8) = copy((const, 0x83a03b, 8)) | (unique, 0x1000005c, 8) | (const, 0x83a03b, 8) | inferred |
| 6 | 0x482408 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x482408 | if ((unique, 0x31600, 1)) goto (ram, 0x48243c, 1) |  | (ram, 0x48243c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48240c | (register, 0x4008, 4) = copy((const, 0x1e, 4)) | (register, 0x4008, 4) | (const, 0x1e, 4) | inferred |
| 9 | 0x482410 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x59b00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x59b00, 4) | inferred |
| 10 | 0x482410 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x482428 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x482428 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 13 | 0x482438 | (ram, 0x3217f0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x3217f0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 14 | 0x482438 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x482448 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000054, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000054, 8) | inferred |
| 16 | 0x482448 | (unique, 0x10000054, 8) = copy((const, 0x83a025, 8)) | (unique, 0x10000054, 8) | (const, 0x83a025, 8) | inferred |
| 17 | 0x48244c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x48244c | if ((unique, 0x31400, 1)) goto (ram, 0x482464, 1) |  | (ram, 0x482464, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x48245c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000064, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000064, 8) | inferred |
| 20 | 0x48245c | (unique, 0x10000064, 8) = copy((const, 0x83a055, 8)) | (unique, 0x10000064, 8) | (const, 0x83a055, 8) | inferred |
| 21 | 0x482460 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x482460 | if ((unique, 0x31600, 1)) goto (ram, 0x482484, 1) |  | (ram, 0x482484, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x482464 | (register, 0x4008, 4) = copy((const, 0x1e, 4)) | (register, 0x4008, 4) | (const, 0x1e, 4) | inferred |
| 24 | 0x482468 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x59b00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x59b00, 4) | inferred |
| 25 | 0x48247c | (register, 0x4018, 1) = copy((const, 0x0, 1)) | (register, 0x4018, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x482480 | branch((ram, 0x482428, 1)) |  | (ram, 0x482428, 1) | inferred |
| 27 | 0x482490 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000006c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000006c, 8) | inferred |
| 28 | 0x482490 | (unique, 0x1000006c, 8) = copy((const, 0x83a070, 8)) | (unique, 0x1000006c, 8) | (const, 0x83a070, 8) | inferred |
| 29 | 0x482494 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x482494 | if ((unique, 0x31600, 1)) goto (ram, 0x4824a0, 1) |  | (ram, 0x4824a0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x482498 | (unique, 0x59b00, 4) = copy((const, 0x1f, 4)) | (unique, 0x59b00, 4) | (const, 0x1f, 4) | inferred |
| 32 | 0x48249c | branch((ram, 0x482410, 1)) |  | (ram, 0x482410, 1) | inferred |
| 33 | 0x4824ac | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x10000074, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x10000074, 8) | inferred |
| 34 | 0x4824ac | (unique, 0x10000074, 8) = copy((const, 0x83a083, 8)) | (unique, 0x10000074, 8) | (const, 0x83a083, 8) | inferred |
| 35 | 0x4824b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4824b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4824bc, 1) |  | (ram, 0x4824bc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x4824b4 | (unique, 0x59b00, 4) = copy((const, 0x1f, 4)) | (unique, 0x59b00, 4) | (const, 0x1f, 4) | inferred |
| 38 | 0x4824b8 | branch((ram, 0x482468, 1)) |  | (ram, 0x482468, 1) | inferred |
| 39 | 0x4824c8 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4008, 8), (unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4008, 8), (unique, 0x1000007c, 8) | inferred |
| 40 | 0x4824c8 | (unique, 0x1000007c, 8) = copy((const, 0x83d30a, 8)) | (unique, 0x1000007c, 8) | (const, 0x83d30a, 8) | inferred |
| 41 | 0x4824cc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4824cc | if ((unique, 0x31400, 1)) goto (ram, 0x482464, 1) |  | (ram, 0x482464, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x4824e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4823bc\n0x4823f4"]
    BB1["Block 1\n0x4823f8\n0x482408"]
    BB2["Block 2\n0x48243c\n0x48244c"]
    BB3["Block 3\n0x482450\n0x482460"]
    BB4["Block 4\n0x482484\n0x482494"]
    BB5["Block 5\n0x4824a0\n0x4824b0"]
    BB6["Block 6\n0x4824bc\n0x4824cc"]
    BB7["Block 7\n0x4824d0\n0x4824e0"]
    BB8["Block 8\n0x4824b4\n0x4824b8"]
    BB9["Block 9\n0x482498\n0x48249c"]
    BB10["Block 10\n0x482464\n0x482464"]
    BB11["Block 11\n0x482468\n0x482480"]
    BB12["Block 12\n0x48240c\n0x48240c"]
    BB13["Block 13\n0x482410\n0x482424"]
    BB14["Block 14\n0x482428\n0x482438"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4823bc | 0x4823f4 | 0 | 2 |
| 1 | 0x4823f8 | 0x482408 | 1 | 2 |
| 2 | 0x48243c | 0x48244c | 1 | 2 |
| 3 | 0x482450 | 0x482460 | 1 | 2 |
| 4 | 0x482484 | 0x482494 | 1 | 2 |
| 5 | 0x4824a0 | 0x4824b0 | 1 | 2 |
| 6 | 0x4824bc | 0x4824cc | 1 | 2 |
| 7 | 0x4824d0 | 0x4824e0 | 1 | 0 |
| 8 | 0x4824b4 | 0x4824b8 | 1 | 1 |
| 9 | 0x482498 | 0x48249c | 1 | 1 |
| 10 | 0x482464 | 0x482464 | 3 | 1 |
| 11 | 0x482468 | 0x482480 | 2 | 1 |
| 12 | 0x48240c | 0x48240c | 2 | 1 |
| 13 | 0x482410 | 0x482424 | 2 | 1 |
| 14 | 0x482428 | 0x482438 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4823bc\n0x4823f7"]
    BB1["Block 1\n0x4823f8\n0x48240b"]
    BB2["Block 2\n0x48240c\n0x48240f"]
    BB3["Block 3\n0x482410\n0x482427"]
    BB4["Block 4\n0x482428\n0x48243b"]
    BB5["Block 5\n0x48243c\n0x48244f"]
    BB6["Block 6\n0x482450\n0x482463"]
    BB7["Block 7\n0x482464\n0x482467"]
    BB8["Block 8\n0x482468\n0x482483"]
    BB9["Block 9\n0x482484\n0x482497"]
    BB10["Block 10\n0x482498\n0x48249f"]
    BB11["Block 11\n0x4824a0\n0x4824b3"]
    BB12["Block 12\n0x4824b4\n0x4824bb"]
    BB13["Block 13\n0x4824bc\n0x4824cf"]
    BB14["Block 14\n0x4824d0\n0x4824e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB4
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB8
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4823bc | 0x4823f7 | 15 |
| 1 | 0x4823f8 | 0x48240b | 5 |
| 2 | 0x48240c | 0x48240f | 1 |
| 3 | 0x482410 | 0x482427 | 6 |
| 4 | 0x482428 | 0x48243b | 5 |
| 5 | 0x48243c | 0x48244f | 5 |
| 6 | 0x482450 | 0x482463 | 5 |
| 7 | 0x482464 | 0x482467 | 1 |
| 8 | 0x482468 | 0x482483 | 7 |
| 9 | 0x482484 | 0x482497 | 5 |
| 10 | 0x482498 | 0x48249f | 2 |
| 11 | 0x4824a0 | 0x4824b3 | 5 |
| 12 | 0x4824b4 | 0x4824bb | 2 |
| 13 | 0x4824bc | 0x4824cf | 5 |
| 14 | 0x4824d0 | 0x4824e3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 2 | 10 |
| 2 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fX | float |
| parameter | pszCharacters | char * |
| parameter | fHeight | float |
| parameter | fY | float |
| parameter | this | CWidgetRegionMove * |
| parameter | nAlpha | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x3217f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
    strstr_callee["strstr"]
    DrawHelpIcon -->|"call"| strstr_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4823f0` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x482404` | No | Yes | strstr |
| `DrawHelpIcon` | `CHID` | `0x3217f0` | `0x482438` | No | Yes | DrawHelpIcon |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x482448` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x48245c` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x482490` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4824ac` | No | Yes | strstr |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x4824c8` | No | Yes | strstr |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fe50` | — | — | INDIRECTION | No | Yes |
| `0x8ad018` | — | — | DATA | No | Yes |
| `0x92a190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionMove`

```mermaid
classDiagram
    class CWidgetRegionMove {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionMove()
        CWidgetRegionMove()
        virtual Update()
        ClampInternalTouchAnchor()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a160`
