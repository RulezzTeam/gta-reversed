# Function: `PrepareVehicleForPedEnter`

> **Qualified Name:** `CTaskComplexEnterCar::PrepareVehicleForPedEnter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffaa4` |
| **Signature** | `void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x6ffaa4` .. `0x6ffb1f` |

## Function Metadata

**Comment:**

TaskCar.cpp:3540
DWARF DIE: eff8ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffaa4
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CarHasDoorToOpen @ 0x31dfa0 | CCarEnterExit
 * CALLEE: CarHasOpenableDoor @ 0x3217a0 | CCarEnterExit
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3540
   DWARF DIE: eff8ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PrepareVehicleForPedEnter(CTaskComplexEnterCar * this, CPed *
   pPed) */

void __thiscall
CTaskComplexEnterCar::PrepareVehicleForPedEnter(CTaskComplexEnterCar *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  UInt8 UVar3;
  
  bVar1 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
  if (bVar1 != 0) {
    this->m_fCruiseSpeed = (float)bVar1;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if (((!bVar2) ||
      (bVar2 = CCarEnterExit::CarHasDoorToOpen(this->m_pTargetVehicle,this->m_iTargetDoor), !bVar2))
     || (bVar2 = CCarEnterExit::CarHasOpenableDoor(this->m_pTargetVehicle,this->m_iTargetDoor,pPed),
        bVar2)) {
    UVar3 = '\0';
  }
  else {
    UVar3 = (this->m_pTargetVehicle->AutoPilot).CruiseSpeed;
  }
  (this->m_pTargetVehicle->AutoPilot).CruiseSpeed = UVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ffab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffabc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6ffabc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ffabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000029, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ffac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x6ffac0` | **CBRANCH** | `` | `(ram, 0x6ffacc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ffac4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000001c, 4)` | P-code operation |
| 8 | `0x6ffac4` | **INT_ZEXT** | `(unique, 0x1000001c, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6ffac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x6ffac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ffad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x6ffad4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x6ffad4` | **CBRANCH** | `` | `(ram, 0x6ffafc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6ffad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6ffad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ffadc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6ffadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ffae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 19 | `0x6ffae4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x6ffae4` | **CBRANCH** | `` | `(ram, 0x6ffafc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ffae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ffae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ffaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6ffaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ffaf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 26 | `0x6ffaf8` | **CBRANCH** | `` | `(ram, 0x6ffb14, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ffafc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6ffb00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6ffb00` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6ffb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ffb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 32 | `0x6ffb04` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4048, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ffb04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ffb10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x6ffb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6ffb14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ffb18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x6ffb18` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ffb18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000081, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ffb1c` | **BRANCH** | `` | `(ram, 0x6ffb00, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 261 | 272 | 11 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 24 | 253 | 229 |
| bVar2 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 63 | 68 | 5 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 94 | 257 | 163 |
| UVar3 | (register, 0x4040, 1) | ? | — | 75 | 257 | 182 |
| UVar3 | (register, 0x4040, 1) | ? | — | 255 | 257 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 63 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCar * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar3 | (register, 0x4040, 1) | 0x6ffb00 | STORE@0x6ffb04 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffaa4 | — |
| block_1 | BlockNode | B1 | 0x6ffac4 | — |
| block_2 | BlockNode | B2 | 0x6ffacc | — |
| block_3 | BlockNode | B3 | 0x6ffad8 | — |
| block_4 | BlockNode | B4 | 0x6ffae8 | — |
| block_5 | BlockNode | B5 | 0x6ffb14 | — |
| block_6 | BlockNode | B6 | 0x6ffafc | — |
| block_7 | BlockNode | B7 | 0x6ffb00 | — |
| stmt_0 | StmtNode | load | 0x6ffab4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ffab4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ffabc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ffabc | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ffabc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000029, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ffac0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6ffac0 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ffacc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ffac4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ffac4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | store | 0x6ffac8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ffac8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ffad0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ffad4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x6ffad4 | 13 |
| expr_27 | ExprNode | None (ram, 0x6ffafc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6ffad8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ffad8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6ffadc | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ffadc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6ffae0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x6ffae4 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6ffae4 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ffafc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ffae8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ffae8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6ffaec | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ffaec | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6ffaf4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_52 | StmtNode | branch | 0x6ffaf8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6ffb14, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ffafc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6ffb00 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ffb00 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ffb00 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ffb04 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ffb04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 8) (register, 0x4048, 8), (const, 0x4c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ffb04 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | return | 0x6ffb10 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6ffb14 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ffb14 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6ffb18 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ffb18 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ffb18 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000081, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ffb1c | 40 |
| expr_81 | ExprNode | None (ram, 0x6ffb00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ffab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ffab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6ffabc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6ffabc | (unique, 0x10000029, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 4 | 0x6ffabc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000029, 8), (const, 0x40, 8) | inferred |
| 5 | 0x6ffac0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6ffac0 | if ((unique, 0x31500, 1)) goto (ram, 0x6ffacc, 1) |  | (ram, 0x6ffacc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x6ffac4 | (register, 0x5000, 4) = int2float((unique, 0x1000001c, 4)) | (register, 0x5000, 4) | (unique, 0x1000001c, 4) | inferred |
| 8 | 0x6ffac4 | (unique, 0x1000001c, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000001c, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x6ffac8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x6ffac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 11 | 0x6ffad0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6ffad4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x6ffad4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffafc, 1) |  | (ram, 0x6ffafc, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6ffad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6ffad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6ffadc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6ffadc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x6ffae0 | (register, 0x4000, 1) = (ram, 0x31dfa0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 19 | 0x6ffae4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x6ffae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffafc, 1) |  | (ram, 0x6ffafc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6ffae8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ffae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6ffaec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6ffaec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 25 | 0x6ffaf4 | (register, 0x4000, 1) = (ram, 0x3217a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 26 | 0x6ffaf8 | if ((register, 0x4000, 1)) goto (ram, 0x6ffb14, 1) |  | (ram, 0x6ffb14, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x6ffafc | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6ffb00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6ffb00 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 30 | 0x6ffb00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x6ffb04 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 32 | 0x6ffb04 | (unique, 0x10000069, 8) = ptrsub((register, 0x4048, 8), (const, 0x4c0, 8)) | (unique, 0x10000069, 8) | (register, 0x4048, 8), (const, 0x4c0, 8) | inferred |
| 33 | 0x6ffb04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x40, 8) | inferred |
| 34 | 0x6ffb10 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x6ffb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6ffb14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ffb18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x6ffb18 | (unique, 0x10000081, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x6ffb18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000081, 8), (const, 0x40, 8) | inferred |
| 40 | 0x6ffb1c | branch((ram, 0x6ffb00, 1)) |  | (ram, 0x6ffb00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffaa4\n0x6ffac0"]
    BB1["Block 1\n0x6ffac4\n0x6ffac8"]
    BB2["Block 2\n0x6ffacc\n0x6ffad4"]
    BB3["Block 3\n0x6ffad8\n0x6ffae4"]
    BB4["Block 4\n0x6ffae8\n0x6ffaf8"]
    BB5["Block 5\n0x6ffb14\n0x6ffb1c"]
    BB6["Block 6\n0x6ffafc\n0x6ffafc"]
    BB7["Block 7\n0x6ffb00\n0x6ffb10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffaa4 | 0x6ffac0 | 0 | 2 |
| 1 | 0x6ffac4 | 0x6ffac8 | 1 | 1 |
| 2 | 0x6ffacc | 0x6ffad4 | 2 | 2 |
| 3 | 0x6ffad8 | 0x6ffae4 | 1 | 2 |
| 4 | 0x6ffae8 | 0x6ffaf8 | 1 | 2 |
| 5 | 0x6ffb14 | 0x6ffb1c | 1 | 1 |
| 6 | 0x6ffafc | 0x6ffafc | 3 | 1 |
| 7 | 0x6ffb00 | 0x6ffb10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffaa4\n0x6ffac3"]
    BB1["Block 1\n0x6ffac4\n0x6ffacb"]
    BB2["Block 2\n0x6ffacc\n0x6ffad7"]
    BB3["Block 3\n0x6ffad8\n0x6ffae7"]
    BB4["Block 4\n0x6ffae8\n0x6ffafb"]
    BB5["Block 5\n0x6ffafc\n0x6ffaff"]
    BB6["Block 6\n0x6ffb00\n0x6ffb13"]
    BB7["Block 7\n0x6ffb14\n0x6ffb1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffaa4 | 0x6ffac3 | 8 |
| 1 | 0x6ffac4 | 0x6ffacb | 2 |
| 2 | 0x6ffacc | 0x6ffad7 | 3 |
| 3 | 0x6ffad8 | 0x6ffae7 | 4 |
| 4 | 0x6ffae8 | 0x6ffafb | 5 |
| 5 | 0x6ffafc | 0x6ffaff | 1 |
| 6 | 0x6ffb00 | 0x6ffb13 | 5 |
| 7 | 0x6ffb14 | 0x6ffb1f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCar * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31dfa0, 8) |
| call_arg | callee: (ram, 0x3217a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrepareVehicleForPedEnter["PrepareVehicleForPedEnter"]
    IsPlayer_callee["IsPlayer"]
    PrepareVehicleForPedEnter -->|"call"| IsPlayer_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    PrepareVehicleForPedEnter -->|"call"| CarHasDoorToOpen_callee
    CarHasOpenableDoor_callee["CarHasOpenableDoor"]
    PrepareVehicleForPedEnter -->|"call"| CarHasOpenableDoor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ffad0` | No | Yes | IsPlayer |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x6ffae0` | No | Yes | CarHasDoorToOpen |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` | `0x6ffaf4` | No | Yes | CarHasOpenableDoor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8805f0` | — | — | INDIRECTION | No | Yes |
| `0x8f11a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCar::PrepareVehicleForPedEnter | CTaskComplexEnterCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
