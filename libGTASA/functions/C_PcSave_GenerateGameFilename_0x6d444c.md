# Function: `GenerateGameFilename`

> **Qualified Name:** `C_PcSave::GenerateGameFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d444c` |
| **Signature** | `void GenerateGameFilename(C_PcSave * this, int SlotIndex, char * pString)` |
| **Return Type** | `void` |
| **Namespace** | `C_PcSave` |
| **Class** | `C_PcSave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6d444c` .. `0x6d44e7` |

## Function Metadata

**Comment:**

PCSave.cpp:177
DWARF DIE: e625f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GenerateGameFilename(C_PcSave * this, int SlotIndex, char * pString)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d444c
 * Qualified namespace: C_PcSave
 * Class / struct (namespace): C_PcSave
 * Signature: void GenerateGameFilename(C_PcSave * this, int SlotIndex, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCloudSlot @ 0x322b60 | (global)
 * CALLEE: GetRockstarID @ 0x328840 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: C_PcSave * | C_PcSave
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* PCSave.cpp:177
   DWARF DIE: e625f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GenerateGameFilename(C_PcSave * this, int SlotIndex, char *
   pString) */

void __thiscall C_PcSave::GenerateGameFilename(C_PcSave *this,int SlotIndex,char *pString)

{
  bool bVar1;
  char *pcVar2;
  
  if (FrontEndMenuManager.m_UseDebugScripts == '\0') {
    bVar1 = IsCloudSlot(SlotIndex);
    if (bVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * rsID@[???] */
      pcVar2 = (char *)GetRockstarID();
      sprintf(pString,"%s%i_%s%s",DefaultPCSaveFileName,SlotIndex + 1,pcVar2,".b");
      return;
    }
    pcVar2 = DefaultPCSaveFileName;
  }
  else {
    pcVar2 = MarketingPCSaveFileName;
  }
  sprintf(pString,"%s%i%s",pcVar2,SlotIndex + 1,".b");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d446c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1df00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x6d446c` | **CBRANCH** | `` | `(ram, 0x6d447c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d4474` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cc0c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d4478` | **BRANCH** | `` | `(ram, 0x6d44c4, 1)` | Unconditional jump to target address |
| 4 | `0x6d4480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b60, 8), (register, 0x4008, 4)` | Direct function call |
| 5 | `0x6d4480` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6d4484` | **CBRANCH** | `` | `(ram, 0x6d44bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6d4488` | **CALL** | `(unique, 0x1000004d, 8)` | `(ram, 0x328840, 8)` | Direct function call |
| 8 | `0x6d4488` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6d4488` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 10 | `0x6d44a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x6d44b8` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x1000002d, 8), (...` | Direct function call |
| 12 | `0x6d44b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x6d44b8` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d44b8` | **COPY** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1)` | Direct copy/assignment of a value |
| 15 | `0x6d44b8` | **COPY** | `(unique, 0x1000002d, 8)` | `(const, 0x85b0e7, 8)` | Direct copy/assignment of a value |
| 16 | `0x6d44b8` | **COPY** | `(unique, 0x1000003d, 8)` | `(const, 0x85e77a, 8)` | Direct copy/assignment of a value |
| 17 | `0x6d44b8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d44c0` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d44c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d44c4` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6d44c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x6d44e4` | **CALL** | `` | `(ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000025, 8), (...` | Direct function call |
| 23 | `0x6d44e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x6d44e4` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6d44e4` | **COPY** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1)` | Direct copy/assignment of a value |
| 26 | `0x6d44e4` | **COPY** | `(unique, 0x10000025, 8)` | `(const, 0x85b0e0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6d44e4` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x85e77a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| SlotIndex | (register, 0x4008, 4) | ? | — | 37 | 96 | 59 |
| bVar1 | (register, 0x4000, 1) | ? | — | 74 | 79 | 5 |
| pString | (register, 0x4010, 8) | ? | — | 70 | 123 | 53 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 123 | 263 | 140 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 70 | 192 | 122 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 31 | 192 | 161 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 127 | 192 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | C_PcSave * | 1 |
| SlotIndex | int | 1 |
| pString | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x6d44c4 | CALL@0x6d44e4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 15

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d444c | — |
| block_1 | BlockNode | B1 | 0x6d447c | — |
| block_2 | BlockNode | B2 | 0x6d44bc | — |
| block_3 | BlockNode | B3 | 0x6d4488 | — |
| block_4 | BlockNode | B4 | 0x6d4470 | — |
| block_5 | BlockNode | B5 | 0x6d44c4 | — |
| stmt_0 | StmtNode | assignment | 0x6d446c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1df00, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6d446c | 1 |
| expr_3 | ExprNode | None (ram, 0x6d447c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d4474 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cc0c, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6d4478 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d44c4, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6d4480 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x322b60, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d4480 | 5 |
| expr_11 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6d4484 | 6 |
| expr_13 | ExprNode | None (ram, 0x6d44bc, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6d4488 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 8) (ram, 0x328840, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d4488 | 8 |
| expr_17 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x51, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d4488 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d44a0 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6d44b8 | 11 |
| expr_23 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x1000002d, 8), (uni... | — | — |
| stmt_24 | StmtNode | return | 0x6d44b8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d44b8 | 13 |
| expr_27 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x7b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d44b8 | 14 |
| expr_29 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d44b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (const, 0x85b0e7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d44b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (const, 0x85e77a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d44b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d44c0 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d44c4 | 19 |
| expr_39 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d44c4 | 20 |
| expr_41 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d44c8 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6d44e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000025, 8), (reg... | — | — |
| stmt_46 | StmtNode | return | 0x6d44e4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d44e4 | 24 |
| expr_49 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d44e4 | 25 |
| expr_51 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d44e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000025, 8) (const, 0x85b0e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d44e4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000035, 8) (const, 0x85e77a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d446c | (unique, 0x31500, 1) = int_equal((ram, 0xd1df00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1df00, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6d446c | if ((unique, 0x31500, 1)) goto (ram, 0x6d447c, 1) |  | (ram, 0x6d447c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6d4474 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cc0c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cc0c, 8) | inferred |
| 3 | 0x6d4478 | branch((ram, 0x6d44c4, 1)) |  | (ram, 0x6d44c4, 1) | inferred |
| 4 | 0x6d4480 | (register, 0x4000, 1) = (ram, 0x322b60, 8)((register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322b60, 8), (register, 0x4008, 4) | inferred |
| 5 | 0x6d4480 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x4a, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x4a, 4) | inferred |
| 6 | 0x6d4484 | if ((register, 0x4000, 1)) goto (ram, 0x6d44bc, 1) |  | (ram, 0x6d44bc, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x6d4488 | (unique, 0x1000004d, 8) = (ram, 0x328840, 8)() | (unique, 0x1000004d, 8) | (ram, 0x328840, 8) | inferred |
| 8 | 0x6d4488 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x51, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x51, 4) | inferred |
| 9 | 0x6d4488 | (register, 0x4000, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4000, 8) | (unique, 0x1000004d, 8) | inferred |
| 10 | 0x6d44a0 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 11 | 0x6d44b8 | (ram, 0x32ef30, 8)((register, 0x4010, 8), (unique, 0x1000002d, 8), (unique, 0x10000045, 8), (unique, 0x22f00, 4), (register, 0x4000, 8), (unique, 0x1000003d, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x1000002d, 8),... | inferred |
| 12 | 0x6d44b8 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x6d44b8 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x7b, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x7b, 4) | inferred |
| 14 | 0x6d44b8 | (ram, 0xd1df00, 1) = copy((ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1) | inferred |
| 15 | 0x6d44b8 | (unique, 0x1000002d, 8) = copy((const, 0x85b0e7, 8)) | (unique, 0x1000002d, 8) | (const, 0x85b0e7, 8) | inferred |
| 16 | 0x6d44b8 | (unique, 0x1000003d, 8) = copy((const, 0x85e77a, 8)) | (unique, 0x1000003d, 8) | (const, 0x85e77a, 8) | inferred |
| 17 | 0x6d44b8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 18 | 0x6d44c0 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 19 | 0x6d44c4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x6d44c4 | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 21 | 0x6d44c8 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 22 | 0x6d44e4 | (ram, 0x32ef30, 8)((register, 0x4010, 8), (unique, 0x10000025, 8), (register, 0x4010, 8), (unique, 0x22f00, 4), (unique, 0x10000035, 8)) |  | (ram, 0x32ef30, 8), (register, 0x4010, 8), (unique, 0x10000025, 8),... | inferred |
| 23 | 0x6d44e4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x6d44e4 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x46, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x46, 4) | inferred |
| 25 | 0x6d44e4 | (ram, 0xd1df00, 1) = copy((ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1) | inferred |
| 26 | 0x6d44e4 | (unique, 0x10000025, 8) = copy((const, 0x85b0e0, 8)) | (unique, 0x10000025, 8) | (const, 0x85b0e0, 8) | inferred |
| 27 | 0x6d44e4 | (unique, 0x10000035, 8) = copy((const, 0x85e77a, 8)) | (unique, 0x10000035, 8) | (const, 0x85e77a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d444c\n0x6d446c"]
    BB1["Block 1\n0x6d447c\n0x6d4484"]
    BB2["Block 2\n0x6d44bc\n0x6d44c0"]
    BB3["Block 3\n0x6d4488\n0x6d44b8"]
    BB4["Block 4\n0x6d4470\n0x6d4478"]
    BB5["Block 5\n0x6d44c4\n0x6d44e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d444c | 0x6d446c | 0 | 2 |
| 1 | 0x6d447c | 0x6d4484 | 1 | 2 |
| 2 | 0x6d44bc | 0x6d44c0 | 1 | 1 |
| 3 | 0x6d4488 | 0x6d44b8 | 1 | 0 |
| 4 | 0x6d4470 | 0x6d4478 | 1 | 1 |
| 5 | 0x6d44c4 | 0x6d44e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d444c\n0x6d446f"]
    BB1["Block 1\n0x6d4470\n0x6d447b"]
    BB2["Block 2\n0x6d447c\n0x6d4487"]
    BB3["Block 3\n0x6d4488\n0x6d44b7"]
    BB4["Block 4\n0x6d44b8\n0x6d44bb"]
    BB5["Block 5\n0x6d44bc\n0x6d44c3"]
    BB6["Block 6\n0x6d44c4\n0x6d44e3"]
    BB7["Block 7\n0x6d44e4\n0x6d44e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d444c | 0x6d446f | 9 |
| 1 | 0x6d4470 | 0x6d447b | 3 |
| 2 | 0x6d447c | 0x6d4487 | 3 |
| 3 | 0x6d4488 | 0x6d44b7 | 12 |
| 4 | 0x6d44b8 | 0x6d44bb | 1 |
| 5 | 0x6d44bc | 0x6d44c3 | 2 |
| 6 | 0x6d44c4 | 0x6d44e3 | 8 |
| 7 | 0x6d44e4 | 0x6d44e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | C_PcSave * |
| parameter | SlotIndex | int |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b60, 8) |
| call_arg | callee: (ram, 0x328840, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32ef30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateGameFilename["GenerateGameFilename"]
    PopulateSlotInfo_caller["PopulateSlotInfo"]
    PopulateSlotInfo_caller --> GenerateGameFilename
    GenerateGameFilename_caller["GenerateGameFilename"]
    GenerateGameFilename_caller --> GenerateGameFilename
    IsCloudSlot_callee["IsCloudSlot"]
    GenerateGameFilename -->|"call"| IsCloudSlot_callee
    GetRockstarID_callee["GetRockstarID"]
    GenerateGameFilename -->|"call"| GetRockstarID_callee
    sprintf_callee["sprintf"]
    GenerateGameFilename -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    GenerateGameFilename -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateSlotInfo` | `C_PcSave` | `0x6d44e8` |
| `GenerateGameFilename` | `C_PcSave` | `0x326e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCloudSlot` | `—` | `0x322b60` | `0x6d4480` | No | Yes | IsCloudSlot |
| `GetRockstarID` | `<EXTERNAL>` | `0x328840` | `0x6d4488` | No | Yes | GetRockstarID |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d44b8` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6d44e4` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9447e0` | — | — | DATA | No | Yes |
| `0x326e6c` | C_PcSave::GenerateGameFilename | C_PcSave | COMPUTED_CALL | Yes | Yes |
| `0x87e808` | — | — | INDIRECTION | No | Yes |
| `0x8e98c0` | — | — | DATA | No | Yes |
| `0x6d45c4` | C_PcSave::PopulateSlotInfo | C_PcSave | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | C_PcSave::GenerateGameFilename | C_PcSave | WRITE | Yes | Yes |

## Class Context: `C_PcSave`

```mermaid
classDiagram
    class C_PcSave {
        int ErrorCode
        PopulateSlotInfo()
        GenerateGameFilename()
        SaveSlot()
        DeleteSlot()
        SetSaveDirectory()
    }
    note "No inheritance relations found"
```

