# Function: `Recompile`

> **Qualified Name:** `EmuShader::Recompile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353dd0` |
| **Signature** | `void Recompile(EmuShader * this)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x353dd0` .. `0x353e4f` |

## Function Metadata

**Comment:**

ImplShader.cpp:335
DWARF DIE: 6159e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Recompile(EmuShader * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353dd0
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void Recompile(EmuShader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * TYPE: char * | char
 * TYPE: RQShader * | RQShader
 * TYPE: EmuShader * | EmuShader
 * TYPE: uint | uint
 */

/* ImplShader.cpp:335
   DWARF DIE: 6159e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Recompile(EmuShader * this) */

void __thiscall EmuShader::Recompile(EmuShader *this)

{
  uint uVar1;
  char *pSource;
  char *vSource;
  RQShader *pRVar2;
  char *local_30;
  char *local_28;
  
                    /* Unresolved local var: char * vertexSource@[???]
                       Unresolved local var: char * pixelSource@[???] */
  RQShader::BuildSource(this->programFlags,&local_28,&local_30);
  uVar1 = HashString(local_28);
  this->pCodeHash = uVar1;
  uVar1 = HashString(local_30);
  this->vCodeHash = uVar1;
  pSource = strdup(local_28);
  vSource = strdup(local_30);
  pRVar2 = RQCreateShader(pSource,vSource,this->programFlags);
  this->shader = pRVar2;
  this->ownsShader = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353dd0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x353de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x353de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x353de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x353df0` | **CALL** | `` | `(ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (regi...` | Direct function call |
| 5 | `0x353df0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x353df0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x353df8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 8 | `0x353df8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x353df8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x353dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 11 | `0x353dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x353e04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffd0, 8)` | Direct function call |
| 13 | `0x353e04` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x353e04` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x353e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x353e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x353e10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 18 | `0x353e10` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x353e20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd0, 8)` | Direct function call |
| 20 | `0x353e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x353e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x353e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 23 | `0x353e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x353e38` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x353e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x353e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x353e4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 181 | 181 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 181 | 182 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 43 | 183 | 140 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 183 | 184 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 55 | 184 | 129 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 62 | 65 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 187 | 187 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 37 | 188 | 151 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 188 | 189 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 49 | 189 | 140 |
| this | (register, 0x4000, 8) | ? | — | 218 | 224 | 6 |
| uVar1 | (register, 0x4000, 4) | ? | — | 37 | 39 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 43 | 45 | 2 |
| pSource | (register, 0x4000, 8) | ? | — | 49 | 62 | 13 |
| vSource | (register, 0x4000, 8) | ? | — | 55 | 62 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | EmuShader * | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353dd0 | — |
| stmt_0 | StmtNode | assignment | 0x353dd0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x353de4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x353de4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x353de8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x353df0 | 4 |
| expr_9 | ExprNode | None (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (registe... | — | — |
| stmt_10 | StmtNode | assignment | 0x353df0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x353df0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | call | 0x353df8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x353df8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x353df8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | store | 0x353dfc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x353dfc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | call | 0x353e04 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x353e04 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x353e04 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | store | 0x353e08 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x353e08 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_34 | StmtNode | call | 0x353e10 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x353e10 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | call | 0x353e20 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x353e24 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x353e24 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x353e30 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | store | 0x353e38 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x353e38 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x353e3c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x353e3c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x353e4c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353dd0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x353de4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x353de4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x353de8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x353df0 | (ram, 0x3251e0, 8)((unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (re... | inferred |
| 5 | 0x353df0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x21, 4) | inferred |
| 6 | 0x353df0 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x21, 4) | inferred |
| 7 | 0x353df8 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x353df8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x353df8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x25, 4) | inferred |
| 10 | 0x353dfc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 11 | 0x353dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x353e04 | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffffd0, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 13 | 0x353e04 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x353e04 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x2b, 4) | inferred |
| 15 | 0x353e08 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x353e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 17 | 0x353e10 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 18 | 0x353e10 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x31, 4) | inferred |
| 19 | 0x353e20 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffffd0, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 20 | 0x353e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x353e24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 22 | 0x353e30 | (register, 0x4000, 8) = (ram, 0x31e760, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 23 | 0x353e38 | *((unique, 0x1000006e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8) | exact |
| 24 | 0x353e38 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x353e3c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 26 | 0x353e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x353e4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353dd0\n0x353e4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353dd0 | 0x353e4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x353dd0\n0x353e4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353dd0 | 0x353e4f | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | EmuShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251e0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31e760, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Recompile["Recompile"]
    BuildSource_callee["BuildSource"]
    Recompile -->|"call"| BuildSource_callee
    HashString_callee["HashString"]
    Recompile -->|"call"| HashString_callee
    HashString_callee["HashString"]
    Recompile -->|"call"| HashString_callee
    strdup_callee["strdup"]
    Recompile -->|"call"| strdup_callee
    strdup_callee["strdup"]
    Recompile -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    Recompile -->|"call"| RQCreateShader_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x353df0` | No | Yes | BuildSource |
| `HashString` | `—` | `0x31d100` | `0x353df8` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x353e04` | No | Yes | HashString |
| `strdup` | `—` | `0x31a9a0` | `0x353e10` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x353e20` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x353e30` | No | Yes | RQCreateShader |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867948` | — | — | INDIRECTION | No | Yes |
| `0x88b0e8` | — | — | DATA | No | Yes |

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

