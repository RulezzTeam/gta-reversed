# Function: `Menu_SwitchOnFromGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467f3c` |
| **Signature** | `void Menu_SwitchOnFromGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x467f3c` .. `0x467fbf` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:325
DWARF DIE: 2e617d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467f3c
 * Signature: void Menu_SwitchOnFromGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoRWStuffStartOfFrame @ 0x32a220 | (global)
 * CALLEE: DoRWStuffEndOfFrame @ 0x329d90 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Clear @ 0x329680 | CPad
 * CALLEE: ClearKeyBoardHistory @ 0x31b030 | CPad
 * CALLEE: ClearMouseHistory @ 0x324100 | CPad
 * TYPE: CPad * | CPad
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:325
   DWARF DIE: 2e617d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_SwitchOnFromGame(void)

{
  CPad *pCVar1;
  
  DoRWStuffStartOfFrame(0,0,0,0,0,0,0xff);
  DoRWStuffEndOfFrame(false);
                    /* Begin: inline void CachePlayerControls(void) */
  pCVar1 = CPad::GetPad(0);
  oldDisablePlayerControls = pCVar1->DisablePlayerControls;
  pCVar1 = CPad::GetPad(0);
  pCVar1->DisablePlayerControls = 1;
  pCVar1 = CPad::GetPad(0);
  CPad::Clear(pCVar1,false,true);
  CPad::GetPad(0);
  CPad::ClearKeyBoardHistory();
  pCVar1 = CPad::GetPad(0);
  CPad::ClearMouseHistory(pCVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467f60` | **CALL** | `` | `(ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2)...` | Direct function call |
| 1 | `0x467f60` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x467f68` | **CALL** | `` | `(ram, 0x329d90, 8), (const, 0x0, 1)` | Direct function call |
| 3 | `0x467f68` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x467f70` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x467f74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x467f74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x467f84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 9 | `0x467f84` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(unique, 0x4a500, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x467f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 11 | `0x467f8c` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x467f8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x467f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 14 | `0x467f94` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x467fa0` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 16 | `0x467fa0` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x467fa8` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 18 | `0x467fa8` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x467fac` | **CALL** | `` | `(ram, 0x31b030, 8)` | Direct function call |
| 20 | `0x467fac` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x467fb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 22 | `0x467fb4` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x467fbc` | **CALL** | `` | `(ram, 0x324100, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x467fbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x467fbc` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x467fbc` | **COPY** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 31 | 255 | 224 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 42 | 256 | 214 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 50 | 55 | 5 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 65 | 73 | 8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467f3c | — |
| stmt_0 | StmtNode | call | 0x467f60 | 0 |
| expr_1 | ExprNode | None (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (... | — | — |
| stmt_2 | StmtNode | assignment | 0x467f60 | 1 |
| expr_3 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | call | 0x467f68 | 2 |
| expr_5 | ExprNode | None (ram, 0x329d90, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x467f68 | 3 |
| expr_7 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | call | 0x467f70 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467f70 | 5 |
| expr_11 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | load | 0x467f74 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x467f74 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_16 | StmtNode | call | 0x467f84 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467f84 | 9 |
| expr_19 | ExprNode | (ram, 0x9beaf4, 2) (unique, 0x4a500, 2), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | store | 0x467f8c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x467f8c | 11 |
| expr_23 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x467f8c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_26 | StmtNode | call | 0x467f94 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x467f94 | 14 |
| expr_29 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | call | 0x467fa0 | 15 |
| expr_31 | ExprNode | None (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x467fa0 | 16 |
| expr_33 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | call | 0x467fa8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x467fa8 | 18 |
| expr_37 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | call | 0x467fac | 19 |
| expr_39 | ExprNode | None (ram, 0x31b030, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x467fac | 20 |
| expr_41 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | call | 0x467fb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x467fb4 | 22 |
| expr_45 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | call | 0x467fbc | 23 |
| expr_47 | ExprNode | None (ram, 0x324100, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x467fbc | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x467fbc | 25 |
| expr_51 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x467fbc | 26 |
| expr_53 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467f60 | (ram, 0x32a220, 8)((const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, 2), (const, 0xff, 2)) |  | (ram, 0x32a220, 8), (const, 0x0, 2), (const, 0x0, 2), (const, 0x0, ... | inferred |
| 1 | 0x467f60 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x17, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x17, 4) | inferred |
| 2 | 0x467f68 | (ram, 0x329d90, 8)((const, 0x0, 1)) |  | (ram, 0x329d90, 8), (const, 0x0, 1) | inferred |
| 3 | 0x467f68 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x1b, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x1b, 4) | inferred |
| 4 | 0x467f70 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 5 | 0x467f70 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x1f, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x1f, 4) | inferred |
| 6 | 0x467f74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x467f74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 8 | 0x467f84 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 9 | 0x467f84 | (ram, 0x9beaf4, 2) = indirect((unique, 0x4a500, 2), (const, 0x2a, 4)) | (ram, 0x9beaf4, 2) | (unique, 0x4a500, 2), (const, 0x2a, 4) | inferred |
| 10 | 0x467f8c | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 11 | 0x467f8c | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x2e, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x2e, 4) | inferred |
| 12 | 0x467f8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 13 | 0x467f94 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 14 | 0x467f94 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x32, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x32, 4) | inferred |
| 15 | 0x467fa0 | (ram, 0x329680, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 16 | 0x467fa0 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x37, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x37, 4) | inferred |
| 17 | 0x467fa8 | (ram, 0x32fa20, 8)((const, 0x0, 4)) |  | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 18 | 0x467fa8 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x3b, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x3b, 4) | inferred |
| 19 | 0x467fac | (ram, 0x31b030, 8)() |  | (ram, 0x31b030, 8) | inferred |
| 20 | 0x467fac | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x3d, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x3d, 4) | inferred |
| 21 | 0x467fb4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 22 | 0x467fb4 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x41, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x41, 4) | inferred |
| 23 | 0x467fbc | (ram, 0x324100, 8)((register, 0x4000, 8)) |  | (ram, 0x324100, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x467fbc | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x467fbc | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0x49, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0x49, 4) | inferred |
| 26 | 0x467fbc | (ram, 0x9beaf4, 2) = copy((ram, 0x9beaf4, 2)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467f3c\n0x467fbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467f3c | 0x467fbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467f3c\n0x467fbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467f3c | 0x467fbf | 33 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a220, 8) |
| call_arg | callee: (ram, 0x329d90, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x329680, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31b030, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x324100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SwitchOnFromGame["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller["Menu_SwitchOnFromGame"]
    Menu_SwitchOnFromGame_caller --> Menu_SwitchOnFromGame
    DoRWStuffStartOfFrame_callee["DoRWStuffStartOfFrame"]
    Menu_SwitchOnFromGame -->|"call"| DoRWStuffStartOfFrame_callee
    DoRWStuffEndOfFrame_callee["DoRWStuffEndOfFrame"]
    Menu_SwitchOnFromGame -->|"call"| DoRWStuffEndOfFrame_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOnFromGame -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOnFromGame -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOnFromGame -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    Menu_SwitchOnFromGame -->|"call"| Clear_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOnFromGame -->|"call"| GetPad_callee
    ClearKeyBoardHistory_callee["ClearKeyBoardHistory"]
    Menu_SwitchOnFromGame -->|"call"| ClearKeyBoardHistory_callee
    GetPad_callee["GetPad"]
    Menu_SwitchOnFromGame -->|"call"| GetPad_callee
    ClearMouseHistory_callee["ClearMouseHistory"]
    Menu_SwitchOnFromGame -->|"call"| ClearMouseHistory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SwitchOnFromGame` | `—` | `0x321810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoRWStuffStartOfFrame` | `—` | `0x32a220` | `0x467f60` | No | Yes | DoRWStuffStartOfFrame |
| `DoRWStuffEndOfFrame` | `—` | `0x329d90` | `0x467f68` | No | Yes | DoRWStuffEndOfFrame |
| `GetPad` | `CPad` | `0x32fa20` | `0x467f70` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x467f84` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x467f94` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x467fa0` | No | Yes | Clear |
| `GetPad` | `CPad` | `0x32fa20` | `0x467fa8` | No | Yes | GetPad |
| `ClearKeyBoardHistory` | `CPad` | `0x31b030` | `0x467fac` | No | Yes | ClearKeyBoardHistory |
| `GetPad` | `CPad` | `0x32fa20` | `0x467fb4` | No | Yes | GetPad |
| `ClearMouseHistory` | `CPad` | `0x324100` | `0x467fbc` | No | Yes | ClearMouseHistory |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941cb8` | — | — | DATA | No | Yes |
| `0x32181c` | Menu_SwitchOnFromGame | — | COMPUTED_CALL | Yes | Yes |
| `0x86efb0` | — | — | INDIRECTION | No | Yes |
| `0x8a9368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | Menu_SwitchOnFromGame | — | WRITE | Yes | Yes |
