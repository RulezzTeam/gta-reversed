# Function: `FindSpecificDriverModelForCar_ToUse`

> **Qualified Name:** `CPopulation::FindSpecificDriverModelForCar_ToUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0564` |
| **Signature** | `Int32 FindSpecificDriverModelForCar_ToUse(Int32 CarMI)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6d0564` .. `0x6d05ff` |

## Function Metadata

**Comment:**

Population.cpp:4495
DWARF DIE: e466a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d0564
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 FindSpecificDriverModelForCar_ToUse(Int32 CarMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDefaultCabDriverModel @ 0x328830 | CStreaming
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* Population.cpp:4495
   DWARF DIE: e466a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPopulation::FindSpecificDriverModelForCar_ToUse(Int32 CarMI)

{
  Int32 IVar1;
  Int32 IVar2;
  int32 iVar3;
  uint uVar4;
  int iVar5;
  
  IVar2 = 0x17;
  switch(CarMI) {
  case 0x199:
    return 0xff;
  default:
    IVar2 = -1;
switchD_006d0584_caseD_1e1:
    return IVar2;
  case 0x1a4:
  case 0x1b6:
    iVar3 = CStreaming::GetDefaultCabDriverModel();
    return iVar3;
  case 0x1a7:
    return 0x108;
  case 0x1ac:
    return 0x47;
  case 0x1c0:
    return 0x9b;
  case 0x1cf:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    iVar5 = (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3.0);
    IVar2 = 0xf8;
    if (iVar5 != 1) {
      IVar2 = -1;
    }
    IVar1 = 0xf7;
    if (iVar5 != 0) {
      IVar1 = IVar2;
    }
    return IVar1;
  case 0x1e1:
    goto switchD_006d0584_caseD_1e1;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d057c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| 1 | `0x6d0584` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x6d0588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328830, 8)` | Direct function call |
| 3 | `0x6d0588` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x6d0588` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6d0590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x6d0590` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 7 | `0x6d0594` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x6d0598` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x6d0598` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 10 | `0x6d0598` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d05a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x6d05a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x108, 4)` | Direct copy/assignment of a value |
| 13 | `0x6d05a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x6d05a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| 15 | `0x6d05b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x6d05b0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9b, 4)` | Direct copy/assignment of a value |
| 17 | `0x6d05bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x6d05c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 19 | `0x6d05cc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 20 | `0x6d05d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 21 | `0x6d05d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 22 | `0x6d05dc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x6d05e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xf8, 4)` | Direct copy/assignment of a value |
| 24 | `0x6d05e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6d05e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6d05e8` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x6d05e8` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6d05ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x6d05f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d05f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6d05f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xf7, 4)` | Direct copy/assignment of a value |
| 32 | `0x6d05f4` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 33 | `0x6d05f4` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 34 | `0x6d05fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x6d05fc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 161 | 197 | 36 |
| IVar1 | (unique, 0x10000025, 4) | ? | — | 161 | 292 | 131 |
| IVar1 | (unique, 0x10000029, 4) | ? | — | 161 | 293 | 132 |
| IVar2 | (unique, 0x3cc00, 4) | ? | — | 162 | 293 | 131 |
| IVar2 | (unique, 0x3cc00, 4) | ? | — | 98 | 162 | 64 |
| IVar2 | (register, 0x4000, 4) | ? | — | 196 | 274 | 78 |
| IVar2 | (register, 0x4000, 4) | ? | — | 272 | 274 | 2 |
| IVar2 | (register, 0x4000, 4) | ? | — | 273 | 274 | 1 |
| IVar2 | (register, 0x4048, 4) | ? | — | 162 | 280 | 118 |
| CarMI | (register, 0x4000, 4) | ? | — | 38 | 38 | 0 |
| iVar5 | (register, 0x4040, 4) | ? | — | 80 | 105 | 25 |
| iVar3 | (register, 0x4000, 4) | ? | — | 127 | 199 | 72 |
| uVar4 | (register, 0x4000, 4) | ? | — | 50 | 58 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarMI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar2 | typedef Int32 sdword | (register, 0x4000, 4) |
| CarMI | typedef Int32 sdword | (register, 0x4000, 4) |
| iVar3 | typedef int32 sdword | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | 0x6d05f4 | COPY@0x6d05fc |
| IVar2 | (unique, 0x3cc00, 4) | 0x6d05e8 | COPY@0x6d05f4 |
| IVar2 | (register, 0x4000, 4) | 0x6d0598 | COPY@0x6d0598 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 26

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d0564 | — |
| block_1 | BlockNode | B1 | 0x6d05b4 | — |
| block_2 | BlockNode | B2 | 0x6d05e8 | — |
| block_3 | BlockNode | B3 | 0x6d05e8 | — |
| block_4 | BlockNode | B4 | 0x6d05f4 | — |
| block_5 | BlockNode | B5 | 0x6d05f4 | — |
| block_6 | BlockNode | B6 | 0x6d05ac | — |
| block_7 | BlockNode | B7 | 0x6d05a4 | — |
| block_8 | BlockNode | B8 | 0x6d059c | — |
| block_9 | BlockNode | B9 | 0x6d0588 | — |
| block_10 | BlockNode | B10 | 0x6d0594 | — |
| block_11 | BlockNode | B11 | 0x6d0598 | — |
| block_12 | BlockNode | B12 | 0x6d058c | — |
| stmt_0 | StmtNode | assignment | 0x6d057c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x17, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d0584 | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x6d0588 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328830, 8) | — | — |
| stmt_6 | StmtNode | return | 0x6d0588 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d0588 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x6d0590 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d0590 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0xff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d0594 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | return | 0x6d0598 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d0598 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d0598 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | return | 0x6d05a0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d05a0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x108, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6d05a8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d05a8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | return | 0x6d05b0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d05b0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x9b, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6d05bc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d05c8 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d05cc | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d05d4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d05d8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d05dc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d05e0 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (const, 0xf8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d05e4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6d05e8 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d05e8 | 26 |
| expr_53 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d05e8 | 27 |
| expr_55 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d05ec | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6d05f4 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d05f4 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000025, 4), (unique, 0x10000029, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d05f4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (const, 0xf7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d05f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000025, 4) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d05f4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000029, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_68 | StmtNode | return | 0x6d05fc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d05fc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d057c | (register, 0x4000, 4) = copy((const, 0x17, 4)) | (register, 0x4000, 4) | (const, 0x17, 4) | inferred |
| 1 | 0x6d0584 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x6d0588 | (register, 0x4000, 4) = (ram, 0x328830, 8)() | (register, 0x4000, 4) | (ram, 0x328830, 8) | inferred |
| 3 | 0x6d0588 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x6d0588 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x6d0590 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x6d0590 | (register, 0x4000, 4) = copy((const, 0xff, 4)) | (register, 0x4000, 4) | (const, 0xff, 4) | inferred |
| 7 | 0x6d0594 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x6d0598 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x6d0598 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 10 | 0x6d0598 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x6d05a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x6d05a0 | (register, 0x4000, 4) = copy((const, 0x108, 4)) | (register, 0x4000, 4) | (const, 0x108, 4) | inferred |
| 13 | 0x6d05a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x6d05a8 | (register, 0x4000, 4) = copy((const, 0x47, 4)) | (register, 0x4000, 4) | (const, 0x47, 4) | inferred |
| 15 | 0x6d05b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x6d05b0 | (register, 0x4000, 4) = copy((const, 0x9b, 4)) | (register, 0x4000, 4) | (const, 0x9b, 4) | inferred |
| 17 | 0x6d05bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x6d05c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 19 | 0x6d05cc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 20 | 0x6d05d4 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 21 | 0x6d05d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 22 | 0x6d05dc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x6d05e0 | (register, 0x4048, 4) = copy((const, 0xf8, 4)) | (register, 0x4048, 4) | (const, 0xf8, 4) | inferred |
| 24 | 0x6d05e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 25 | 0x6d05e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6d05e8 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x6d05e8 | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 28 | 0x6d05ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6d05f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d05f4 | (unique, 0x3b200, 4) = phi((unique, 0x10000025, 4), (unique, 0x10000029, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000025, 4), (unique, 0x10000029, 4) | inferred |
| 31 | 0x6d05f4 | (register, 0x4040, 4) = copy((const, 0xf7, 4)) | (register, 0x4040, 4) | (const, 0xf7, 4) | inferred |
| 32 | 0x6d05f4 | (unique, 0x10000025, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000025, 4) | (register, 0x4040, 4) | inferred |
| 33 | 0x6d05f4 | (unique, 0x10000029, 4) = copy((unique, 0x3cc00, 4)) | (unique, 0x10000029, 4) | (unique, 0x3cc00, 4) | inferred |
| 34 | 0x6d05fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x6d05fc | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0564\n0x6d0584"]
    BB1["Block 1\n0x6d05b4\n0x6d05e8"]
    BB2["Block 2\n0x6d05e8\n0x6d05e8"]
    BB3["Block 3\n0x6d05e8\n0x6d05f4"]
    BB4["Block 4\n0x6d05f4\n0x6d05f4"]
    BB5["Block 5\n0x6d05f4\n0x6d05fc"]
    BB6["Block 6\n0x6d05ac\n0x6d05b0"]
    BB7["Block 7\n0x6d05a4\n0x6d05a8"]
    BB8["Block 8\n0x6d059c\n0x6d05a0"]
    BB9["Block 9\n0x6d0588\n0x6d0588"]
    BB10["Block 10\n0x6d0594\n0x6d0594"]
    BB11["Block 11\n0x6d0598\n0x6d0598"]
    BB12["Block 12\n0x6d058c\n0x6d0590"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0564 | 0x6d0584 | 0 | 8 |
| 1 | 0x6d05b4 | 0x6d05e8 | 1 | 2 |
| 2 | 0x6d05e8 | 0x6d05e8 | 1 | 1 |
| 3 | 0x6d05e8 | 0x6d05f4 | 2 | 2 |
| 4 | 0x6d05f4 | 0x6d05f4 | 1 | 1 |
| 5 | 0x6d05f4 | 0x6d05fc | 2 | 0 |
| 6 | 0x6d05ac | 0x6d05b0 | 1 | 0 |
| 7 | 0x6d05a4 | 0x6d05a8 | 1 | 0 |
| 8 | 0x6d059c | 0x6d05a0 | 1 | 0 |
| 9 | 0x6d0588 | 0x6d0588 | 1 | 0 |
| 10 | 0x6d0594 | 0x6d0594 | 1 | 1 |
| 11 | 0x6d0598 | 0x6d0598 | 2 | 0 |
| 12 | 0x6d058c | 0x6d0590 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6d0564\n0x6d056f"]
    BB1["Block 1\n0x6d0570\n0x6d0583"]
    BB2["Block 2\n0x6d0584\n0x6d0587"]
    BB3["Block 3\n0x6d0588\n0x6d058b"]
    BB4["Block 4\n0x6d058c\n0x6d0593"]
    BB5["Block 5\n0x6d0594\n0x6d0597"]
    BB6["Block 6\n0x6d0598\n0x6d059b"]
    BB7["Block 7\n0x6d059c\n0x6d05a3"]
    BB8["Block 8\n0x6d05a4\n0x6d05ab"]
    BB9["Block 9\n0x6d05ac\n0x6d05b3"]
    BB10["Block 10\n0x6d05b4\n0x6d05ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d0564 | 0x6d056f | 3 |
| 1 | 0x6d0570 | 0x6d0583 | 5 |
| 2 | 0x6d0584 | 0x6d0587 | 1 |
| 3 | 0x6d0588 | 0x6d058b | 1 |
| 4 | 0x6d058c | 0x6d0593 | 2 |
| 5 | 0x6d0594 | 0x6d0597 | 1 |
| 6 | 0x6d0598 | 0x6d059b | 1 |
| 7 | 0x6d059c | 0x6d05a3 | 2 |
| 8 | 0x6d05a4 | 0x6d05ab | 2 |
| 9 | 0x6d05ac | 0x6d05b3 | 2 |
| 10 | 0x6d05b4 | 0x6d05ff | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 12, 10, 9, 8, 7, 6, 1, 11 | out_edges=8 |
| indirect_branch | 0 | 0x6d0584 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarMI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328830, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindSpecificDriverModelForCar_ToUse["FindSpecificDriverModelForCar_ToUse"]
    GetDefaultCabDriverModel_callee["GetDefaultCabDriverModel"]
    FindSpecificDriverModelForCar_ToUse -->|"call"| GetDefaultCabDriverModel_callee
    rand_callee["rand"]
    FindSpecificDriverModelForCar_ToUse -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDefaultCabDriverModel` | `CStreaming` | `0x328830` | `0x6d0588` | No | Yes | GetDefaultCabDriverModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d05bc` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e4c0` | — | — | INDIRECTION | No | Yes |
| `0x8e8b80` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

