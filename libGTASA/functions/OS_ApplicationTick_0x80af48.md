# Function: `OS_ApplicationTick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80af48` |
| **Signature** | `bool OS_ApplicationTick(float delta)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x80af48` .. `0x80afeb` |

## Function Metadata

**Comment:**

osw.cpp:1664
DWARF DIE: 13514a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80af48
 * Signature: bool OS_ApplicationTick(float delta)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadIsRunning @ 0x325360 | (global)
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: OS_ThreadUnmakeCurrent @ 0x3244a0 | (global)
 * CALLEE: OS_ThreadLaunch @ 0x319ad0 | (global)
 * CALLEE: OS_ThreadClose @ 0x32afb0 | (global)
 * CALLEE: mpg123_exit @ 0x3238b0 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 */

/* osw.cpp:1664
   DWARF DIE: 13514a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_ApplicationTick(float delta)

{
  bool bVar1;
  
  if (mainThread == (OSThreadHandle)0x0) {
    OS_ThreadUnmakeCurrent();
    mainThread = OS_ThreadLaunch(MainGameFunc,(void *)0x0,1,"MainThread",1,OSTP_HIGH);
    bVar1 = OS_ThreadIsRunning(mainThread);
    if (bVar1) {
      return true;
    }
    do {
      OS_ThreadSleep(1000);
      bVar1 = OS_ThreadIsRunning(mainThread);
    } while (!bVar1);
  }
  else {
    bVar1 = OS_ThreadIsRunning(mainThread);
    if (!bVar1) {
      OS_ThreadClose(mainThread);
      mpg123_exit();
      return false;
    }
    OS_ThreadSleep(5000);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80af60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3dc30, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x80af60` | **CBRANCH** | `` | `(ram, 0x80af78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x80af64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325360, 8), (ram, 0xe3dc30, 8)` | Direct function call |
| 3 | `0x80af64` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x80af68` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 5 | `0x80af68` | **CBRANCH** | `` | `(ram, 0x80afcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x80af70` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x1388, 4)` | Direct function call |
| 7 | `0x80af70` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x80af74` | **BRANCH** | `` | `(ram, 0x80afc4, 1)` | Unconditional jump to target address |
| 9 | `0x80af78` | **CALL** | `` | `(ram, 0x3244a0, 8)` | Direct function call |
| 10 | `0x80af78` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x80afa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ad0, 8), (unique, 0x10000051, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 12 | `0x80afa0` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x80afa0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x80abb0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x80afa0` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x8656f1, 8)` | Direct copy/assignment of a value |
| 15 | `0x80afa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325360, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x80afa8` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(register, 0x4000, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x80afac` | **CBRANCH** | `` | `(ram, 0x80afdc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x80afb0` | **MULTIEQUAL** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x80afb4` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x3e8, 4)` | Direct function call |
| 20 | `0x80afb4` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x80afbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325360, 8), (ram, 0xe3dc30, 8)` | Direct function call |
| 22 | `0x80afbc` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x80afc0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x80afc0` | **CBRANCH** | `` | `(ram, 0x80afb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x80afc4` | **MULTIEQUAL** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x80afd0` | **CALL** | `` | `(ram, 0x32afb0, 8), (ram, 0xe3dc30, 8)` | Direct function call |
| 27 | `0x80afd0` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80afd4` | **CALL** | `` | `(ram, 0x3238b0, 8)` | Direct function call |
| 29 | `0x80afd4` | **INDIRECT** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x80afdc` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 31 | `0x80afe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x80afe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x80afe8` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 34 | `0x80afe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x80afe8` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 36 | `0x80afe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x80afe8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x80afe8` | **COPY** | `(ram, 0xe3dc30, 8)` | `(ram, 0xe3dc30, 8)` | Direct copy/assignment of a value |
| 39 | `0x80afe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| delta | (register, 0x5000, 4) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 86 | 91 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 98 | 101 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 27 | 30 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| delta | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80af48 | — |
| block_1 | BlockNode | B1 | 0x80af78 | — |
| block_2 | BlockNode | B2 | 0x80afdc | — |
| block_3 | BlockNode | B3 | 0x80afb0 | — |
| block_4 | BlockNode | B4 | 0x80af64 | — |
| block_5 | BlockNode | B5 | 0x80afcc | — |
| block_6 | BlockNode | B6 | 0x80af6c | — |
| block_7 | BlockNode | B7 | 0x80afc4 | — |
| stmt_0 | StmtNode | assignment | 0x80af60 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3dc30, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x80af60 | 1 |
| expr_3 | ExprNode | None (ram, 0x80af78, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x80af64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x325360, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x80af64 | 3 |
| expr_7 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x80af68 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x80af68 | 5 |
| expr_11 | ExprNode | None (ram, 0x80afcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x80af70 | 6 |
| expr_13 | ExprNode | None (ram, 0x322b90, 8), (const, 0x1388, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x80af70 | 7 |
| expr_15 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x80af74 | 8 |
| expr_17 | ExprNode | None (ram, 0x80afc4, 1) | — | — |
| stmt_18 | StmtNode | call | 0x80af78 | 9 |
| expr_19 | ExprNode | None (ram, 0x3244a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x80af78 | 10 |
| expr_21 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | call | 0x80afa0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x319ad0, 8), (unique, 0x10000051, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x80afa0 | 12 |
| expr_25 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x52, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x80afa0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x80abb0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x80afa0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000059, 8) (const, 0x8656f1, 8) | — | — |
| stmt_30 | StmtNode | call | 0x80afa8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x325360, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80afa8 | 16 |
| expr_33 | ExprNode | (ram, 0xe3dc30, 8) (register, 0x4000, 8), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x80afac | 17 |
| expr_35 | ExprNode | None (ram, 0x80afdc, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x80afb0 | 18 |
| expr_37 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_38 | StmtNode | call | 0x80afb4 | 19 |
| expr_39 | ExprNode | None (ram, 0x322b90, 8), (const, 0x3e8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x80afb4 | 20 |
| expr_41 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x5e, 4) | — | — |
| stmt_42 | StmtNode | call | 0x80afbc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x325360, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x80afbc | 22 |
| expr_45 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x62, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x80afc0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x80afc0 | 24 |
| expr_49 | ExprNode | None (ram, 0x80afb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x80afc4 | 25 |
| expr_51 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_52 | StmtNode | call | 0x80afd0 | 26 |
| expr_53 | ExprNode | None (ram, 0x32afb0, 8), (ram, 0xe3dc30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x80afd0 | 27 |
| expr_55 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | call | 0x80afd4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3238b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x80afd4 | 29 |
| expr_59 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8), (const, 0x3c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x80afdc | 30 |
| expr_61 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_62 | StmtNode | return | 0x80afe8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x80afe8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x80afe8 | 33 |
| expr_67 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x80afe8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x80afe8 | 35 |
| expr_71 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_72 | StmtNode | return | 0x80afe8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x80afe8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x80afe8 | 38 |
| expr_77 | ExprNode | (ram, 0xe3dc30, 8) (ram, 0xe3dc30, 8) | — | — |
| stmt_78 | StmtNode | return | 0x80afe8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80af60 | (unique, 0x31600, 1) = int_equal((ram, 0xe3dc30, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3dc30, 8), (const, 0x0, 8) | inferred |
| 1 | 0x80af60 | if ((unique, 0x31600, 1)) goto (ram, 0x80af78, 1) |  | (ram, 0x80af78, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x80af64 | (register, 0x4000, 1) = (ram, 0x325360, 8)((ram, 0xe3dc30, 8)) | (register, 0x4000, 1) | (ram, 0x325360, 8), (ram, 0xe3dc30, 8) | inferred |
| 3 | 0x80af64 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x1b, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x80af68 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x80af68 | if ((unique, 0x30c00, 1)) goto (ram, 0x80afcc, 1) |  | (ram, 0x80afcc, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x80af70 | (ram, 0x322b90, 8)((const, 0x1388, 4)) |  | (ram, 0x322b90, 8), (const, 0x1388, 4) | inferred |
| 7 | 0x80af70 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x23, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x23, 4) | inferred |
| 8 | 0x80af74 | branch((ram, 0x80afc4, 1)) |  | (ram, 0x80afc4, 1) | inferred |
| 9 | 0x80af78 | (ram, 0x3244a0, 8)() |  | (ram, 0x3244a0, 8) | inferred |
| 10 | 0x80af78 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x40, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x40, 4) | inferred |
| 11 | 0x80afa0 | (register, 0x4000, 8) = (ram, 0x319ad0, 8)((unique, 0x10000051, 8), (const, 0x0, 8), (const, 0x1, 4), (unique, 0x10000059, 8), (const, 0x1, 4), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x319ad0, 8), (unique, 0x10000051, 8), (const, 0x0, 8), (cons... | inferred |
| 12 | 0x80afa0 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x52, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x52, 4) | inferred |
| 13 | 0x80afa0 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x80abb0, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x80abb0, 8) | inferred |
| 14 | 0x80afa0 | (unique, 0x10000059, 8) = copy((const, 0x8656f1, 8)) | (unique, 0x10000059, 8) | (const, 0x8656f1, 8) | inferred |
| 15 | 0x80afa8 | (register, 0x4000, 1) = (ram, 0x325360, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x325360, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x80afa8 | (ram, 0xe3dc30, 8) = indirect((register, 0x4000, 8), (const, 0x56, 4)) | (ram, 0xe3dc30, 8) | (register, 0x4000, 8), (const, 0x56, 4) | inferred |
| 17 | 0x80afac | if ((register, 0x4000, 1)) goto (ram, 0x80afdc, 1) |  | (ram, 0x80afdc, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x80afb0 | (ram, 0xe3dc30, 8) = phi((ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | inferred |
| 19 | 0x80afb4 | (ram, 0x322b90, 8)((const, 0x3e8, 4)) |  | (ram, 0x322b90, 8), (const, 0x3e8, 4) | inferred |
| 20 | 0x80afb4 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x5e, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x5e, 4) | inferred |
| 21 | 0x80afbc | (register, 0x4000, 1) = (ram, 0x325360, 8)((ram, 0xe3dc30, 8)) | (register, 0x4000, 1) | (ram, 0x325360, 8), (ram, 0xe3dc30, 8) | inferred |
| 22 | 0x80afbc | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x62, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x62, 4) | inferred |
| 23 | 0x80afc0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x80afc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x80afb0, 1) |  | (ram, 0x80afb0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x80afc4 | (ram, 0xe3dc30, 8) = phi((ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (ram, 0xe3dc30, 8) | inferred |
| 26 | 0x80afd0 | (ram, 0x32afb0, 8)((ram, 0xe3dc30, 8)) |  | (ram, 0x32afb0, 8), (ram, 0xe3dc30, 8) | inferred |
| 27 | 0x80afd0 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x3a, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x3a, 4) | inferred |
| 28 | 0x80afd4 | (ram, 0x3238b0, 8)() |  | (ram, 0x3238b0, 8) | inferred |
| 29 | 0x80afd4 | (ram, 0xe3dc30, 8) = indirect((ram, 0xe3dc30, 8), (const, 0x3c, 4)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8), (const, 0x3c, 4) | inferred |
| 30 | 0x80afdc | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 31 | 0x80afe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x80afe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x80afe8 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 34 | 0x80afe8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x80afe8 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 36 | 0x80afe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x80afe8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x80afe8 | (ram, 0xe3dc30, 8) = copy((ram, 0xe3dc30, 8)) | (ram, 0xe3dc30, 8) | (ram, 0xe3dc30, 8) | inferred |
| 39 | 0x80afe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x80af48\n0x80af60"]
    BB1["Block 1\n0x80af78\n0x80afac"]
    BB2["Block 2\n0x80afdc\n0x80afe8"]
    BB3["Block 3\n0x80afb0\n0x80afc0"]
    BB4["Block 4\n0x80af64\n0x80af68"]
    BB5["Block 5\n0x80afcc\n0x80afe8"]
    BB6["Block 6\n0x80af6c\n0x80af74"]
    BB7["Block 7\n0x80afc4\n0x80afe8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80af48 | 0x80af60 | 0 | 2 |
| 1 | 0x80af78 | 0x80afac | 1 | 2 |
| 2 | 0x80afdc | 0x80afe8 | 1 | 0 |
| 3 | 0x80afb0 | 0x80afc0 | 2 | 2 |
| 4 | 0x80af64 | 0x80af68 | 1 | 2 |
| 5 | 0x80afcc | 0x80afe8 | 1 | 0 |
| 6 | 0x80af6c | 0x80af74 | 1 | 1 |
| 7 | 0x80afc4 | 0x80afe8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x80af48\n0x80af63"]
    BB1["Block 1\n0x80af64\n0x80af6b"]
    BB2["Block 2\n0x80af6c\n0x80af77"]
    BB3["Block 3\n0x80af78\n0x80afaf"]
    BB4["Block 4\n0x80afb0\n0x80afc3"]
    BB5["Block 5\n0x80afc4\n0x80afcb"]
    BB6["Block 6\n0x80afcc\n0x80afdb"]
    BB7["Block 7\n0x80afdc\n0x80afeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80af48 | 0x80af63 | 7 |
| 1 | 0x80af64 | 0x80af6b | 2 |
| 2 | 0x80af6c | 0x80af77 | 3 |
| 3 | 0x80af78 | 0x80afaf | 14 |
| 4 | 0x80afb0 | 0x80afc3 | 5 |
| 5 | 0x80afc4 | 0x80afcb | 2 |
| 6 | 0x80afcc | 0x80afdb | 4 |
| 7 | 0x80afdc | 0x80afeb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | delta | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325360, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3244a0, 8) |
| call_arg | callee: (ram, 0x319ad0, 8) |
| call_arg | callee: (ram, 0x325360, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x325360, 8) |
| call_arg | callee: (ram, 0x32afb0, 8) |
| call_arg | callee: (ram, 0x3238b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ApplicationTick["OS_ApplicationTick"]
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ApplicationTick
    OS_ThreadIsRunning_callee["OS_ThreadIsRunning"]
    OS_ApplicationTick -->|"call"| OS_ThreadIsRunning_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    OS_ApplicationTick -->|"call"| OS_ThreadSleep_callee
    OS_ThreadUnmakeCurrent_callee["OS_ThreadUnmakeCurrent"]
    OS_ApplicationTick -->|"call"| OS_ThreadUnmakeCurrent_callee
    OS_ThreadLaunch_callee["OS_ThreadLaunch"]
    OS_ApplicationTick -->|"call"| OS_ThreadLaunch_callee
    OS_ThreadIsRunning_callee["OS_ThreadIsRunning"]
    OS_ApplicationTick -->|"call"| OS_ThreadIsRunning_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    OS_ApplicationTick -->|"call"| OS_ThreadSleep_callee
    OS_ThreadIsRunning_callee["OS_ThreadIsRunning"]
    OS_ApplicationTick -->|"call"| OS_ThreadIsRunning_callee
    OS_ThreadClose_callee["OS_ThreadClose"]
    OS_ApplicationTick -->|"call"| OS_ThreadClose_callee
    mpg123_exit_callee["mpg123_exit"]
    OS_ApplicationTick -->|"call"| mpg123_exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ApplicationTick` | `—` | `0x322ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadIsRunning` | `—` | `0x325360` | `0x80af64` | No | Yes | OS_ThreadIsRunning |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x80af70` | No | Yes | OS_ThreadSleep |
| `OS_ThreadUnmakeCurrent` | `—` | `0x3244a0` | `0x80af78` | No | Yes | OS_ThreadUnmakeCurrent |
| `OS_ThreadLaunch` | `—` | `0x319ad0` | `0x80afa0` | No | Yes | OS_ThreadLaunch |
| `OS_ThreadIsRunning` | `—` | `0x325360` | `0x80afa8` | No | Yes | OS_ThreadIsRunning |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x80afb4` | No | Yes | OS_ThreadSleep |
| `OS_ThreadIsRunning` | `—` | `0x325360` | `0x80afbc` | No | Yes | OS_ThreadIsRunning |
| `OS_ThreadClose` | `—` | `0x32afb0` | `0x80afd0` | No | Yes | OS_ThreadClose |
| `mpg123_exit` | `—` | `0x3238b0` | `0x80afd4` | No | Yes | mpg123_exit |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942810` | — | — | DATA | No | Yes |
| `0x322ecc` | OS_ApplicationTick | — | COMPUTED_CALL | Yes | Yes |
| `0x887dd8` | — | — | INDIRECTION | No | Yes |
| `0x910d58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_ApplicationTick | — | WRITE | Yes | Yes |
