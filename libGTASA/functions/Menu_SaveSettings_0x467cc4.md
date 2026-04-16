# Function: `Menu_SaveSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467cc4` |
| **Signature** | `void Menu_SaveSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x467cc4` .. `0x467d9f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:172
DWARF DIE: 2e568f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467cc4
 * Signature: void Menu_SaveSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: SaveToFile @ 0x32a350 | MobileSettings
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:172
   DWARF DIE: 2e568f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Menu_SaveSettings(void)

{
  u_native id;
  FxQuality_e local_14;
  
                    /* Unresolved local var: u_native fid@[???] */
  CFileMgr::SetDirMyDocuments();
  id = CFileMgr::OpenFile("gta_sa.set","w+b");
  if (id != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: FxQuality_e SavedFxQuality@[???]
                       Begin: inline void Menu_WriteSetting<const_int>(u_native handle, int * value,
                       int32 count) */
    CFileMgr::Write(id,"\b",4);
                    /* Begin: inline void Menu_WriteSetting<float>(u_native handle, float * value,
                       int32 count) */
    CFileMgr::Write(id,(char *)&CCamera::m_fMouseAccelHorzntl,4);
                    /* Begin: inline void Menu_WriteSetting<bool>(u_native handle, bool * value,
                       int32 count) */
    CFileMgr::Write(id,&MousePointerStateHelper.m_bUpAndDownInverted,1);
                    /* Begin: inline void Menu_WriteSetting<bool>(u_native handle, bool * value,
                       int32 count) */
    CFileMgr::Write(id,&CVehicle::m_bEnableMouseSteering,1);
                    /* Begin: inline void Menu_WriteSetting<bool>(u_native handle, bool * value,
                       int32 count) */
    CFileMgr::Write(id,&CVehicle::m_bEnableMouseFlying,1);
    local_14 = Fx_c::GetFxQuality(&g_fx);
                    /* Begin: inline void Menu_WriteSetting<FxQuality_e>(u_native handle,
                       FxQuality_e * value, int32 count) */
    CFileMgr::Write(id,(char *)&local_14,4);
    MobileSettings::SaveToFile(id);
    CFileMgr::CloseFile(id);
  }
  CFileMgr::SetDir("");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467cd0` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 1 | `0x467cd0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x467ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8)` | Direct function call |
