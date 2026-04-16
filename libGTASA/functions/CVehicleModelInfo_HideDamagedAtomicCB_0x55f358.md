# Function: `HideDamagedAtomicCB`

> **Qualified Name:** `CVehicleModelInfo::HideDamagedAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f358` |
| **Signature** | `RpAtomic * HideDamagedAtomicCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x55f358` .. `0x55f3c3` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:967
DWARF DIE: 819fa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55f358
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpAtomic * HideDamagedAtomicCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strstr @ 0x31d0f0 | <EXTERNAL>
 * CALLEE: SetAtomicFlag @ 0x31a940 | CVisibilityPlugins
 * TYPE: char * | char
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: void * | void
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 */

/* VehicleModelInfo.cpp:967
   DWARF DIE: 819fa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVehicleModelInfo::HideDamagedAtomicCB(RpAtomic *pAtomic,void *pData)

{
  char *pcVar1;
  uint16 flag;
  RwFrame *pFrame;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  pFrame = (pAtomic->object).object.parent;
  pcVar1 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
  pcVar1 = strstr(pcVar1,"_dam");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = GetFrameNodeName(pFrame);
                    /* Begin: inline char * strstr(char * h, char * n)
                       Begin: inline char * __bionic_strstr(char * h, char * n) */
    pcVar1 = strstr(pcVar1,"_ok");
    if (pcVar1 == (char *)0x0) {
      return pAtomic;
    }
    flag = 1;
  }
  else {
    (pAtomic->object).object.flags = '\0';
    flag = 2;
  }
  CVisibilityPlugins::SetAtomicFlag(pAtomic,flag);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55f368` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55f368` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55f368` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55f368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55f370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 5 | `0x55f37c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000035, 8)` | Direct function call |
| 6 | `0x55f37c` | **COPY** | `(unique, 0x10000035, 8)` | `(const, 0x845bd6, 8)` | Direct copy/assignment of a value |
| 7 | `0x55f380` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x55f380` | **CBRANCH** | `` | `(ram, 0x55f390, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55f384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x55f384` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55f384` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55f384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55f388` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 14 | `0x55f38c` | **BRANCH** | `` | `(ram, 0x55f3ac, 1)` | Unconditional jump to target address |
| 15 | `0x55f394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x40a0, 8)` | Direct function call |
| 16 | `0x55f3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8)` | Direct function call |
| 17 | `0x55f3a0` | **COPY** | `(unique, 0x10000045, 8)` | `(const, 0x845ded, 8)` | Direct copy/assignment of a value |
| 18 | `0x55f3a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x55f3a4` | **CBRANCH** | `` | `(ram, 0x55f3b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55f3a8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x55f3ac` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x55f3b0` | **CALL** | `` | `(ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 23 | `0x55f3b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x55f3b8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x55f3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x55f3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 24 | 34 | 10 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 34 | 35 | 1 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 64 | 74 | 10 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| flag | (register, 0x4008, 2) | ? | — | 45 | 151 | 106 |
| flag | (register, 0x4008, 2) | ? | — | 149 | 151 | 2 |
| flag | (register, 0x4008, 2) | ? | — | 150 | 151 | 1 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pFrame | (register, 0x40a0, 8) | ? | — | 21 | 64 | 43 |
| pAtomic | (register, 0x4000, 8) | ? | — | 45 | 188 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| flag | (register, 0x4008, 2) | 0x55f3ac | CALL@0x55f3b0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55f358 | — |
| block_1 | BlockNode | B1 | 0x55f390 | — |
| block_2 | BlockNode | B2 | 0x55f3b4 | — |
| block_3 | BlockNode | B3 | 0x55f3a8 | — |
| block_4 | BlockNode | B4 | 0x55f384 | — |
| block_5 | BlockNode | B5 | 0x55f3ac | — |
| stmt_0 | StmtNode | load | 0x55f368 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55f368 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55f368 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55f368 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x55f370 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x55f37c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x55f37c | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 8) (const, 0x845bd6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55f380 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x55f380 | 8 |
| expr_17 | ExprNode | None (ram, 0x55f390, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | store | 0x55f384 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55f384 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55f384 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55f384 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55f388 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 2) (const, 0x2, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x55f38c | 14 |
| expr_29 | ExprNode | None (ram, 0x55f3ac, 1) | — | — |
| stmt_30 | StmtNode | call | 0x55f394 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x55f3a0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x55f3a0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (const, 0x845ded, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55f3a4 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x55f3a4 | 19 |
| expr_39 | ExprNode | None (ram, 0x55f3b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55f3a8 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x55f3ac | 21 |
| expr_43 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_44 | StmtNode | call | 0x55f3b0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x55f3b8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55f3b8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | return | 0x55f3c0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x55f3c0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55f368 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55f368 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55f368 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x55f368 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55f370 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 5 | 0x55f37c | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000035, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000035, 8) | inferred |
| 6 | 0x55f37c | (unique, 0x10000035, 8) = copy((const, 0x845bd6, 8)) | (unique, 0x10000035, 8) | (const, 0x845bd6, 8) | inferred |
| 7 | 0x55f380 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x55f380 | if ((unique, 0x31600, 1)) goto (ram, 0x55f390, 1) |  | (ram, 0x55f390, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x55f384 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x55f384 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x55f384 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55f384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x2, 8) | inferred |
| 13 | 0x55f388 | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 14 | 0x55f38c | branch((ram, 0x55f3ac, 1)) |  | (ram, 0x55f3ac, 1) | inferred |
| 15 | 0x55f394 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x55f3a0 | (register, 0x4000, 8) = (ram, 0x31d0f0, 8)((register, 0x4000, 8), (unique, 0x10000045, 8)) | (register, 0x4000, 8) | (ram, 0x31d0f0, 8), (register, 0x4000, 8), (unique, 0x10000045, 8) | inferred |
| 17 | 0x55f3a0 | (unique, 0x10000045, 8) = copy((const, 0x845ded, 8)) | (unique, 0x10000045, 8) | (const, 0x845ded, 8) | inferred |
| 18 | 0x55f3a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x55f3a4 | if ((unique, 0x31600, 1)) goto (ram, 0x55f3b4, 1) |  | (ram, 0x55f3b4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x55f3a8 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x55f3ac | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 22 | 0x55f3b0 | (ram, 0x31a940, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x31a940, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 23 | 0x55f3b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x55f3b8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x55f3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x55f3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55f358\n0x55f380"]
    BB1["Block 1\n0x55f390\n0x55f3a4"]
    BB2["Block 2\n0x55f3b4\n0x55f3c0"]
    BB3["Block 3\n0x55f3a8\n0x55f3a8"]
    BB4["Block 4\n0x55f384\n0x55f38c"]
    BB5["Block 5\n0x55f3ac\n0x55f3c0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55f358 | 0x55f380 | 0 | 2 |
| 1 | 0x55f390 | 0x55f3a4 | 1 | 2 |
| 2 | 0x55f3b4 | 0x55f3c0 | 1 | 0 |
| 3 | 0x55f3a8 | 0x55f3a8 | 1 | 1 |
| 4 | 0x55f384 | 0x55f38c | 1 | 1 |
| 5 | 0x55f3ac | 0x55f3c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55f358\n0x55f383"]
    BB1["Block 1\n0x55f384\n0x55f38f"]
    BB2["Block 2\n0x55f390\n0x55f3a7"]
    BB3["Block 3\n0x55f3a8\n0x55f3ab"]
    BB4["Block 4\n0x55f3ac\n0x55f3b3"]
    BB5["Block 5\n0x55f3b4\n0x55f3c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55f358 | 0x55f383 | 11 |
| 1 | 0x55f384 | 0x55f38f | 3 |
| 2 | 0x55f390 | 0x55f3a7 | 6 |
| 3 | 0x55f3a8 | 0x55f3ab | 1 |
| 4 | 0x55f3ac | 0x55f3b3 | 2 |
| 5 | 0x55f3b4 | 0x55f3c3 | 4 |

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
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x31d0f0, 8) |
| call_arg | callee: (ram, 0x31a940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HideDamagedAtomicCB["HideDamagedAtomicCB"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    HideDamagedAtomicCB -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    HideDamagedAtomicCB -->|"call"| strstr_callee
    GetFrameNodeName_callee["GetFrameNodeName"]
    HideDamagedAtomicCB -->|"call"| GetFrameNodeName_callee
    strstr_callee["strstr"]
    HideDamagedAtomicCB -->|"call"| strstr_callee
    SetAtomicFlag_callee["SetAtomicFlag"]
    HideDamagedAtomicCB -->|"call"| SetAtomicFlag_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f370` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f37c` | No | Yes | strstr |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x55f394` | No | Yes | GetFrameNodeName |
| `strstr` | `<EXTERNAL>` | `0x31d0f0` | `0x55f3a0` | No | Yes | strstr |
| `SetAtomicFlag` | `CVisibilityPlugins` | `0x31a940` | `0x55f3b0` | No | Yes | SetAtomicFlag |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8759c0` | — | — | INDIRECTION | No | Yes |
| `0x8c4528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::HideDamagedAtomicCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
