# Function: `RenderMenus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8abc` |
| **Signature** | `void RenderMenus(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5d8abc` .. `0x5d8aff` |

## Function Metadata

**Comment:**

Main.cpp:3966
DWARF DIE: 9f7cea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8abc
 * Signature: void RenderMenus(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_FlushAltRenderTarget @ 0x3265d0 | (global)
 * CALLEE: Render @ 0x32be70 | MobileMenu
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:3966
   DWARF DIE: 9f7cea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RenderMenus(void)

{
  int iVar1;
  
  iVar1 = emu_IsAltRenderTarget();
  if (iVar1 != 0) {
    emu_FlushAltRenderTarget();
  }
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0))
  {
    return;
  }
  MobileMenu::Render(&gMobileMenu);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8ac4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 1 | `0x5d8ac4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d8ac4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d8ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x5d8ac8` | **CBRANCH** | `` | `(ram, 0x5d8ad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d8acc` | **CALL** | `` | `(ram, 0x3265d0, 8)` | Direct function call |
| 6 | `0x5d8acc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d8acc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d8ad0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d8ad0` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d8adc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x5d8adc` | **CBRANCH** | `` | `(ram, 0x5d8af0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5d8ae4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x5d8ae4` | **CBRANCH** | `` | `(ram, 0x5d8af0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d8aec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x5d8aec` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d8aec` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 17 | `0x5d8afc` | **CALL** | `` | `(ram, 0x32be70, 8), (unique, 0x1000001e, 8)` | Direct function call |
| 18 | `0x5d8afc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x5d8afc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d8afc` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 21 | `0x5d8afc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d8afc` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 23 | `0x5d8afc` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8abc | — |
| block_1 | BlockNode | B1 | 0x5d8acc | — |
| block_2 | BlockNode | B2 | 0x5d8ad0 | — |
| block_3 | BlockNode | B3 | 0x5d8ae0 | — |
| block_4 | BlockNode | B4 | 0x5d8af0 | — |
| block_5 | BlockNode | B5 | 0x5d8ae8 | — |
| stmt_0 | StmtNode | call | 0x5d8ac4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d8ac4 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d8ac4 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d8ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5d8ac8 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d8ad0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5d8acc | 5 |
| expr_11 | ExprNode | None (ram, 0x3265d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d8acc | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d8acc | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d8ad0 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d8ad0 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d8adc | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5d8adc | 11 |
| expr_23 | ExprNode | None (ram, 0x5d8af0, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d8ae4 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5d8ae4 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d8af0, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | return | 0x5d8aec | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d8aec | 15 |
| expr_31 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d8aec | 16 |
| expr_33 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5d8afc | 17 |
| expr_35 | ExprNode | None (ram, 0x32be70, 8), (unique, 0x1000001e, 8) | — | — |
| stmt_36 | StmtNode | return | 0x5d8afc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d8afc | 19 |
| expr_39 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d8afc | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d8afc | 21 |
| expr_43 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d8afc | 22 |
| expr_45 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d8afc | 23 |
| expr_47 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8ac4 | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 1 | 0x5d8ac4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8, 4) | inferred |
| 2 | 0x5d8ac4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8, 4) | inferred |
| 3 | 0x5d8ac8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x5d8ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x5d8ad0, 1) |  | (ram, 0x5d8ad0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5d8acc | (ram, 0x3265d0, 8)() |  | (ram, 0x3265d0, 8) | inferred |
| 6 | 0x5d8acc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc, 4) | inferred |
| 7 | 0x5d8acc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xc, 4) | inferred |
| 8 | 0x5d8ad0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 9 | 0x5d8ad0 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 10 | 0x5d8adc | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 11 | 0x5d8adc | if ((unique, 0x31300, 1)) goto (ram, 0x5d8af0, 1) |  | (ram, 0x5d8af0, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x5d8ae4 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d8ae4 | if ((unique, 0x31400, 1)) goto (ram, 0x5d8af0, 1) |  | (ram, 0x5d8af0, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x5d8aec | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x5d8aec | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 16 | 0x5d8aec | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 17 | 0x5d8afc | (ram, 0x32be70, 8)((unique, 0x1000001e, 8)) |  | (ram, 0x32be70, 8), (unique, 0x1000001e, 8) | inferred |
| 18 | 0x5d8afc | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x5d8afc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2c, 4) | inferred |
| 20 | 0x5d8afc | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 21 | 0x5d8afc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2c, 4) | inferred |
| 22 | 0x5d8afc | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 23 | 0x5d8afc | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8abc\n0x5d8ac8"]
    BB1["Block 1\n0x5d8acc\n0x5d8acc"]
    BB2["Block 2\n0x5d8ad0\n0x5d8adc"]
    BB3["Block 3\n0x5d8ae0\n0x5d8ae4"]
    BB4["Block 4\n0x5d8af0\n0x5d8afc"]
    BB5["Block 5\n0x5d8ae8\n0x5d8aec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8abc | 0x5d8ac8 | 0 | 2 |
| 1 | 0x5d8acc | 0x5d8acc | 1 | 1 |
| 2 | 0x5d8ad0 | 0x5d8adc | 2 | 2 |
| 3 | 0x5d8ae0 | 0x5d8ae4 | 1 | 2 |
| 4 | 0x5d8af0 | 0x5d8afc | 2 | 0 |
| 5 | 0x5d8ae8 | 0x5d8aec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8abc\n0x5d8acb"]
    BB1["Block 1\n0x5d8acc\n0x5d8acf"]
    BB2["Block 2\n0x5d8ad0\n0x5d8adf"]
    BB3["Block 3\n0x5d8ae0\n0x5d8ae7"]
    BB4["Block 4\n0x5d8ae8\n0x5d8aef"]
    BB5["Block 5\n0x5d8af0\n0x5d8aff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8abc | 0x5d8acb | 4 |
| 1 | 0x5d8acc | 0x5d8acf | 1 |
| 2 | 0x5d8ad0 | 0x5d8adf | 4 |
| 3 | 0x5d8ae0 | 0x5d8ae7 | 2 |
| 4 | 0x5d8ae8 | 0x5d8aef | 2 |
| 5 | 0x5d8af0 | 0x5d8aff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x3265d0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32be70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderMenus["RenderMenus"]
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    RenderMenus -->|"call"| emu_IsAltRenderTarget_callee
    emu_FlushAltRenderTarget_callee["emu_FlushAltRenderTarget"]
    RenderMenus -->|"call"| emu_FlushAltRenderTarget_callee
    Render_callee["Render"]
    RenderMenus -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x5d8ac4` | No | Yes | emu_IsAltRenderTarget |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` | `0x5d8acc` | No | Yes | emu_FlushAltRenderTarget |
| `Render` | `MobileMenu` | `0x32be70` | `0x5d8afc` | No | Yes | Render |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878928` | — | — | INDIRECTION | No | Yes |
| `0x8d0558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RenderMenus | — | WRITE | Yes | Yes |
