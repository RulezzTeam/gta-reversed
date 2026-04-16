# Function: `BackToCruisingIfNoWantedLevel`

> **Qualified Name:** `CCarAI::BackToCruisingIfNoWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6d34` |
| **Signature** | `void BackToCruisingIfNoWantedLevel(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4a6d34` .. `0x4a6dcf` |

## Function Metadata

**Comment:**

carai.cpp:93
DWARF DIE: 4d0eb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6d34
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void BackToCruisingIfNoWantedLevel(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:93
   DWARF DIE: 4d0eb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::BackToCruisingIfNoWantedLevel(CVehicle *pVehicle)

{
  bool bVar1;
  CWanted *pCVar2;
  CPlayerPed *pCVar3;
  
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
                    /* Begin: inline bool PoliceBackOff(CWanted * this) */
  if ((((ulong)pVehicle->m_nVehicleFlags & 1) != 0) &&
     ((pCVar2 = FindPlayerWanted(-1), ((byte)pCVar2->field_0x1e >> 2 & 1) != 0 ||
      ((((ulong)pVehicle->m_nVehicleFlags & 1) != 0 &&
       (((pCVar3 = FindPlayerPed(-1),
         ((pCVar3->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel == WANTED_CLEAN ||
         (pCVar2 = FindPlayerWanted(-1), (pCVar2->field_0x1e & 7) != 0)) ||
        (bVar1 = CCullZones::NoPolice(), bVar1)))))))) {
    CCarCtrl::JoinCarWithRoadSystem(pVehicle);
    (pVehicle->AutoPilot).DrivingMode = '\0';
    (pVehicle->AutoPilot).Mission = '\x01';
    pVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags & 0xffff7fffffffffff);
    bVar1 = CCullZones::NoPolice();
    if (bVar1) {
      (pVehicle->AutoPilot).Mission = '\0';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6d44` | **LOAD** | `(unique, 0x100000d7, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a6d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a6d48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4a6d48` | **CBRANCH** | `` | `(ram, 0x4a6dc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4a6d48` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x10000107, 8), (const, 0x1, 8)` | Bitwise AND |
| 5 | `0x4a6d48` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 6 | `0x4a6d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x4a6d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4a6d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a6d58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4a6d58` | **CBRANCH** | `` | `(ram, 0x4a6d98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4a6d58` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(unique, 0x1000010f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x4a6d58` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x4a6d58` | **CAST** | `(unique, 0x1000010f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 14 | `0x4a6d5c` | **LOAD** | `(unique, 0x100000df, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x4a6d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a6d60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x4a6d60` | **CBRANCH** | `` | `(ram, 0x4a6dc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a6d60` | **INT_AND** | `(unique, 0x10000049, 1)` | `(unique, 0x10000110, 8), (const, 0x1, 8)` | Bitwise AND |
| 19 | `0x4a6d60` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 20 | `0x4a6d68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x4a6d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4a6d6c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a6d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a6d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 25 | `0x4a6d70` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a6d74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4a6d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a6d78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x4a6d78` | **CBRANCH** | `` | `(ram, 0x4a6d98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4a6d80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 31 | `0x4a6d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x4a6d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a6d88` | **INT_AND** | `(unique, 0x1000004a, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 34 | `0x4a6d8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000004a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4a6d8c` | **CBRANCH** | `` | `(ram, 0x4a6d98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4a6d90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 37 | `0x4a6d94` | **CBRANCH** | `` | `(ram, 0x4a6dc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4a6d9c` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x4a6da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4a6da8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4a6da8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a6da8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a6da8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a6da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x4a6dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4a6dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a6db0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000118, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 48 | `0x4a6db0` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x4a6db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000120, 8)` | Store value to memory address |
| 50 | `0x4a6db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a6db4` | **CAST** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x4a6db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 53 | `0x4a6dbc` | **CBRANCH** | `` | `(ram, 0x4a6dc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4a6dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4a6dc0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a6dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a6dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 67 | 72 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 93 | 98 | 5 |
| pVehicle | (register, 0x4000, 8) | ? | — | 75 | 302 | 227 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 27 | 284 | 257 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 58 | 289 | 231 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 46 | 286 | 240 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6d34 | — |
| block_1 | BlockNode | B1 | 0x4a6d4c | — |
| block_2 | BlockNode | B2 | 0x4a6d5c | — |
| block_3 | BlockNode | B3 | 0x4a6d64 | — |
| block_4 | BlockNode | B4 | 0x4a6d7c | — |
| block_5 | BlockNode | B5 | 0x4a6d90 | — |
| block_6 | BlockNode | B6 | 0x4a6d98 | — |
| block_7 | BlockNode | B7 | 0x4a6dc0 | — |
| block_8 | BlockNode | B8 | 0x4a6dc4 | — |
| stmt_0 | StmtNode | load | 0x4a6d44 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d7, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6d44 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6d48 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000046, 1), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4a6d48 | 3 |
| expr_7 | ExprNode | None (ram, 0x4a6dc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6d48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 1) (unique, 0x10000107, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a6d48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4a6d50 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4a6d54 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6d54 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6d58 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4a6d58 | 10 |
| expr_21 | ExprNode | None (ram, 0x4a6d98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6d58 | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 1) (unique, 0x1000010f, 1), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a6d58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6d58 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4a6d5c | 14 |
| expr_29 | ExprNode | (unique, 0x100000df, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6d5c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a6d60 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 1), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4a6d60 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a6dc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6d60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 1) (unique, 0x10000110, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6d60 | 19 |
| expr_39 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000df, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4a6d68 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4a6d6c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a6d6c | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a6d6c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x540, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4a6d70 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a6d70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a6d74 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a6d74 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a6d78 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4a6d78 | 29 |
| expr_59 | ExprNode | None (ram, 0x4a6d98, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4a6d80 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4a6d84 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a6d84 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a6d88 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a6d8c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000004a, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4a6d8c | 35 |
| expr_71 | ExprNode | None (ram, 0x4a6d98, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4a6d90 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4a6d94 | 37 |
| expr_75 | ExprNode | None (ram, 0x4a6dc4, 1), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4a6d9c | 38 |
| expr_77 | ExprNode | None (ram, 0x32df30, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4a6da8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4a6da8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a6da8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x29, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a6da8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a6da8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x2a, 8) | — | — |
| stmt_88 | StmtNode | store | 0x4a6da8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4a6dac | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a6dac | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a6db0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000118, 8), (const, 0xffff7fffffffffff, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a6db0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | store | 0x4a6db4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000120, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a6db4 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a6db4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | call | 0x4a6db8 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4a6dbc | 53 |
| expr_107 | ExprNode | None (ram, 0x4a6dc4, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | store | 0x4a6dc0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a6dc0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a6dc0 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a7, 8), (const, 0x2a, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4a6dcc | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6d44 | (unique, 0x100000d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d7, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a6d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x4a6d48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000046, 1), (const, 0x0, 8) | inferred |
| 3 | 0x4a6d48 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6dc4, 1) |  | (ram, 0x4a6dc4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x4a6d48 | (unique, 0x10000046, 1) = int_and((unique, 0x10000107, 8), (const, 0x1, 8)) | (unique, 0x10000046, 1) | (unique, 0x10000107, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4a6d48 | (unique, 0x10000107, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000d7, 8) | inferred |
| 6 | 0x4a6d50 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x4a6d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4a6d54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 9 | 0x4a6d58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4a6d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6d98, 1) |  | (ram, 0x4a6d98, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x4a6d58 | (unique, 0x10000047, 1) = int_right((unique, 0x1000010f, 1), (const, 0x2, 4)) | (unique, 0x10000047, 1) | (unique, 0x1000010f, 1), (const, 0x2, 4) | inferred |
| 12 | 0x4a6d58 | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 13 | 0x4a6d58 | (unique, 0x1000010f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000010f, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x4a6d5c | (unique, 0x100000df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x4a6d5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 16 | 0x4a6d60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000049, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 1), (const, 0x0, 8) | inferred |
| 17 | 0x4a6d60 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6dc4, 1) |  | (ram, 0x4a6dc4, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x4a6d60 | (unique, 0x10000049, 1) = int_and((unique, 0x10000110, 8), (const, 0x1, 8)) | (unique, 0x10000049, 1) | (unique, 0x10000110, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4a6d60 | (unique, 0x10000110, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000df, 8) | inferred |
| 20 | 0x4a6d68 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x4a6d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4a6d6c | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a6d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x540, 8) | inferred |
| 24 | 0x4a6d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 25 | 0x4a6d70 | (unique, 0x10000077, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4a6d74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4a6d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 28 | 0x4a6d78 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4a6d78 | if ((unique, 0x31500, 1)) goto (ram, 0x4a6d98, 1) |  | (ram, 0x4a6d98, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4a6d80 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 31 | 0x4a6d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x4a6d84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 33 | 0x4a6d88 | (unique, 0x1000004a, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x1000004a, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 34 | 0x4a6d8c | (unique, 0x31300, 1) = int_notequal((unique, 0x1000004a, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000004a, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4a6d8c | if ((unique, 0x31300, 1)) goto (ram, 0x4a6d98, 1) |  | (ram, 0x4a6d98, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x4a6d90 | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 37 | 0x4a6d94 | if ((register, 0x4000, 1)) goto (ram, 0x4a6dc4, 1) |  | (ram, 0x4a6dc4, 1), (register, 0x4000, 1) | inferred |
| 38 | 0x4a6d9c | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x4a6da8 | *((unique, 0x100000ef, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0x0, 1) | exact |
| 40 | 0x4a6da8 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 41 | 0x4a6da8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x29, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x29, 8) | inferred |
| 42 | 0x4a6da8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4a6da8 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x2a, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x2a, 8) | inferred |
| 44 | 0x4a6da8 | *((unique, 0x100000ff, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x1, 1) | exact |
| 45 | 0x4a6dac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4a6dac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 47 | 0x4a6db0 | (register, 0x4040, 8) = int_and((unique, 0x10000118, 8), (const, 0xffff7fffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000118, 8), (const, 0xffff7fffffffffff, 8) | inferred |
| 48 | 0x4a6db0 | (unique, 0x10000118, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x4a6db4 | *((unique, 0xc200, 8)) = (unique, 0x10000120, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000120, 8) | exact |
| 50 | 0x4a6db4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 51 | 0x4a6db4 | (unique, 0x10000120, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x4a6db8 | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 53 | 0x4a6dbc | if ((register, 0x4000, 1)) goto (ram, 0x4a6dc4, 1) |  | (ram, 0x4a6dc4, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x4a6dc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x4a6dc0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4a6dc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a7, 8), (const, 0x2a, 8) | inferred |
| 57 | 0x4a6dcc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6d34\n0x4a6d48"]
    BB1["Block 1\n0x4a6d4c\n0x4a6d58"]
    BB2["Block 2\n0x4a6d5c\n0x4a6d60"]
    BB3["Block 3\n0x4a6d64\n0x4a6d78"]
    BB4["Block 4\n0x4a6d7c\n0x4a6d8c"]
    BB5["Block 5\n0x4a6d90\n0x4a6d94"]
    BB6["Block 6\n0x4a6d98\n0x4a6dbc"]
    BB7["Block 7\n0x4a6dc0\n0x4a6dc0"]
    BB8["Block 8\n0x4a6dc4\n0x4a6dcc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6d34 | 0x4a6d48 | 0 | 2 |
| 1 | 0x4a6d4c | 0x4a6d58 | 1 | 2 |
| 2 | 0x4a6d5c | 0x4a6d60 | 1 | 2 |
| 3 | 0x4a6d64 | 0x4a6d78 | 1 | 2 |
| 4 | 0x4a6d7c | 0x4a6d8c | 1 | 2 |
| 5 | 0x4a6d90 | 0x4a6d94 | 1 | 2 |
| 6 | 0x4a6d98 | 0x4a6dbc | 4 | 2 |
| 7 | 0x4a6dc0 | 0x4a6dc0 | 1 | 1 |
| 8 | 0x4a6dc4 | 0x4a6dcc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6d34\n0x4a6d4b"]
    BB1["Block 1\n0x4a6d4c\n0x4a6d5b"]
    BB2["Block 2\n0x4a6d5c\n0x4a6d63"]
    BB3["Block 3\n0x4a6d64\n0x4a6d7b"]
    BB4["Block 4\n0x4a6d7c\n0x4a6d8f"]
    BB5["Block 5\n0x4a6d90\n0x4a6d97"]
    BB6["Block 6\n0x4a6d98\n0x4a6dbf"]
    BB7["Block 7\n0x4a6dc0\n0x4a6dc3"]
    BB8["Block 8\n0x4a6dc4\n0x4a6dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6d34 | 0x4a6d4b | 6 |
| 1 | 0x4a6d4c | 0x4a6d5b | 4 |
| 2 | 0x4a6d5c | 0x4a6d63 | 2 |
| 3 | 0x4a6d64 | 0x4a6d7b | 6 |
| 4 | 0x4a6d7c | 0x4a6d8f | 5 |
| 5 | 0x4a6d90 | 0x4a6d97 | 2 |
| 6 | 0x4a6d98 | 0x4a6dbf | 10 |
| 7 | 0x4a6dc0 | 0x4a6dc3 | 1 |
| 8 | 0x4a6dc4 | 0x4a6dcf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x328080, 8) |
| call_arg | callee: (ram, 0x32df30, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328080, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BackToCruisingIfNoWantedLevel["BackToCruisingIfNoWantedLevel"]
    UpdateCarAI_caller["UpdateCarAI"]
    UpdateCarAI_caller --> BackToCruisingIfNoWantedLevel
    FindPlayerWanted_callee["FindPlayerWanted"]
    BackToCruisingIfNoWantedLevel -->|"call"| FindPlayerWanted_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BackToCruisingIfNoWantedLevel -->|"call"| FindPlayerPed_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    BackToCruisingIfNoWantedLevel -->|"call"| FindPlayerWanted_callee
    NoPolice_callee["NoPolice"]
    BackToCruisingIfNoWantedLevel -->|"call"| NoPolice_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    BackToCruisingIfNoWantedLevel -->|"call"| JoinCarWithRoadSystem_callee
    NoPolice_callee["NoPolice"]
    BackToCruisingIfNoWantedLevel -->|"call"| NoPolice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x4a6dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a6d50` | No | Yes | FindPlayerWanted |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a6d68` | No | Yes | FindPlayerPed |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a6d80` | No | Yes | FindPlayerWanted |
| `NoPolice` | `CCullZones` | `0x328080` | `0x4a6d90` | No | Yes | NoPolice |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x4a6d9c` | No | Yes | JoinCarWithRoadSystem |
| `NoPolice` | `CCullZones` | `0x328080` | `0x4a6db8` | No | Yes | NoPolice |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871198` | — | — | INDIRECTION | No | Yes |
| `0x8b1f90` | — | — | DATA | No | Yes |
| `0x4a86c4` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a7730` | CCarAI::UpdateCarAI | CCarAI | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::BackToCruisingIfNoWantedLevel | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

