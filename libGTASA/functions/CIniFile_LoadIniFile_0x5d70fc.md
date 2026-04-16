# Function: `LoadIniFile`

> **Qualified Name:** `CIniFile::LoadIniFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d70fc` |
| **Signature** | `void LoadIniFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CIniFile` |
| **Class** | `CIniFile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x5d70fc` .. `0x5d71fb` |

## Function Metadata

**Comment:**

inifile.cpp:23
DWARF DIE: 9e4bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d70fc
 * Qualified namespace: CIniFile
 * Class / struct (namespace): CIniFile
 * Signature: void LoadIniFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: ReadLine @ 0x32e4e0 | CFileMgr
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* inifile.cpp:23
   DWARF DIE: 9e4bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CIniFile::LoadIniFile(void)

{
  u_native id;
  
                    /* Unresolved local var: u_native fid@[???] */
  CFileMgr::SetDir("");
  id = CFileMgr::OpenFile("gta3.ini","r");
  if (id != 0) {
    CFileMgr::ReadLine(id,gString,200);
    sscanf(gString,"%f",(double *)&PedNumberMultiplier);
    if (PedNumberMultiplier <= 0.5) {
      PedNumberMultiplier = 0.5;
    }
    PedNumberMultiplier = (float)NEON_fminnm(PedNumberMultiplier,0x40400000);
    CFileMgr::ReadLine(id,gString,200);
    sscanf(gString,"%f",(double *)&CarNumberMultiplier);
    if (CarNumberMultiplier <= 0.5) {
      CarNumberMultiplier = 0.5;
    }
    CarNumberMultiplier = (float)NEON_fminnm(CarNumberMultiplier,0x40400000);
    CFileMgr::CloseFile(id);
  }
  CPopulation::MaxNumberOfPedsInUse = 0x19;
  CCarCtrl::MaxNumberOfCarsInUse = 0xc;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7118` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000052, 8)` | Direct function call |
| 1 | `0x5d7118` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d7118` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d7118` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d7118` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d7118` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 6 | `0x5d712c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000004a, 8), (unique, 0x10000042, 8)` | Direct function call |
| 7 | `0x5d712c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d712c` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d712c` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d712c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d712c` | **COPY** | `(unique, 0x10000042, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 12 | `0x5d712c` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x8502a4, 8)` | Direct copy/assignment of a value |
| 13 | `0x5d7134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5d7134` | **CBRANCH** | `` | `(ram, 0x5d71c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d714c` | **CALL** | `` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8), (...` | Direct function call |
| 16 | `0x5d714c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d714c` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d714c` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d714c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d714c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d716c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000092, 8), (unique, 0x10000062, 8),...` | Direct function call |
| 22 | `0x5d716c` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d716c` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d716c` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d716c` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d716c` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 27 | `0x5d716c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x985da4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d716c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d716c` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 30 | `0x5d7180` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0x985da4, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 31 | `0x5d7180` | **CBRANCH** | `` | `(ram, 0x5d7184, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d7180` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 33 | `0x5d7184` | **CALLOTHER** | `(unique, 0x100000b2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x5d7184` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0x985da4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5d7184` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| 36 | `0x5d7194` | **CALL** | `` | `(ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8), (...` | Direct function call |
| 37 | `0x5d7194` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d7194` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(register, 0x5000, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d7194` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d7194` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d7194` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5d71ac` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100000a2, 8), (unique, 0x10000072, 8),...` | Direct function call |
| 43 | `0x5d71ac` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d71ac` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d71ac` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d71ac` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d71ac` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x859ea9, 8)` | Direct copy/assignment of a value |
| 48 | `0x5d71ac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x985da8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5d71ac` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5d71ac` | **CAST** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 51 | `0x5d71b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(ram, 0x985da8, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 52 | `0x5d71b8` | **CBRANCH** | `` | `(ram, 0x5d71bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5d71b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 54 | `0x5d71bc` | **CALLOTHER** | `(unique, 0x100000be, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40400000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x5d71bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0x985da8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d71bc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| 57 | `0x5d71c4` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x5d71c4` | **INDIRECT** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d71c4` | **INDIRECT** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d71c4` | **INDIRECT** | `(ram, 0x985da8, 4)` | `(register, 0x5000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d71c4` | **INDIRECT** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d71c8` | **MULTIEQUAL** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4), (ram, 0x985da4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d71c8` | **MULTIEQUAL** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4), (ram, 0x985da8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5d71ec` | **COPY** | `(ram, 0x98c464, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d71f0` | **COPY** | `(ram, 0x95ebf8, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 66 | `0x5d71f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x5d71f8` | **COPY** | `(ram, 0x95ebf8, 4)` | `(ram, 0x95ebf8, 4)` | Direct copy/assignment of a value |
| 68 | `0x5d71f8` | **COPY** | `(ram, 0x985da4, 4)` | `(ram, 0x985da4, 4)` | Direct copy/assignment of a value |
| 69 | `0x5d71f8` | **COPY** | `(ram, 0x985da8, 4)` | `(ram, 0x985da8, 4)` | Direct copy/assignment of a value |
| 70 | `0x5d71f8` | **COPY** | `(ram, 0x98c464, 4)` | `(ram, 0x98c464, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 56 | 151 | 95 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d70fc | — |
| block_1 | BlockNode | B1 | 0x5d7138 | — |
| block_2 | BlockNode | B2 | 0x5d7180 | — |
| block_3 | BlockNode | B3 | 0x5d7184 | — |
| block_4 | BlockNode | B4 | 0x5d71b8 | — |
| block_5 | BlockNode | B5 | 0x5d71bc | — |
| block_6 | BlockNode | B6 | 0x5d71c8 | — |
| stmt_0 | StmtNode | call | 0x5d7118 | 0 |
| expr_1 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000052, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7118 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7118 | 2 |
| expr_5 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7118 | 3 |
| expr_7 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7118 | 4 |
| expr_9 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7118 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (const, 0x856ffd, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5d712c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000004a, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x5d712c | 7 |
| expr_15 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d712c | 8 |
| expr_17 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d712c | 9 |
| expr_19 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d712c | 10 |
| expr_21 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d712c | 11 |
| expr_23 | ExprNode | (unique, 0x10000042, 8) (const, 0x845fd1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d712c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004a, 8) (const, 0x8502a4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7134 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5d7134 | 14 |
| expr_29 | ExprNode | None (ram, 0x5d71c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x5d714c | 15 |
| expr_31 | ExprNode | None (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x5d714c | 16 |
| expr_33 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d714c | 17 |
| expr_35 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d714c | 18 |
| expr_37 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d714c | 19 |
| expr_39 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d714c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5d716c | 21 |
| expr_43 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000092, 8), (unique, 0x10000062, 8), (u... | — | — |
| stmt_44 | StmtNode | assignment | 0x5d716c | 22 |
| expr_45 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x53, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d716c | 23 |
| expr_47 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d716c | 24 |
| expr_49 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d716c | 25 |
| expr_51 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d716c | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (const, 0x859ea9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d716c | 27 |
| expr_55 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x985da4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d716c | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d716c | 29 |
| expr_59 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d7180 | 30 |
| expr_61 | ExprNode | (unique, 0x177b00, 1) (ram, 0x985da4, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5d7180 | 31 |
| expr_63 | ExprNode | None (ram, 0x5d7184, 1), (unique, 0x177b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d7180 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x5d7184 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40... | — | — |
| stmt_68 | StmtNode | assignment | 0x5d7184 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (ram, 0x985da4, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d7184 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_72 | StmtNode | call | 0x5d7194 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8), (con... | — | — |
| stmt_74 | StmtNode | assignment | 0x5d7194 | 37 |
| expr_75 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d7194 | 38 |
| expr_77 | ExprNode | (ram, 0x985da4, 4) (register, 0x5000, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7194 | 39 |
| expr_79 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7194 | 40 |
| expr_81 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d7194 | 41 |
| expr_83 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x5d71ac | 42 |
| expr_85 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x100000a2, 8), (unique, 0x10000072, 8), (u... | — | — |
| stmt_86 | StmtNode | assignment | 0x5d71ac | 43 |
| expr_87 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d71ac | 44 |
| expr_89 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x7f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d71ac | 45 |
| expr_91 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (const, 0x7f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d71ac | 46 |
| expr_93 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x7f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d71ac | 47 |
| expr_95 | ExprNode | (unique, 0x10000072, 8) (const, 0x859ea9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d71ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x985da8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d71ac | 49 |
| expr_99 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d71ac | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000082, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d71b8 | 51 |
| expr_103 | ExprNode | (unique, 0x177b00, 1) (ram, 0x985da8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5d71b8 | 52 |
| expr_105 | ExprNode | None (ram, 0x5d71bc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d71b8 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5d71bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000be, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40... | — | — |
| stmt_110 | StmtNode | assignment | 0x5d71bc | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x985da8, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d71bc | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x100000be, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5d71c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d71c4 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4), (const, 0x97, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d71c4 | 59 |
| expr_119 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (const, 0x97, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d71c4 | 60 |
| expr_121 | ExprNode | (ram, 0x985da8, 4) (register, 0x5000, 4), (const, 0x97, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d71c4 | 61 |
| expr_123 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4), (const, 0x97, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d71c8 | 62 |
| expr_125 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4), (ram, 0x985da4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d71c8 | 63 |
| expr_127 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4), (ram, 0x985da8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d71ec | 64 |
| expr_129 | ExprNode | (ram, 0x98c464, 4) (const, 0x19, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d71f0 | 65 |
| expr_131 | ExprNode | (ram, 0x95ebf8, 4) (const, 0xc, 4) | — | — |
| stmt_132 | StmtNode | return | 0x5d71f8 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d71f8 | 67 |
| expr_135 | ExprNode | (ram, 0x95ebf8, 4) (ram, 0x95ebf8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d71f8 | 68 |
| expr_137 | ExprNode | (ram, 0x985da4, 4) (ram, 0x985da4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d71f8 | 69 |
| expr_139 | ExprNode | (ram, 0x985da8, 4) (ram, 0x985da8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d71f8 | 70 |
| expr_141 | ExprNode | (ram, 0x98c464, 4) (ram, 0x98c464, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7118 | (ram, 0x319540, 8)((unique, 0x10000052, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000052, 8) | inferred |
| 1 | 0x5d7118 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x26, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x26, 4) | inferred |
| 2 | 0x5d7118 | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x26, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x26, 4) | inferred |
| 3 | 0x5d7118 | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x26, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x26, 4) | inferred |
| 4 | 0x5d7118 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x26, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x26, 4) | inferred |
| 5 | 0x5d7118 | (unique, 0x10000052, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000052, 8) | (const, 0x856ffd, 8) | inferred |
| 6 | 0x5d712c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000004a, 8), (unique, 0x10000042, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000004a, 8), (unique, 0x10000042, 8) | inferred |
| 7 | 0x5d712c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x38, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x38, 4) | inferred |
| 8 | 0x5d712c | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x38, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x38, 4) | inferred |
| 9 | 0x5d712c | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x38, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x38, 4) | inferred |
| 10 | 0x5d712c | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x38, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x38, 4) | inferred |
| 11 | 0x5d712c | (unique, 0x10000042, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000042, 8) | (const, 0x845fd1, 8) | inferred |
| 12 | 0x5d712c | (unique, 0x1000004a, 8) = copy((const, 0x8502a4, 8)) | (unique, 0x1000004a, 8) | (const, 0x8502a4, 8) | inferred |
| 13 | 0x5d7134 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d7134 | if ((unique, 0x31600, 1)) goto (ram, 0x5d71c8, 1) |  | (ram, 0x5d71c8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5d714c | (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x1000008a, 8), (const, 0xc8, 4)) |  | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000008a, 8),... | inferred |
| 16 | 0x5d714c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x43, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x43, 4) | inferred |
| 17 | 0x5d714c | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x43, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x43, 4) | inferred |
| 18 | 0x5d714c | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x43, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x43, 4) | inferred |
| 19 | 0x5d714c | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x43, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x43, 4) | inferred |
| 20 | 0x5d714c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 21 | 0x5d716c | (ram, 0x31cbd0, 8)((unique, 0x10000092, 8), (unique, 0x10000062, 8), (unique, 0x100000aa, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000092, 8), (unique, 0x10000062, 8... | inferred |
| 22 | 0x5d716c | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x53, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x53, 4) | inferred |
| 23 | 0x5d716c | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x53, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x53, 4) | inferred |
| 24 | 0x5d716c | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x53, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x53, 4) | inferred |
| 25 | 0x5d716c | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x53, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x53, 4) | inferred |
| 26 | 0x5d716c | (unique, 0x10000062, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x10000062, 8) | (const, 0x859ea9, 8) | inferred |
| 27 | 0x5d716c | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x985da4, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x985da4, 8) | inferred |
| 28 | 0x5d716c | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 29 | 0x5d716c | (unique, 0x100000aa, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0x100000aa, 8) | (unique, 0x1000007a, 8) | inferred |
| 30 | 0x5d7180 | (unique, 0x177b00, 1) = float_lessequal((ram, 0x985da4, 4), (const, 0x3f000000, 4)) | (unique, 0x177b00, 1) | (ram, 0x985da4, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x5d7180 | if ((unique, 0x177b00, 1)) goto (ram, 0x5d7184, 1) |  | (ram, 0x5d7184, 1), (unique, 0x177b00, 1) | inferred |
| 32 | 0x5d7180 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 33 | 0x5d7184 | (unique, 0x100000b2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x100000b2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 34 | 0x5d7184 | (register, 0x5000, 4) = phi((ram, 0x985da4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x985da4, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x5d7184 | (register, 0x5000, 4) = cast((unique, 0x100000b2, 4)) | (register, 0x5000, 4) | (unique, 0x100000b2, 4) | inferred |
| 36 | 0x5d7194 | (ram, 0x32e4e0, 8)((register, 0x4000, 8), (unique, 0x1000009a, 8), (const, 0xc8, 4)) |  | (ram, 0x32e4e0, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8),... | inferred |
| 37 | 0x5d7194 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x77, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x77, 4) | inferred |
| 38 | 0x5d7194 | (ram, 0x985da4, 4) = indirect((register, 0x5000, 4), (const, 0x77, 4)) | (ram, 0x985da4, 4) | (register, 0x5000, 4), (const, 0x77, 4) | inferred |
| 39 | 0x5d7194 | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x77, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x77, 4) | inferred |
| 40 | 0x5d7194 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x77, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x77, 4) | inferred |
| 41 | 0x5d7194 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 42 | 0x5d71ac | (ram, 0x31cbd0, 8)((unique, 0x100000a2, 8), (unique, 0x10000072, 8), (unique, 0x100000b6, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x100000a2, 8), (unique, 0x10000072, 8... | inferred |
| 43 | 0x5d71ac | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x7f, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x7f, 4) | inferred |
| 44 | 0x5d71ac | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x7f, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x7f, 4) | inferred |
| 45 | 0x5d71ac | (ram, 0x985da8, 4) = indirect((ram, 0x985da8, 4), (const, 0x7f, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (const, 0x7f, 4) | inferred |
| 46 | 0x5d71ac | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x7f, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x7f, 4) | inferred |
| 47 | 0x5d71ac | (unique, 0x10000072, 8) = copy((const, 0x859ea9, 8)) | (unique, 0x10000072, 8) | (const, 0x859ea9, 8) | inferred |
| 48 | 0x5d71ac | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x985da8, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x985da8, 8) | inferred |
| 49 | 0x5d71ac | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 50 | 0x5d71ac | (unique, 0x100000b6, 8) = cast((unique, 0x10000082, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000082, 8) | inferred |
| 51 | 0x5d71b8 | (unique, 0x177b00, 1) = float_lessequal((ram, 0x985da8, 4), (const, 0x3f000000, 4)) | (unique, 0x177b00, 1) | (ram, 0x985da8, 4), (const, 0x3f000000, 4) | inferred |
| 52 | 0x5d71b8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5d71bc, 1) |  | (ram, 0x5d71bc, 1), (unique, 0x177b00, 1) | inferred |
| 53 | 0x5d71b8 | (register, 0x5000, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4) | inferred |
| 54 | 0x5d71bc | (unique, 0x100000be, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x100000be, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 55 | 0x5d71bc | (register, 0x5000, 4) = phi((ram, 0x985da8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x985da8, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5d71bc | (register, 0x5000, 4) = cast((unique, 0x100000be, 4)) | (register, 0x5000, 4) | (unique, 0x100000be, 4) | inferred |
| 57 | 0x5d71c4 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x5d71c4 | (ram, 0x95ebf8, 4) = indirect((ram, 0x95ebf8, 4), (const, 0x97, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4), (const, 0x97, 4) | inferred |
| 59 | 0x5d71c4 | (ram, 0x985da4, 4) = indirect((ram, 0x985da4, 4), (const, 0x97, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (const, 0x97, 4) | inferred |
| 60 | 0x5d71c4 | (ram, 0x985da8, 4) = indirect((register, 0x5000, 4), (const, 0x97, 4)) | (ram, 0x985da8, 4) | (register, 0x5000, 4), (const, 0x97, 4) | inferred |
| 61 | 0x5d71c4 | (ram, 0x98c464, 4) = indirect((ram, 0x98c464, 4), (const, 0x97, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4), (const, 0x97, 4) | inferred |
| 62 | 0x5d71c8 | (ram, 0x985da4, 4) = phi((ram, 0x985da4, 4), (ram, 0x985da4, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4), (ram, 0x985da4, 4) | inferred |
| 63 | 0x5d71c8 | (ram, 0x985da8, 4) = phi((ram, 0x985da8, 4), (ram, 0x985da8, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4), (ram, 0x985da8, 4) | inferred |
| 64 | 0x5d71ec | (ram, 0x98c464, 4) = copy((const, 0x19, 4)) | (ram, 0x98c464, 4) | (const, 0x19, 4) | inferred |
| 65 | 0x5d71f0 | (ram, 0x95ebf8, 4) = copy((const, 0xc, 4)) | (ram, 0x95ebf8, 4) | (const, 0xc, 4) | inferred |
| 66 | 0x5d71f8 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x5d71f8 | (ram, 0x95ebf8, 4) = copy((ram, 0x95ebf8, 4)) | (ram, 0x95ebf8, 4) | (ram, 0x95ebf8, 4) | inferred |
| 68 | 0x5d71f8 | (ram, 0x985da4, 4) = copy((ram, 0x985da4, 4)) | (ram, 0x985da4, 4) | (ram, 0x985da4, 4) | inferred |
| 69 | 0x5d71f8 | (ram, 0x985da8, 4) = copy((ram, 0x985da8, 4)) | (ram, 0x985da8, 4) | (ram, 0x985da8, 4) | inferred |
| 70 | 0x5d71f8 | (ram, 0x98c464, 4) = copy((ram, 0x98c464, 4)) | (ram, 0x98c464, 4) | (ram, 0x98c464, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5d70fc\n0x5d7134"]
    BB1["Block 1\n0x5d7138\n0x5d7180"]
    BB2["Block 2\n0x5d7180\n0x5d7180"]
    BB3["Block 3\n0x5d7184\n0x5d71b8"]
    BB4["Block 4\n0x5d71b8\n0x5d71b8"]
    BB5["Block 5\n0x5d71bc\n0x5d71c4"]
    BB6["Block 6\n0x5d71c8\n0x5d71f8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d70fc | 0x5d7134 | 0 | 2 |
| 1 | 0x5d7138 | 0x5d7180 | 1 | 2 |
| 2 | 0x5d7180 | 0x5d7180 | 1 | 1 |
| 3 | 0x5d7184 | 0x5d71b8 | 2 | 2 |
| 4 | 0x5d71b8 | 0x5d71b8 | 1 | 1 |
| 5 | 0x5d71bc | 0x5d71c4 | 2 | 1 |
| 6 | 0x5d71c8 | 0x5d71f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d70fc\n0x5d7137"]
    BB1["Block 1\n0x5d7138\n0x5d716b"]
    BB2["Block 2\n0x5d716c\n0x5d71ab"]
    BB3["Block 3\n0x5d71ac\n0x5d71c7"]
    BB4["Block 4\n0x5d71c8\n0x5d71fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d70fc | 0x5d7137 | 15 |
| 1 | 0x5d7138 | 0x5d716b | 13 |
| 2 | 0x5d716c | 0x5d71ab | 16 |
| 3 | 0x5d71ac | 0x5d71c7 | 7 |
| 4 | 0x5d71c8 | 0x5d71fb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32e4e0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadIniFile["LoadIniFile"]
    LoadIniFile_caller["LoadIniFile"]
    LoadIniFile_caller --> LoadIniFile
    SetDir_callee["SetDir"]
    LoadIniFile -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadIniFile -->|"call"| OpenFile_callee
    ReadLine_callee["ReadLine"]
    LoadIniFile -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadIniFile -->|"call"| sscanf_callee
    None_callee[""]
    LoadIniFile -->|"call"| None_callee
    ReadLine_callee["ReadLine"]
    LoadIniFile -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    LoadIniFile -->|"call"| sscanf_callee
    None_callee[""]
    LoadIniFile -->|"call"| None_callee
    CloseFile_callee["CloseFile"]
    LoadIniFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadIniFile` | `CIniFile` | `0x320680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` | `0x5d7118` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5d712c` | No | Yes | OpenFile |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x5d714c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5d716c` | No | Yes | sscanf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d7184` | No | No |  |
| `ReadLine` | `CFileMgr` | `0x32e4e0` | `0x5d7194` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x5d71ac` | No | Yes | sscanf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d71bc` | No | No |  |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x5d71c4` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413f0` | — | — | DATA | No | Yes |
| `0x32068c` | CIniFile::LoadIniFile | CIniFile | COMPUTED_CALL | Yes | Yes |
| `0x878780` | — | — | INDIRECTION | No | Yes |
| `0x8cff58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CIniFile::LoadIniFile | CIniFile | WRITE | Yes | Yes |

## Class Context: `CIniFile`

```mermaid
classDiagram
    class CIniFile {
        undefined ?
        LoadIniFile()
        LoadIniFile()
    }
    note "No inheritance relations found"
```

