# Function: `CheckForPump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385140` |
| **Signature** | `void CheckForPump(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x385140` .. `0x3851db` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:138
DWARF DIE: 14eb85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385140
 * Signature: void CheckForPump(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: DisplayPCScreen @ 0x3212d0 | CLoadingScreen
 * CALLEE: Pump_SwapBuffers @ 0x3313c0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* batexdb_runtime.cpp:138
   DWARF DIE: 14eb85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CheckForPump(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
                    /* Unresolved local var: int currentTime@[???] */
  if (((CheckForPump()::lastPump & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&CheckForPump()::lastPump), iVar2 != 0)) {
    CheckForPump::lastPump = OS_TimeMS();
    __cxa_guard_release(&CheckForPump()::lastPump);
  }
  uVar3 = OS_TimeMS();
  uVar1 = CheckForPump::lastPump;
  if (0x21 < uVar3 - CheckForPump::lastPump) {
                    /* Begin: inline void Pump(void) */
    uVar1 = uVar3;
    if (CLoadingScreen::m_bActive == false) {
      if (bLoadingScene != false) {
        Pump_SwapBuffers();
      }
    }
    else {
      CLoadingScreen::DisplayPCScreen();
    }
  }
  CheckForPump::lastPump = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x385158` | **CBRANCH** | `` | `(ram, 0x385184, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x385158` | **INT_AND** | `(unique, 0x10000042, 1)` | `(ram, 0x99aa00, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x385164` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000047, 8)` | Direct function call |
| 4 | `0x385164` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x385164` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x385164` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x385164` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x385164` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x99aa00, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x385168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x385168` | **CBRANCH** | `` | `(ram, 0x385184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x38516c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 12 | `0x38516c` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38516c` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38516c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38516c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x385180` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000004f, 8)` | Direct function call |
| 17 | `0x385180` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x385180` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x385180` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x385180` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x385180` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x99aa00, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x385184` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 23 | `0x385184` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x385184` | **MULTIEQUAL** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x385184` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x385184` | **MULTIEQUAL** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x385184` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x385184` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x385184` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x385184` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x385194` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (ram, 0x99a9f8, 4)` | Integer subtraction |
| 32 | `0x385198` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x21, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x38519c` | **CBRANCH** | `` | `(ram, 0x3851d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x38519c` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x99a9f8, 4)` | Direct copy/assignment of a value |
| 35 | `0x3851ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x3851ac` | **CBRANCH** | `` | `(ram, 0x3851b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3851ac` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 38 | `0x3851b0` | **CALL** | `` | `(ram, 0x3212d0, 8)` | Direct function call |
| 39 | `0x3851b0` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3851b0` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3851b0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3851b0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3851b4` | **BRANCH** | `` | `(ram, 0x3851cc, 1)` | Unconditional jump to target address |
| 44 | `0x3851c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x3851c4` | **CBRANCH** | `` | `(ram, 0x3851cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3851c8` | **CALL** | `` | `(ram, 0x3313c0, 8)` | Direct function call |
| 47 | `0x3851c8` | **INDIRECT** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3851c8` | **INDIRECT** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3851c8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3851c8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3851d0` | **MULTIEQUAL** | `(unique, 0x10000067, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000006b, 4), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3851d0` | **MULTIEQUAL** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3851d0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3851d0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3851d0` | **COPY** | `(ram, 0x99a9f8, 4)` | `(unique, 0x10000067, 4)` | Direct copy/assignment of a value |
| 56 | `0x3851d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x3851d8` | **COPY** | `(ram, 0x99a9f8, 4)` | `(ram, 0x99a9f8, 4)` | Direct copy/assignment of a value |
| 58 | `0x3851d8` | **COPY** | `(ram, 0x99aa00, 1)` | `(ram, 0x99aa00, 1)` | Direct copy/assignment of a value |
| 59 | `0x3851d8` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 60 | `0x3851d8` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 62 | 364 | 302 |
| uVar1 | (unique, 0x10000057, 4) | ? | — | 285 | 359 | 74 |
| uVar1 | (unique, 0x10000067, 4) | ? | — | 285 | 363 | 78 |
| uVar1 | (unique, 0x1000006b, 4) | ? | — | 285 | 364 | 79 |
| iVar2 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000067, 4) | 0x3851d0 | COPY@0x3851d0 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385140 | — |
| block_1 | BlockNode | B1 | 0x38515c | — |
| block_2 | BlockNode | B2 | 0x38516c | — |
| block_3 | BlockNode | B3 | 0x385184 | — |
| block_4 | BlockNode | B4 | 0x3851a0 | — |
| block_5 | BlockNode | B5 | 0x3851b8 | — |
| block_6 | BlockNode | B6 | 0x3851c8 | — |
| block_7 | BlockNode | B7 | 0x3851b0 | — |
| block_8 | BlockNode | B8 | 0x3851d0 | — |
| stmt_0 | StmtNode | assignment | 0x385158 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x385158 | 1 |
| expr_3 | ExprNode | None (ram, 0x385184, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x385158 | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 1) (ram, 0x99aa00, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x385164 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000047, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385164 | 4 |
| expr_9 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (const, 0x2b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x385164 | 5 |
| expr_11 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x385164 | 6 |
| expr_13 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x385164 | 7 |
| expr_15 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x385164 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x99aa00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x385168 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x385168 | 10 |
| expr_21 | ExprNode | None (ram, 0x385184, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x38516c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38516c | 12 |
| expr_25 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38516c | 13 |
| expr_27 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38516c | 14 |
| expr_29 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38516c | 15 |
| expr_31 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | call | 0x385180 | 16 |
| expr_33 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x1000004f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x385180 | 17 |
| expr_35 | ExprNode | (ram, 0x99a9f8, 4) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x385180 | 18 |
| expr_37 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x385180 | 19 |
| expr_39 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x385180 | 20 |
| expr_41 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x385180 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x99aa00, 8) | — | — |
| stmt_44 | StmtNode | call | 0x385184 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x385184 | 23 |
| expr_47 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x385184 | 24 |
| expr_49 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385184 | 25 |
| expr_51 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x385184 | 26 |
| expr_53 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x385184 | 27 |
| expr_55 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x3e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x385184 | 28 |
| expr_57 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x385184 | 29 |
| expr_59 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x3e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x385184 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x385194 | 31 |
| expr_63 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (ram, 0x99a9f8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x385198 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (const, 0x21, 4), (unique, 0x79a00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x38519c | 33 |
| expr_67 | ExprNode | None (ram, 0x3851d0, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x38519c | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 4) (ram, 0x99a9f8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3851ac | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3851ac | 36 |
| expr_73 | ExprNode | None (ram, 0x3851b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3851ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000006b, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3851b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3212d0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3851b0 | 39 |
| expr_79 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3851b0 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3851b0 | 41 |
| expr_83 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3851b0 | 42 |
| expr_85 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3851b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3851cc, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3851c4 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3851c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3851cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3851c8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3313c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3851c8 | 47 |
| expr_95 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3851c8 | 48 |
| expr_97 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3851c8 | 49 |
| expr_99 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3851c8 | 50 |
| expr_101 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3851d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000067, 4) (unique, 0x10000057, 4), (unique, 0x1000006b, 4), (un... | — | — |
| stmt_104 | StmtNode | assignment | 0x3851d0 | 52 |
| expr_105 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1)... | — | — |
| stmt_106 | StmtNode | assignment | 0x3851d0 | 53 |
| expr_107 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)... | — | — |
| stmt_108 | StmtNode | assignment | 0x3851d0 | 54 |
| expr_109 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)... | — | — |
| stmt_110 | StmtNode | assignment | 0x3851d0 | 55 |
| expr_111 | ExprNode | (ram, 0x99a9f8, 4) (unique, 0x10000067, 4) | — | — |
| stmt_112 | StmtNode | return | 0x3851d8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3851d8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a9f8, 4) (ram, 0x99a9f8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3851d8 | 58 |
| expr_117 | ExprNode | (ram, 0x99aa00, 1) (ram, 0x99aa00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3851d8 | 59 |
| expr_119 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3851d8 | 60 |
| expr_121 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385158 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000042, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 1), (const, 0x0, 1) | inferred |
| 1 | 0x385158 | if ((unique, 0x30c00, 1)) goto (ram, 0x385184, 1) |  | (ram, 0x385184, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x385158 | (unique, 0x10000042, 1) = int_and((ram, 0x99aa00, 1), (const, 0x1, 1)) | (unique, 0x10000042, 1) | (ram, 0x99aa00, 1), (const, 0x1, 1) | inferred |
| 3 | 0x385164 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000047, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000047, 8) | inferred |
| 4 | 0x385164 | (ram, 0x99a9f8, 4) = indirect((ram, 0x99a9f8, 4), (const, 0x2b, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (const, 0x2b, 4) | inferred |
| 5 | 0x385164 | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x2b, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x2b, 4) | inferred |
| 6 | 0x385164 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x2b, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x2b, 4) | inferred |
| 7 | 0x385164 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2b, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2b, 4) | inferred |
| 8 | 0x385164 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa00, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x99aa00, 8) | inferred |
| 9 | 0x385168 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x385168 | if ((unique, 0x31500, 1)) goto (ram, 0x385184, 1) |  | (ram, 0x385184, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x38516c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 12 | 0x38516c | (ram, 0x99a9f8, 4) = indirect((ram, 0x99a9f8, 4), (const, 0x2f, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x38516c | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x2f, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x2f, 4) | inferred |
| 14 | 0x38516c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x2f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x38516c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x2f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x2f, 4) | inferred |
| 16 | 0x385180 | (ram, 0x32b5b0, 8)((unique, 0x1000004f, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x1000004f, 8) | inferred |
| 17 | 0x385180 | (ram, 0x99a9f8, 4) = indirect((register, 0x4000, 4), (const, 0x3c, 4)) | (ram, 0x99a9f8, 4) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x385180 | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x3c, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x3c, 4) | inferred |
| 19 | 0x385180 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x3c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x3c, 4) | inferred |
| 20 | 0x385180 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x3c, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x3c, 4) | inferred |
| 21 | 0x385180 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa00, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x99aa00, 8) | inferred |
| 22 | 0x385184 | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 23 | 0x385184 | (ram, 0x99a9f8, 4) = indirect((ram, 0x99a9f8, 4), (const, 0x3e, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (const, 0x3e, 4) | inferred |
| 24 | 0x385184 | (ram, 0x99a9f8, 4) = phi((ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4), (ram, 0x99a9f8, 4) | inferred |
| 25 | 0x385184 | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x3e, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x3e, 4) | inferred |
| 26 | 0x385184 | (ram, 0x99aa00, 1) = phi((ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1) | inferred |
| 27 | 0x385184 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x3e, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x3e, 4) | inferred |
| 28 | 0x385184 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 29 | 0x385184 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x3e, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x3e, 4) | inferred |
| 30 | 0x385184 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 31 | 0x385194 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (ram, 0x99a9f8, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (ram, 0x99a9f8, 4) | exact |
| 32 | 0x385198 | (register, 0x105, 1) = int_less((const, 0x21, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x21, 4), (unique, 0x79a00, 4) | inferred |
| 33 | 0x38519c | if ((register, 0x105, 1)) goto (ram, 0x3851d0, 1) |  | (ram, 0x3851d0, 1), (register, 0x105, 1) | inferred |
| 34 | 0x38519c | (unique, 0x10000057, 4) = copy((ram, 0x99a9f8, 4)) | (unique, 0x10000057, 4) | (ram, 0x99a9f8, 4) | inferred |
| 35 | 0x3851ac | (unique, 0x31500, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 36 | 0x3851ac | if ((unique, 0x31500, 1)) goto (ram, 0x3851b8, 1) |  | (ram, 0x3851b8, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x3851ac | (unique, 0x1000006b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000006b, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x3851b0 | (ram, 0x3212d0, 8)() |  | (ram, 0x3212d0, 8) | inferred |
| 39 | 0x3851b0 | (ram, 0x99a9f8, 4) = indirect((ram, 0x99a9f8, 4), (const, 0x5b, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (const, 0x5b, 4) | inferred |
| 40 | 0x3851b0 | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x5b, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x5b, 4) | inferred |
| 41 | 0x3851b0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x5b, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x5b, 4) | inferred |
| 42 | 0x3851b0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x5b, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x5b, 4) | inferred |
| 43 | 0x3851b4 | branch((ram, 0x3851cc, 1)) |  | (ram, 0x3851cc, 1) | inferred |
| 44 | 0x3851c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3851c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3851cc, 1) |  | (ram, 0x3851cc, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x3851c8 | (ram, 0x3313c0, 8)() |  | (ram, 0x3313c0, 8) | inferred |
| 47 | 0x3851c8 | (ram, 0x99a9f8, 4) = indirect((ram, 0x99a9f8, 4), (const, 0x77, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4), (const, 0x77, 4) | inferred |
| 48 | 0x3851c8 | (ram, 0x99aa00, 1) = indirect((ram, 0x99aa00, 1), (const, 0x77, 4)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (const, 0x77, 4) | inferred |
| 49 | 0x3851c8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x77, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x77, 4) | inferred |
| 50 | 0x3851c8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x77, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x77, 4) | inferred |
| 51 | 0x3851d0 | (unique, 0x10000067, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000006b, 4), (unique, 0x1000006b, 4), (unique, 0x1000006b, 4)) | (unique, 0x10000067, 4) | (unique, 0x10000057, 4), (unique, 0x1000006b, 4), (unique, 0x100000... | inferred |
| 52 | 0x3851d0 | (ram, 0x99aa00, 1) = phi((ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0x99aa00, 1), (ram, 0... | inferred |
| 53 | 0x3851d0 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 54 | 0x3851d0 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 55 | 0x3851d0 | (ram, 0x99a9f8, 4) = copy((unique, 0x10000067, 4)) | (ram, 0x99a9f8, 4) | (unique, 0x10000067, 4) | inferred |
| 56 | 0x3851d8 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x3851d8 | (ram, 0x99a9f8, 4) = copy((ram, 0x99a9f8, 4)) | (ram, 0x99a9f8, 4) | (ram, 0x99a9f8, 4) | inferred |
| 58 | 0x3851d8 | (ram, 0x99aa00, 1) = copy((ram, 0x99aa00, 1)) | (ram, 0x99aa00, 1) | (ram, 0x99aa00, 1) | inferred |
| 59 | 0x3851d8 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 60 | 0x3851d8 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x385140\n0x385158"]
    BB1["Block 1\n0x38515c\n0x385168"]
    BB2["Block 2\n0x38516c\n0x385180"]
    BB3["Block 3\n0x385184\n0x38519c"]
    BB4["Block 4\n0x3851a0\n0x3851ac"]
    BB5["Block 5\n0x3851b8\n0x3851c4"]
    BB6["Block 6\n0x3851c8\n0x3851c8"]
    BB7["Block 7\n0x3851b0\n0x3851b4"]
    BB8["Block 8\n0x3851d0\n0x3851d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385140 | 0x385158 | 0 | 2 |
| 1 | 0x38515c | 0x385168 | 1 | 2 |
| 2 | 0x38516c | 0x385180 | 1 | 1 |
| 3 | 0x385184 | 0x38519c | 3 | 2 |
| 4 | 0x3851a0 | 0x3851ac | 1 | 2 |
| 5 | 0x3851b8 | 0x3851c4 | 1 | 2 |
| 6 | 0x3851c8 | 0x3851c8 | 1 | 1 |
| 7 | 0x3851b0 | 0x3851b4 | 1 | 1 |
| 8 | 0x3851d0 | 0x3851d8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x385140\n0x38515b"]
    BB1["Block 1\n0x38515c\n0x38516b"]
    BB2["Block 2\n0x38516c\n0x385183"]
    BB3["Block 3\n0x385184\n0x38519f"]
    BB4["Block 4\n0x3851a0\n0x3851af"]
    BB5["Block 5\n0x3851b0\n0x3851b7"]
    BB6["Block 6\n0x3851b8\n0x3851c7"]
    BB7["Block 7\n0x3851c8\n0x3851cb"]
    BB8["Block 8\n0x3851cc\n0x3851cf"]
    BB9["Block 9\n0x3851d0\n0x3851db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385140 | 0x38515b | 7 |
| 1 | 0x38515c | 0x38516b | 4 |
| 2 | 0x38516c | 0x385183 | 6 |
| 3 | 0x385184 | 0x38519f | 7 |
| 4 | 0x3851a0 | 0x3851af | 4 |
| 5 | 0x3851b0 | 0x3851b7 | 2 |
| 6 | 0x3851b8 | 0x3851c7 | 4 |
| 7 | 0x3851c8 | 0x3851cb | 1 |
| 8 | 0x3851cc | 0x3851cf | 1 |
| 9 | 0x3851d0 | 0x3851db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x3212d0, 8) |
| call_arg | callee: (ram, 0x3313c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForPump["CheckForPump"]
    UpdateTextureStreaming_caller["UpdateTextureStreaming"]
    UpdateTextureStreaming_caller --> CheckForPump
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> CheckForPump
    UpdateStreaming_caller["UpdateStreaming"]
    UpdateStreaming_caller --> CheckForPump
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CheckForPump -->|"call"| __cxa_guard_acquire_callee
    OS_TimeMS_callee["OS_TimeMS"]
    CheckForPump -->|"call"| OS_TimeMS_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CheckForPump -->|"call"| __cxa_guard_release_callee
    OS_TimeMS_callee["OS_TimeMS"]
    CheckForPump -->|"call"| OS_TimeMS_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    CheckForPump -->|"call"| DisplayPCScreen_callee
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    CheckForPump -->|"call"| Pump_SwapBuffers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateTextureStreaming` | `TextureDatabaseRuntime` | `0x386148` |
| `CheckForPump` | `—` | `0x32a470` |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x385dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x385164` | No | Yes | __cxa_guard_acquire |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x38516c` | No | Yes | OS_TimeMS |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x385180` | No | Yes | __cxa_guard_release |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x385184` | No | Yes | OS_TimeMS |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` | `0x3851b0` | No | Yes | DisplayPCScreen |
| `Pump_SwapBuffers` | `—` | `0x3313c0` | `0x3851c8` | No | Yes | Pump_SwapBuffers |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9462e8` | — | — | DATA | No | Yes |
| `0x32a47c` | CheckForPump | — | COMPUTED_CALL | Yes | Yes |
| `0x869840` | — | — | INDIRECTION | No | Yes |
| `0x8929a0` | — | — | DATA | No | Yes |
| `0x385f98` | TextureDatabaseRuntime::UpdateStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x386208` | TextureDatabaseRuntime::UpdateTextureStreaming | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CheckForPump | — | WRITE | Yes | Yes |
