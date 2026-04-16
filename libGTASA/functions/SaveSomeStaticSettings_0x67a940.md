# Function: `SaveSomeStaticSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a940` |
| **Signature** | `void SaveSomeStaticSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x67a940` .. `0x67a9bb` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1771
DWARF DIE: ceaa2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67a940
 * Signature: void SaveSomeStaticSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: float * | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* savegame_overlay.cpp:1771
   DWARF DIE: ceaa2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SaveSomeStaticSettings(void)

{
  float *pfVar1;
  
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar1 = malloc(4);
  *pfVar1 = CCarCtrl::CarDensityMultiplier;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar1,4);
  free(pfVar1);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(&CCarCtrl::bAllowEmergencyServicesToBeCreated,1);
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
  pfVar1 = malloc(4);
  *pfVar1 = CPopulation::PedDensityMultiplier;
  CGenericGameStorage::_SaveDataToWorkBuffer(pfVar1,4);
  free(pfVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67a950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x67a950` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67a950` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67a968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95ebf4, 4)` | Store value to memory address |
| 4 | `0x67a968` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67a968` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67a96c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x67a96c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67a96c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67a974` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x67a974` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67a974` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67a984` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x1000003f, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x67a984` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67a984` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67a984` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x95ebfc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x67a98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 17 | `0x67a98c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67a98c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x67a9a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x98c45c, 4)` | Store value to memory address |
| 20 | `0x67a9a4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67a9a4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67a9a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 23 | `0x67a9a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67a9a8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67a9b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x67a9b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x67a9b8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67a9b8` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 29 | `0x67a9b8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67a9b8` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (register, 0x4000, 8) | ? | — | 18 | 33 | 15 |
| pfVar1 | (register, 0x4000, 8) | ? | — | 42 | 65 | 23 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67a940 | — |
| stmt_0 | StmtNode | call | 0x67a950 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67a950 | 1 |
| expr_3 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67a950 | 2 |
| expr_5 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | store | 0x67a968 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95ebf4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67a968 | 4 |
| expr_9 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67a968 | 5 |
| expr_11 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | call | 0x67a96c | 6 |
| expr_13 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67a96c | 7 |
| expr_15 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67a96c | 8 |
| expr_17 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | call | 0x67a974 | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67a974 | 10 |
| expr_21 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67a974 | 11 |
| expr_23 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | call | 0x67a984 | 12 |
| expr_25 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x1000003f, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67a984 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67a984 | 14 |
| expr_29 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67a984 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x95ebfc, 8) | — | — |
| stmt_32 | StmtNode | call | 0x67a98c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67a98c | 17 |
| expr_35 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67a98c | 18 |
| expr_37 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | store | 0x67a9a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x98c45c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67a9a4 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67a9a4 | 21 |
| expr_43 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | call | 0x67a9a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67a9a8 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x36, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67a9a8 | 24 |
| expr_49 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x36, 4) | — | — |
| stmt_50 | StmtNode | call | 0x67a9b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x67a9b8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67a9b8 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67a9b8 | 28 |
| expr_57 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67a9b8 | 29 |
| expr_59 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67a9b8 | 30 |
| expr_61 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67a950 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x67a950 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x12, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x12, 4) | inferred |
| 2 | 0x67a950 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x12, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x12, 4) | inferred |
| 3 | 0x67a968 | *((register, 0x4000, 8)) = (ram, 0x95ebf4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x95ebf4, 4) | exact |
| 4 | 0x67a968 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1c, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x67a968 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1c, 4) | inferred |
| 6 | 0x67a96c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 7 | 0x67a96c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x1e, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x1e, 4) | inferred |
| 8 | 0x67a96c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x1e, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x1e, 4) | inferred |
| 9 | 0x67a974 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x67a974 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x21, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x21, 4) | inferred |
| 11 | 0x67a974 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x21, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x21, 4) | inferred |
| 12 | 0x67a984 | (ram, 0x32eaa0, 8)((unique, 0x1000003f, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x1000003f, 8), (const, 0x1, 4) | inferred |
| 13 | 0x67a984 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x27, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x27, 4) | inferred |
| 14 | 0x67a984 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x27, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x27, 4) | inferred |
| 15 | 0x67a984 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x95ebfc, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x95ebfc, 8) | inferred |
| 16 | 0x67a98c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 17 | 0x67a98c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x2a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x67a98c | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x2a, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x2a, 4) | inferred |
| 19 | 0x67a9a4 | *((register, 0x4000, 8)) = (ram, 0x98c45c, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0x98c45c, 4) | exact |
| 20 | 0x67a9a4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x34, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x34, 4) | inferred |
| 21 | 0x67a9a4 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x34, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x34, 4) | inferred |
| 22 | 0x67a9a8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 23 | 0x67a9a8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x36, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x36, 4) | inferred |
| 24 | 0x67a9a8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x36, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x36, 4) | inferred |
| 25 | 0x67a9b8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x67a9b8 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x67a9b8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x41, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x41, 4) | inferred |
| 28 | 0x67a9b8 | (ram, 0x95ebf4, 4) = copy((ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4) | inferred |
| 29 | 0x67a9b8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x41, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x41, 4) | inferred |
| 30 | 0x67a9b8 | (ram, 0x98c45c, 4) = copy((ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67a940\n0x67a9b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a940 | 0x67a9b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67a940\n0x67a9bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67a940 | 0x67a9bb | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveSomeStaticSettings["SaveSomeStaticSettings"]
    malloc_callee["malloc"]
    SaveSomeStaticSettings -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveSomeStaticSettings -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveSomeStaticSettings -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveSomeStaticSettings -->|"call"| _SaveDataToWorkBuffer_callee
    malloc_callee["malloc"]
    SaveSomeStaticSettings -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    SaveSomeStaticSettings -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    SaveSomeStaticSettings -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a950` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a96c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a974` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a984` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67a98c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67a9a8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67a9b8` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c070` | — | — | INDIRECTION | No | Yes |
| `0x8df408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SaveSomeStaticSettings | — | WRITE | Yes | Yes |
