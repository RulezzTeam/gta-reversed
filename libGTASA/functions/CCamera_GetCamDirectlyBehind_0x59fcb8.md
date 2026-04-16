# Function: `GetCamDirectlyBehind`

> **Qualified Name:** `CCamera::GetCamDirectlyBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fcb8` |
| **Signature** | `bool GetCamDirectlyBehind(CCamera * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x59fcb8` .. `0x59fd37` |

## Function Metadata

**Comment:**

Camera.cpp:8757
DWARF DIE: 9751b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetCamDirectlyBehind(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59fcb8
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: bool GetCamDirectlyBehind(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: CCamera * | CCamera
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8757
   DWARF DIE: 9751b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetCamDirectlyBehind(CCamera * this) */

bool __thiscall CCamera::GetCamDirectlyBehind(CCamera *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  CVehicle *pCVar3;
  CPad *this_00;
  
  pCVar2 = FindPlayerPed(-1);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
  if ((pCVar2 == (CPlayerPed *)0x0) ||
     (pCVar3 = FindPlayerVehicle(-1,false), pCVar3 == (CVehicle *)0x0)) {
LAB_0059fd20:
    bVar1 = this->m_bCamDirectlyBehind != false;
  }
  else {
    if (1 < pCVar3->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      if (currentPad == (CPad *)0x0) {
        this_00 = CPad::GetPad(0);
        bVar1 = CPad::IsFlyingRCVehicle(this_00);
      }
      else {
        bVar1 = CPad::IsFlyingRCVehicle(currentPad);
      }
      if (!bVar1) goto LAB_0059fd20;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59fccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x59fccc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x59fcd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x59fcd0` | **CBRANCH** | `` | `(ram, 0x59fd20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59fcdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x59fcdc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x59fce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x59fce0` | **CBRANCH** | `` | `(ram, 0x59fd20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59fce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x59fce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59fce8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 11 | `0x59fcec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x59fcf0` | **CBRANCH** | `` | `(ram, 0x59fd0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x59fd00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x59fd00` | **CBRANCH** | `` | `(ram, 0x59fd14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x59fd04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (ram, 0xcba8c8, 8)` | Direct function call |
| 16 | `0x59fd04` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x59fd0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x59fd0c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x59fd10` | **BRANCH** | `` | `(ram, 0x59fd2c, 1)` | Unconditional jump to target address |
| 20 | `0x59fd14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 21 | `0x59fd14` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x59fd18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x59fd18` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x59fd1c` | **CBRANCH** | `` | `(ram, 0x59fd0c, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 25 | `0x59fd1c` | **BOOL_NEGATE** | `(unique, 0x10000037, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 26 | `0x59fd1c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x59fd1c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59fd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x59fd20` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x59fd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59fd24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x59fd2c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x59fd2c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x59fd34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x59fd34` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 36 | `0x59fd34` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 81 | 269 | 188 |
| bVar1 | (register, 0x4000, 1) | ? | — | 296 | 308 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 91 | 308 | 217 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 308 | 254 |
| bVar1 | (register, 0x4000, 1) | ? | — | 219 | 269 | 50 |
| bVar1 | (register, 0x4000, 1) | ? | — | 269 | 270 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 19 | 20 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 26 | 309 | 283 |
| this_00 | (register, 0x4000, 8) | ? | — | 89 | 91 | 2 |
| this | (register, 0x4000, 8) | ? | — | 310 | 310 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x59fd1c | BOOL_NEGATE@0x59fd1c |
| bVar1 | (register, 0x4000, 1) | 0x59fd2c | COPY@0x59fd34 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 20

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59fcb8 | — |
| block_1 | BlockNode | B1 | 0x59fcd4 | — |
| block_2 | BlockNode | B2 | 0x59fce4 | — |
| block_3 | BlockNode | B3 | 0x59fcf4 | — |
| block_4 | BlockNode | B4 | 0x59fd14 | — |
| block_5 | BlockNode | B5 | 0x59fd04 | — |
| block_6 | BlockNode | B6 | 0x59fd1c | — |
| block_7 | BlockNode | B7 | 0x59fd20 | — |
| block_8 | BlockNode | B8 | 0x59fd0c | — |
| block_9 | BlockNode | B9 | 0x59fd2c | — |
| stmt_0 | StmtNode | call | 0x59fccc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x59fccc | 1 |
| expr_3 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59fcd0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x59fcd0 | 3 |
| expr_7 | ExprNode | None (ram, 0x59fd20, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x59fcdc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x59fcdc | 5 |
| expr_11 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59fce0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x59fce0 | 7 |
| expr_15 | ExprNode | None (ram, 0x59fd20, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x59fce4 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59fce4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59fce8 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59fcec | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x59fcf0 | 12 |
| expr_25 | ExprNode | None (ram, 0x59fd0c, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x59fd00 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x59fd00 | 14 |
| expr_29 | ExprNode | None (ram, 0x59fd14, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x59fd04 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x3209c0, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59fd04 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59fd0c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x59fd0c | 18 |
| expr_37 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x59fd10 | 19 |
| expr_39 | ExprNode | None (ram, 0x59fd2c, 1) | — | — |
| stmt_40 | StmtNode | call | 0x59fd14 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59fd14 | 21 |
| expr_43 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | call | 0x59fd18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x3209c0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59fd18 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x59fd1c | 24 |
| expr_49 | ExprNode | None (ram, 0x59fd0c, 1), (unique, 0x10000037, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59fd1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000037, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x59fd1c | 26 |
| expr_53 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59fd1c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x59fd20 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59fd20 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59fd20 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59fd24 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x59fd2c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x59fd2c | 33 |
| expr_67 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x59fd34 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x59fd34 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x59fd34 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59fccc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x59fccc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x13, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x13, 4) | inferred |
| 2 | 0x59fcd0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x59fcd0 | if ((unique, 0x31600, 1)) goto (ram, 0x59fd20, 1) |  | (ram, 0x59fd20, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x59fcdc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x59fcdc | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x1a, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x59fce0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x59fce0 | if ((unique, 0x31600, 1)) goto (ram, 0x59fd20, 1) |  | (ram, 0x59fd20, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x59fce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x59fce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 10 | 0x59fce8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 11 | 0x59fcec | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x59fcf0 | if ((register, 0x105, 1)) goto (ram, 0x59fd0c, 1) |  | (ram, 0x59fd0c, 1), (register, 0x105, 1) | inferred |
| 13 | 0x59fd00 | (unique, 0x31600, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x59fd00 | if ((unique, 0x31600, 1)) goto (ram, 0x59fd14, 1) |  | (ram, 0x59fd14, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x59fd04 | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((ram, 0xcba8c8, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (ram, 0xcba8c8, 8) | inferred |
| 16 | 0x59fd04 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x36, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x36, 4) | inferred |
| 17 | 0x59fd0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x59fd0c | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 19 | 0x59fd10 | branch((ram, 0x59fd2c, 1)) |  | (ram, 0x59fd2c, 1) | inferred |
| 20 | 0x59fd14 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 21 | 0x59fd14 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x59, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x59, 4) | inferred |
| 22 | 0x59fd18 | (register, 0x4000, 1) = (ram, 0x3209c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3209c0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x59fd18 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x5b, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x59fd1c | if ((unique, 0x10000037, 1)) goto (ram, 0x59fd0c, 1) |  | (ram, 0x59fd0c, 1), (unique, 0x10000037, 1) | inferred |
| 25 | 0x59fd1c | (unique, 0x10000037, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000037, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x59fd1c | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 27 | 0x59fd1c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 28 | 0x59fd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x59fd20 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 30 | 0x59fd20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 31 | 0x59fd24 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 32 | 0x59fd2c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 33 | 0x59fd2c | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 34 | 0x59fd34 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x59fd34 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 36 | 0x59fd34 | (ram, 0xcba8c8, 8) = copy((ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x59fcb8\n0x59fcd0"]
    BB1["Block 1\n0x59fcd4\n0x59fce0"]
    BB2["Block 2\n0x59fce4\n0x59fcf0"]
    BB3["Block 3\n0x59fcf4\n0x59fd00"]
    BB4["Block 4\n0x59fd14\n0x59fd1c"]
    BB5["Block 5\n0x59fd04\n0x59fd08"]
    BB6["Block 6\n0x59fd1c\n0x59fd1c"]
    BB7["Block 7\n0x59fd20\n0x59fd28"]
    BB8["Block 8\n0x59fd0c\n0x59fd10"]
    BB9["Block 9\n0x59fd2c\n0x59fd34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59fcb8 | 0x59fcd0 | 0 | 2 |
| 1 | 0x59fcd4 | 0x59fce0 | 1 | 2 |
| 2 | 0x59fce4 | 0x59fcf0 | 1 | 2 |
| 3 | 0x59fcf4 | 0x59fd00 | 1 | 2 |
| 4 | 0x59fd14 | 0x59fd1c | 1 | 1 |
| 5 | 0x59fd04 | 0x59fd08 | 1 | 1 |
| 6 | 0x59fd1c | 0x59fd1c | 2 | 2 |
| 7 | 0x59fd20 | 0x59fd28 | 3 | 1 |
| 8 | 0x59fd0c | 0x59fd10 | 2 | 1 |
| 9 | 0x59fd2c | 0x59fd34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x59fcb8\n0x59fcd3"]
    BB1["Block 1\n0x59fcd4\n0x59fce3"]
    BB2["Block 2\n0x59fce4\n0x59fcf3"]
    BB3["Block 3\n0x59fcf4\n0x59fd03"]
    BB4["Block 4\n0x59fd04\n0x59fd0b"]
    BB5["Block 5\n0x59fd0c\n0x59fd13"]
    BB6["Block 6\n0x59fd14\n0x59fd1f"]
    BB7["Block 7\n0x59fd20\n0x59fd2b"]
    BB8["Block 8\n0x59fd2c\n0x59fd37"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59fcb8 | 0x59fcd3 | 7 |
| 1 | 0x59fcd4 | 0x59fce3 | 4 |
| 2 | 0x59fce4 | 0x59fcf3 | 4 |
| 3 | 0x59fcf4 | 0x59fd03 | 4 |
| 4 | 0x59fd04 | 0x59fd0b | 2 |
| 5 | 0x59fd0c | 0x59fd13 | 2 |
| 6 | 0x59fd14 | 0x59fd1f | 3 |
| 7 | 0x59fd20 | 0x59fd2b | 3 |
| 8 | 0x59fd2c | 0x59fd37 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3209c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCamDirectlyBehind["GetCamDirectlyBehind"]
    FindPlayerPed_callee["FindPlayerPed"]
    GetCamDirectlyBehind -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetCamDirectlyBehind -->|"call"| FindPlayerVehicle_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    GetCamDirectlyBehind -->|"call"| IsFlyingRCVehicle_callee
    GetPad_callee["GetPad"]
    GetCamDirectlyBehind -->|"call"| GetPad_callee
    IsFlyingRCVehicle_callee["IsFlyingRCVehicle"]
    GetCamDirectlyBehind -->|"call"| IsFlyingRCVehicle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x59fccc` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x59fcdc` | No | Yes | FindPlayerVehicle |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x59fd04` | No | Yes | IsFlyingRCVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x59fd14` | No | Yes | GetPad |
| `IsFlyingRCVehicle` | `CPad` | `0x3209c0` | `0x59fd18` | No | Yes | IsFlyingRCVehicle |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877908` | — | — | INDIRECTION | No | Yes |
| `0x8cc1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCamera::GetCamDirectlyBehind | CCamera | WRITE | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
