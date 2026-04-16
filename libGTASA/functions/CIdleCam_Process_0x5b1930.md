# Function: `Process`

> **Qualified Name:** `CIdleCam::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1930` |
| **Signature** | `bool Process(CIdleCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CIdleCam` |
| **Class** | `CIdleCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x5b1930` .. `0x5b19c7` |

## Function Metadata

**Comment:**

Camera.cpp:2656
DWARF DIE: 97c781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Process(CIdleCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b1930
 * Qualified namespace: CIdleCam
 * Class / struct (namespace): CIdleCam
 * Signature: bool Process(CIdleCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CIdleCam * | CIdleCam
 * TYPE: CPad * | CPad
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:2656
   DWARF DIE: 97c781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Process(CIdleCam * this) */

bool __thiscall CIdleCam::Process(CIdleCam *this)

{
  UInt32 UVar1;
  CPad *pCVar2;
  
                    /* Begin: inline void ProcessIdleCamTicker(CIdleCam * this)
                       Begin: inline CPad * GetCurrentCameraPad(void) */
  UVar1 = this->lastTimePadTouched;
  pCVar2 = currentPad;
  if (currentPad == (CPad *)0x0) {
    pCVar2 = CPad::GetPad(0);
  }
  if (UVar1 == pCVar2->LastTimeTouched) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this->idleTickerFrames = this->idleTickerFrames + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
  }
  else {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
    pCVar2 = currentPad;
    if (currentPad == (CPad *)0x0) {
      pCVar2 = CPad::GetPad(0);
    }
    this->lastTimePadTouched = pCVar2->LastTimeTouched;
    this->idleTickerFrames = 0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b194c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5b194c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b1954` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5b1954` | **CBRANCH** | `` | `(ram, 0x5b195c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b1954` | **COPY** | `(unique, 0x10000058, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 5 | `0x5b1958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 6 | `0x5b1958` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b1958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b195c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x5b195c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000058, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b195c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b195c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5b195c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b1960` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 14 | `0x5b1964` | **CBRANCH** | `` | `(ram, 0x5b19a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5b1984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x5b1984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b1988` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 18 | `0x5b198c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 19 | `0x5b1990` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x5b1994` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 21 | `0x5b1998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 22 | `0x5b1998` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b1998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5b1998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5b199c` | **BRANCH** | `` | `(ram, 0x5b19b4, 1)` | Unconditional jump to target address |
| 26 | `0x5b19a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x5b19a4` | **CBRANCH** | `` | `(ram, 0x5b19ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5b19a4` | **COPY** | `(unique, 0x10000050, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 29 | `0x5b19a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x5b19a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b19a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5b19ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5b19ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5b19ac` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5b19ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5b19ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b19b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x5b19b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x5b19b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b19b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b19b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b19b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5b19b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5b19b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b19b4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5b19b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5b19c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x5b19c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x5b19c4` | **COPY** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 50 | `0x5b19c4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 358 | 364 | 6 |
| pCVar2 | (unique, 0x10000050, 8) | ? | — | 197 | 365 | 168 |
| pCVar2 | (unique, 0x10000058, 8) | ? | — | 199 | 366 | 167 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 199 | 359 | 160 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 34 | 199 | 165 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 197 | 362 | 165 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 121 | 197 | 76 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 42 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CIdleCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x5b195c | PTRSUB@0x5b195c |
| pCVar2 | (register, 0x4000, 8) | 0x5b19ac | PTRSUB@0x5b19ac |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b1930 | — |
| block_1 | BlockNode | B1 | 0x5b1958 | — |
| block_2 | BlockNode | B2 | 0x5b195c | — |
| block_3 | BlockNode | B3 | 0x5b19a0 | — |
| block_4 | BlockNode | B4 | 0x5b19a8 | — |
| block_5 | BlockNode | B5 | 0x5b19ac | — |
| block_6 | BlockNode | B6 | 0x5b1968 | — |
| block_7 | BlockNode | B7 | 0x5b19b4 | — |
| stmt_0 | StmtNode | load | 0x5b194c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b194c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b1954 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b1954 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b195c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b1954 | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5b1958 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b1958 | 6 |
| expr_13 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b1958 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | load | 0x5b195c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b195c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000058, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b195c | 10 |
| expr_21 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b195c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b195c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b1960 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5b1964 | 14 |
| expr_29 | ExprNode | None (ram, 0x5b19a0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5b1984 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b1984 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b1988 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b198c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b1990 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b1994 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5b1998 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b1998 | 22 |
| expr_45 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x5f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b1998 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5b1998 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5b199c | 25 |
| expr_51 | ExprNode | None (ram, 0x5b19b4, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b19a4 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (ram, 0xcba8c8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5b19a4 | 27 |
| expr_55 | ExprNode | None (ram, 0x5b19ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b19a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5b19a8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b19a8 | 30 |
| expr_61 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x79, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b19a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | load | 0x5b19ac | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b19ac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b19ac | 34 |
| expr_69 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b19ac | 35 |
| expr_71 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b19ac | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5b19b0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5b19b0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b19b0 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x81, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b19b0 | 40 |
| expr_81 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (const, 0x83, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b19b0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b19b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x83, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b19b0 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b19b0 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b19b4 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b19b4 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_94 | StmtNode | return | 0x5b19c4 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b19c4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b19c4 | 49 |
| expr_99 | ExprNode | (ram, 0xcba8c8, 8) (ram, 0xcba8c8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b19c4 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b194c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5b194c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x5b1954 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b1954 | if ((unique, 0x31400, 1)) goto (ram, 0x5b195c, 1) |  | (ram, 0x5b195c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x5b1954 | (unique, 0x10000058, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000058, 8) | (ram, 0xcba8c8, 8) | inferred |
| 5 | 0x5b1958 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 6 | 0x5b1958 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x22, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x5b1958 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22, 4) | inferred |
| 8 | 0x5b195c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x5b195c | (register, 0x4000, 8) = phi((unique, 0x10000058, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000058, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5b195c | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 11 | 0x5b195c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 12 | 0x5b195c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 13 | 0x5b1960 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 14 | 0x5b1964 | if ((register, 0x108, 1)) goto (ram, 0x5b19a0, 1) |  | (ram, 0x5b19a0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5b1984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x5b1984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 17 | 0x5b1988 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 18 | 0x5b198c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 19 | 0x5b1990 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x5b1994 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 21 | 0x5b1998 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 22 | 0x5b1998 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x5f, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x5f, 4) | inferred |
| 23 | 0x5b1998 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 24 | 0x5b1998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 25 | 0x5b199c | branch((ram, 0x5b19b4, 1)) |  | (ram, 0x5b19b4, 1) | inferred |
| 26 | 0x5b19a4 | (unique, 0x31400, 1) = int_equal((ram, 0xcba8c8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcba8c8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5b19a4 | if ((unique, 0x31400, 1)) goto (ram, 0x5b19ac, 1) |  | (ram, 0x5b19ac, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x5b19a4 | (unique, 0x10000050, 8) = copy((ram, 0xcba8c8, 8)) | (unique, 0x10000050, 8) | (ram, 0xcba8c8, 8) | inferred |
| 29 | 0x5b19a8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5b19a8 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x79, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x79, 4) | inferred |
| 31 | 0x5b19a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x79, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x79, 4) | inferred |
| 32 | 0x5b19ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5b19ac | (register, 0x4000, 8) = phi((unique, 0x10000050, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5b19ac | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 35 | 0x5b19ac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 36 | 0x5b19ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 37 | 0x5b19b0 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x5b19b0 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 39 | 0x5b19b0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x81, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x81, 4) | inferred |
| 40 | 0x5b19b0 | (ram, 0xcba8c8, 8) = indirect((ram, 0xcba8c8, 8), (const, 0x83, 4)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (const, 0x83, 4) | inferred |
| 41 | 0x5b19b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x81, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x81, 4) | inferred |
| 42 | 0x5b19b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x83, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x83, 4) | inferred |
| 43 | 0x5b19b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 44 | 0x5b19b0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 45 | 0x5b19b4 | (ram, 0xcba8c8, 8) = phi((ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8) | inferred |
| 46 | 0x5b19b4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 47 | 0x5b19c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x5b19c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x5b19c4 | (ram, 0xcba8c8, 8) = copy((ram, 0xcba8c8, 8)) | (ram, 0xcba8c8, 8) | (ram, 0xcba8c8, 8) | inferred |
| 50 | 0x5b19c4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1930\n0x5b1954"]
    BB1["Block 1\n0x5b1958\n0x5b1958"]
    BB2["Block 2\n0x5b195c\n0x5b1964"]
    BB3["Block 3\n0x5b19a0\n0x5b19a4"]
    BB4["Block 4\n0x5b19a8\n0x5b19a8"]
    BB5["Block 5\n0x5b19ac\n0x5b19b0"]
    BB6["Block 6\n0x5b1968\n0x5b199c"]
    BB7["Block 7\n0x5b19b4\n0x5b19c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1930 | 0x5b1954 | 0 | 2 |
| 1 | 0x5b1958 | 0x5b1958 | 1 | 1 |
| 2 | 0x5b195c | 0x5b1964 | 2 | 2 |
| 3 | 0x5b19a0 | 0x5b19a4 | 1 | 2 |
| 4 | 0x5b19a8 | 0x5b19a8 | 1 | 1 |
| 5 | 0x5b19ac | 0x5b19b0 | 2 | 1 |
| 6 | 0x5b1968 | 0x5b199c | 1 | 1 |
| 7 | 0x5b19b4 | 0x5b19c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1930\n0x5b1957"]
    BB1["Block 1\n0x5b1958\n0x5b195b"]
    BB2["Block 2\n0x5b195c\n0x5b1967"]
    BB3["Block 3\n0x5b1968\n0x5b199f"]
    BB4["Block 4\n0x5b19a0\n0x5b19a7"]
    BB5["Block 5\n0x5b19a8\n0x5b19ab"]
    BB6["Block 6\n0x5b19ac\n0x5b19b3"]
    BB7["Block 7\n0x5b19b4\n0x5b19c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b1930 | 0x5b1957 | 10 |
| 1 | 0x5b1958 | 0x5b195b | 1 |
| 2 | 0x5b195c | 0x5b1967 | 3 |
| 3 | 0x5b1968 | 0x5b199f | 14 |
| 4 | 0x5b19a0 | 0x5b19a7 | 2 |
| 5 | 0x5b19a8 | 0x5b19ab | 1 |
| 6 | 0x5b19ac | 0x5b19b3 | 2 |
| 7 | 0x5b19b4 | 0x5b19c7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CIdleCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    GetPad_callee["GetPad"]
    Process -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Process -->|"call"| GetPad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b1958` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x5b19a8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877ac8` | — | — | INDIRECTION | No | Yes |
| `0x8ccb90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CIdleCam::Process | CIdleCam | WRITE | Yes | Yes |

## Class Context: `CIdleCam`

```mermaid
classDiagram
    class CIdleCam {
        CEntity * pTarget
        CVector positionToSlerpFrom
        float timeSlerpStarted
        float slerpDuration
        CVector lastIdlePos
        IdleCamGeneralProcess()
        Reset()
        IsItTimeForIdleCam()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

