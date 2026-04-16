# Function: `AffectsPed`

> **Qualified Name:** `CEventCarUpsideDown::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b250` |
| **Signature** | `bool AffectsPed(CEventCarUpsideDown * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventCarUpsideDown` |
| **Class** | `CEventCarUpsideDown` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x54b250` .. `0x54b2eb` |

## Function Metadata

**Comment:**

Events.cpp:6927
DWARF DIE: 7beee5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventCarUpsideDown * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b250
 * Qualified namespace: CEventCarUpsideDown
 * Class / struct (namespace): CEventCarUpsideDown
 * Signature: bool AffectsPed(CEventCarUpsideDown * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventCarUpsideDown * | CEventCarUpsideDown
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:6927
   DWARF DIE: 7beee5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventCarUpsideDown * this, CPed * pPed) */

bool __thiscall CEventCarUpsideDown::AffectsPed(CEventCarUpsideDown *this,CPed *pPed)

{
  int iVar1;
  bool bVar2;
  CVehicle *pCVar3;
  
  bVar2 = CPed::IsPlayer(pPed);
  if ((!bVar2) &&
     ((~*(uint *)&pPed->m_nPedFlags & 0x100) == 0 &&
      (~*(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0x2000000000000) == 0)) {
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
    pCVar3 = pPed->m_pMyVehicle;
    if (pPed->CharCreatedBy == '\x02') {
      if (pCVar3 == (CVehicle *)0x0) {
        return false;
      }
      iVar1 = pCVar3->m_baseVehicleType;
      if (iVar1 == 5) {
        return false;
      }
    }
    else {
      iVar1 = pCVar3->m_baseVehicleType;
    }
    if ((iVar1 != 2) && (iVar1 != 9)) {
      bVar2 = CPed::IsAlive(pPed);
      return bVar2;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b264` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54b268` | **CBRANCH** | `` | `(ram, 0x54b2dc, 1), (unique, 0x1000002c, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54b268` | **BOOL_NEGATE** | `(unique, 0x1000002c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x54b26c` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x54b26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54b270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 6 | `0x54b270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54b270` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 8 | `0x54b274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 9 | `0x54b274` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x54b278` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 11 | `0x54b27c` | **INT_NEGATE** | `(register, 0x4048, 8)` | `(register, 0x4048, 8)` | Bitwise NOT (one's complement) |
| 12 | `0x54b280` | **INT_AND** | `(unique, 0x10000014, 4)` | `(unique, 0x56300, 4), (const, 0x100, 4)` | Bitwise AND |
| 13 | `0x54b284` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000000000000, 8)` | Bitwise AND |
| 14 | `0x54b28c` | **CBRANCH** | `` | `(ram, 0x54b2dc, 1), (unique, 0x1000002d, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54b28c` | **INT_EQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x54b28c` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x54b28c` | **BOOL_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x10000012, 1), (unique, 0x10000013, 1)` | Boolean AND |
| 18 | `0x54b290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x54b290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54b294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x54b294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 23 | `0x54b29c` | **CBRANCH** | `` | `(ram, 0x54b2d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54b2a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x54b2a0` | **CBRANCH** | `` | `(ram, 0x54b2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x54b2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x54b2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x54b2a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 29 | `0x54b2ac` | **CBRANCH** | `` | `(ram, 0x54b2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x54b2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000032, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 31 | `0x54b2bc` | **CBRANCH** | `` | `(ram, 0x54b2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54b2cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x54b2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x54b2cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 35 | `0x54b2d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x54b2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x54b2d4` | **INT_NOTEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000032, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 38 | `0x54b2d8` | **CBRANCH** | `` | `(ram, 0x54b2b8, 1), (unique, 0x10000036, 1)` | Conditional branch based on boolean condition |
| 39 | `0x54b2d8` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x54b2e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x54b2e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x54b2e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x54b2e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x54b2e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x54b2e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 126 | 261 | 135 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 261 | 196 |
| iVar1 | (unique, 0x10000032, 4) | ? | — | 94 | 261 | 167 |
| pPed | (register, 0x4008, 8) | ? | — | 19 | 268 | 249 |
| bVar2 | (register, 0x4000, 1) | ? | — | 19 | 255 | 236 |
| bVar2 | (register, 0x4000, 1) | ? | — | 110 | 200 | 90 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 49 | 270 | 221 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventCarUpsideDown * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x10000032, 4) | 0x54b2d8 | INT_NOTEQUAL@0x54b2d4, INT_NOTEQUAL@0x54b2b8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b250 | — |
| block_1 | BlockNode | B1 | 0x54b26c | — |
| block_2 | BlockNode | B2 | 0x54b290 | — |
| block_3 | BlockNode | B3 | 0x54b2d0 | — |
| block_4 | BlockNode | B4 | 0x54b2a0 | — |
| block_5 | BlockNode | B5 | 0x54b2dc | — |
| block_6 | BlockNode | B6 | 0x54b2a4 | — |
| block_7 | BlockNode | B7 | 0x54b2dc | — |
| block_8 | BlockNode | B8 | 0x54b2d8 | — |
| block_9 | BlockNode | B9 | 0x54b2b8 | — |
| block_10 | BlockNode | B10 | 0x54b2c0 | — |
| block_11 | BlockNode | B11 | 0x54b2dc | — |
| stmt_0 | StmtNode | call | 0x54b264 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54b268 | 1 |
| expr_3 | ExprNode | None (ram, 0x54b2dc, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b268 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x54b26c | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54b26c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x54b270 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b270 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b270 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x54b274 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x54b274 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b278 | 10 |
| expr_21 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x54b27c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b280 | 12 |
| expr_25 | ExprNode | (unique, 0x10000014, 4) (unique, 0x56300, 4), (const, 0x100, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54b284 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2000000000000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54b28c | 14 |
| expr_29 | ExprNode | None (ram, 0x54b2dc, 1), (unique, 0x1000002d, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b28c | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000014, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b28c | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b28c | 17 |
| expr_35 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x10000012, 1), (unique, 0x10000013, 1) | — | — |
| stmt_36 | StmtNode | load | 0x54b290 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b290 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x548, 8) | — | — |
| stmt_40 | StmtNode | load | 0x54b294 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b294 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b298 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x54b29c | 23 |
| expr_47 | ExprNode | None (ram, 0x54b2d0, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b2a0 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x54b2a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x54b2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x54b2a4 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b2a4 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b2a8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x54b2ac | 29 |
| expr_59 | ExprNode | None (ram, 0x54b2dc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x54b2b8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x10000032, 4), (const, 0x9, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x54b2bc | 31 |
| expr_63 | ExprNode | None (ram, 0x54b2dc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x54b2cc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | return | 0x54b2cc | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54b2cc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | load | 0x54b2d0 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b2d0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b2d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000032, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x54b2d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x54b2b8, 1), (unique, 0x10000036, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b2d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000032, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | return | 0x54b2e8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54b2e8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x54b2e8 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | return | 0x54b2e8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b2e8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | return | 0x54b2e8 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b264 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54b268 | if ((unique, 0x1000002c, 1)) goto (ram, 0x54b2dc, 1) |  | (ram, 0x54b2dc, 1), (unique, 0x1000002c, 1) | inferred |
| 2 | 0x54b268 | (unique, 0x1000002c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002c, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x54b26c | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 4 | 0x54b26c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 5 | 0x54b270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 6 | 0x54b270 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 7 | 0x54b270 | (unique, 0x10000078, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000078, 8) | (unique, 0xc000, 8) | inferred |
| 8 | 0x54b274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 9 | 0x54b274 | (unique, 0x10000080, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000080, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x54b278 | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x54b27c | (register, 0x4048, 8) = int_negate((register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x54b280 | (unique, 0x10000014, 4) = int_and((unique, 0x56300, 4), (const, 0x100, 4)) | (unique, 0x10000014, 4) | (unique, 0x56300, 4), (const, 0x100, 4) | inferred |
| 13 | 0x54b284 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x2000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2000000000000, 8) | inferred |
| 14 | 0x54b28c | if ((unique, 0x1000002d, 1)) goto (ram, 0x54b2dc, 1) |  | (ram, 0x54b2dc, 1), (unique, 0x1000002d, 1) | inferred |
| 15 | 0x54b28c | (unique, 0x10000012, 1) = int_equal((unique, 0x10000014, 4), (const, 0x0, 4)) | (unique, 0x10000012, 1) | (unique, 0x10000014, 4), (const, 0x0, 4) | inferred |
| 16 | 0x54b28c | (unique, 0x10000013, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000013, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b28c | (unique, 0x1000002d, 1) = bool_and((unique, 0x10000012, 1), (unique, 0x10000013, 1)) | (unique, 0x1000002d, 1) | (unique, 0x10000012, 1), (unique, 0x10000013, 1) | inferred |
| 18 | 0x54b290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x54b290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 20 | 0x54b294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x54b294 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 22 | 0x54b298 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 23 | 0x54b29c | if ((register, 0x108, 1)) goto (ram, 0x54b2d0, 1) |  | (ram, 0x54b2d0, 1), (register, 0x108, 1) | inferred |
| 24 | 0x54b2a0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54b2a0 | if ((unique, 0x31600, 1)) goto (ram, 0x54b2dc, 1) |  | (ram, 0x54b2dc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x54b2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x54b2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 28 | 0x54b2a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 29 | 0x54b2ac | if ((register, 0x108, 1)) goto (ram, 0x54b2dc, 1) |  | (ram, 0x54b2dc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x54b2b8 | (register, 0x108, 1) = int_notequal((unique, 0x10000032, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x10000032, 4), (const, 0x9, 4) | inferred |
| 31 | 0x54b2bc | if ((register, 0x108, 1)) goto (ram, 0x54b2dc, 1) |  | (ram, 0x54b2dc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x54b2cc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x54b2cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x54b2cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x54b2d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x54b2d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 37 | 0x54b2d4 | (unique, 0x10000036, 1) = int_notequal((unique, 0x10000032, 4), (const, 0x2, 4)) | (unique, 0x10000036, 1) | (unique, 0x10000032, 4), (const, 0x2, 4) | inferred |
| 38 | 0x54b2d8 | if ((unique, 0x10000036, 1)) goto (ram, 0x54b2b8, 1) |  | (ram, 0x54b2b8, 1), (unique, 0x10000036, 1) | inferred |
| 39 | 0x54b2d8 | (unique, 0x10000032, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000032, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x54b2e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x54b2e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x54b2e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x54b2e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x54b2e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x54b2e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x54b250\n0x54b268"]
    BB1["Block 1\n0x54b26c\n0x54b28c"]
    BB2["Block 2\n0x54b290\n0x54b29c"]
    BB3["Block 3\n0x54b2d0\n0x54b2d8"]
    BB4["Block 4\n0x54b2a0\n0x54b2a0"]
    BB5["Block 5\n0x54b2dc\n0x54b2e8"]
    BB6["Block 6\n0x54b2a4\n0x54b2ac"]
    BB7["Block 7\n0x54b2dc\n0x54b2e8"]
    BB8["Block 8\n0x54b2d8\n0x54b2d8"]
    BB9["Block 9\n0x54b2b8\n0x54b2bc"]
    BB10["Block 10\n0x54b2c0\n0x54b2cc"]
    BB11["Block 11\n0x54b2dc\n0x54b2e8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b250 | 0x54b268 | 0 | 2 |
| 1 | 0x54b26c | 0x54b28c | 1 | 2 |
| 2 | 0x54b290 | 0x54b29c | 1 | 2 |
| 3 | 0x54b2d0 | 0x54b2d8 | 1 | 1 |
| 4 | 0x54b2a0 | 0x54b2a0 | 1 | 2 |
| 5 | 0x54b2dc | 0x54b2e8 | 1 | 0 |
| 6 | 0x54b2a4 | 0x54b2ac | 1 | 2 |
| 7 | 0x54b2dc | 0x54b2e8 | 1 | 0 |
| 8 | 0x54b2d8 | 0x54b2d8 | 2 | 2 |
| 9 | 0x54b2b8 | 0x54b2bc | 1 | 2 |
| 10 | 0x54b2c0 | 0x54b2cc | 1 | 0 |
| 11 | 0x54b2dc | 0x54b2e8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54b250\n0x54b26b"]
    BB1["Block 1\n0x54b26c\n0x54b28f"]
    BB2["Block 2\n0x54b290\n0x54b29f"]
    BB3["Block 3\n0x54b2a0\n0x54b2a3"]
    BB4["Block 4\n0x54b2a4\n0x54b2af"]
    BB5["Block 5\n0x54b2b0\n0x54b2b7"]
    BB6["Block 6\n0x54b2b8\n0x54b2bf"]
    BB7["Block 7\n0x54b2c0\n0x54b2cf"]
    BB8["Block 8\n0x54b2d0\n0x54b2db"]
    BB9["Block 9\n0x54b2dc\n0x54b2eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b250 | 0x54b26b | 7 |
| 1 | 0x54b26c | 0x54b28f | 9 |
| 2 | 0x54b290 | 0x54b29f | 4 |
| 3 | 0x54b2a0 | 0x54b2a3 | 1 |
| 4 | 0x54b2a4 | 0x54b2af | 3 |
| 5 | 0x54b2b0 | 0x54b2b7 | 2 |
| 6 | 0x54b2b8 | 0x54b2bf | 2 |
| 7 | 0x54b2c0 | 0x54b2cf | 4 |
| 8 | 0x54b2d0 | 0x54b2db | 3 |
| 9 | 0x54b2dc | 0x54b2eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventCarUpsideDown * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54b264` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54b2cc` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748a0` | — | — | INDIRECTION | No | Yes |
| `0x8c0700` | — | — | DATA | No | Yes |
| `0x92e4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCarUpsideDown::AffectsPed | CEventCarUpsideDown | WRITE | Yes | Yes |

## Class Context: `CEventCarUpsideDown`

```mermaid
classDiagram
    class CEventCarUpsideDown {
        CEvent super_CEvent
        CVehicle * m_pVehicle
        ~CEventCarUpsideDown()
        CEventCarUpsideDown()
        CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
        virtual ~CEventCarUpsideDown()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e490`
