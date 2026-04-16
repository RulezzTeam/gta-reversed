# Function: `PrepareVehicleForPedExit`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::PrepareVehicleForPedExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x714270` |
| **Signature** | `void PrepareVehicleForPedExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x714270` .. `0x7142d3` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:5041
DWARF DIE: f2b6f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PrepareVehicleForPedExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x714270
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: void PrepareVehicleForPedExit(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:5041
   DWARF DIE: f2b6f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PrepareVehicleForPedExit(CTaskComplexCarSlowBeDraggedOut * this,
   CPed * pPed) */

void __thiscall
CTaskComplexCarSlowBeDraggedOut::PrepareVehicleForPedExit
          (CTaskComplexCarSlowBeDraggedOut *this,CPed *pPed)

{
  bool bVar1;
  CVehicle *pCVar2;
  byte bVar3;
  
  if (this->m_iTargetDoor == 10) {
    pCVar2 = this->m_pTargetVehicle;
    if (pCVar2->pDriver == (CPed *)0x0) {
      bVar3 = 0x20;
    }
    else {
      bVar1 = CPed::IsPlayer(pCVar2->pDriver);
      pCVar2 = this->m_pTargetVehicle;
      bVar3 = 0x48;
      if (!bVar1) {
        bVar3 = 0x20;
      }
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pCVar2->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar2->super_CPhysical).super_CEntity.m_info & 7 | bVar3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x714280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x714280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x714284` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 3 | `0x714288` | **CBRANCH** | `` | `(ram, 0x7142c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x71428c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x71428c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x714290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x714290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x714294` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x714294` | **CBRANCH** | `` | `(ram, 0x7142b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x714298` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x71429c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x71429c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7142ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7142ac` | **BOOL_NEGATE** | `(unique, 0x10000012, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 15 | `0x7142ac` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 16 | `0x7142ac` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x48, 1)` | Direct copy/assignment of a value |
| 17 | `0x7142b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 18 | `0x7142b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7142b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7142b8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7142b8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7142b8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7142b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000053, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7142bc` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000083, 1), (const, 0x7, 1)` | Bitwise AND |
| 25 | `0x7142bc` | **CAST** | `(unique, 0x10000083, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 26 | `0x7142c0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000000d, 1), (register, 0x4048, 1)` | Bitwise OR |
| 27 | `0x7142c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000084, 1)` | Store value to memory address |
| 28 | `0x7142c4` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7142c4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7142c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000063, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7142c4` | **CAST** | `(unique, 0x10000084, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 32 | `0x7142d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 185 | 188 | 3 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 139 | 191 | 52 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 33 | 187 | 154 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 41 | 139 | 98 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 176 | 137 |
| bVar3 | (register, 0x4048, 1) | ? | — | 62 | 179 | 117 |
| bVar3 | (register, 0x4048, 1) | ? | — | 178 | 179 | 1 |
| bVar3 | (register, 0x4048, 1) | ? | — | 179 | 183 | 4 |
| bVar3 | (register, 0x4050, 1) | ? | — | 179 | 184 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x7142b8 | PTRSUB@0x7142b8, PTRSUB@0x7142c4 |
| bVar3 | (register, 0x4048, 1) | 0x7142b8 | INT_OR@0x7142c0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x714270 | — |
| block_1 | BlockNode | B1 | 0x71428c | — |
| block_2 | BlockNode | B2 | 0x7142b4 | — |
| block_3 | BlockNode | B3 | 0x714298 | — |
| block_4 | BlockNode | B4 | 0x7142ac | — |
| block_5 | BlockNode | B5 | 0x7142b8 | — |
| block_6 | BlockNode | B6 | 0x7142c8 | — |
| stmt_0 | StmtNode | load | 0x714280 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x714280 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x714284 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x714288 | 3 |
| expr_7 | ExprNode | None (ram, 0x7142c8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x71428c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71428c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x714290 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x714290 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x714294 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x714294 | 9 |
| expr_19 | ExprNode | None (ram, 0x7142b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x714298 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x71429c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71429c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7142ac | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x10000012, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7142ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 1) (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7142ac | 15 |
| expr_31 | ExprNode | (register, 0x4048, 1) (const, 0x20, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7142ac | 16 |
| expr_33 | ExprNode | (register, 0x4050, 1) (const, 0x48, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7142b4 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 1) (const, 0x20, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7142b8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7142b8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x7142b8 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4050, 1), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x7142b8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7142b8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7142b8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000053, 8), (const, 0x5a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7142bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000083, 1), (const, 0x7, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7142bc | 25 |
| expr_51 | ExprNode | (unique, 0x10000083, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7142c0 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000000d, 1), (register, 0x4048, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7142c4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000084, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7142c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000043, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7142c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7142c4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000063, 8), (const, 0x5a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7142c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 1) (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | return | 0x7142d0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x714280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x714280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x714284 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 3 | 0x714288 | if ((register, 0x108, 1)) goto (ram, 0x7142c8, 1) |  | (ram, 0x7142c8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x71428c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x71428c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x714290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x714290 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 8 | 0x714294 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x714294 | if ((unique, 0x31600, 1)) goto (ram, 0x7142b4, 1) |  | (ram, 0x7142b4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x714298 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x71429c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x71429c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x7142ac | if ((unique, 0x10000012, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000012, 1) | inferred |
| 14 | 0x7142ac | (unique, 0x10000012, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000012, 1) | (register, 0x4000, 1) | inferred |
| 15 | 0x7142ac | (register, 0x4048, 1) = copy((const, 0x20, 1)) | (register, 0x4048, 1) | (const, 0x20, 1) | inferred |
| 16 | 0x7142ac | (register, 0x4050, 1) = copy((const, 0x48, 1)) | (register, 0x4050, 1) | (const, 0x48, 1) | inferred |
| 17 | 0x7142b4 | (register, 0x4048, 1) = copy((const, 0x20, 1)) | (register, 0x4048, 1) | (const, 0x20, 1) | inferred |
| 18 | 0x7142b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7142b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x7142b8 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4050, 1), (register, 0x4048, 1) | inferred |
| 21 | 0x7142b8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7142b8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7142b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000053, 8), (const, 0x5a, 8) | inferred |
| 24 | 0x7142bc | (unique, 0x1000000d, 1) = int_and((unique, 0x10000083, 1), (const, 0x7, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000083, 1), (const, 0x7, 1) | inferred |
| 25 | 0x7142bc | (unique, 0x10000083, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000083, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x7142c0 | (unique, 0x74700, 1) = int_or((unique, 0x1000000d, 1), (register, 0x4048, 1)) | (unique, 0x74700, 1) | (unique, 0x1000000d, 1), (register, 0x4048, 1) | inferred |
| 27 | 0x7142c4 | *((unique, 0xbc00, 8)) = (unique, 0x10000084, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000084, 1) | exact |
| 28 | 0x7142c4 | (unique, 0x10000043, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7142c4 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7142c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000063, 8), (const, 0x5a, 8) | inferred |
| 31 | 0x7142c4 | (unique, 0x10000084, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000084, 1) | (unique, 0x74700, 1) | inferred |
| 32 | 0x7142d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x714270\n0x714288"]
    BB1["Block 1\n0x71428c\n0x714294"]
    BB2["Block 2\n0x7142b4\n0x7142b4"]
    BB3["Block 3\n0x714298\n0x7142ac"]
    BB4["Block 4\n0x7142ac\n0x7142ac"]
    BB5["Block 5\n0x7142b8\n0x7142c4"]
    BB6["Block 6\n0x7142c8\n0x7142d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x714270 | 0x714288 | 0 | 2 |
| 1 | 0x71428c | 0x714294 | 1 | 2 |
| 2 | 0x7142b4 | 0x7142b4 | 1 | 1 |
| 3 | 0x714298 | 0x7142ac | 1 | 2 |
| 4 | 0x7142ac | 0x7142ac | 1 | 1 |
| 5 | 0x7142b8 | 0x7142c4 | 3 | 1 |
| 6 | 0x7142c8 | 0x7142d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x714270\n0x71428b"]
    BB1["Block 1\n0x71428c\n0x714297"]
    BB2["Block 2\n0x714298\n0x7142b3"]
    BB3["Block 3\n0x7142b4\n0x7142b7"]
    BB4["Block 4\n0x7142b8\n0x7142c7"]
    BB5["Block 5\n0x7142c8\n0x7142d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x714270 | 0x71428b | 7 |
| 1 | 0x71428c | 0x714297 | 3 |
| 2 | 0x714298 | 0x7142b3 | 7 |
| 3 | 0x7142b4 | 0x7142b7 | 1 |
| 4 | 0x7142b8 | 0x7142c7 | 4 |
| 5 | 0x7142c8 | 0x7142d3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrepareVehicleForPedExit["PrepareVehicleForPedExit"]
    IsPlayer_callee["IsPlayer"]
    PrepareVehicleForPedExit -->|"call"| IsPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x714298` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881368` | — | — | INDIRECTION | No | Yes |
| `0x8f4930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexCarSlowBeDraggedOut::PrepareVehicleForPedExit | CTaskComplexCarSlowBeDraggedOut | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
