# Function: `SprintJustDown`

> **Qualified Name:** `CPad::SprintJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df1dc` |
| **Signature** | `bool SprintJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x5df1dc` .. `0x5df2a7` |

## Function Metadata

**Comment:**

Pad.cpp:3791
DWARF DIE: a16128
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SprintJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5df1dc
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool SprintJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: IsTargetingActive @ 0x32ce70 | CCamera
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3791
   DWARF DIE: a16128
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SprintJustDown(CPad * this) */

bool __thiscall CPad::SprintJustDown(CPad *this)

{
  bool bVar1;
  CVehicle *pCVar2;
  CPlayerPed *pCVar3;
  CTaskSimpleSwim *pCVar4;
  
  if (this->DisablePlayerControls == 0) {
    pCVar2 = FindPlayerVehicle(-1,false);
    if (pCVar2 != (CVehicle *)0x0) {
      return false;
    }
    pCVar3 = FindPlayerPed(-1);
    if (pCVar3 == (CPlayerPed *)0x0) {
      if (CRopes::PlayerControlsCrane != 0) {
        return false;
      }
    }
    else {
      pCVar3 = FindPlayerPed(-1);
      pCVar4 = CPedIntelligence::GetTaskSwim((pCVar3->super_CPed).m_pPedIntelligence);
      if (pCVar4 != (CTaskSimpleSwim *)0x0) {
        return false;
      }
                    /* Begin: inline bool IsPlayerControllingACrane(void) */
      if (CRopes::PlayerControlsCrane != 0) {
        return false;
      }
    }
    bVar1 = CCamera::IsTargetingActive(&TheCamera);
    if (!bVar1) {
      bVar1 = CTouchInterface::IsReleased(WIDGET_SPRINT,(CVector2D *)0x0,1);
      if (bVar1) {
        return true;
      }
      bVar1 = CTouchInterface::IsReleased(WIDGET_BUTTON_SPRINT,(CVector2D *)0x0,1);
      if (bVar1) {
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
| 0 | `0x5df1e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5df1e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5df1ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5df1ec` | **CBRANCH** | `` | `(ram, 0x5df1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5df1f0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5df200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 6 | `0x5df200` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5df208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5df208` | **CBRANCH** | `` | `(ram, 0x5df21c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5df20c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 10 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 13 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 15 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 18 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 21 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 24 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 27 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5df218` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x5df218` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 30 | `0x5df218` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5df220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 32 | `0x5df220` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5df224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x5df224` | **CBRANCH** | `` | `(ram, 0x5df254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5df22c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 36 | `0x5df22c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5df230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5df230` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5df230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000053, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5df234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x5df234` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5df23c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5df23c` | **CBRANCH** | `` | `(ram, 0x5df20c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5df24c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5df24c` | **CBRANCH** | `` | `(ram, 0x5df264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5df260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x5df260` | **CBRANCH** | `` | `(ram, 0x5df1f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5df264` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5df26c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x10000043, 8)` | Direct function call |
| 50 | `0x5df26c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5df26c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5df270` | **CBRANCH** | `` | `(ram, 0x5df1f0, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5df270` | **BOOL_NEGATE** | `(unique, 0x10000041, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 54 | `0x5df284` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0xa8, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 55 | `0x5df284` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5df288` | **CBRANCH** | `` | `(ram, 0x5df20c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5df29c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x1f, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 58 | `0x5df29c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5df2a0` | **CBRANCH** | `` | `(ram, 0x5df1f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 40 | 43 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 331 | 257 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 90 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 103 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 56 | 59 | 3 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 47 | 48 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 52 | 346 | 294 |
| this | (register, 0x4000, 8) | ? | — | 345 | 345 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5df1dc | — |
| block_1 | BlockNode | B1 | 0x5df1f8 | — |
| block_2 | BlockNode | B2 | 0x5df20c | — |
| block_3 | BlockNode | B3 | 0x5df21c | — |
| block_4 | BlockNode | B4 | 0x5df254 | — |
| block_5 | BlockNode | B5 | 0x5df1f0 | — |
| block_6 | BlockNode | B6 | 0x5df228 | — |
| block_7 | BlockNode | B7 | 0x5df20c | — |
| block_8 | BlockNode | B8 | 0x5df240 | — |
| block_9 | BlockNode | B9 | 0x5df20c | — |
| block_10 | BlockNode | B10 | 0x5df264 | — |
| block_11 | BlockNode | B11 | 0x5df274 | — |
| block_12 | BlockNode | B12 | 0x5df20c | — |
| block_13 | BlockNode | B13 | 0x5df28c | — |
| block_14 | BlockNode | B14 | 0x5df20c | — |
| block_15 | BlockNode | B15 | 0x5df1f0 | — |
| stmt_0 | StmtNode | load | 0x5df1e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5df1e8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5df1ec | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5df1ec | 3 |
| expr_7 | ExprNode | None (ram, 0x5df1f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5df1f0 | 4 |
| expr_9 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5df200 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_12 | StmtNode | assignment | 0x5df200 | 6 |
| expr_13 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x28, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5df208 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5df208 | 8 |
| expr_17 | ExprNode | None (ram, 0x5df21c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5df20c | 9 |
| expr_19 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_20 | StmtNode | return | 0x5df218 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5df218 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5df218 | 12 |
| expr_25 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5df218 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5df218 | 14 |
| expr_29 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_30 | StmtNode | return | 0x5df218 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5df218 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5df218 | 17 |
| expr_35 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5df218 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5df218 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5df218 | 20 |
| expr_41 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_42 | StmtNode | return | 0x5df218 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5df218 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5df218 | 23 |
| expr_47 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_48 | StmtNode | return | 0x5df218 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5df218 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5df218 | 26 |
| expr_53 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_54 | StmtNode | return | 0x5df218 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5df218 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5df218 | 29 |
| expr_59 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4) | — | — |
| stmt_60 | StmtNode | return | 0x5df218 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5df220 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5df220 | 32 |
| expr_65 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5df224 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5df224 | 34 |
| expr_69 | ExprNode | None (ram, 0x5df254, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x5df22c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5df22c | 36 |
| expr_73 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x34, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5df230 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5df230 | 38 |
| expr_77 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5df230 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000053, 8), (const, 0x538, 8) | — | — |
| stmt_80 | StmtNode | call | 0x5df234 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x31c720, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5df234 | 41 |
| expr_83 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x38, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5df23c | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5df23c | 43 |
| expr_87 | ExprNode | None (ram, 0x5df20c, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5df24c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5850, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5df24c | 45 |
| expr_91 | ExprNode | None (ram, 0x5df264, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5df260 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (ram, 0xcd5850, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5df260 | 47 |
| expr_95 | ExprNode | None (ram, 0x5df1f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5df264 | 48 |
| expr_97 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5df26c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x32ce70, 8), (unique, 0x10000043, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5df26c | 50 |
| expr_101 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x4a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5df26c | 51 |
| expr_103 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5df270 | 52 |
| expr_105 | ExprNode | None (ram, 0x5df1f0, 1), (unique, 0x10000041, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5df270 | 53 |
| expr_107 | ExprNode | (unique, 0x10000041, 1) (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5df284 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0xa8, 4), (const, 0x0, 8), ... | — | — |
| stmt_110 | StmtNode | assignment | 0x5df284 | 55 |
| expr_111 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5df288 | 56 |
| expr_113 | ExprNode | None (ram, 0x5df20c, 1), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | call | 0x5df29c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x1f, 4), (const, 0x0, 8), ... | — | — |
| stmt_116 | StmtNode | assignment | 0x5df29c | 58 |
| expr_117 | ExprNode | (ram, 0xcd5850, 4) (ram, 0xcd5850, 4), (const, 0x62, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x5df2a0 | 59 |
| expr_119 | ExprNode | None (ram, 0x5df1f0, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5df1e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5df1e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5df1ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5df1ec | if ((unique, 0x31500, 1)) goto (ram, 0x5df1f8, 1) |  | (ram, 0x5df1f8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5df1f0 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 5 | 0x5df200 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 6 | 0x5df200 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x28, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x28, 4) | inferred |
| 7 | 0x5df208 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5df208 | if ((unique, 0x31600, 1)) goto (ram, 0x5df21c, 1) |  | (ram, 0x5df21c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5df20c | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 10 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 13 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 15 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 18 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 21 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 24 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 27 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5df218 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x5df218 | (ram, 0xcd5850, 4) = copy((ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4) | inferred |
| 30 | 0x5df218 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5df220 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 32 | 0x5df220 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x2f, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x2f, 4) | inferred |
| 33 | 0x5df224 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5df224 | if ((unique, 0x31600, 1)) goto (ram, 0x5df254, 1) |  | (ram, 0x5df254, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x5df22c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 36 | 0x5df22c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x34, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x34, 4) | inferred |
| 37 | 0x5df230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5df230 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5df230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000053, 8), (const, 0x538, 8) | inferred |
| 40 | 0x5df234 | (register, 0x4000, 8) = (ram, 0x31c720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31c720, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x5df234 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x38, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x38, 4) | inferred |
| 42 | 0x5df23c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5df23c | if ((unique, 0x31400, 1)) goto (ram, 0x5df20c, 1) |  | (ram, 0x5df20c, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x5df24c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcd5850, 4), (const, 0x0, 4) | inferred |
| 45 | 0x5df24c | if ((unique, 0x31500, 1)) goto (ram, 0x5df264, 1) |  | (ram, 0x5df264, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x5df260 | (unique, 0x31300, 1) = int_notequal((ram, 0xcd5850, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcd5850, 4), (const, 0x0, 4) | inferred |
| 47 | 0x5df260 | if ((unique, 0x31300, 1)) goto (ram, 0x5df1f0, 1) |  | (ram, 0x5df1f0, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x5df264 | (ram, 0xcd5850, 4) = phi((ram, 0xcd5850, 4), (ram, 0xcd5850, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (ram, 0xcd5850, 4) | inferred |
| 49 | 0x5df26c | (register, 0x4000, 1) = (ram, 0x32ce70, 8)((unique, 0x10000043, 8)) | (register, 0x4000, 1) | (ram, 0x32ce70, 8), (unique, 0x10000043, 8) | inferred |
| 50 | 0x5df26c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x4a, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x4a, 4) | inferred |
| 51 | 0x5df26c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 52 | 0x5df270 | if ((unique, 0x10000041, 1)) goto (ram, 0x5df1f0, 1) |  | (ram, 0x5df1f0, 1), (unique, 0x10000041, 1) | inferred |
| 53 | 0x5df270 | (unique, 0x10000041, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000041, 1) | (register, 0x4000, 1) | inferred |
| 54 | 0x5df284 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0xa8, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0xa8, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 55 | 0x5df284 | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x55, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x55, 4) | inferred |
| 56 | 0x5df288 | if ((register, 0x4000, 1)) goto (ram, 0x5df20c, 1) |  | (ram, 0x5df20c, 1), (register, 0x4000, 1) | inferred |
| 57 | 0x5df29c | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x1f, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x1f, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 58 | 0x5df29c | (ram, 0xcd5850, 4) = indirect((ram, 0xcd5850, 4), (const, 0x62, 4)) | (ram, 0xcd5850, 4) | (ram, 0xcd5850, 4), (const, 0x62, 4) | inferred |
| 59 | 0x5df2a0 | if ((register, 0x4000, 1)) goto (ram, 0x5df1f0, 1) |  | (ram, 0x5df1f0, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5df1dc\n0x5df1ec"]
    BB1["Block 1\n0x5df1f8\n0x5df208"]
    BB2["Block 2\n0x5df20c\n0x5df218"]
    BB3["Block 3\n0x5df21c\n0x5df224"]
    BB4["Block 4\n0x5df254\n0x5df260"]
    BB5["Block 5\n0x5df1f0\n0x5df218"]
    BB6["Block 6\n0x5df228\n0x5df23c"]
    BB7["Block 7\n0x5df20c\n0x5df218"]
    BB8["Block 8\n0x5df240\n0x5df24c"]
    BB9["Block 9\n0x5df20c\n0x5df218"]
    BB10["Block 10\n0x5df264\n0x5df270"]
    BB11["Block 11\n0x5df274\n0x5df288"]
    BB12["Block 12\n0x5df20c\n0x5df218"]
    BB13["Block 13\n0x5df28c\n0x5df2a0"]
    BB14["Block 14\n0x5df20c\n0x5df218"]
    BB15["Block 15\n0x5df1f0\n0x5df218"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB14
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df1dc | 0x5df1ec | 0 | 2 |
| 1 | 0x5df1f8 | 0x5df208 | 1 | 2 |
| 2 | 0x5df20c | 0x5df218 | 1 | 0 |
| 3 | 0x5df21c | 0x5df224 | 1 | 2 |
| 4 | 0x5df254 | 0x5df260 | 1 | 2 |
| 5 | 0x5df1f0 | 0x5df218 | 1 | 0 |
| 6 | 0x5df228 | 0x5df23c | 1 | 2 |
| 7 | 0x5df20c | 0x5df218 | 1 | 0 |
| 8 | 0x5df240 | 0x5df24c | 1 | 2 |
| 9 | 0x5df20c | 0x5df218 | 1 | 0 |
| 10 | 0x5df264 | 0x5df270 | 2 | 2 |
| 11 | 0x5df274 | 0x5df288 | 1 | 2 |
| 12 | 0x5df20c | 0x5df218 | 1 | 0 |
| 13 | 0x5df28c | 0x5df2a0 | 1 | 2 |
| 14 | 0x5df20c | 0x5df218 | 1 | 0 |
| 15 | 0x5df1f0 | 0x5df218 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5df1dc\n0x5df1ef"]
    BB1["Block 1\n0x5df1f0\n0x5df1f7"]
    BB2["Block 2\n0x5df1f8\n0x5df20b"]
    BB3["Block 3\n0x5df20c\n0x5df21b"]
    BB4["Block 4\n0x5df21c\n0x5df227"]
    BB5["Block 5\n0x5df228\n0x5df23f"]
    BB6["Block 6\n0x5df240\n0x5df24f"]
    BB7["Block 7\n0x5df250\n0x5df253"]
    BB8["Block 8\n0x5df254\n0x5df263"]
    BB9["Block 9\n0x5df264\n0x5df273"]
    BB10["Block 10\n0x5df274\n0x5df28b"]
    BB11["Block 11\n0x5df28c\n0x5df2a3"]
    BB12["Block 12\n0x5df2a4\n0x5df2a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5df1dc | 0x5df1ef | 5 |
| 1 | 0x5df1f0 | 0x5df1f7 | 2 |
| 2 | 0x5df1f8 | 0x5df20b | 5 |
| 3 | 0x5df20c | 0x5df21b | 4 |
| 4 | 0x5df21c | 0x5df227 | 3 |
| 5 | 0x5df228 | 0x5df23f | 6 |
| 6 | 0x5df240 | 0x5df24f | 4 |
| 7 | 0x5df250 | 0x5df253 | 1 |
| 8 | 0x5df254 | 0x5df263 | 4 |
| 9 | 0x5df264 | 0x5df273 | 4 |
| 10 | 0x5df274 | 0x5df28b | 6 |
| 11 | 0x5df28c | 0x5df2a3 | 6 |
| 12 | 0x5df2a4 | 0x5df2a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 8 |
| 3 | 10 |
| 10 | 11 |
| 11 | 13 |
| 1 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x32ce70, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |
| call_arg | callee: (ram, 0x31c900, 8) |

## Call Graph

```mermaid
flowchart LR
    SprintJustDown["SprintJustDown"]
    SprintJustDown_caller["SprintJustDown"]
    SprintJustDown_caller --> SprintJustDown
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SprintJustDown -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SprintJustDown -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SprintJustDown -->|"call"| FindPlayerPed_callee
    GetTaskSwim_callee["GetTaskSwim"]
    SprintJustDown -->|"call"| GetTaskSwim_callee
    IsTargetingActive_callee["IsTargetingActive"]
    SprintJustDown -->|"call"| IsTargetingActive_callee
    IsReleased_callee["IsReleased"]
    SprintJustDown -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    SprintJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SprintJustDown` | `CPad` | `0x320180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x5df200` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5df220` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5df22c` | No | Yes | FindPlayerPed |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x5df234` | No | Yes | GetTaskSwim |
| `IsTargetingActive` | `CCamera` | `0x32ce70` | `0x5df26c` | No | Yes | IsTargetingActive |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df284` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5df29c` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941170` | — | — | DATA | No | Yes |
| `0x32018c` | CPad::SprintJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c88` | — | — | INDIRECTION | No | Yes |
| `0x8d1288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::SprintJustDown | CPad | WRITE | Yes | Yes |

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