| 3 | `0x467ce4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x467ce4` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x83b394, 8)` | Direct copy/assignment of a value |
| 5 | `0x467ce4` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x83b39f, 8)` | Direct copy/assignment of a value |
| 6 | `0x467cec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x467cec` | **CBRANCH** | `` | `(ram, 0x467d88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x467d00` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (...` | Direct function call |
| 9 | `0x467d00` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x83b390, 8)` | Direct copy/assignment of a value |
| 10 | `0x467d14` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8), (...` | Direct function call |
| 11 | `0x467d14` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcbb680, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x467d14` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 13 | `0x467d2c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8), (...` | Direct function call |
| 14 | `0x467d2c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xd1de3c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x467d2c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x467d40` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (...` | Direct function call |
| 17 | `0x467d40` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xdb3092, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x467d54` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8), (...` | Direct function call |
| 19 | `0x467d54` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xdb3093, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x467d60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x10000095, 8)` | Direct function call |
| 21 | `0x467d60` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x467d68` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x467d74` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8), (...` | Direct function call |
| 24 | `0x467d74` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x467d74` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x467d7c` | **CALL** | `` | `(ram, 0x32a350, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x467d7c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x467d84` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x467d84` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x467d88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x467d90` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000008d, 8)` | Direct function call |
| 32 | `0x467d90` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x467d90` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 34 | `0x467d9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (register, 0x4000, 4) | ? | — | 90 | 335 | 245 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 327 | 327 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 327 | 328 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 328 | 339 | 11 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 335 | 336 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 336 | 337 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 337 | 339 | 2 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 338 | 339 | 1 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 338 | 338 | 0 |
| id | (register, 0x4000, 8) | ? | — | 35 | 104 | 69 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | 0x467d88 | INDIRECT@0x467d90 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467cc4 | — |
| block_1 | BlockNode | B1 | 0x467cf0 | — |
| block_2 | BlockNode | B2 | 0x467d88 | — |
| stmt_0 | StmtNode | call | 0x467cd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x467cd0 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | call | 0x467ce4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000007d, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x467ce4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x467ce4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007d, 8) (const, 0x83b394, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x467ce4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000085, 8) (const, 0x83b39f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x467cec | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x467cec | 7 |
| expr_15 | ExprNode | None (ram, 0x467d88, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x467d00 | 8 |
| expr_17 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000075, 8), (con... | — | — |
| stmt_18 | StmtNode | assignment | 0x467d00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000075, 8) (const, 0x83b390, 8) | — | — |
| stmt_20 | StmtNode | call | 0x467d14 | 10 |
| expr_21 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8), (con... | — | — |
| stmt_22 | StmtNode | assignment | 0x467d14 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcbb680, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x467d14 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_26 | StmtNode | call | 0x467d2c | 13 |
| expr_27 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8), (con... | — | — |
| stmt_28 | StmtNode | assignment | 0x467d2c | 14 |
| expr_29 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xd1de3c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x467d2c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | call | 0x467d40 | 16 |
| expr_33 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8), (con... | — | — |
| stmt_34 | StmtNode | assignment | 0x467d40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xdb3092, 8) | — | — |
| stmt_36 | StmtNode | call | 0x467d54 | 18 |
| expr_37 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8), (con... | — | — |
| stmt_38 | StmtNode | assignment | 0x467d54 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xdb3093, 8) | — | — |
| stmt_40 | StmtNode | call | 0x467d60 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x10000095, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x467d60 | 21 |
| expr_43 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x467d68 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_46 | StmtNode | call | 0x467d74 | 23 |
| expr_47 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x467d74 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x62, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x467d74 | 25 |
| expr_51 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | call | 0x467d7c | 26 |
| expr_53 | ExprNode | None (ram, 0x32a350, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x467d7c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | call | 0x467d84 | 28 |
| expr_57 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x467d84 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x68, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x467d88 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | call | 0x467d90 | 31 |
| expr_63 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x467d90 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x72, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x467d90 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_68 | StmtNode | return | 0x467d9c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467cd0 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 1 | 0x467cd0 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x11, 4) | inferred |
| 2 | 0x467ce4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000007d, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8) | inferred |
| 3 | 0x467ce4 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x23, 4) | inferred |
| 4 | 0x467ce4 | (unique, 0x1000007d, 8) = copy((const, 0x83b394, 8)) | (unique, 0x1000007d, 8) | (const, 0x83b394, 8) | inferred |
| 5 | 0x467ce4 | (unique, 0x10000085, 8) = copy((const, 0x83b39f, 8)) | (unique, 0x10000085, 8) | (const, 0x83b39f, 8) | inferred |
| 6 | 0x467cec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x467cec | if ((unique, 0x31600, 1)) goto (ram, 0x467d88, 1) |  | (ram, 0x467d88, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x467d00 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x10000075, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000075, 8),... | inferred |
| 9 | 0x467d00 | (unique, 0x10000075, 8) = copy((const, 0x83b390, 8)) | (unique, 0x10000075, 8) | (const, 0x83b390, 8) | inferred |
| 10 | 0x467d14 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000d5, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000d5, 8),... | inferred |
| 11 | 0x467d14 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb680, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcbb680, 8) | inferred |
| 12 | 0x467d14 | (unique, 0x100000d5, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000009d, 8) | inferred |
| 13 | 0x467d2c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000ad, 8), (const, 0x1, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000ad, 8),... | inferred |
| 14 | 0x467d2c | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de3c, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xd1de3c, 8) | inferred |
| 15 | 0x467d2c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x1, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x1, 8) | inferred |
| 16 | 0x467d40 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000b5, 8), (const, 0x1, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000b5, 8),... | inferred |
| 17 | 0x467d40 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3092, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xdb3092, 8) | inferred |
| 18 | 0x467d54 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000bd, 8), (const, 0x1, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000bd, 8),... | inferred |
| 19 | 0x467d54 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3093, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xdb3093, 8) | inferred |
| 20 | 0x467d60 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x10000095, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x10000095, 8) | inferred |
| 21 | 0x467d60 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 22 | 0x467d68 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 23 | 0x467d74 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x100000dd, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8),... | inferred |
| 24 | 0x467d74 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x62, 4) | inferred |
| 25 | 0x467d74 | (unique, 0x100000dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x467d7c | (ram, 0x32a350, 8)((register, 0x4000, 8)) |  | (ram, 0x32a350, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x467d7c | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x65, 4) | inferred |
| 28 | 0x467d84 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x467d84 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x68, 4) | inferred |
| 30 | 0x467d88 | (stack, 0xffffffffffffffec, 4) = phi((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 31 | 0x467d90 | (ram, 0x319540, 8)((unique, 0x1000008d, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000008d, 8) | inferred |
| 32 | 0x467d90 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x72, 4) | inferred |
| 33 | 0x467d90 | (unique, 0x1000008d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000008d, 8) | (const, 0x856ffd, 8) | inferred |
| 34 | 0x467d9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x467cc4\n0x467cec"]
    BB1["Block 1\n0x467cf0\n0x467d84"]
    BB2["Block 2\n0x467d88\n0x467d9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467cc4 | 0x467cec | 0 | 2 |
| 1 | 0x467cf0 | 0x467d84 | 1 | 1 |
| 2 | 0x467d88 | 0x467d9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x467cc4\n0x467cef"]
    BB1["Block 1\n0x467cf0\n0x467d87"]
    BB2["Block 2\n0x467d88\n0x467d9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467cc4 | 0x467cef | 11 |
| 1 | 0x467cf0 | 0x467d87 | 38 |
| 2 | 0x467d88 | 0x467d9f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32a350, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_SaveSettings["Menu_SaveSettings"]
    Menu_SaveSettings_caller["Menu_SaveSettings"]
    Menu_SaveSettings_caller --> Menu_SaveSettings
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    Menu_SaveSettings -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    Menu_SaveSettings -->|"call"| OpenFile_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    GetFxQuality_callee["GetFxQuality"]
    Menu_SaveSettings -->|"call"| GetFxQuality_callee
    Write_callee["Write"]
    Menu_SaveSettings -->|"call"| Write_callee
    SaveToFile_callee["SaveToFile"]
    Menu_SaveSettings -->|"call"| SaveToFile_callee
    CloseFile_callee["CloseFile"]
    Menu_SaveSettings -->|"call"| CloseFile_callee
    SetDir_callee["SetDir"]
    Menu_SaveSettings -->|"call"| SetDir_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_SaveSettings` | `—` | `0x32f370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x467cd0` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x467ce4` | No | Yes | OpenFile |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d00` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d14` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d2c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d40` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d54` | No | Yes | Write |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x467d60` | No | Yes | GetFxQuality |
| `Write` | `CFileMgr` | `0x31d510` | `0x467d74` | No | Yes | Write |
| `SaveToFile` | `MobileSettings` | `0x32a350` | `0x467d7c` | No | Yes | SaveToFile |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x467d84` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x467d90` | No | Yes | SetDir |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a68` | — | — | DATA | No | Yes |
| `0x32f37c` | Menu_SaveSettings | — | COMPUTED_CALL | Yes | Yes |
| `0x86ef90` | — | — | INDIRECTION | No | Yes |
| `0x8a92e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Menu_SaveSettings | — | WRITE | Yes | Yes |
