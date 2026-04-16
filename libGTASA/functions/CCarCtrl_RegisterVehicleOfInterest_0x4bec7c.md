# Function: `RegisterVehicleOfInterest`

> **Qualified Name:** `CCarCtrl::RegisterVehicleOfInterest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bec7c` |
| **Signature** | `void RegisterVehicleOfInterest(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4bec7c` .. `0x4becff` |

## Function Metadata

**Comment:**

carctrl.cpp:11684
DWARF DIE: 503456
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bec7c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void RegisterVehicleOfInterest(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11684
   DWARF DIE: 503456
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::RegisterVehicleOfInterest(CVehicle *pVeh)

{
  CVehicle **ppCVar1;
  ulong uVar2;
  
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: Int16 OldestC@[???]
                       Unresolved local var: UInt32 OldestTime@[???] */
  if (apCarsToKeep[0] == pVeh) {
    uVar2 = 0;
  }
  else if (apCarsToKeep[1] == pVeh) {
    uVar2 = 1;
  }
  else {
    ppCVar1 = apCarsToKeep;
    uVar2 = 0;
    if (apCarsToKeep[0] != (CVehicle *)0x0) {
      if (apCarsToKeep[1] == (CVehicle *)0x0) {
        ppCVar1 = apCarsToKeep + 1;
        uVar2 = 1;
      }
      else {
        uVar2 = (ulong)(aCarsToKeepTime[1] < aCarsToKeepTime[0]);
        ppCVar1 = apCarsToKeep + uVar2;
      }
    }
    *ppCVar1 = pVeh;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  aCarsToKeepTime[uVar2] = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bec88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76860, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 1 | `0x4bec8c` | **CBRANCH** | `` | `(ram, 0x4becc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4bec94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76868, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 3 | `0x4bec98` | **CBRANCH** | `` | `(ram, 0x4becd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4beca0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa76860, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4beca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa76860, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4beca4` | **CBRANCH** | `` | `(ram, 0x4bece0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4beca4` | **COPY** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4beca8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa76868, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x4beca8` | **CBRANCH** | `` | `(ram, 0x4becd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4becb8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xa76874, 4), (ram, 0xa76870, 4)` | Unsigned integer less-than (<) |
| 11 | `0x4becbc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4becc0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa76860, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4becc0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4becc4` | **BRANCH** | `` | `(ram, 0x4bece0, 1)` | Unconditional jump to target address |
| 15 | `0x4becc8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4beccc` | **BRANCH** | `` | `(ram, 0x4bece4, 1)` | Unconditional jump to target address |
| 17 | `0x4becd0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 18 | `0x4becd4` | **BRANCH** | `` | `(ram, 0x4bece4, 1)` | Unconditional jump to target address |
| 19 | `0x4becd8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xa76860, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4becd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4becdc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 22 | `0x4bece0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 23 | `0x4bece0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4bece0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000011, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4bece0` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4bece0` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4bece0` | **INDIRECT** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4bece0` | **INDIRECT** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4bece0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4bece4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4bece4` | **MULTIEQUAL** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4bece4` | **MULTIEQUAL** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4bece4` | **MULTIEQUAL** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4bece4` | **MULTIEQUAL** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4bece4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4becf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 37 | `0x4becf8` | **INDIRECT** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4becf8` | **INDIRECT** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4becf8` | **INDIRECT** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4becf8` | **INDIRECT** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4becf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4becf8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xa76870, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4becf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4becfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x4becfc` | **COPY** | `(ram, 0xa76860, 8)` | `(ram, 0xa76860, 8)` | Direct copy/assignment of a value |
| 46 | `0x4becfc` | **COPY** | `(ram, 0xa76868, 8)` | `(ram, 0xa76868, 8)` | Direct copy/assignment of a value |
| 47 | `0x4becfc` | **COPY** | `(ram, 0xa76870, 4)` | `(ram, 0xa76870, 4)` | Direct copy/assignment of a value |
| 48 | `0x4becfc` | **COPY** | `(ram, 0xa76874, 4)` | `(ram, 0xa76874, 4)` | Direct copy/assignment of a value |
| 49 | `0x4becfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 9 | 68 | 59 |
| uVar2 | (unique, 0x10000011, 8) | ? | — | 155 | 170 | 15 |
| uVar2 | (register, 0x4048, 8) | ? | — | 156 | 196 | 40 |
| uVar2 | (register, 0x4048, 8) | ? | — | 155 | 156 | 1 |
| uVar2 | (register, 0x4048, 8) | ? | — | 55 | 194 | 139 |
| uVar2 | (register, 0x4048, 8) | ? | — | 93 | 155 | 62 |
| uVar2 | (register, 0x4048, 8) | ? | — | 94 | 156 | 62 |
| uVar2 | (register, 0x4048, 8) | ? | — | 96 | 156 | 60 |
| ppCVar1 | (unique, 0x22800, 8) | ? | — | 149 | 194 | 45 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 149 | 195 | 46 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 68 | 149 | 81 |
| ppCVar1 | (register, 0x4040, 8) | ? | — | 29 | 149 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x4bece4 | PTRADD@0x4becf8 |
| uVar2 | (register, 0x4048, 8) | 0x4bece0 | MULTIEQUAL@0x4bece4 |
| ppCVar1 | (register, 0x4040, 8) | 0x4bece0 | STORE@0x4bece0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 111 | Edges: 110

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bec7c | — |
| block_1 | BlockNode | B1 | 0x4becc8 | — |
| block_2 | BlockNode | B2 | 0x4bec90 | — |
| block_3 | BlockNode | B3 | 0x4becd0 | — |
| block_4 | BlockNode | B4 | 0x4bec9c | — |
| block_5 | BlockNode | B5 | 0x4beca8 | — |
| block_6 | BlockNode | B6 | 0x4becd8 | — |
| block_7 | BlockNode | B7 | 0x4becac | — |
| block_8 | BlockNode | B8 | 0x4bece0 | — |
| block_9 | BlockNode | B9 | 0x4bece4 | — |
| stmt_0 | StmtNode | assignment | 0x4bec88 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa76860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4bec8c | 1 |
| expr_3 | ExprNode | None (ram, 0x4becc8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bec94 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa76868, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4bec98 | 3 |
| expr_7 | ExprNode | None (ram, 0x4becd0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4beca0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa76860, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4beca4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xa76860, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4beca4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4bece0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4beca4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4beca8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0xa76868, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4beca8 | 9 |
| expr_19 | ExprNode | None (ram, 0x4becd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4becb8 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (ram, 0xa76874, 4), (ram, 0xa76870, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4becbc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4becc0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa76860, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4becc0 | 13 |
| expr_27 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000019, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_28 | StmtNode | branch | 0x4becc4 | 14 |
| expr_29 | ExprNode | None (ram, 0x4bece0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4becc8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4beccc | 16 |
| expr_33 | ExprNode | None (ram, 0x4bece4, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4becd0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4becd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4bece4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4becd8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xa76860, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4becd8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4becdc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4bece0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bece0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4bece0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000011, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_50 | StmtNode | assignment | 0x4bece0 | 25 |
| expr_51 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x44, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bece0 | 26 |
| expr_53 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bece0 | 27 |
| expr_55 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4), (const, 0x44, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bece0 | 28 |
| expr_57 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bece0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bece4 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x4bece4 | 31 |
| expr_63 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bece4 | 32 |
| expr_65 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bece4 | 33 |
| expr_67 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bece4 | 34 |
| expr_69 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bece4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | store | 0x4becf8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4becf8 | 37 |
| expr_75 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4becf8 | 38 |
| expr_77 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4becf8 | 39 |
| expr_79 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4becf8 | 40 |
| expr_81 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4becf8 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4becf8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xa76870, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4becf8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | return | 0x4becfc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4becfc | 45 |
| expr_91 | ExprNode | (ram, 0xa76860, 8) (ram, 0xa76860, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4becfc | 46 |
| expr_93 | ExprNode | (ram, 0xa76868, 8) (ram, 0xa76868, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4becfc | 47 |
| expr_95 | ExprNode | (ram, 0xa76870, 4) (ram, 0xa76870, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4becfc | 48 |
| expr_97 | ExprNode | (ram, 0xa76874, 4) (ram, 0xa76874, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4becfc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bec88 | (register, 0x108, 1) = int_equal((ram, 0xa76860, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x4bec8c | if ((register, 0x108, 1)) goto (ram, 0x4becc8, 1) |  | (ram, 0x4becc8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4bec94 | (register, 0x108, 1) = int_equal((ram, 0xa76868, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xa76868, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4bec98 | if ((register, 0x108, 1)) goto (ram, 0x4becd0, 1) |  | (ram, 0x4becd0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4beca0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa76860, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa76860, 8) | inferred |
| 5 | 0x4beca4 | (unique, 0x31600, 1) = int_notequal((ram, 0xa76860, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa76860, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4beca4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bece0, 1) |  | (ram, 0x4bece0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4beca4 | (unique, 0x10000011, 8) = copy((const, 0x0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4beca8 | (unique, 0x31600, 1) = int_equal((ram, 0xa76868, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa76868, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4beca8 | if ((unique, 0x31600, 1)) goto (ram, 0x4becd8, 1) |  | (ram, 0x4becd8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4becb8 | (register, 0x105, 1) = int_less((ram, 0xa76874, 4), (ram, 0xa76870, 4)) | (register, 0x105, 1) | (ram, 0xa76874, 4), (ram, 0xa76870, 4) | inferred |
| 11 | 0x4becbc | (register, 0x4048, 8) = int_zext((register, 0x105, 1)) | (register, 0x4048, 8) | (register, 0x105, 1) | inferred |
| 12 | 0x4becc0 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa76860, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa76860, 8) | inferred |
| 13 | 0x4becc0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4becc4 | branch((ram, 0x4bece0, 1)) |  | (ram, 0x4bece0, 1) | inferred |
| 15 | 0x4becc8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4beccc | branch((ram, 0x4bece4, 1)) |  | (ram, 0x4bece4, 1) | inferred |
| 17 | 0x4becd0 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 18 | 0x4becd4 | branch((ram, 0x4bece4, 1)) |  | (ram, 0x4bece4, 1) | inferred |
| 19 | 0x4becd8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xa76860, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xa76860, 8) | inferred |
| 20 | 0x4becd8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4becdc | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 22 | 0x4bece0 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 23 | 0x4bece0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x4bece0 | (register, 0x4048, 8) = phi((unique, 0x10000011, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000011, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 25 | 0x4bece0 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x44, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x44, 4) | inferred |
| 26 | 0x4bece0 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x44, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x44, 4) | inferred |
| 27 | 0x4bece0 | (ram, 0xa76870, 4) = indirect((ram, 0xa76870, 4), (const, 0x44, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4), (const, 0x44, 4) | inferred |
| 28 | 0x4bece0 | (ram, 0xa76874, 4) = indirect((ram, 0xa76874, 4), (const, 0x44, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4), (const, 0x44, 4) | inferred |
| 29 | 0x4bece0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 30 | 0x4bece4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x4bece4 | (ram, 0xa76860, 8) = phi((ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (ram, 0xa76860, 8), (ram, 0xa76860, 8) | inferred |
| 32 | 0x4bece4 | (ram, 0xa76868, 8) = phi((ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (ram, 0xa76868, 8), (ram, 0xa76868, 8) | inferred |
| 33 | 0x4bece4 | (ram, 0xa76870, 4) = phi((ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4), (ram, 0xa76870, 4), (ram, 0xa76870, 4) | inferred |
| 34 | 0x4bece4 | (ram, 0xa76874, 4) = phi((ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4), (ram, 0xa76874, 4), (ram, 0xa76874, 4) | inferred |
| 35 | 0x4bece4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 36 | 0x4becf8 | *((unique, 0xe300, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4) | exact |
| 37 | 0x4becf8 | (ram, 0xa76860, 8) = indirect((ram, 0xa76860, 8), (const, 0x53, 4)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8), (const, 0x53, 4) | inferred |
| 38 | 0x4becf8 | (ram, 0xa76868, 8) = indirect((ram, 0xa76868, 8), (const, 0x53, 4)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8), (const, 0x53, 4) | inferred |
| 39 | 0x4becf8 | (ram, 0xa76870, 4) = indirect((ram, 0xa76870, 4), (const, 0x53, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4), (const, 0x53, 4) | inferred |
| 40 | 0x4becf8 | (ram, 0xa76874, 4) = indirect((ram, 0xa76874, 4), (const, 0x53, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4), (const, 0x53, 4) | inferred |
| 41 | 0x4becf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 42 | 0x4becf8 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xa76870, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xa76870, 8) | inferred |
| 43 | 0x4becf8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4becfc | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x4becfc | (ram, 0xa76860, 8) = copy((ram, 0xa76860, 8)) | (ram, 0xa76860, 8) | (ram, 0xa76860, 8) | inferred |
| 46 | 0x4becfc | (ram, 0xa76868, 8) = copy((ram, 0xa76868, 8)) | (ram, 0xa76868, 8) | (ram, 0xa76868, 8) | inferred |
| 47 | 0x4becfc | (ram, 0xa76870, 4) = copy((ram, 0xa76870, 4)) | (ram, 0xa76870, 4) | (ram, 0xa76870, 4) | inferred |
| 48 | 0x4becfc | (ram, 0xa76874, 4) = copy((ram, 0xa76874, 4)) | (ram, 0xa76874, 4) | (ram, 0xa76874, 4) | inferred |
| 49 | 0x4becfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4bec7c\n0x4bec8c"]
    BB1["Block 1\n0x4becc8\n0x4beccc"]
    BB2["Block 2\n0x4bec90\n0x4bec98"]
    BB3["Block 3\n0x4becd0\n0x4becd4"]
    BB4["Block 4\n0x4bec9c\n0x4beca4"]
    BB5["Block 5\n0x4beca8\n0x4beca8"]
    BB6["Block 6\n0x4becd8\n0x4becdc"]
    BB7["Block 7\n0x4becac\n0x4becc4"]
    BB8["Block 8\n0x4bece0\n0x4bece0"]
    BB9["Block 9\n0x4bece4\n0x4becfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bec7c | 0x4bec8c | 0 | 2 |
| 1 | 0x4becc8 | 0x4beccc | 1 | 1 |
| 2 | 0x4bec90 | 0x4bec98 | 1 | 2 |
| 3 | 0x4becd0 | 0x4becd4 | 1 | 1 |
| 4 | 0x4bec9c | 0x4beca4 | 1 | 2 |
| 5 | 0x4beca8 | 0x4beca8 | 1 | 2 |
| 6 | 0x4becd8 | 0x4becdc | 1 | 1 |
| 7 | 0x4becac | 0x4becc4 | 1 | 1 |
| 8 | 0x4bece0 | 0x4bece0 | 3 | 1 |
| 9 | 0x4bece4 | 0x4becfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4bec7c\n0x4bec8f"]
    BB1["Block 1\n0x4bec90\n0x4bec9b"]
    BB2["Block 2\n0x4bec9c\n0x4beca7"]
    BB3["Block 3\n0x4beca8\n0x4becab"]
    BB4["Block 4\n0x4becac\n0x4becc7"]
    BB5["Block 5\n0x4becc8\n0x4beccf"]
    BB6["Block 6\n0x4becd0\n0x4becd7"]
    BB7["Block 7\n0x4becd8\n0x4becdf"]
    BB8["Block 8\n0x4bece0\n0x4bece3"]
    BB9["Block 9\n0x4bece4\n0x4becff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bec7c | 0x4bec8f | 5 |
| 1 | 0x4bec90 | 0x4bec9b | 3 |
| 2 | 0x4bec9c | 0x4beca7 | 3 |
| 3 | 0x4beca8 | 0x4becab | 1 |
| 4 | 0x4becac | 0x4becc7 | 7 |
| 5 | 0x4becc8 | 0x4beccf | 2 |
| 6 | 0x4becd0 | 0x4becd7 | 2 |
| 7 | 0x4becd8 | 0x4becdf | 2 |
| 8 | 0x4bece0 | 0x4bece3 | 1 |
| 9 | 0x4bece4 | 0x4becff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterVehicleOfInterest["RegisterVehicleOfInterest"]
    RegisterVehicleOfInterest_caller["RegisterVehicleOfInterest"]
    RegisterVehicleOfInterest_caller --> RegisterVehicleOfInterest
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterVehicleOfInterest` | `CCarCtrl` | `0x328050` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450d8` | — | — | DATA | No | Yes |
| `0x32805c` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871598` | — | — | INDIRECTION | No | Yes |
| `0x8b35d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

