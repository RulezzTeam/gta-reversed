# Function: `EmuShader`

> **Qualified Name:** `EmuShader::EmuShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353e50` |
| **Signature** | `void EmuShader(EmuShader * this, uint flags)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x353e50` .. `0x353eeb` |

## Function Metadata

**Comment:**

ImplShader.cpp:278
DWARF DIE: 615d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EmuShader(EmuShader * this, uint flags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353e50
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void EmuShader(EmuShader * this, uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * CALLEE: RegisterShader @ 0x322e10 | (global)
 * TYPE: char * | char
 * TYPE: RQShader * | RQShader
 * TYPE: EmuShader * | EmuShader
 * TYPE: uint | uint
 */

/* ImplShader.cpp:278
   DWARF DIE: 615d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EmuShader(EmuShader * this, uint flags) */

void __thiscall EmuShader::EmuShader(EmuShader *this,uint flags)

{
  uint uVar1;
  char *pSource;
  char *vSource;
  RQShader *pRVar2;
  char *local_38;
  char *local_28;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: char * vertexSource@[???]
                       Unresolved local var: char * pixelSource@[???] */
  this->programFlags = flags;
  this->nextShader = (EmuShader *)0x0;
  RQShader::BuildSource(flags,&local_28,&local_38);
  uVar1 = HashString(local_28);
  this->pCodeHash = uVar1;
  uVar1 = HashString(local_38);
  this->vCodeHash = uVar1;
  pSource = strdup(local_28);
  vSource = strdup(local_38);
  pRVar2 = RQCreateShader(pSource,vSource,flags);
  this->shader = pRVar2;
  this->ownsShader = true;
  RegisterShader(flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x353e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x353e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x353e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x353e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x353e7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x353e80` | **CALL** | `` | `(ram, 0x3251e0, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 7 | `0x353e80` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x353e80` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x353e88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 10 | `0x353e88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x353e88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x353e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 13 | `0x353e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x353e94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 15 | `0x353e94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x353e94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x353e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 18 | `0x353e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x353ea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 20 | `0x353ea0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x353eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8)` | Direct function call |
| 22 | `0x353ec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 23 | `0x353ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x353ec4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x353ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x353ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x353ed4` | **CALL** | `` | `(ram, 0x322e10, 8), (register, 0x4008, 4)` | Direct function call |
| 28 | `0x353ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 229 | 229 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 49 | 230 | 181 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 230 | 231 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 61 | 231 | 170 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 215 | 215 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 215 | 216 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 55 | 217 | 162 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 217 | 218 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 67 | 218 | 151 |
| pSource | (register, 0x4000, 8) | ? | — | 61 | 72 | 11 |
| vSource | (register, 0x4000, 8) | ? | — | 67 | 72 | 5 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 72 | 74 | 2 |
| this | (register, 0x4000, 8) | ? | — | 266 | 271 | 5 |
| flags | (register, 0x4008, 4) | ? | — | 40 | 81 | 41 |
| uVar1 | (register, 0x4000, 4) | ? | — | 49 | 51 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 55 | 57 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | EmuShader * | 1 |
| flags | uint | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 38

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353e50 | — |
| stmt_0 | StmtNode | assignment | 0x353e6c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x353e70 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x353e78 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x353e78 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x353e7c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x353e7c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x353e80 | 6 |
| expr_13 | ExprNode | None (ram, 0x3251e0, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (unique... | — | — |
| stmt_14 | StmtNode | assignment | 0x353e80 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x353e80 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | call | 0x353e88 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x353e88 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x353e88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | store | 0x353e8c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x353e8c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x353e94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x353e94 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x353e94 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | store | 0x353e98 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x353e98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | call | 0x353ea0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x353ea0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | call | 0x353eb0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x353ec0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | store | 0x353ec4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x353ec4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x353ed0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x353ed0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x353ed4 | 27 |
| expr_55 | ExprNode | None (ram, 0x322e10, 8), (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | return | 0x353ee8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353e6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 1 | 0x353e70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x353e78 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x353e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x353e7c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x353e7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x353e80 | (ram, 0x3251e0, 8)((register, 0x4008, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3251e0, 8), (register, 0x4008, 4), (unique, 0x23700, 8), (u... | inferred |
| 7 | 0x353e80 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x353e80 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x353e88 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 10 | 0x353e88 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x31, 4) | inferred |
| 11 | 0x353e88 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x31, 4) | inferred |
| 12 | 0x353e8c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 13 | 0x353e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x353e94 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 15 | 0x353e94 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x37, 4) | inferred |
| 16 | 0x353e94 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | inferred |
| 17 | 0x353e98 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 18 | 0x353e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x353ea0 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x353ea0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3d, 4) | inferred |
| 21 | 0x353eb0 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffc8, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x353ec0 | (register, 0x4000, 8) = (ram, 0x31e760, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x353ec4 | *((unique, 0x10000077, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x4000, 8) | exact |
| 24 | 0x353ec4 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x353ed0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 26 | 0x353ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x353ed4 | (ram, 0x322e10, 8)((register, 0x4008, 4)) |  | (ram, 0x322e10, 8), (register, 0x4008, 4) | inferred |
| 28 | 0x353ee8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353e50\n0x353ee8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353e50 | 0x353ee8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353e50\n0x353eeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353e50 | 0x353eeb | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | EmuShader * |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3251e0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31e760, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322e10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EmuShader["EmuShader"]
    BuildSource_callee["BuildSource"]
    EmuShader -->|"call"| BuildSource_callee
    HashString_callee["HashString"]
    EmuShader -->|"call"| HashString_callee
    HashString_callee["HashString"]
    EmuShader -->|"call"| HashString_callee
    strdup_callee["strdup"]
    EmuShader -->|"call"| strdup_callee
    strdup_callee["strdup"]
    EmuShader -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    EmuShader -->|"call"| RQCreateShader_callee
    RegisterShader_callee["RegisterShader"]
    EmuShader -->|"call"| RegisterShader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x353e80` | No | Yes | BuildSource |
| `HashString` | `—` | `0x31d100` | `0x353e88` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x353e94` | No | Yes | HashString |
| `strdup` | `—` | `0x31a9a0` | `0x353ea0` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x353eb0` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x353ec0` | No | Yes | RQCreateShader |
| `RegisterShader` | `—` | `0x322e10` | `0x353ed4` | No | Yes | RegisterShader |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867950` | — | — | INDIRECTION | No | Yes |
| `0x88b108` | — | — | DATA | No | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

