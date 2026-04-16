# Function: `RQ_Command_rqReadPixels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3614bc` |
| **Signature** | `void RQ_Command_rqReadPixels(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3614bc` .. `0x36150b` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:151
DWARF DIE: a815a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3614bc
 * Signature: void RQ_Command_rqReadPixels(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: glReadPixels @ 0x31e190 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 */

/* RQES2Misc.cpp:151
   DWARF DIE: a815a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqReadPixels(char **qData)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
                    /* Unresolved local var: uint x@[???]
                       Unresolved local var: uint y@[???]
                       Unresolved local var: uint width@[???]
                       Unresolved local var: uint height@[???]
                       Unresolved local var: void * dst@[???]
                       Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  pcVar6 = *qData;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar4 = *(undefined4 *)pcVar6;
  *qData = pcVar6 + 4;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar1 = *(undefined4 *)(pcVar6 + 4);
  *qData = pcVar6 + 8;
                    /* Begin: inline uint RQ_PopFromQueue<unsigned_int>(char * * data)
                       Unresolved local var: uint ret@[???] */
  uVar2 = *(undefined4 *)(pcVar6 + 8);
  *qData = pcVar6 + 0xc;
  uVar3 = *(undefined4 *)(pcVar6 + 0xc);
  *qData = pcVar6 + 0x10;
                    /* Begin: inline void * RQ_PopFromQueue<void_*>(char * * data)
                       Unresolved local var: void * ret@[???] */
  uVar5 = *(undefined8 *)(pcVar6 + 0x10);
  *qData = pcVar6 + 0x18;
  glReadPixels(uVar4,uVar1,uVar2,uVar3,0x1908,0x1401,uVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3614bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x3614cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x3614d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3614d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3614d4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 5 | `0x3614d4` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 6 | `0x3614d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 7 | `0x3614dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3614e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3614e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 10 | `0x3614e0` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 11 | `0x3614e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12 | `0x3614e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3614ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3614ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 15 | `0x3614ec` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 16 | `0x3614f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 17 | `0x3614f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3614f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 19 | `0x3614f4` | **CAST** | `(unique, 0x10000021, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x3614f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 21 | `0x3614fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3614fc` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 23 | `0x3614fc` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x361500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8)` | Store value to memory address |
| 25 | `0x361508` | **CALL** | `` | `(ram, 0x31e190, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 26 | `0x361508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4030, 8) | ? | — | 55 | 59 | 4 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1 | 86 | 85 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 57 | 56 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 33 | 59 | 26 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 45 | 59 | 14 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 50 | 59 | 9 |
| uVar4 | (unique, 0x49300, 4) | ? | — | 21 | 59 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3614bc | — |
| stmt_0 | StmtNode | load | 0x3614bc | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3614cc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3614d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3614d4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3614d4 | 4 |
| expr_9 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3614d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3614d8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3614dc | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3614e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3614e0 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3614e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3614e4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3614e8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3614ec | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3614ec | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3614ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3614f0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3614f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3614f4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3614f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000021, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3614f8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3614fc | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3614fc | 22 |
| expr_45 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3614fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | store | 0x361500 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | — | — |
| stmt_50 | StmtNode | call | 0x361508 | 25 |
| expr_51 | ExprNode | None (ram, 0x31e190, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (unique,... | — | — |
| stmt_52 | StmtNode | return | 0x361508 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3614bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x3614cc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 2 | 0x3614d0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 3 | 0x3614d4 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3614d4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 5 | 0x3614d4 | (unique, 0x10000009, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000009, 8) | (register, 0x4048, 8) | inferred |
| 6 | 0x3614d8 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 7 | 0x3614dc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3614e0 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 9 | 0x3614e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 10 | 0x3614e0 | (unique, 0x10000011, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000011, 8) | (unique, 0xc000, 8) | inferred |
| 11 | 0x3614e4 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 12 | 0x3614e8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3614ec | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 14 | 0x3614ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 15 | 0x3614ec | (unique, 0x10000019, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000019, 8) | (unique, 0xc000, 8) | inferred |
| 16 | 0x3614f0 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 17 | 0x3614f4 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 18 | 0x3614f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 19 | 0x3614f4 | (unique, 0x10000021, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000021, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x3614f8 | *((register, 0x4000, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x23700, 8) | exact |
| 21 | 0x3614fc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3614fc | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 23 | 0x3614fc | (unique, 0x10000029, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000029, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x361500 | *((register, 0x4000, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4050, 8) | exact |
| 25 | 0x361508 | (ram, 0x31e190, 8)((unique, 0x49300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x1908, 8), (const, 0x1401, 8), (register, 0x4030, 8)) |  | (ram, 0x31e190, 8), (unique, 0x49300, 4), (unique, 0x48f00, 4), (un... | inferred |
| 26 | 0x361508 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3614bc\n0x361508"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3614bc | 0x361508 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3614bc\n0x36150b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3614bc | 0x36150b | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31e190, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqReadPixels["RQ_Command_rqReadPixels"]
    glReadPixels_callee["glReadPixels"]
    RQ_Command_rqReadPixels -->|"call"| glReadPixels_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `glReadPixels` | `<EXTERNAL>` | `0x31e190` | `0x361508` | No | Yes | glReadPixels |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ae90` | — | — | DATA | No | Yes |
| `0x868340` | — | — | INDIRECTION | No | Yes |
| `0x88d748` | — | — | DATA | No | Yes |
