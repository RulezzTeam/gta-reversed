# Function: `OS_SystemCheckPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41fd8c` |
| **Signature** | `bool OS_SystemCheckPause(int sleepTime)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x41fd8c` .. `0x41fe07` |

## Function Metadata

**Comment:**

ANDMain.cpp:531
DWARF DIE: 23b733
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41fd8c
 * Signature: bool OS_SystemCheckPause(int sleepTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: usleep @ 0x32f090 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* ANDMain.cpp:531
   DWARF DIE: 23b733
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_SystemCheckPause(int sleepTime)

{
  bool bVar1;
  
  bVar1 = false;
  if ((IsAndroidPaused != 0) && (IsAndroidInMultiplayer == 0)) {
    if (sleepTime < 0) {
      do {
                    /* Begin: inline void OS_ThreadSleep(int uS) */
        usleep(100000);
        bVar1 = false;
        if (IsAndroidPaused == 0) {
          return false;
        }
      } while (IsAndroidInMultiplayer == 0);
    }
    else {
                    /* Begin: inline void OS_ThreadSleep(int uS) */
      usleep(sleepTime);
      bVar1 = IsAndroidPaused != 0;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41fda4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x41fdac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x41fdac` | **CBRANCH** | `` | `(ram, 0x41fdfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41fdbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b4e94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x41fdbc` | **CBRANCH** | `` | `(ram, 0x41fdfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41fdc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x41fdc0` | **CBRANCH** | `` | `(ram, 0x41fddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41fdc8` | **CALL** | `` | `(ram, 0x32f090, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x41fdc8` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41fdc8` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41fdd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x41fdd8` | **BRANCH** | `` | `(ram, 0x41fdfc, 1)` | Unconditional jump to target address |
| 12 | `0x41fddc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x41fddc` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x41fde4` | **CALL** | `` | `(ram, 0x32f090, 8), (const, 0x186a0, 4)` | Direct function call |
| 15 | `0x41fde4` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41fde4` | **INDIRECT** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41fdec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x41fdf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x41fdf0` | **CBRANCH** | `` | `(ram, 0x41fdfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41fdf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4e94, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x41fdf8` | **CBRANCH** | `` | `(ram, 0x41fddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41fdfc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x41fdfc` | **MULTIEQUAL** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x41fdfc` | **MULTIEQUAL** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x41fe04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x41fe04` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 27 | `0x41fe04` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 28 | `0x41fe04` | **COPY** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4)` | Direct copy/assignment of a value |
| 29 | `0x41fe04` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x41fe04` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 31 | `0x41fe04` | **COPY** | `(ram, 0x9b4e94, 4)` | `(ram, 0x9b4e94, 4)` | Direct copy/assignment of a value |
| 32 | `0x41fe04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 54 | 226 | 172 |
| bVar1 | (register, 0x4000, 1) | ? | — | 158 | 226 | 68 |
| bVar1 | (register, 0x4000, 1) | ? | — | 226 | 228 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 226 | 227 | 1 |
| sleepTime | (register, 0x4000, 4) | ? | — | 40 | 45 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sleepTime | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x41fdfc | COPY@0x41fe04 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41fd8c | — |
| block_1 | BlockNode | B1 | 0x41fdb0 | — |
| block_2 | BlockNode | B2 | 0x41fdc0 | — |
| block_3 | BlockNode | B3 | 0x41fddc | — |
| block_4 | BlockNode | B4 | 0x41fdfc | — |
| block_5 | BlockNode | B5 | 0x41fdf4 | — |
| block_6 | BlockNode | B6 | 0x41fdc4 | — |
| block_7 | BlockNode | B7 | 0x41fdfc | — |
| stmt_0 | StmtNode | assignment | 0x41fda4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x41fdac | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x95dc5c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x41fdac | 2 |
| expr_5 | ExprNode | None (ram, 0x41fdfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x41fdbc | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b4e94, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x41fdbc | 4 |
| expr_9 | ExprNode | None (ram, 0x41fdfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x41fdc0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x41fdc0 | 6 |
| expr_13 | ExprNode | None (ram, 0x41fddc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | call | 0x41fdc8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32f090, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41fdc8 | 8 |
| expr_17 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41fdc8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41fdd0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0x95dc5c, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x41fdd8 | 11 |
| expr_23 | ExprNode | None (ram, 0x41fdfc, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41fddc | 12 |
| expr_25 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41fddc | 13 |
| expr_27 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4) | — | — |
| stmt_28 | StmtNode | call | 0x41fde4 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f090, 8), (const, 0x186a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41fde4 | 15 |
| expr_31 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41fde4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41fdec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41fdf0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0x95dc5c, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x41fdf0 | 19 |
| expr_39 | ExprNode | None (ram, 0x41fdfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41fdf8 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4e94, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x41fdf8 | 21 |
| expr_43 | ExprNode | None (ram, 0x41fddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x41fdfc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_46 | StmtNode | assignment | 0x41fdfc | 23 |
| expr_47 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)... | — | — |
| stmt_48 | StmtNode | assignment | 0x41fdfc | 24 |
| expr_49 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)... | — | — |
| stmt_50 | StmtNode | return | 0x41fe04 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x41fe04 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41fe04 | 27 |
| expr_55 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41fe04 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41fe04 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x41fe04 | 30 |
| expr_61 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41fe04 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4e94, 4) (ram, 0x9b4e94, 4) | — | — |
| stmt_64 | StmtNode | return | 0x41fe04 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41fda4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x41fdac | (unique, 0x31500, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x41fdac | if ((unique, 0x31500, 1)) goto (ram, 0x41fdfc, 1) |  | (ram, 0x41fdfc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x41fdbc | (unique, 0x31300, 1) = int_equal((ram, 0x9b4e94, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9b4e94, 4), (const, 0x0, 4) | inferred |
| 4 | 0x41fdbc | if ((unique, 0x31300, 1)) goto (ram, 0x41fdfc, 1) |  | (ram, 0x41fdfc, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x41fdc0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x41fdc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x41fddc, 1) |  | (ram, 0x41fddc, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x41fdc8 | (ram, 0x32f090, 8)((register, 0x4000, 4)) |  | (ram, 0x32f090, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x41fdc8 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x2d, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x2d, 4) | inferred |
| 9 | 0x41fdc8 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x2d, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x41fdd0 | (register, 0x108, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 11 | 0x41fdd8 | branch((ram, 0x41fdfc, 1)) |  | (ram, 0x41fdfc, 1) | inferred |
| 12 | 0x41fddc | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4) | inferred |
| 13 | 0x41fddc | (ram, 0x9b4e94, 4) = phi((ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4) | inferred |
| 14 | 0x41fde4 | (ram, 0x32f090, 8)((const, 0x186a0, 4)) |  | (ram, 0x32f090, 8), (const, 0x186a0, 4) | inferred |
| 15 | 0x41fde4 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x52, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x52, 4) | inferred |
| 16 | 0x41fde4 | (ram, 0x9b4e94, 4) = indirect((ram, 0x9b4e94, 4), (const, 0x52, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (const, 0x52, 4) | inferred |
| 17 | 0x41fdec | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x41fdf0 | (unique, 0x31500, 1) = int_equal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 19 | 0x41fdf0 | if ((unique, 0x31500, 1)) goto (ram, 0x41fdfc, 1) |  | (ram, 0x41fdfc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x41fdf8 | (unique, 0x31500, 1) = int_equal((ram, 0x9b4e94, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4e94, 4), (const, 0x0, 4) | inferred |
| 21 | 0x41fdf8 | if ((unique, 0x31500, 1)) goto (ram, 0x41fddc, 1) |  | (ram, 0x41fddc, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x41fdfc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1),... | inferred |
| 23 | 0x41fdfc | (ram, 0x95dc5c, 4) = phi((ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0x95dc5c, 4), (ram, 0... | inferred |
| 24 | 0x41fdfc | (ram, 0x9b4e94, 4) = phi((ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0x9b4e94, 4), (ram, 0... | inferred |
| 25 | 0x41fe04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x41fe04 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x41fe04 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |
| 28 | 0x41fe04 | (ram, 0x9b4e94, 4) = copy((ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4) | inferred |
| 29 | 0x41fe04 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x41fe04 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |
| 31 | 0x41fe04 | (ram, 0x9b4e94, 4) = copy((ram, 0x9b4e94, 4)) | (ram, 0x9b4e94, 4) | (ram, 0x9b4e94, 4) | inferred |
| 32 | 0x41fe04 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41fd8c\n0x41fdac"]
    BB1["Block 1\n0x41fdb0\n0x41fdbc"]
    BB2["Block 2\n0x41fdc0\n0x41fdc0"]
    BB3["Block 3\n0x41fddc\n0x41fdf0"]
    BB4["Block 4\n0x41fdfc\n0x41fe04"]
    BB5["Block 5\n0x41fdf4\n0x41fdf8"]
    BB6["Block 6\n0x41fdc4\n0x41fdd8"]
    BB7["Block 7\n0x41fdfc\n0x41fe04"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB3
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41fd8c | 0x41fdac | 0 | 2 |
| 1 | 0x41fdb0 | 0x41fdbc | 1 | 2 |
| 2 | 0x41fdc0 | 0x41fdc0 | 1 | 2 |
| 3 | 0x41fddc | 0x41fdf0 | 2 | 2 |
| 4 | 0x41fdfc | 0x41fe04 | 1 | 0 |
| 5 | 0x41fdf4 | 0x41fdf8 | 1 | 2 |
| 6 | 0x41fdc4 | 0x41fdd8 | 1 | 1 |
| 7 | 0x41fdfc | 0x41fe04 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41fd8c\n0x41fdaf"]
    BB1["Block 1\n0x41fdb0\n0x41fdbf"]
    BB2["Block 2\n0x41fdc0\n0x41fdc3"]
    BB3["Block 3\n0x41fdc4\n0x41fddb"]
    BB4["Block 4\n0x41fddc\n0x41fdf3"]
    BB5["Block 5\n0x41fdf4\n0x41fdfb"]
    BB6["Block 6\n0x41fdfc\n0x41fe07"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41fd8c | 0x41fdaf | 9 |
| 1 | 0x41fdb0 | 0x41fdbf | 4 |
| 2 | 0x41fdc0 | 0x41fdc3 | 1 |
| 3 | 0x41fdc4 | 0x41fddb | 6 |
| 4 | 0x41fddc | 0x41fdf3 | 6 |
| 5 | 0x41fdf4 | 0x41fdfb | 2 |
| 6 | 0x41fdfc | 0x41fe07 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sleepTime | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f090, 8) |
| call_arg | callee: (ram, 0x32f090, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_SystemCheckPause["OS_SystemCheckPause"]
    OS_SystemCheckPause_caller["OS_SystemCheckPause"]
    OS_SystemCheckPause_caller --> OS_SystemCheckPause
    usleep_callee["usleep"]
    OS_SystemCheckPause -->|"call"| usleep_callee
    usleep_callee["usleep"]
    OS_SystemCheckPause -->|"call"| usleep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_SystemCheckPause` | `—` | `0x330770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41fdc8` | No | Yes | usleep |
| `usleep` | `<EXTERNAL>` | `0x32f090` | `0x41fde4` | No | Yes | usleep |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949468` | — | — | DATA | No | Yes |
| `0x33077c` | OS_SystemCheckPause | — | COMPUTED_CALL | Yes | Yes |
| `0x86d198` | — | — | INDIRECTION | No | Yes |
| `0x8a16e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_SystemCheckPause | — | WRITE | Yes | Yes |
