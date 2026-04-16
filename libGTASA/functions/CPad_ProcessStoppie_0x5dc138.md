# Function: `ProcessStoppie`

> **Qualified Name:** `CPad::ProcessStoppie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dc138` |
| **Signature** | `void ProcessStoppie(CPad * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5dc138` .. `0x5dc21b` |

## Function Metadata

**Comment:**

Pad.cpp:1193
DWARF DIE: a106e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessStoppie(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dc138
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void ProcessStoppie(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsDoubleTapped @ 0x330910 | CTouchInterface
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:1193
   DWARF DIE: a106e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessStoppie(CPad * this) */

void __thiscall CPad::ProcessStoppie(CPad *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
  bVar1 = CTouchInterface::IsDoubleTapped(WIDGET_BRAKE,false,1);
  if (bVar1) {
    this->bStoppie = '\x01';
    fStartStoppieTimer = 0.0;
  }
  else if (this->bStoppie == '\0') goto LAB_005dc1f4;
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
  fStartStoppieTimer =
       fStartStoppieTimer + (float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0;
  bVar1 = CTouchInterface::IsTouched(WIDGET_BRAKE,(CVector2D *)0x0,1);
  if (bVar1) {
    pCVar2 = FindPlayerPed(-1);
    if (((pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy <= -0.5) {
      return;
    }
    this->fBikeStickY = -255.0;
    return;
  }
LAB_005dc1f4:
  if (0.2 < fStartStoppieTimer) {
    this->bStoppie = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc158` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330910, 8), (const, 0x3, 4), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 1 | `0x5dc158` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5dc158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5dc15c` | **CBRANCH** | `` | `(ram, 0x5dc170, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dc164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x5dc164` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5dc164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dc168` | **COPY** | `(ram, 0xcc2ccc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5dc16c` | **BRANCH** | `` | `(ram, 0x5dc178, 1)` | Unconditional jump to target address |
| 9 | `0x5dc170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x5dc170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5dc174` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x5dc174` | **CBRANCH** | `` | `(ram, 0x5dc1f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5dc178` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5dc178` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5dc19c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 16 | `0x5dc1a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 17 | `0x5dc1a8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x5dc1ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x100000a1, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5dc1ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 20 | `0x5dc1ac` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 21 | `0x5dc1b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 22 | `0x5dc1b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcc2ccc, 4), (register, 0x5000, 4)` | Floating-point addition |
| 23 | `0x5dc1c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 24 | `0x5dc1c4` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(register, 0x5000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5dc1c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5dc1c8` | **CBRANCH** | `` | `(ram, 0x5dc1f4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dc1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 28 | `0x5dc1d0` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dc1d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5dc1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5dc1d4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5dc1d4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5dc1d4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5dc1d4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dc1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5dc1dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x5dc1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dc1e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x5dc1e4` | **CBRANCH** | `` | `(ram, 0x5dc210, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5dc1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc37f0000, 4)` | Store value to memory address |
| 41 | `0x5dc1ec` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5dc1ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5dc1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dc1f4` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5dc1f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5dc208` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (ram, 0xcc2ccc, 4)` | Floating-point less-than |
| 47 | `0x5dc208` | **CBRANCH** | `` | `(ram, 0x5dc210, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5dc20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x5dc20c` | **INDIRECT** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5dc20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5dc20c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5dc210` | **MULTIEQUAL** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5dc210` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5dc218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5dc218` | **COPY** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4)` | Direct copy/assignment of a value |
| 56 | `0x5dc218` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 57 | `0x5dc218` | **COPY** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4)` | Direct copy/assignment of a value |
| 58 | `0x5dc218` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 59 | `0x5dc218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x5dc218` | **COPY** | `(ram, 0xcc2ccc, 4)` | `(ram, 0xcc2ccc, 4)` | Direct copy/assignment of a value |
| 61 | `0x5dc218` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 62 | `0x5dc218` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 507 | 513 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 116 | 509 | 393 |
| bVar1 | (register, 0x4000, 1) | ? | — | 28 | 33 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 108 | 113 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dc138 | — |
| block_1 | BlockNode | B1 | 0x5dc170 | — |
| block_2 | BlockNode | B2 | 0x5dc160 | — |
| block_3 | BlockNode | B3 | 0x5dc178 | — |
| block_4 | BlockNode | B4 | 0x5dc1cc | — |
| block_5 | BlockNode | B5 | 0x5dc1e8 | — |
| block_6 | BlockNode | B6 | 0x5dc210 | — |
| block_7 | BlockNode | B7 | 0x5dc1f4 | — |
| block_8 | BlockNode | B8 | 0x5dc20c | — |
| block_9 | BlockNode | B9 | 0x5dc210 | — |
| stmt_0 | StmtNode | call | 0x5dc158 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x330910, 8), (const, 0x3, 4), (const, 0x0, 1), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x5dc158 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dc158 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5dc15c | 3 |
| expr_7 | ExprNode | None (ram, 0x5dc170, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | store | 0x5dc164 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dc164 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dc164 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dc168 | 7 |
| expr_15 | ExprNode | (ram, 0xcc2ccc, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x5dc16c | 8 |
| expr_17 | ExprNode | None (ram, 0x5dc178, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5dc170 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dc170 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dc174 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5dc174 | 12 |
| expr_25 | ExprNode | None (ram, 0x5dc1f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dc178 | 13 |
| expr_27 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dc178 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dc19c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dc1a0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dc1a8 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dc1ac | 18 |
| expr_37 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x100000a1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dc1ac | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dc1ac | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 4) (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dc1b0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dc1b4 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0xcc2ccc, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5dc1c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (... | — | — |
| stmt_48 | StmtNode | assignment | 0x5dc1c4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc2ccc, 4) (register, 0x5000, 4), (const, 0x6c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dc1c4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dc1c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dc1f4, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5dc1d0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dc1d0 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5dc1d0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x74, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5dc1d4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dc1d4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dc1d4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dc1d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dc1d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dc1d4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5dc1dc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dc1dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5dc1e4 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5dc1e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x5dc210, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | store | 0x5dc1ec | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc37f0000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dc1ec | 41 |
| expr_83 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0x93, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dc1ec | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dc1ec | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dc1f4 | 44 |
| expr_89 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5dc1f4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dc208 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (ram, 0xcc2ccc, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5dc208 | 47 |
| expr_95 | ExprNode | None (ram, 0x5dc210, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | store | 0x5dc20c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5dc20c | 49 |
| expr_99 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (const, 0xc4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dc20c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5dc20c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11a, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dc210 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dc210 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_108 | StmtNode | return | 0x5dc218 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dc218 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dc218 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5dc218 | 57 |
| expr_115 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dc218 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_118 | StmtNode | return | 0x5dc218 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5dc218 | 60 |
| expr_121 | ExprNode | (ram, 0xcc2ccc, 4) (ram, 0xcc2ccc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5dc218 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | return | 0x5dc218 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dc158 | (register, 0x4000, 1) = (ram, 0x330910, 8)((const, 0x3, 4), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x330910, 8), (const, 0x3, 4), (const, 0x0, 1), (const, 0x1, 4) | inferred |
| 1 | 0x5dc158 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x1c, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x1c, 4) | inferred |
| 2 | 0x5dc158 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c, 4) | inferred |
| 3 | 0x5dc15c | if ((register, 0x4000, 1)) goto (ram, 0x5dc170, 1) |  | (ram, 0x5dc170, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x5dc164 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x5dc164 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x25, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x25, 4) | inferred |
| 6 | 0x5dc164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 7 | 0x5dc168 | (ram, 0xcc2ccc, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2ccc, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5dc16c | branch((ram, 0x5dc178, 1)) |  | (ram, 0x5dc178, 1) | inferred |
| 9 | 0x5dc170 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x5dc170 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 11 | 0x5dc174 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5dc174 | if ((unique, 0x31500, 1)) goto (ram, 0x5dc1f4, 1) |  | (ram, 0x5dc1f4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5dc178 | (ram, 0xcc2ccc, 4) = phi((ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | inferred |
| 14 | 0x5dc178 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 15 | 0x5dc19c | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x5dc1a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 17 | 0x5dc1a8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x5dc1ac | (unique, 0x2b9700, 8) = int_zext((unique, 0x100000a1, 4)) | (unique, 0x2b9700, 8) | (unique, 0x100000a1, 4) | inferred |
| 19 | 0x5dc1ac | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 20 | 0x5dc1ac | (unique, 0x100000a1, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000a1, 4) | (register, 0x4048, 4) | inferred |
| 21 | 0x5dc1b0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 22 | 0x5dc1b4 | (register, 0x5000, 4) = float_add((ram, 0xcc2ccc, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcc2ccc, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x5dc1c4 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x3, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 24 | 0x5dc1c4 | (ram, 0xcc2ccc, 4) = indirect((register, 0x5000, 4), (const, 0x6c, 4)) | (ram, 0xcc2ccc, 4) | (register, 0x5000, 4), (const, 0x6c, 4) | inferred |
| 25 | 0x5dc1c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 26 | 0x5dc1c8 | if ((register, 0x4000, 1)) goto (ram, 0x5dc1f4, 1) |  | (ram, 0x5dc1f4, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5dc1d0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 28 | 0x5dc1d0 | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x74, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x74, 4) | inferred |
| 29 | 0x5dc1d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74, 4) | inferred |
| 30 | 0x5dc1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5dc1d4 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5dc1d4 | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5dc1d4 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5dc1d4 | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5dc1d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8), (const, 0x18, 8) | inferred |
| 36 | 0x5dc1dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x5dc1dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 38 | 0x5dc1e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 39 | 0x5dc1e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc210, 1) |  | (ram, 0x5dc210, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x5dc1ec | *((unique, 0xc000, 8)) = (const, 0xc37f0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc37f0000, 4) | exact |
| 41 | 0x5dc1ec | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0x93, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0x93, 4) | inferred |
| 42 | 0x5dc1ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 43 | 0x5dc1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 44 | 0x5dc1f4 | (ram, 0xcc2ccc, 4) = phi((ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | inferred |
| 45 | 0x5dc1f4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 46 | 0x5dc208 | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (ram, 0xcc2ccc, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (ram, 0xcc2ccc, 4) | inferred |
| 47 | 0x5dc208 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dc210, 1) |  | (ram, 0x5dc210, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x5dc20c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x5dc20c | (ram, 0xcc2ccc, 4) = indirect((ram, 0xcc2ccc, 4), (const, 0xc4, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (const, 0xc4, 4) | inferred |
| 50 | 0x5dc20c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 51 | 0x5dc20c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11a, 8) | inferred |
| 52 | 0x5dc210 | (ram, 0xcc2ccc, 4) = phi((ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4), (ram, 0xcc2ccc, 4) | inferred |
| 53 | 0x5dc210 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 54 | 0x5dc218 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5dc218 | (ram, 0xcc2ccc, 4) = copy((ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4) | inferred |
| 56 | 0x5dc218 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 57 | 0x5dc218 | (ram, 0xcc2ccc, 4) = copy((ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4) | inferred |
| 58 | 0x5dc218 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 59 | 0x5dc218 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x5dc218 | (ram, 0xcc2ccc, 4) = copy((ram, 0xcc2ccc, 4)) | (ram, 0xcc2ccc, 4) | (ram, 0xcc2ccc, 4) | inferred |
| 61 | 0x5dc218 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 62 | 0x5dc218 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc138\n0x5dc15c"]
    BB1["Block 1\n0x5dc170\n0x5dc174"]
    BB2["Block 2\n0x5dc160\n0x5dc16c"]
    BB3["Block 3\n0x5dc178\n0x5dc1c8"]
    BB4["Block 4\n0x5dc1cc\n0x5dc1e4"]
    BB5["Block 5\n0x5dc1e8\n0x5dc218"]
    BB6["Block 6\n0x5dc210\n0x5dc218"]
    BB7["Block 7\n0x5dc1f4\n0x5dc208"]
    BB8["Block 8\n0x5dc20c\n0x5dc20c"]
    BB9["Block 9\n0x5dc210\n0x5dc218"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dc138 | 0x5dc15c | 0 | 2 |
| 1 | 0x5dc170 | 0x5dc174 | 1 | 2 |
| 2 | 0x5dc160 | 0x5dc16c | 1 | 1 |
| 3 | 0x5dc178 | 0x5dc1c8 | 2 | 2 |
| 4 | 0x5dc1cc | 0x5dc1e4 | 1 | 2 |
| 5 | 0x5dc1e8 | 0x5dc218 | 1 | 0 |
| 6 | 0x5dc210 | 0x5dc218 | 1 | 0 |
| 7 | 0x5dc1f4 | 0x5dc208 | 2 | 2 |
| 8 | 0x5dc20c | 0x5dc20c | 1 | 1 |
| 9 | 0x5dc210 | 0x5dc218 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5dc138\n0x5dc15f"]
    BB1["Block 1\n0x5dc160\n0x5dc16f"]
    BB2["Block 2\n0x5dc170\n0x5dc177"]
    BB3["Block 3\n0x5dc178\n0x5dc1cb"]
    BB4["Block 4\n0x5dc1cc\n0x5dc1e7"]
    BB5["Block 5\n0x5dc1e8\n0x5dc1f3"]
    BB6["Block 6\n0x5dc1f4\n0x5dc20b"]
    BB7["Block 7\n0x5dc20c\n0x5dc20f"]
    BB8["Block 8\n0x5dc210\n0x5dc21b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dc138 | 0x5dc15f | 10 |
| 1 | 0x5dc160 | 0x5dc16f | 4 |
| 2 | 0x5dc170 | 0x5dc177 | 2 |
| 3 | 0x5dc178 | 0x5dc1cb | 21 |
| 4 | 0x5dc1cc | 0x5dc1e7 | 7 |
| 5 | 0x5dc1e8 | 0x5dc1f3 | 3 |
| 6 | 0x5dc1f4 | 0x5dc20b | 6 |
| 7 | 0x5dc20c | 0x5dc20f | 1 |
| 8 | 0x5dc210 | 0x5dc21b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessStoppie["ProcessStoppie"]
    IsDoubleTapped_callee["IsDoubleTapped"]
    ProcessStoppie -->|"call"| IsDoubleTapped_callee
    IsTouched_callee["IsTouched"]
    ProcessStoppie -->|"call"| IsTouched_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessStoppie -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x5dc158` | No | Yes | IsDoubleTapped |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dc1c4` | No | Yes | IsTouched |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dc1d0` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878a58` | — | — | INDIRECTION | No | Yes |
| `0x8d0a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::ProcessStoppie | CPad | WRITE | Yes | Yes |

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

