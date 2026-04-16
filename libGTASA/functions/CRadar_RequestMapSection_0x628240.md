# Function: `RequestMapSection`

> **Qualified Name:** `CRadar::RequestMapSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628240` |
| **Signature** | `void RequestMapSection(int32 x, int32 y)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x628240` .. `0x6282f3` |

## Function Metadata

**Comment:**

Radar.cpp:3171
DWARF DIE: b2c781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628240
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void RequestMapSection(int32 x, int32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:3171
   DWARF DIE: b2c781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::RequestMapSection(int32 x,int32 y)

{
  int param3;
  long lVar1;
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar2;
  char acStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* Begin: inline bool ClipRadarTileCoords(int32 * x, int32 * y) */
  if (((uint)x < 0xc) && ((uint)y < 0xc)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 tex@[???] */
    param3 = x + y * 0xc;
    if (gRadarTextures[param3] == (RwTexture *)0x0) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: char[32] name@[DW_OP_breg31(sp): +8] */
      toRegister = TextureDatabaseRuntime::GetDatabase("gta3");
      TextureDatabaseRuntime::Register(toRegister);
      snprintf(acStack_58,0x20,"radar%02d",param3);
      pRVar2 = TextureDatabaseRuntime::GetTexture(acStack_58);
      gRadarTextures[param3] = pRVar2;
      pRVar2->refCount = pRVar2->refCount + 1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628254` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x628258` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x628258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x628258` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 4 | `0x628264` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000a9, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 5 | `0x628264` | **CBRANCH** | `` | `(ram, 0x6282cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x628264` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 7 | `0x62826c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ad, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 8 | `0x62826c` | **CBRANCH** | `` | `(ram, 0x6282cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62826c` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x62827c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Integer multiplication |
| 11 | `0x62827c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 12 | `0x628280` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x628280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x628280` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x628280` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x628284` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x628284` | **CBRANCH** | `` | `(ram, 0x6282cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x628290` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x628294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000051, 8)` | Direct function call |
| 20 | `0x628294` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x628294` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x83adb8, 8)` | Direct copy/assignment of a value |
| 22 | `0x628298` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x628298` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6282a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6282b0` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique, ...` | Direct function call |
| 26 | `0x6282b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6282b0` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x854a93, 8)` | Direct copy/assignment of a value |
| 28 | `0x6282b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6282b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x6282b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6282bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 32 | `0x6282bc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xd21090, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6282bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6282c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6282c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6282c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x6282c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 38 | `0x6282c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6282cc` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 40 | `0x6282cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6282cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6282cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 43 | `0x6282d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 44 | `0x6282d8` | **CBRANCH** | `` | `(ram, 0x6282f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6282ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x6282f0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 47 | `0x6282f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 48 | `0x6282f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x1000002d, 8) | ? | — | 23 | 185 | 162 |
| param3 | (unique, 0x51400, 4) | ? | — | 62 | 102 | 40 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 111 | 382 | 271 |
| toRegister | (register, 0x4000, 8) | ? | — | 81 | 83 | 2 |
| y | (register, 0x4008, 4) | ? | — | 59 | 385 | 326 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 338 | 314 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 333 | 334 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 334 | 335 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 335 | 336 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 336 | 338 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 138 | 338 | 200 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 337 | 337 | 0 |
| x | (register, 0x4000, 4) | ? | — | 62 | 384 | 322 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x6282cc | INT_EQUAL@0x6282d4, INDIRECT@0x6282f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628240 | — |
| block_1 | BlockNode | B1 | 0x628268 | — |
| block_2 | BlockNode | B2 | 0x628270 | — |
| block_3 | BlockNode | B3 | 0x628288 | — |
| block_4 | BlockNode | B4 | 0x6282cc | — |
| block_5 | BlockNode | B5 | 0x6282f0 | — |
| block_6 | BlockNode | B6 | 0x6282dc | — |
| stmt_0 | StmtNode | call | 0x628254 | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x628258 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x628258 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x628258 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x628264 | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000a9, 4), (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x628264 | 5 |
| expr_11 | ExprNode | None (ram, 0x6282cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x628264 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a9, 4) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62826c | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ad, 4), (const, 0xc, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x62826c | 8 |
| expr_17 | ExprNode | None (ram, 0x6282cc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62826c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ad, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62827c | 10 |
| expr_21 | ExprNode | (unique, 0x51200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62827c | 11 |
| expr_23 | ExprNode | (unique, 0x51400, 4) (register, 0x4000, 4), (unique, 0x51200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628280 | 12 |
| expr_25 | ExprNode | (unique, 0xb700, 8) (unique, 0x51400, 4) | — | — |
| stmt_26 | StmtNode | load | 0x628280 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x628280 | 14 |
| expr_29 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x628280 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | assignment | 0x628284 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x628284 | 17 |
| expr_35 | ExprNode | None (ram, 0x6282cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x628290 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (unique, 0x51400, 4) | — | — |
| stmt_38 | StmtNode | call | 0x628294 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000051, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x628294 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x51, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x628294 | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 8) (const, 0x83adb8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x628298 | 22 |
| expr_45 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x628298 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6282a4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6282b0 | 25 |
| expr_51 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x6282b0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x66, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6282b0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 8) (const, 0x854a93, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6282b4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6282b8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6282b8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | store | 0x6282bc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6282bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xd21090, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6282bc | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x6282c0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6282c0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6282c4 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6282c8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6282c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6282cc | 39 |
| expr_79 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6282cc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6282cc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (register, 0x4040, 8), ... | — | — |
| stmt_84 | StmtNode | assignment | 0x6282cc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6282d4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6282d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6282f0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | return | 0x6282ec | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6282f0 | 46 |
| expr_93 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_94 | StmtNode | return | 0x6282f0 | 47 |
| expr_95 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6282f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628254 | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x628258 | (unique, 0x100000a1, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000a1, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x628258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x628258 | (unique, 0xc200, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8) | inferred |
| 4 | 0x628264 | (unique, 0x1d00, 1) = int_less((unique, 0x100000a9, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000a9, 4), (const, 0xc, 4) | inferred |
| 5 | 0x628264 | if ((unique, 0x1d00, 1)) goto (ram, 0x6282cc, 1) |  | (ram, 0x6282cc, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x628264 | (unique, 0x100000a9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000a9, 4) | (register, 0x4000, 4) | inferred |
| 7 | 0x62826c | (unique, 0x1d00, 1) = int_less((unique, 0x100000ad, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000ad, 4), (const, 0xc, 4) | inferred |
| 8 | 0x62826c | if ((unique, 0x1d00, 1)) goto (ram, 0x6282cc, 1) |  | (ram, 0x6282cc, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x62826c | (unique, 0x100000ad, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000ad, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x62827c | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 11 | 0x62827c | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 12 | 0x628280 | (unique, 0xb700, 8) = int_sext((unique, 0x51400, 4)) | (unique, 0xb700, 8) | (unique, 0x51400, 4) | inferred |
| 13 | 0x628280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x628280 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 15 | 0x628280 | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 16 | 0x628284 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x628284 | if ((unique, 0x31400, 1)) goto (ram, 0x6282cc, 1) |  | (ram, 0x6282cc, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x628290 | (register, 0x4098, 8) = int_sext((unique, 0x51400, 4)) | (register, 0x4098, 8) | (unique, 0x51400, 4) | inferred |
| 19 | 0x628294 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000051, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000051, 8) | inferred |
| 20 | 0x628294 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x51, 4) | inferred |
| 21 | 0x628294 | (unique, 0x10000051, 8) = copy((const, 0x83adb8, 8)) | (unique, 0x10000051, 8) | (const, 0x83adb8, 8) | inferred |
| 22 | 0x628298 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x628298 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x53, 4) | inferred |
| 24 | 0x6282a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 25 | 0x6282b0 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x20, 8), (unique, 0x10000059, 8), (unique, 0x51400, 4)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x20, 8), (unique... | inferred |
| 26 | 0x6282b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x66, 4) | inferred |
| 27 | 0x6282b0 | (unique, 0x10000059, 8) = copy((const, 0x854a93, 8)) | (unique, 0x10000059, 8) | (const, 0x854a93, 8) | inferred |
| 28 | 0x6282b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 29 | 0x6282b8 | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x6282b8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6f, 4) | inferred |
| 31 | 0x6282bc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 32 | 0x6282bc | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xd21090, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xd21090, 8) | inferred |
| 33 | 0x6282bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6282c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6282c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 36 | 0x6282c4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 37 | 0x6282c8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 38 | 0x6282c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 39 | 0x6282cc | (unique, 0x100000b1, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100000b1, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 40 | 0x6282cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6282cc | (stack, 0xffffffffffffffc8, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 42 | 0x6282cc | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 43 | 0x6282d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 44 | 0x6282d8 | if ((register, 0x108, 1)) goto (ram, 0x6282f0, 1) |  | (ram, 0x6282f0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6282ec | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x6282f0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 47 | 0x6282f0 | return  |  | (const, 0x1, 4) | inferred |
| 48 | 0x6282f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xa9, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x628240\n0x628264"]
    BB1["Block 1\n0x628268\n0x62826c"]
    BB2["Block 2\n0x628270\n0x628284"]
    BB3["Block 3\n0x628288\n0x6282c8"]
    BB4["Block 4\n0x6282cc\n0x6282d8"]
    BB5["Block 5\n0x6282f0\n0x6282f0"]
    BB6["Block 6\n0x6282dc\n0x6282ec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628240 | 0x628264 | 0 | 2 |
| 1 | 0x628268 | 0x62826c | 1 | 2 |
| 2 | 0x628270 | 0x628284 | 1 | 2 |
| 3 | 0x628288 | 0x6282c8 | 1 | 1 |
| 4 | 0x6282cc | 0x6282d8 | 4 | 2 |
| 5 | 0x6282f0 | 0x6282f0 | 1 | 0 |
| 6 | 0x6282dc | 0x6282ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x628240\n0x628267"]
    BB1["Block 1\n0x628268\n0x62826f"]
    BB2["Block 2\n0x628270\n0x628287"]
    BB3["Block 3\n0x628288\n0x6282af"]
    BB4["Block 4\n0x6282b0\n0x6282cb"]
    BB5["Block 5\n0x6282cc\n0x6282db"]
    BB6["Block 6\n0x6282dc\n0x6282ef"]
    BB7["Block 7\n0x6282f0\n0x6282f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628240 | 0x628267 | 10 |
| 1 | 0x628268 | 0x62826f | 2 |
| 2 | 0x628270 | 0x628287 | 6 |
| 3 | 0x628288 | 0x6282af | 10 |
| 4 | 0x6282b0 | 0x6282cb | 7 |
| 5 | 0x6282cc | 0x6282db | 4 |
| 6 | 0x6282dc | 0x6282ef | 5 |
| 7 | 0x6282f0 | 0x6282f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RequestMapSection["RequestMapSection"]
    RequestMapSection_caller["RequestMapSection"]
    RequestMapSection_caller --> RequestMapSection
    None_callee[""]
    RequestMapSection -->|"call"| None_callee
    GetDatabase_callee["GetDatabase"]
    RequestMapSection -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    RequestMapSection -->|"call"| Register_callee
    snprintf_callee["snprintf"]
    RequestMapSection -->|"call"| snprintf_callee
    GetTexture_callee["GetTexture"]
    RequestMapSection -->|"call"| GetTexture_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RequestMapSection -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestMapSection` | `CRadar` | `0x3193d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x628254` | No | No |  |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x628294` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x628298` | No | Yes | Register |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x6282b0` | No | Yes | snprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x6282b8` | No | Yes | GetTexture |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6282f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da98` | — | — | DATA | No | Yes |
| `0x3193dc` | CRadar::RequestMapSection | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a520` | — | — | INDIRECTION | No | Yes |
| `0x8d7c10` | — | — | DATA | No | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

