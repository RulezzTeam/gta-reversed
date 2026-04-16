# Function: `OpenFileForWriting`

> **Qualified Name:** `CGenericGameStorage::OpenFileForWriting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6747bc` |
| **Signature** | `bool OpenFileForWriting(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6747bc` .. `0x674853` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1224
DWARF DIE: cc089a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6747bc
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool OpenFileForWriting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: bool | bool
 */

/* GenericGameStorage_overlap.cpp:1224
   DWARF DIE: cc089a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::OpenFileForWriting(void)

{
  bool bVar1;
  
  ms_FileHandle = CFileMgr::OpenFile(ms_ValidSaveName,"wb");
  if (ms_FileHandle == 0) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
    PcSaveHelper.ErrorCode = 4;
    bVar1 = false;
  }
  else {
    ms_FilePos = 0;
    ms_WorkBufferPos = 0;
    if (_ms_WorkBuffer == (uint8 *)0x0) {
      _ms_WorkBuffer = operator_new__(0xfde9);
                    /* Begin: inline void Initialize(EndianBuffer * this, uint8 * data, size_t size)
                        */
      ms_WorkBuffer.size = 0xfde9;
      ms_WorkBuffer.data = _ms_WorkBuffer;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6747d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 1 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6747d8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6747d8` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 9 | `0x6747d8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6747e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6747e8` | **CBRANCH** | `` | `(ram, 0x674838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x674800` | **COPY** | `(ram, 0xd9ae18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x67480c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x674810` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x674810` | **CBRANCH** | `` | `(ram, 0x674830, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x67481c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xfde9, 8)` | Direct function call |
| 17 | `0x67481c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67481c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67481c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67481c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67481c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67481c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67481c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67482c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0xfde9, 8)` | Direct copy/assignment of a value |
| 25 | `0x67482c` | **COPY** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (unique, 0x1000002b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x674830` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x674830` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x674834` | **BRANCH** | `` | `(ram, 0x674848, 1)` | Unconditional jump to target address |
| 35 | `0x674844` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 36 | `0x674844` | **COPY** | `(unique, 0x10000013, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x674848` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x674848` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x10000013, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x674850` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x674850` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 47 | `0x674850` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 48 | `0x674850` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 49 | `0x674850` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 50 | `0x674850` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 51 | `0x674850` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 52 | `0x674850` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 53 | `0x674850` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000013, 1) | ? | — | 210 | 211 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 135 | 211 | 76 |
| bVar1 | (register, 0x4000, 1) | ? | — | 209 | 211 | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x674848 | COPY@0x674850 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6747bc | — |
| block_1 | BlockNode | B1 | 0x674838 | — |
| block_2 | BlockNode | B2 | 0x6747ec | — |
| block_3 | BlockNode | B3 | 0x674814 | — |
| block_4 | BlockNode | B4 | 0x674830 | — |
| block_5 | BlockNode | B5 | 0x674848 | — |
| stmt_0 | StmtNode | call | 0x6747d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000023, 8), (unique, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x6747d8 | 1 |
| expr_3 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6747d8 | 2 |
| expr_5 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6747d8 | 3 |
| expr_7 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6747d8 | 4 |
| expr_9 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6747d8 | 5 |
| expr_11 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6747d8 | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6747d8 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6747d8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x813e10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6747d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6747e8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6747e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x674838, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x674800 | 12 |
| expr_25 | ExprNode | (ram, 0xd9ae18, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67480c | 13 |
| expr_27 | ExprNode | (ram, 0xd9ae08, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x674810 | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x674810 | 15 |
| expr_31 | ExprNode | None (ram, 0x674830, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x67481c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67481c | 17 |
| expr_35 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67481c | 18 |
| expr_37 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67481c | 19 |
| expr_39 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67481c | 20 |
| expr_41 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67481c | 21 |
| expr_43 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67481c | 22 |
| expr_45 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67481c | 23 |
| expr_47 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67482c | 24 |
| expr_49 | ExprNode | (ram, 0xd9ae00, 8) (const, 0xfde9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67482c | 25 |
| expr_51 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x674830 | 26 |
| expr_53 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x674830 | 27 |
| expr_55 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (unique, 0x1000002b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x674830 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x674830 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x674830 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x674830 | 31 |
| expr_63 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x674830 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x674830 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x674834 | 34 |
| expr_69 | ExprNode | None (ram, 0x674848, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x674844 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b318, 4) (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x674844 | 36 |
| expr_73 | ExprNode | (unique, 0x10000013, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x674848 | 37 |
| expr_75 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x674848 | 38 |
| expr_77 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x674848 | 39 |
| expr_79 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x674848 | 40 |
| expr_81 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x674848 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x674848 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x674848 | 43 |
| expr_87 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x674848 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x10000013, 1) | — | — |
| stmt_90 | StmtNode | return | 0x674850 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x674850 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x674850 | 47 |
| expr_95 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x674850 | 48 |
| expr_97 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x674850 | 49 |
| expr_99 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x674850 | 50 |
| expr_101 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x674850 | 51 |
| expr_103 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x674850 | 52 |
| expr_105 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x674850 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6747d8 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000023, 8), (unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000023, 8), (unique, 0x1000001b, 8) | inferred |
| 1 | 0x6747d8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1f, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1f, 4) | inferred |
| 2 | 0x6747d8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1f, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x6747d8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1f, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x6747d8 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1f, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x6747d8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1f, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x6747d8 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1f, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x6747d8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1f, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x6747d8 | (unique, 0x1000001b, 8) = copy((const, 0x813e10, 8)) | (unique, 0x1000001b, 8) | (const, 0x813e10, 8) | inferred |
| 9 | 0x6747d8 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 10 | 0x6747e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6747e8 | if ((unique, 0x31600, 1)) goto (ram, 0x674838, 1) |  | (ram, 0x674838, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x674800 | (ram, 0xd9ae18, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae18, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x67480c | (ram, 0xd9ae08, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae08, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x674810 | (unique, 0x31400, 1) = int_equal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x674810 | if ((unique, 0x31400, 1)) goto (ram, 0x674830, 1) |  | (ram, 0x674830, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x67481c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xfde9, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | inferred |
| 17 | 0x67481c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x3d, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x67481c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x3d, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x67481c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x3d, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x67481c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x3d, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x67481c | (ram, 0xd9ae10, 8) = indirect((register, 0x4000, 8), (const, 0x3d, 4)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x67481c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x3d, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x67481c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x3d, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x67482c | (ram, 0xd9ae00, 8) = copy((const, 0xfde9, 8)) | (ram, 0xd9ae00, 8) | (const, 0xfde9, 8) | inferred |
| 25 | 0x67482c | (unique, 0x1000002b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x674830 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (register, 0x4000, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x674830 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (unique, 0x1000002b, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (unique, 0x1000002b, 8) | inferred |
| 28 | 0x674830 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 29 | 0x674830 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 30 | 0x674830 | (ram, 0xd9ae10, 8) = phi((register, 0x4000, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (ram, 0xd9ae10, 8) | inferred |
| 31 | 0x674830 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 32 | 0x674830 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 33 | 0x674830 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x674834 | branch((ram, 0x674848, 1)) |  | (ram, 0x674848, 1) | inferred |
| 35 | 0x674844 | (ram, 0xd9b318, 4) = copy((const, 0x4, 4)) | (ram, 0xd9b318, 4) | (const, 0x4, 4) | inferred |
| 36 | 0x674844 | (unique, 0x10000013, 1) = copy((const, 0x0, 1)) | (unique, 0x10000013, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x674848 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 38 | 0x674848 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 39 | 0x674848 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 40 | 0x674848 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 41 | 0x674848 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (register, 0x4000, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x674848 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 43 | 0x674848 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 44 | 0x674848 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x10000013, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x10000013, 1) | inferred |
| 45 | 0x674850 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x674850 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 47 | 0x674850 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 48 | 0x674850 | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 49 | 0x674850 | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 50 | 0x674850 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 51 | 0x674850 | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 52 | 0x674850 | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 53 | 0x674850 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6747bc\n0x6747e8"]
    BB1["Block 1\n0x674838\n0x674844"]
    BB2["Block 2\n0x6747ec\n0x674810"]
    BB3["Block 3\n0x674814\n0x67482c"]
    BB4["Block 4\n0x674830\n0x674834"]
    BB5["Block 5\n0x674848\n0x674850"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6747bc | 0x6747e8 | 0 | 2 |
| 1 | 0x674838 | 0x674844 | 1 | 1 |
| 2 | 0x6747ec | 0x674810 | 1 | 2 |
| 3 | 0x674814 | 0x67482c | 1 | 1 |
| 4 | 0x674830 | 0x674834 | 2 | 1 |
| 5 | 0x674848 | 0x674850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6747bc\n0x6747eb"]
    BB1["Block 1\n0x6747ec\n0x674813"]
    BB2["Block 2\n0x674814\n0x67482f"]
    BB3["Block 3\n0x674830\n0x674837"]
    BB4["Block 4\n0x674838\n0x674847"]
    BB5["Block 5\n0x674848\n0x674853"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6747bc | 0x6747eb | 12 |
| 1 | 0x6747ec | 0x674813 | 10 |
| 2 | 0x674814 | 0x67482f | 7 |
| 3 | 0x674830 | 0x674837 | 2 |
| 4 | 0x674838 | 0x674847 | 4 |
| 5 | 0x674848 | 0x674853 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFileForWriting["OpenFileForWriting"]
    OpenFile_callee["OpenFile"]
    OpenFileForWriting -->|"call"| OpenFile_callee
    operator_new___callee["operator.new[]"]
    OpenFileForWriting -->|"call"| operator_new___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6747d8` | No | Yes | OpenFile |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x67481c` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87be98` | — | — | INDIRECTION | No | Yes |
| `0x8dec38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

