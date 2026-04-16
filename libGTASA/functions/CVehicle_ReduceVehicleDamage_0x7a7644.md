# Function: `ReduceVehicleDamage`

> **Qualified Name:** `CVehicle::ReduceVehicleDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a7644` |
| **Signature** | `void ReduceVehicleDamage(CVehicle * this, float * fDamage)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7a7644` .. `0x7a76cb` |

## Function Metadata

**Comment:**

Vehicle.cpp:2034
DWARF DIE: 11bc830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReduceVehicleDamage(CVehicle * this, float * fDamage)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a7644
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ReduceVehicleDamage(CVehicle * this, float * fDamage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: GetPercentageProgress @ 0x32a2c0 | CStats
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2034
   DWARF DIE: 11bc830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReduceVehicleDamage(CVehicle * this, float * fDamage) */

void __thiscall CVehicle::ReduceVehicleDamage(CVehicle *this,float *fDamage)

{
  int iVar1;
  float fVar2;
  
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  if ((byte)(this->super_CPhysical).super_CEntity.m_info < 8) {
    if ((CTheScripts::pActiveScripts != (CRunningScript *)0x0) &&
       (iVar1 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"strap3"), iVar1 == 0)) {
      *fDamage = *fDamage * 0.25;
    }
    fVar2 = CStats::GetPercentageProgress();
    *fDamage = *fDamage * *(float *)(&DAT_00862398 + (ulong)(fVar2 < 100.0) * 4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a7650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a7650` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a7650` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a7650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7a765c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000005f, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 5 | `0x7a765c` | **CBRANCH** | `` | `(ram, 0x7a76c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a765c` | **CAST** | `(unique, 0x1000005f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 7 | `0x7a766c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7a766c` | **CBRANCH** | `` | `(ram, 0x7a7694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a7674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a767c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000060, 8), (unique, 0x1000001f, 8)` | Direct function call |
| 11 | `0x7a767c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a767c` | **COPY** | `(unique, 0x1000001f, 8)` | `(const, 0x842f5f, 8)` | Direct copy/assignment of a value |
| 13 | `0x7a767c` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x7a7680` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x7a7680` | **CBRANCH** | `` | `(ram, 0x7a7694, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a7684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 17 | `0x7a768c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 18 | `0x7a7690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x7a7690` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a7694` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a2c0, 8)` | Direct function call |
| 21 | `0x7a7694` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7a7694` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7a76a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 24 | `0x7a76ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 25 | `0x7a76b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7a76b4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 27 | `0x7a76b4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000027, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7a76b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 29 | `0x7a76b4` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x862398, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a76b4` | **CAST** | `(unique, 0x10000068, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 31 | `0x7a76b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 32 | `0x7a76bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x7a76bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a76c0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a76c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7a76c8` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 78 | 293 | 215 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| fDamage | (register, 0x4008, 8) | ? | — | 60 | 128 | 68 |
| this | (register, 0x4000, 8) | ? | — | 323 | 323 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fDamage | float * | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a7644 | — |
| block_1 | BlockNode | B1 | 0x7a7660 | — |
| block_2 | BlockNode | B2 | 0x7a7670 | — |
| block_3 | BlockNode | B3 | 0x7a7684 | — |
| block_4 | BlockNode | B4 | 0x7a7694 | — |
| block_5 | BlockNode | B5 | 0x7a76c0 | — |
| stmt_0 | StmtNode | load | 0x7a7650 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a7650 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a7650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a7650 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x5a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a765c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000005f, 1), (const, 0x8, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7a765c | 5 |
| expr_11 | ExprNode | None (ram, 0x7a76c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a765c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a766c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7a766c | 8 |
| expr_17 | ExprNode | None (ram, 0x7a7694, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a7674 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7a767c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000060, 8), (unique, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7a767c | 11 |
| expr_23 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a767c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001f, 8) (const, 0x842f5f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a767c | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a7680 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7a7680 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a7694, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a7684 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a768c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7a7690 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a7690 | 19 |
| expr_39 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4c, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7a7694 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x32a2c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a7694 | 21 |
| expr_43 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a7694 | 22 |
| expr_45 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7a76a8 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a76ac | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a76b0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a76b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a76b4 | 27 |
| expr_55 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000027, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_56 | StmtNode | load | 0x7a76b4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a76b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x862398, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a76b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000068, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a76b8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x7a76bc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a76bc | 33 |
| expr_67 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x80, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a76c0 | 34 |
| expr_69 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_70 | StmtNode | return | 0x7a76c8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a76c8 | 36 |
| expr_73 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a7650 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a7650 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a7650 | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a7650 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x5a, 8) | inferred |
| 4 | 0x7a765c | (unique, 0x1d00, 1) = int_less((unique, 0x1000005f, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000005f, 1), (const, 0x8, 1) | inferred |
| 5 | 0x7a765c | if ((unique, 0x1d00, 1)) goto (ram, 0x7a76c0, 1) |  | (ram, 0x7a76c0, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x7a765c | (unique, 0x1000005f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000005f, 1) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x7a766c | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a766c | if ((unique, 0x31600, 1)) goto (ram, 0x7a7694, 1) |  | (ram, 0x7a7694, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7a7674 | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 10 | 0x7a767c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000060, 8), (unique, 0x1000001f, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000060, 8), (unique, 0x1000001f, 8) | inferred |
| 11 | 0x7a767c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x38, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x38, 4) | inferred |
| 12 | 0x7a767c | (unique, 0x1000001f, 8) = copy((const, 0x842f5f, 8)) | (unique, 0x1000001f, 8) | (const, 0x842f5f, 8) | inferred |
| 13 | 0x7a767c | (unique, 0x10000060, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000060, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7a7680 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7a7680 | if ((unique, 0x31300, 1)) goto (ram, 0x7a7694, 1) |  | (ram, 0x7a7694, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x7a7684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 17 | 0x7a768c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 18 | 0x7a7690 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 19 | 0x7a7690 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4c, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4c, 4) | inferred |
| 20 | 0x7a7694 | (register, 0x5000, 4) = (ram, 0x32a2c0, 8)() | (register, 0x5000, 4) | (ram, 0x32a2c0, 8) | inferred |
| 21 | 0x7a7694 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x4e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x7a7694 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 23 | 0x7a76a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 24 | 0x7a76ac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 25 | 0x7a76b0 | (register, 0x4040, 8) = int_zext((register, 0x100, 1)) | (register, 0x4040, 8) | (register, 0x100, 1) | inferred |
| 26 | 0x7a76b4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7a76b4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000027, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000027, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7a76b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 29 | 0x7a76b4 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x862398, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x862398, 8) | inferred |
| 30 | 0x7a76b4 | (unique, 0x10000068, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000068, 8) | (unique, 0x1a5600, 8) | inferred |
| 31 | 0x7a76b8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x7a76bc | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 33 | 0x7a76bc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x80, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x80, 4) | inferred |
| 34 | 0x7a76c0 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 35 | 0x7a76c8 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7a76c8 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7644\n0x7a765c"]
    BB1["Block 1\n0x7a7660\n0x7a766c"]
    BB2["Block 2\n0x7a7670\n0x7a7680"]
    BB3["Block 3\n0x7a7684\n0x7a7690"]
    BB4["Block 4\n0x7a7694\n0x7a76bc"]
    BB5["Block 5\n0x7a76c0\n0x7a76c8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a7644 | 0x7a765c | 0 | 2 |
| 1 | 0x7a7660 | 0x7a766c | 1 | 2 |
| 2 | 0x7a7670 | 0x7a7680 | 1 | 2 |
| 3 | 0x7a7684 | 0x7a7690 | 1 | 1 |
| 4 | 0x7a7694 | 0x7a76bc | 3 | 1 |
| 5 | 0x7a76c0 | 0x7a76c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a7644\n0x7a765f"]
    BB1["Block 1\n0x7a7660\n0x7a766f"]
    BB2["Block 2\n0x7a7670\n0x7a7683"]
    BB3["Block 3\n0x7a7684\n0x7a7693"]
    BB4["Block 4\n0x7a7694\n0x7a76bf"]
    BB5["Block 5\n0x7a76c0\n0x7a76cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a7644 | 0x7a765f | 7 |
| 1 | 0x7a7660 | 0x7a766f | 4 |
| 2 | 0x7a7670 | 0x7a7683 | 5 |
| 3 | 0x7a7684 | 0x7a7693 | 4 |
| 4 | 0x7a7694 | 0x7a76bf | 11 |
| 5 | 0x7a76c0 | 0x7a76cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fDamage | float * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32a2c0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceVehicleDamage["ReduceVehicleDamage"]
    ReduceVehicleDamage_caller["ReduceVehicleDamage"]
    ReduceVehicleDamage_caller --> ReduceVehicleDamage
    strcmp_callee["strcmp"]
    ReduceVehicleDamage -->|"call"| strcmp_callee
    GetPercentageProgress_callee["GetPercentageProgress"]
    ReduceVehicleDamage -->|"call"| GetPercentageProgress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceVehicleDamage` | `CVehicle` | `0x326660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7a767c` | No | Yes | strcmp |
| `GetPercentageProgress` | `CStats` | `0x32a2c0` | `0x7a7694` | No | Yes | GetPercentageProgress |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443e0` | — | — | DATA | No | Yes |
| `0x32666c` | CVehicle::ReduceVehicleDamage | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885858` | — | — | INDIRECTION | No | Yes |
| `0x906a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::ReduceVehicleDamage | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
