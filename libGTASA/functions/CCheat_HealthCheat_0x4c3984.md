# Function: `HealthCheat`

> **Qualified Name:** `CCheat::HealthCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3984` |
| **Signature** | `void HealthCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4c3984` .. `0x4c3a5f` |

## Function Metadata

**Comment:**

cheat.cpp:1687
DWARF DIE: 51b23b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c3984
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void HealthCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1687
   DWARF DIE: 51b23b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::HealthCheat(void)

{
  int iVar1;
  uint uVar2;
  CPlayerPed *pCVar3;
  CVehicle *pCVar4;
  
  uVar2 = (uint)CWorld::Players[0].MaxHealth;
  pCVar3 = FindPlayerPed(-1);
  (pCVar3->super_CPed).m_nHealth = (float)uVar2;
  pCVar4 = FindPlayerVehicle(-1,false);
  if (pCVar4 != (CVehicle *)0x0) {
    pCVar4 = FindPlayerVehicle(-1,false);
    pCVar4->m_nHealth = 1000.0;
    pCVar4 = FindPlayerVehicle(-1,false);
    if ((pCVar4->m_baseVehicleType == 0) ||
       (pCVar4 = FindPlayerVehicle(-1,false), pCVar4->m_baseVehicleType == 9)) {
      pCVar4 = FindPlayerVehicle(-1,false);
      iVar1 = pCVar4->m_baseVehicleType;
      pCVar4 = FindPlayerVehicle(-1,false);
      if (iVar1 == 0) {
        *(undefined4 *)&pCVar4[1].m_VehicleAudioEntity.m_HornSoundPtr = 0;
      }
      else {
        pCVar4[1].m_VehicleAudioEntity.m_bWreckedVehicle = '\0';
        pCVar4[1].m_VehicleAudioEntity.m_State = '\0';
        pCVar4[1].m_VehicleAudioEntity.m_AudioGear = '\0';
        pCVar4[1].m_VehicleAudioEntity.field_0xbf = 0;
      }
      pCVar4 = FindPlayerVehicle(-1,false);
                    /* WARNING: Could not recover jumptable at 0x004c3a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x33])();
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c39a4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000055, 4)` | P-code operation |
| 1 | `0x4c39a4` | **INT_ZEXT** | `(unique, 0x10000055, 4)` | `(ram, 0xcdc8c3, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4c39a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4c39a8` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4c39ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 5 | `0x4c39ac` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c39ac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c39ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c39b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 9 | `0x4c39b8` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4c39bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4c39bc` | **CBRANCH** | `` | `(ram, 0x4c3a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4c39c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 13 | `0x4c39c8` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4c39d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 15 | `0x4c39d0` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c39d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c39dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 18 | `0x4c39dc` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4c39e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4c39e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4c39e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x4c39e4` | **CBRANCH** | `` | `(ram, 0x4c3a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4c39f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 24 | `0x4c39f0` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c39f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x4c39f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c39f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 28 | `0x4c39fc` | **CBRANCH** | `` | `(ram, 0x4c3a28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4c3a00` | **MULTIEQUAL** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4c3a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 31 | `0x4c3a08` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c3a0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4c3a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c3a18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 35 | `0x4c3a18` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4c3a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x4c3a1c` | **CBRANCH** | `` | `(ram, 0x4c3a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4c3a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x4c3a20` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c3a20` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4c3a20` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4c3a20` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c3a20` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4c3a20` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4c3a20` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4c3a20` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4c3a20` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4c3a20` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4c3a20` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4c3a20` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c3a20` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0xbf, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c3a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x4c3a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x4c3a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x4c3a24` | **BRANCH** | `` | `(ram, 0x4c3a3c, 1)` | Unconditional jump to target address |
| 56 | `0x4c3a28` | **MULTIEQUAL** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4c3a34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x4c3a34` | **COPY** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1)` | Direct copy/assignment of a value |
| 59 | `0x4c3a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x4c3a38` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c3a38` | **PTRADD** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4c3a38` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c3a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4c3a38` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x4c3a3c` | **MULTIEQUAL** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4c3a44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 67 | `0x4c3a44` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c3a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 69 | `0x4c3a48` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4c3a48` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c3a48` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4c3a48` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c3a54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4c3a54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x33, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4c3a5c` | **CALLIND** | `` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x4c3a5c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 77 | `0x4c3a5c` | **INDIRECT** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4c3a5c` | **COPY** | `(ram, 0xcdc8c3, 1)` | `(ram, 0xcdc8c3, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 85 | 92 | 7 |
| uVar2 | (unique, 0x10000055, 4) | ? | — | 25 | 424 | 399 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 445 | 414 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 38 | 39 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 45 | 447 | 402 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 53 | 448 | 395 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 63 | 449 | 386 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 83 | 450 | 367 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 91 | 474 | 383 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 102 | 457 | 355 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 24

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c3984 | — |
| block_1 | BlockNode | B1 | 0x4c39c0 | — |
| block_2 | BlockNode | B2 | 0x4c39e8 | — |
| block_3 | BlockNode | B3 | 0x4c3a28 | — |
| block_4 | BlockNode | B4 | 0x4c3a00 | — |
| block_5 | BlockNode | B5 | 0x4c3a38 | — |
| block_6 | BlockNode | B6 | 0x4c3a20 | — |
| block_7 | BlockNode | B7 | 0x4c3a3c | — |
| stmt_0 | StmtNode | assignment | 0x4c39a4 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (unique, 0x10000055, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c39a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 4) (ram, 0xcdc8c3, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4c39a8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c39a8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | store | 0x4c39ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c39ac | 5 |
| expr_11 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c39ac | 6 |
| expr_13 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c39ac | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x6ac, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4c39b8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c39b8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c39bc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4c39bc | 11 |
| expr_23 | ExprNode | None (ram, 0x4c3a28, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x4c39c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4c39c8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4c39d0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c39d0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c39d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4c39dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c39dc | 18 |
| expr_37 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4c39e0 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c39e0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c39e4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4c39e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x4c3a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4c39f0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4c39f0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4c39f4 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c39f4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c39f8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4c39fc | 28 |
| expr_57 | ExprNode | None (ram, 0x4c3a28, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c3a00 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c3a08 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c3a08 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4c3a0c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c3a0c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4c3a18 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4c3a18 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c3a1c | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4c3a1c | 37 |
| expr_75 | ExprNode | None (ram, 0x4c3a38, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x4c3a20 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c3a20 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c3a20 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_82 | StmtNode | assignment | 0x4c3a20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x198, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c3a20 | 42 |
| expr_85 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0xbc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c3a20 | 43 |
| expr_87 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_88 | StmtNode | assignment | 0x4c3a20 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x198, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c3a20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0xbd, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c3a20 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_94 | StmtNode | assignment | 0x4c3a20 | 47 |
| expr_95 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x198, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c3a20 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (const, 0xbe, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c3a20 | 49 |
| expr_99 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_100 | StmtNode | assignment | 0x4c3a20 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x198, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c3a20 | 51 |
| expr_103 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0xbf, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4c3a20 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4c3a20 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x4c3a20 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4c3a24 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c3a3c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c3a28 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | — | — |
| stmt_114 | StmtNode | return | 0x4c3a34 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c3a34 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1) | — | — |
| stmt_118 | StmtNode | store | 0x4c3a38 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c3a38 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x7d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c3a38 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_124 | StmtNode | assignment | 0x4c3a38 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (const, 0x198, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c3a38 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x210, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c3a38 | 64 |
| expr_129 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c3a3c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4c3a44 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_134 | StmtNode | assignment | 0x4c3a44 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4c3a48 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c3a48 | 69 |
| expr_139 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c3a48 | 70 |
| expr_141 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c3a48 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c3a48 | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4c3a54 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c3a54 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x33, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4c3a5c | 75 |
| expr_151 | ExprNode | None (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | return | 0x4c3a5c | 76 |
| expr_153 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c3a5c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1), (const, 0x7a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c3a5c | 78 |
| expr_157 | ExprNode | (ram, 0xcdc8c3, 1) (ram, 0xcdc8c3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c39a4 | (register, 0x5100, 4) = int2float((unique, 0x10000055, 4)) | (register, 0x5100, 4) | (unique, 0x10000055, 4) | inferred |
| 1 | 0x4c39a4 | (unique, 0x10000055, 4) = int_zext((ram, 0xcdc8c3, 1)) | (unique, 0x10000055, 4) | (ram, 0xcdc8c3, 1) | inferred |
| 2 | 0x4c39a8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4c39a8 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x1f, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x1f, 4) | inferred |
| 4 | 0x4c39ac | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 5 | 0x4c39ac | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x21, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x21, 4) | inferred |
| 6 | 0x4c39ac | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c39ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x6ac, 8) | inferred |
| 8 | 0x4c39b8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 9 | 0x4c39b8 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x26, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x26, 4) | inferred |
| 10 | 0x4c39bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c39bc | if ((unique, 0x31600, 1)) goto (ram, 0x4c3a28, 1) |  | (ram, 0x4c3a28, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4c39c8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 13 | 0x4c39c8 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x2d, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x2d, 4) | inferred |
| 14 | 0x4c39d0 | *((unique, 0xc000, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4) | exact |
| 15 | 0x4c39d0 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x30, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x30, 4) | inferred |
| 16 | 0x4c39d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 17 | 0x4c39dc | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 18 | 0x4c39dc | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x35, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x35, 4) | inferred |
| 19 | 0x4c39e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4c39e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 21 | 0x4c39e4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x4c39e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4c3a00, 1) |  | (ram, 0x4c3a00, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4c39f0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 24 | 0x4c39f0 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x3f, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x3f, 4) | inferred |
| 25 | 0x4c39f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x4c39f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 27 | 0x4c39f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 28 | 0x4c39fc | if ((register, 0x108, 1)) goto (ram, 0x4c3a28, 1) |  | (ram, 0x4c3a28, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4c3a00 | (ram, 0xcdc8c3, 1) = phi((ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | inferred |
| 30 | 0x4c3a08 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 31 | 0x4c3a08 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x53, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x53, 4) | inferred |
| 32 | 0x4c3a0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4c3a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 34 | 0x4c3a18 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 35 | 0x4c3a18 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x5b, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x5b, 4) | inferred |
| 36 | 0x4c3a1c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x4c3a1c | if ((unique, 0x31500, 1)) goto (ram, 0x4c3a38, 1) |  | (ram, 0x4c3a38, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4c3a20 | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 39 | 0x4c3a20 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x60, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x60, 4) | inferred |
| 40 | 0x4c3a20 | (unique, 0x100000fb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 41 | 0x4c3a20 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x198, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x198, 8) | inferred |
| 42 | 0x4c3a20 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0xbc, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0xbc, 8) | inferred |
| 43 | 0x4c3a20 | (unique, 0x10000113, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 44 | 0x4c3a20 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x198, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x198, 8) | inferred |
| 45 | 0x4c3a20 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0xbd, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0xbd, 8) | inferred |
| 46 | 0x4c3a20 | (unique, 0x1000012b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 47 | 0x4c3a20 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x198, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x198, 8) | inferred |
| 48 | 0x4c3a20 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000133, 8), (const, 0xbe, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (const, 0xbe, 8) | inferred |
| 49 | 0x4c3a20 | (unique, 0x10000143, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 50 | 0x4c3a20 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x198, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x198, 8) | inferred |
| 51 | 0x4c3a20 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0xbf, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0xbf, 8) | inferred |
| 52 | 0x4c3a20 | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 53 | 0x4c3a20 | *((unique, 0x1000013b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | exact |
| 54 | 0x4c3a20 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 55 | 0x4c3a24 | branch((ram, 0x4c3a3c, 1)) |  | (ram, 0x4c3a3c, 1) | inferred |
| 56 | 0x4c3a28 | (ram, 0xcdc8c3, 1) = phi((ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | inferred |
| 57 | 0x4c3a34 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x4c3a34 | (ram, 0xcdc8c3, 1) = copy((ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1) | inferred |
| 59 | 0x4c3a38 | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 60 | 0x4c3a38 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x7d, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x7d, 4) | inferred |
| 61 | 0x4c3a38 | (unique, 0x100000a3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 62 | 0x4c3a38 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x198, 8)) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (const, 0x198, 8) | inferred |
| 63 | 0x4c3a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x210, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x210, 8) | inferred |
| 64 | 0x4c3a38 | (unique, 0x1000015b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015b, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x4c3a3c | (ram, 0xcdc8c3, 1) = phi((ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (ram, 0xcdc8c3, 1) | inferred |
| 66 | 0x4c3a44 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 67 | 0x4c3a44 | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x66, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x66, 4) | inferred |
| 68 | 0x4c3a48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 69 | 0x4c3a48 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4c3a48 | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4c3a48 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4c3a48 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4c3a54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4c3a54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x33, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x33, 8), (const, 0x8, 8) | inferred |
| 75 | 0x4c3a5c | (register, 0x4008, 8)() |  | (register, 0x4008, 8) | inferred |
| 76 | 0x4c3a5c | return  |  | (const, 0x1, 4) | inferred |
| 77 | 0x4c3a5c | (ram, 0xcdc8c3, 1) = indirect((ram, 0xcdc8c3, 1), (const, 0x7a, 4)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1), (const, 0x7a, 4) | inferred |
| 78 | 0x4c3a5c | (ram, 0xcdc8c3, 1) = copy((ram, 0xcdc8c3, 1)) | (ram, 0xcdc8c3, 1) | (ram, 0xcdc8c3, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3984\n0x4c39bc"]
    BB1["Block 1\n0x4c39c0\n0x4c39e4"]
    BB2["Block 2\n0x4c39e8\n0x4c39fc"]
    BB3["Block 3\n0x4c3a28\n0x4c3a34"]
    BB4["Block 4\n0x4c3a00\n0x4c3a1c"]
    BB5["Block 5\n0x4c3a38\n0x4c3a38"]
    BB6["Block 6\n0x4c3a20\n0x4c3a24"]
    BB7["Block 7\n0x4c3a3c\n0x4c3a5c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3984 | 0x4c39bc | 0 | 2 |
| 1 | 0x4c39c0 | 0x4c39e4 | 1 | 2 |
| 2 | 0x4c39e8 | 0x4c39fc | 1 | 2 |
| 3 | 0x4c3a28 | 0x4c3a34 | 2 | 0 |
| 4 | 0x4c3a00 | 0x4c3a1c | 2 | 2 |
| 5 | 0x4c3a38 | 0x4c3a38 | 1 | 1 |
| 6 | 0x4c3a20 | 0x4c3a24 | 1 | 1 |
| 7 | 0x4c3a3c | 0x4c3a5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3984\n0x4c39bf"]
    BB1["Block 1\n0x4c39c0\n0x4c39e7"]
    BB2["Block 2\n0x4c39e8\n0x4c39ff"]
    BB3["Block 3\n0x4c3a00\n0x4c3a1f"]
    BB4["Block 4\n0x4c3a20\n0x4c3a27"]
    BB5["Block 5\n0x4c3a28\n0x4c3a37"]
    BB6["Block 6\n0x4c3a38\n0x4c3a3b"]
    BB7["Block 7\n0x4c3a3c\n0x4c3a5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c3984 | 0x4c39bf | 15 |
| 1 | 0x4c39c0 | 0x4c39e7 | 10 |
| 2 | 0x4c39e8 | 0x4c39ff | 6 |
| 3 | 0x4c3a00 | 0x4c3a1f | 8 |
| 4 | 0x4c3a20 | 0x4c3a27 | 2 |
| 5 | 0x4c3a28 | 0x4c3a37 | 4 |
| 6 | 0x4c3a38 | 0x4c3a3b | 1 |
| 7 | 0x4c3a3c | 0x4c3a5f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000015b, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    HealthCheat["HealthCheat"]
    MoneyArmourHealthCheat_caller["MoneyArmourHealthCheat"]
    MoneyArmourHealthCheat_caller --> HealthCheat
    FindPlayerPed_callee["FindPlayerPed"]
    HealthCheat -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    HealthCheat -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    HealthCheat --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MoneyArmourHealthCheat` | `CCheat` | `0x4c1b64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c39a8` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c39b8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c39c8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c39dc` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c39f0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c3a08` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c3a18` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4c3a44` | No | Yes | FindPlayerVehicle |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4c3a5c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871920` | — | — | INDIRECTION | No | Yes |
| `0x8b4268` | — | — | DATA | No | Yes |
| `0x4c1bbc` | CCheat::MoneyArmourHealthCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::HealthCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

