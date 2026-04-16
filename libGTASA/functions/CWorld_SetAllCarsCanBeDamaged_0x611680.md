# Function: `SetAllCarsCanBeDamaged`

> **Qualified Name:** `CWorld::SetAllCarsCanBeDamaged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611680` |
| **Signature** | `void SetAllCarsCanBeDamaged(bool DmgeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x611680` .. `0x6116e7` |

## Function Metadata

**Comment:**

World.cpp:5117
DWARF DIE: adcdda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611680
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetAllCarsCanBeDamaged(bool DmgeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: uint | uint
 * TYPE: StorageType * | StorageType
 */

/* World.cpp:5117
   DWARF DIE: adcdda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::SetAllCarsCanBeDamaged(bool DmgeFlag)

{
  uint uVar1;
  CVehiclePool *pCVar2;
  ulong uVar3;
  long lVar4;
  StorageType *pauVar5;
  
                    /* Unresolved local var: CVehiclePool * pVehPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  pCVar2 = CPools::ms_pVehiclePool;
  uVar1 = CPools::ms_pVehiclePool->m_nSize;
  if (0 < (int)uVar1) {
    uVar3 = 0;
    lVar4 = 0x568;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((-1 < (char)pCVar2->m_aFlags[uVar3]) &&
         (pauVar5 = pCVar2->m_aStorage, *pauVar5 + lVar4 != (uint8 *)0x568)) {
                    /* Begin: inline void SetCanBeDamaged(CVehicle * this, bool DamageFlag) */
        *(ulong *)(*pauVar5 + lVar4) =
             *(ulong *)(*pauVar5 + lVar4) & 0xffffffffffdfffff | (ulong)(DmgeFlag & 1) << 0x15;
      }
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 0xc68;
    } while (uVar1 != uVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611680` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x61168c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x61168c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x61168c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x611694` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000006b, 4)` | Signed integer less-than (<) |
| 5 | `0x611694` | **CBRANCH** | `` | `(ram, 0x6116e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x611694` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x611698` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x611698` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x611698` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x61169c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x6116a0` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x15, 8)` | Left bit shift |
| 12 | `0x6116a4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x568, 8)` | Direct copy/assignment of a value |
| 13 | `0x6116a8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6116a8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6116a8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6116a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6116a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6116ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6116ac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6116b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000006f, 1)` | Signed integer less-than (<) |
| 21 | `0x6116b0` | **CBRANCH** | `` | `(ram, 0x6116d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6116b0` | **CAST** | `(unique, 0x1000006f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x6116b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 24 | `0x6116b4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6116b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6116b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000033, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6116bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x568, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6116c0` | **CBRANCH** | `` | `(ram, 0x6116d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6116c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 30 | `0x6116c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6116c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6116c4` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 33 | `0x6116c8` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 34 | `0x6116cc` | **INT_OR** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4058, 8)` | Bitwise OR |
| 35 | `0x6116d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4070, 8)` | Store value to memory address |
| 36 | `0x6116d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6116d0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6116d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000053, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6116d0` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 40 | `0x6116d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x6116d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6116d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6116dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xc68, 8)` | Integer addition |
| 44 | `0x6116e0` | **CBRANCH** | `` | `(ram, 0x6116a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6116e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x6116e4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 47 | `0x6116e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 90 | 180 | 90 |
| lVar4 | (register, 0x4060, 8) | ? | — | 90 | 210 | 120 |
| lVar4 | (register, 0x4060, 8) | ? | — | 24 | 180 | 156 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 74 | 177 | 103 |
| uVar3 | (register, 0x4050, 8) | ? | — | 30 | 177 | 147 |
| uVar3 | (register, 0x4050, 8) | ? | — | 22 | 177 | 155 |
| DmgeFlag | (register, 0x4000, 1) | ? | — | 172 | 172 | 0 |
| pCVar2 | (unique, 0x10000063, 8) | ? | — | 203 | 211 | 8 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 6 | 212 | 206 |
| pauVar5 | (register, 0x4068, 8) | ? | — | 39 | 209 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| DmgeFlag | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4060, 8) | 0x6116a8 | PTRADD@0x6116b8, PTRADD@0x6116c4, PTRADD@0x6116d0, INT_ADD@0x6116dc |
| uVar3 | (register, 0x4050, 8) | 0x6116a8 | PTRADD@0x6116ac, INT_ADD@0x6116d4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611680 | — |
| block_1 | BlockNode | B1 | 0x611698 | — |
| block_2 | BlockNode | B2 | 0x6116a8 | — |
| block_3 | BlockNode | B3 | 0x6116b4 | — |
| block_4 | BlockNode | B4 | 0x6116c4 | — |
| block_5 | BlockNode | B5 | 0x6116d4 | — |
| block_6 | BlockNode | B6 | 0x6116e4 | — |
| stmt_0 | StmtNode | assignment | 0x611680 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x61168c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61168c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x61168c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x611694 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x611694 | 5 |
| expr_11 | ExprNode | None (ram, 0x6116e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x611694 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x611698 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x611698 | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x611698 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x61169c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6116a0 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x15, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6116a4 | 12 |
| expr_25 | ExprNode | (register, 0x4060, 8) (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6116a8 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6116a8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6116a8 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6116a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6116a8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6116ac | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x6116ac | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6116b0 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x6116b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6116d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6116b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6116b4 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6116b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6116b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6116b8 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000033, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x6116bc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x568, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6116c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6116d4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6116c4 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6116c4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000043, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6116c4 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x6116c4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 8) (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6116c8 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffdfffff, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6116cc | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4058, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6116d0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4070, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6116d0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6116d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000053, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6116d0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000053, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x6116d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000078, 8) (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6116d4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6116d4 | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6116d8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6116dc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xc68, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6116e0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6116a8, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | return | 0x6116e4 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6116e4 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6116e4 | 47 |
| expr_95 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611680 | (unique, 0x10000063, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000063, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x61168c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x61168c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x61168c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x611694 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000006b, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000006b, 4) | inferred |
| 5 | 0x611694 | if ((unique, 0x2400, 1)) goto (ram, 0x6116e4, 1) |  | (ram, 0x6116e4, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x611694 | (unique, 0x1000006b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000006b, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x611698 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x611698 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x611698 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 10 | 0x61169c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x6116a0 | (register, 0x4058, 8) = int_left((register, 0x4058, 8), (const, 0x15, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x15, 8) | inferred |
| 12 | 0x6116a4 | (register, 0x4060, 8) = copy((const, 0x568, 8)) | (register, 0x4060, 8) | (const, 0x568, 8) | inferred |
| 13 | 0x6116a8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6116a8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6116a8 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6116a8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 17 | 0x6116a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6116ac | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6116ac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6116b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000006f, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000006f, 1) | inferred |
| 21 | 0x6116b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6116d4, 1) |  | (ram, 0x6116d4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6116b0 | (unique, 0x1000006f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000006f, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x6116b4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 24 | 0x6116b4 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6116b8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6116b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000033, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 27 | 0x6116bc | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x568, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x568, 8) | inferred |
| 28 | 0x6116c0 | if ((register, 0x108, 1)) goto (ram, 0x6116d4, 1) |  | (ram, 0x6116d4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6116c4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 30 | 0x6116c4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6116c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6116c4 | (unique, 0x10000070, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000070, 8) | (unique, 0xe300, 8) | inferred |
| 33 | 0x6116c8 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 34 | 0x6116cc | (register, 0x4070, 8) = int_or((register, 0x4070, 8), (register, 0x4058, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4058, 8) | inferred |
| 35 | 0x6116d0 | *((unique, 0x10000078, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x4070, 8) | exact |
| 36 | 0x6116d0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x46, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x46, 4) | inferred |
| 37 | 0x6116d0 | (unique, 0x10000053, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6116d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000053, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000053, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 39 | 0x6116d0 | (unique, 0x10000078, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000078, 8) | (unique, 0xe300, 8) | inferred |
| 40 | 0x6116d4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 41 | 0x6116d4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 42 | 0x6116d8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x6116dc | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0xc68, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xc68, 8) | exact |
| 44 | 0x6116e0 | if ((register, 0x108, 1)) goto (ram, 0x6116a8, 1) |  | (ram, 0x6116a8, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6116e4 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x6116e4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 47 | 0x6116e4 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x611680\n0x611694"]
    BB1["Block 1\n0x611698\n0x6116a4"]
    BB2["Block 2\n0x6116a8\n0x6116b0"]
    BB3["Block 3\n0x6116b4\n0x6116c0"]
    BB4["Block 4\n0x6116c4\n0x6116d0"]
    BB5["Block 5\n0x6116d4\n0x6116e0"]
    BB6["Block 6\n0x6116e4\n0x6116e4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611680 | 0x611694 | 0 | 2 |
| 1 | 0x611698 | 0x6116a4 | 1 | 1 |
| 2 | 0x6116a8 | 0x6116b0 | 2 | 2 |
| 3 | 0x6116b4 | 0x6116c0 | 1 | 2 |
| 4 | 0x6116c4 | 0x6116d0 | 1 | 1 |
| 5 | 0x6116d4 | 0x6116e0 | 3 | 2 |
| 6 | 0x6116e4 | 0x6116e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x611680\n0x611697"]
    BB1["Block 1\n0x611698\n0x6116a7"]
    BB2["Block 2\n0x6116a8\n0x6116b3"]
    BB3["Block 3\n0x6116b4\n0x6116c3"]
    BB4["Block 4\n0x6116c4\n0x6116d3"]
    BB5["Block 5\n0x6116d4\n0x6116e3"]
    BB6["Block 6\n0x6116e4\n0x6116e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611680 | 0x611697 | 6 |
| 1 | 0x611698 | 0x6116a7 | 4 |
| 2 | 0x6116a8 | 0x6116b3 | 3 |
| 3 | 0x6116b4 | 0x6116c3 | 4 |
| 4 | 0x6116c4 | 0x6116d3 | 4 |
| 5 | 0x6116d4 | 0x6116e3 | 4 |
| 6 | 0x6116e4 | 0x6116e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | DmgeFlag | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAllCarsCanBeDamaged["SetAllCarsCanBeDamaged"]
    SetAllCarsCanBeDamaged_caller["SetAllCarsCanBeDamaged"]
    SetAllCarsCanBeDamaged_caller --> SetAllCarsCanBeDamaged
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAllCarsCanBeDamaged` | `CWorld` | `0x321050` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418d8` | — | — | DATA | No | Yes |
| `0x32105c` | CWorld::SetAllCarsCanBeDamaged | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879dd8` | — | — | INDIRECTION | No | Yes |
| `0x8d5c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::SetAllCarsCanBeDamaged | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

