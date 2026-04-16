# Function: `SetWeapon`

> **Qualified Name:** `CTaskComplexPolicePursuit::SetWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a614` |
| **Signature** | `void SetWeapon(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x75a614` .. `0x75a70b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1131
DWARF DIE: 104eeca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWeapon(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a614
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: void SetWeapon(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: DoWeHaveWeaponAvailable @ 0x32bbb0 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CWanted * | CWanted
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1131
   DWARF DIE: 104eeca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWeapon(CTaskComplexPolicePursuit * this, CPed * pPed) */

void __thiscall CTaskComplexPolicePursuit::SetWeapon(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  bool bVar1;
  CWanted *pCVar2;
  CPlayerPed *pCVar3;
  CWeaponInfo *pCVar4;
  eWeaponType weaponType;
  
                    /* Unresolved local var: CWanted * pWanted@[???]
                       Unresolved local var: int WantedLevel@[???] */
  pCVar2 = FindPlayerWanted(-1);
  if ((int)pCVar2->m_WantedLevel < 2) {
    if (pCVar2->m_WantedLevel != WANTED_LEVEL1) {
      return;
    }
    pCVar3 = FindPlayerPed(-1);
    if ((pCVar3->super_CPed).m_pGroundPhysical != (CPhysical *)0x0) {
      return;
    }
    if (pPed->m_nPedState == PED_ARREST_PLAYER) {
      return;
    }
    bVar1 = CPed::DoWeHaveWeaponAvailable(pPed,WEAPONTYPE_NIGHTSTICK);
    if (bVar1) {
      pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar4 = CWeaponInfo::GetWeaponInfo
                         ((pCVar3->super_CPed).m_WeaponSlots[(pCVar3->super_CPed).m_nCurrentWeapon].
                          m_eWeaponType,'\x01');
      if (pCVar4->m_eFireType != FIRETYPE_INSTANT_HIT) {
        pCVar3 = FindPlayerPed(-1);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        pCVar4 = CWeaponInfo::GetWeaponInfo
                           ((pCVar3->super_CPed).m_WeaponSlots
                            [(pCVar3->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01');
        if (pCVar4->m_eFireType != FIRETYPE_PROJECTILE) {
          weaponType = WEAPONTYPE_NIGHTSTICK;
          goto LAB_0075a694;
        }
      }
    }
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_UNARMED) {
      return;
    }
  }
  bVar1 = CPed::DoWeHaveWeaponAvailable(pPed,WEAPONTYPE_SHOTGUN);
  if (bVar1) {
    weaponType = WEAPONTYPE_SHOTGUN;
  }
  else {
    weaponType = WEAPONTYPE_PISTOL;
  }
LAB_0075a694:
  CPed::SetCurrentWeapon(pPed,weaponType);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x75a62c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x75a62c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75a634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000189, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 4 | `0x75a634` | **CBRANCH** | `` | `(ram, 0x75a660, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x75a634` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x75a638` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x75a638` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x75a638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75a640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 10 | `0x75a640` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75a640` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x75a640` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75a644` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x75a644` | **CBRANCH** | `` | `(ram, 0x75a684, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x75a650` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19, 4)` | Direct function call |
| 16 | `0x75a654` | **CBRANCH** | `` | `(ram, 0x75a690, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x75a658` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 18 | `0x75a65c` | **BRANCH** | `` | `(ram, 0x75a694, 1)` | Unconditional jump to target address |
| 19 | `0x75a660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x75a664` | **CBRANCH** | `` | `(ram, 0x75a684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x75a66c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 22 | `0x75a670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x75a670` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75a670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75a674` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x75a674` | **CBRANCH** | `` | `(ram, 0x75a684, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x75a678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x75a678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75a67c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| 30 | `0x75a680` | **CBRANCH** | `` | `(ram, 0x75a6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x75a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x75a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x75a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x75a68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x75a690` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 36 | `0x75a694` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x75a6a0` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 38 | `0x75a6a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x75a6ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x3, 4)` | Direct function call |
| 40 | `0x75a6b0` | **CBRANCH** | `` | `(ram, 0x75a648, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x75a6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 42 | `0x75a6bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x75a6bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x75a6bc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75a6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75a6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 47 | `0x75a6c8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75a6c8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000c9, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75a6c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x75a6c8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75a6cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 52 | `0x75a6d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 53 | `0x75a6d0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75a6d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 55 | `0x75a6d8` | **CBRANCH** | `` | `(ram, 0x75a648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x75a6e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x75a6e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x75a6e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x75a6e4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75a6e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75a6f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 62 | `0x75a6f0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75a6f0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000f9, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75a6f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x75a6f0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75a6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 67 | `0x75a6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 68 | `0x75a6f8` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x75a6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 70 | `0x75a700` | **CBRANCH** | `` | `(ram, 0x75a648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x75a704` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 72 | `0x75a708` | **BRANCH** | `` | `(ram, 0x75a694, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 19 | 516 | 497 |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 130 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 150 | 530 | 380 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 184 | 536 | 352 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 100 | 522 | 422 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 133 | 528 | 395 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 167 | 534 | 367 |
| weaponType | (register, 0x4008, 4) | ? | — | 72 | 461 | 389 |
| weaponType | (register, 0x4008, 4) | ? | — | 458 | 461 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 459 | 461 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 460 | 461 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 54 | 524 | 470 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| weaponType | (register, 0x4008, 4) | 0x75a694 | CALL@0x75a6a0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 32

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a614 | — |
| block_1 | BlockNode | B1 | 0x75a660 | — |
| block_2 | BlockNode | B2 | 0x75a684 | — |
| block_3 | BlockNode | B3 | 0x75a668 | — |
| block_4 | BlockNode | B4 | 0x75a684 | — |
| block_5 | BlockNode | B5 | 0x75a678 | — |
| block_6 | BlockNode | B6 | 0x75a684 | — |
| block_7 | BlockNode | B7 | 0x75a6a4 | — |
| block_8 | BlockNode | B8 | 0x75a6b4 | — |
| block_9 | BlockNode | B9 | 0x75a6dc | — |
| block_10 | BlockNode | B10 | 0x75a704 | — |
| block_11 | BlockNode | B11 | 0x75a638 | — |
| block_12 | BlockNode | B12 | 0x75a684 | — |
| block_13 | BlockNode | B13 | 0x75a648 | — |
| block_14 | BlockNode | B14 | 0x75a690 | — |
| block_15 | BlockNode | B15 | 0x75a658 | — |
| block_16 | BlockNode | B16 | 0x75a694 | — |
| stmt_0 | StmtNode | call | 0x75a628 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x75a62c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75a62c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75a634 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000189, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x75a634 | 4 |
| expr_9 | ExprNode | None (ram, 0x75a660, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x75a634 | 5 |
| expr_11 | ExprNode | (unique, 0x10000189, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x75a638 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75a638 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x75a638 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75a640 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75a640 | 10 |
| expr_21 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a640 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x75a640 | 12 |
| expr_25 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a644 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x75a644 | 14 |
| expr_29 | ExprNode | None (ram, 0x75a684, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | call | 0x75a650 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19... | — | — |
| stmt_32 | StmtNode | branch | 0x75a654 | 16 |
| expr_33 | ExprNode | None (ram, 0x75a690, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x75a658 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x75a65c | 18 |
| expr_37 | ExprNode | None (ram, 0x75a694, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75a660 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x75a664 | 20 |
| expr_41 | ExprNode | None (ram, 0x75a684, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | call | 0x75a66c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | load | 0x75a670 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75a670 | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75a670 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x6d8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75a674 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x75a674 | 26 |
| expr_53 | ExprNode | None (ram, 0x75a684, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x75a678 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75a678 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x54c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a67c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x75a680 | 30 |
| expr_61 | ExprNode | None (ram, 0x75a6a4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x75a68c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | return | 0x75a68c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x75a68c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x75a68c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a690 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 4) (const, 0x16, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a694 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_74 | StmtNode | call | 0x75a6a0 | 37 |
| expr_75 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | return | 0x75a6a0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | call | 0x75a6ac | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x75a6b0 | 40 |
| expr_81 | ExprNode | None (ram, 0x75a648, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | call | 0x75a6b8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_84 | StmtNode | load | 0x75a6bc | 42 |
| expr_85 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75a6bc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x75a6bc | 44 |
| expr_89 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75a6bc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x8dc, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75a6c8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75a6c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75a6c8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000c9, 8), (const, 0x730, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75a6c8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x75a6c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x75a6cc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | load | 0x75a6d0 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a6d0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a6d4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x75a6d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x75a648, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x75a6e0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | load | 0x75a6e4 | 57 |
| expr_115 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75a6e4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x75a6e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75a6e4 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8), (const, 0x8dc, 8) | — | — |
| stmt_122 | StmtNode | load | 0x75a6f0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75a6f0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75a6f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000f9, 8), (const, 0x730, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75a6f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x75a6f0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x75a6f4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | load | 0x75a6f8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75a6f8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75a6fc | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x75a700 | 70 |
| expr_141 | ExprNode | None (ram, 0x75a648, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x75a704 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x75a708 | 72 |
| expr_145 | ExprNode | None (ram, 0x75a694, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a628 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x75a62c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x75a62c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x75a634 | (unique, 0x2400, 1) = int_sless((unique, 0x10000189, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x10000189, 4), (const, 0x2, 4) | inferred |
| 4 | 0x75a634 | if ((unique, 0x2400, 1)) goto (ram, 0x75a660, 1) |  | (ram, 0x75a660, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x75a634 | (unique, 0x10000189, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000189, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x75a638 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x75a638 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x75a638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 9 | 0x75a640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 10 | 0x75a640 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 11 | 0x75a640 | (unique, 0xc000, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x75a640 | (unique, 0x10000161, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75a644 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 14 | 0x75a644 | if ((unique, 0x31300, 1)) goto (ram, 0x75a684, 1) |  | (ram, 0x75a684, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x75a650 | (register, 0x4000, 1) = (ram, 0x32bbb0, 8)((register, 0x4008, 8), (const, 0x19, 4)) | (register, 0x4000, 1) | (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19, 4) | inferred |
| 16 | 0x75a654 | if ((register, 0x4000, 1)) goto (ram, 0x75a690, 1) |  | (ram, 0x75a690, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x75a658 | (register, 0x4008, 4) = copy((const, 0x19, 4)) | (register, 0x4008, 4) | (const, 0x19, 4) | inferred |
| 18 | 0x75a65c | branch((ram, 0x75a694, 1)) |  | (ram, 0x75a694, 1) | inferred |
| 19 | 0x75a660 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 20 | 0x75a664 | if ((register, 0x108, 1)) goto (ram, 0x75a684, 1) |  | (ram, 0x75a684, 1), (register, 0x108, 1) | inferred |
| 21 | 0x75a66c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 22 | 0x75a670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x75a670 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75a670 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x6d8, 8) | inferred |
| 25 | 0x75a674 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75a674 | if ((unique, 0x31400, 1)) goto (ram, 0x75a684, 1) |  | (ram, 0x75a684, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x75a678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x75a678 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x54c, 8) | inferred |
| 29 | 0x75a67c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x31, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x31, 4) | inferred |
| 30 | 0x75a680 | if ((register, 0x108, 1)) goto (ram, 0x75a6a4, 1) |  | (ram, 0x75a6a4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x75a68c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x75a68c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x75a68c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x75a68c | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x75a690 | (register, 0x4008, 4) = copy((const, 0x16, 4)) | (register, 0x4008, 4) | (const, 0x16, 4) | inferred |
| 36 | 0x75a694 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 37 | 0x75a6a0 | (ram, 0x320d90, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 38 | 0x75a6a0 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x75a6ac | (register, 0x4000, 1) = (ram, 0x32bbb0, 8)((register, 0x4008, 8), (const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x3, 4) | inferred |
| 40 | 0x75a6b0 | if ((register, 0x4000, 1)) goto (ram, 0x75a648, 1) |  | (ram, 0x75a648, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x75a6b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 42 | 0x75a6bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x75a6bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 44 | 0x75a6bc | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x75a6bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x8dc, 8) | inferred |
| 46 | 0x75a6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 47 | 0x75a6c8 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75a6c8 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x730, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000c9, 8), (const, 0x730, 8) | inferred |
| 49 | 0x75a6c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x75a6c8 | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x75a6cc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 52 | 0x75a6d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 53 | 0x75a6d0 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75a6d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 55 | 0x75a6d8 | if ((register, 0x108, 1)) goto (ram, 0x75a648, 1) |  | (ram, 0x75a648, 1), (register, 0x108, 1) | inferred |
| 56 | 0x75a6e0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x75a6e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x75a6e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 59 | 0x75a6e4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x75a6e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8), (const, 0x8dc, 8) | inferred |
| 61 | 0x75a6f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 62 | 0x75a6f0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x75a6f0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x730, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000f9, 8), (const, 0x730, 8) | inferred |
| 64 | 0x75a6f0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 65 | 0x75a6f0 | (unique, 0x10000181, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75a6f4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 67 | 0x75a6f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 68 | 0x75a6f8 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x75a6fc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 70 | 0x75a700 | if ((register, 0x108, 1)) goto (ram, 0x75a648, 1) |  | (ram, 0x75a648, 1), (register, 0x108, 1) | inferred |
| 71 | 0x75a704 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 72 | 0x75a708 | branch((ram, 0x75a694, 1)) |  | (ram, 0x75a694, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x75a614\n0x75a634"]
    BB1["Block 1\n0x75a660\n0x75a664"]
    BB2["Block 2\n0x75a684\n0x75a68c"]
    BB3["Block 3\n0x75a668\n0x75a674"]
    BB4["Block 4\n0x75a684\n0x75a68c"]
    BB5["Block 5\n0x75a678\n0x75a680"]
    BB6["Block 6\n0x75a684\n0x75a68c"]
    BB7["Block 7\n0x75a6a4\n0x75a6b0"]
    BB8["Block 8\n0x75a6b4\n0x75a6d8"]
    BB9["Block 9\n0x75a6dc\n0x75a700"]
    BB10["Block 10\n0x75a704\n0x75a708"]
    BB11["Block 11\n0x75a638\n0x75a644"]
    BB12["Block 12\n0x75a684\n0x75a68c"]
    BB13["Block 13\n0x75a648\n0x75a654"]
    BB14["Block 14\n0x75a690\n0x75a690"]
    BB15["Block 15\n0x75a658\n0x75a65c"]
    BB16["Block 16\n0x75a694\n0x75a6a0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a614 | 0x75a634 | 0 | 2 |
| 1 | 0x75a660 | 0x75a664 | 1 | 2 |
| 2 | 0x75a684 | 0x75a68c | 1 | 0 |
| 3 | 0x75a668 | 0x75a674 | 1 | 2 |
| 4 | 0x75a684 | 0x75a68c | 1 | 0 |
| 5 | 0x75a678 | 0x75a680 | 1 | 2 |
| 6 | 0x75a684 | 0x75a68c | 1 | 0 |
| 7 | 0x75a6a4 | 0x75a6b0 | 1 | 2 |
| 8 | 0x75a6b4 | 0x75a6d8 | 1 | 2 |
| 9 | 0x75a6dc | 0x75a700 | 1 | 2 |
| 10 | 0x75a704 | 0x75a708 | 1 | 1 |
| 11 | 0x75a638 | 0x75a644 | 1 | 2 |
| 12 | 0x75a684 | 0x75a68c | 1 | 0 |
| 13 | 0x75a648 | 0x75a654 | 4 | 2 |
| 14 | 0x75a690 | 0x75a690 | 1 | 1 |
| 15 | 0x75a658 | 0x75a65c | 1 | 1 |
| 16 | 0x75a694 | 0x75a6a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x75a614\n0x75a637"]
    BB1["Block 1\n0x75a638\n0x75a647"]
    BB2["Block 2\n0x75a648\n0x75a657"]
    BB3["Block 3\n0x75a658\n0x75a65f"]
    BB4["Block 4\n0x75a660\n0x75a667"]
    BB5["Block 5\n0x75a668\n0x75a677"]
    BB6["Block 6\n0x75a678\n0x75a683"]
    BB7["Block 7\n0x75a684\n0x75a68f"]
    BB8["Block 8\n0x75a690\n0x75a693"]
    BB9["Block 9\n0x75a694\n0x75a6a3"]
    BB10["Block 10\n0x75a6a4\n0x75a6b3"]
    BB11["Block 11\n0x75a6b4\n0x75a6db"]
    BB12["Block 12\n0x75a6dc\n0x75a703"]
    BB13["Block 13\n0x75a704\n0x75a70b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a614 | 0x75a637 | 9 |
| 1 | 0x75a638 | 0x75a647 | 4 |
| 2 | 0x75a648 | 0x75a657 | 4 |
| 3 | 0x75a658 | 0x75a65f | 2 |
| 4 | 0x75a660 | 0x75a667 | 2 |
| 5 | 0x75a668 | 0x75a677 | 4 |
| 6 | 0x75a678 | 0x75a683 | 3 |
| 7 | 0x75a684 | 0x75a68f | 3 |
| 8 | 0x75a690 | 0x75a693 | 1 |
| 9 | 0x75a694 | 0x75a6a3 | 4 |
| 10 | 0x75a6a4 | 0x75a6b3 | 4 |
| 11 | 0x75a6b4 | 0x75a6db | 10 |
| 12 | 0x75a6dc | 0x75a703 | 10 |
| 13 | 0x75a704 | 0x75a70b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPolicePursuit * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32bbb0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320d90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32bbb0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |

## Call Graph

```mermaid
flowchart LR
    SetWeapon["SetWeapon"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetWeapon
    FindPlayerWanted_callee["FindPlayerWanted"]
    SetWeapon -->|"call"| FindPlayerWanted_callee
    DoWeHaveWeaponAvailable_callee["DoWeHaveWeaponAvailable"]
    SetWeapon -->|"call"| DoWeHaveWeaponAvailable_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetWeapon -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    SetWeapon -->|"call"| SetCurrentWeapon_callee
    DoWeHaveWeaponAvailable_callee["DoWeHaveWeaponAvailable"]
    SetWeapon -->|"call"| DoWeHaveWeaponAvailable_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetWeapon -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetWeapon -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SetWeapon -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetWeapon -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexPolicePursuit` | `0x75a328` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75a628` | No | Yes | FindPlayerWanted |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` | `0x75a650` | No | Yes | DoWeHaveWeaponAvailable |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75a66c` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75a6a0` | No | Yes | SetCurrentWeapon |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` | `0x75a6ac` | No | Yes | DoWeHaveWeaponAvailable |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75a6b8` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x75a6cc` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75a6e0` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x75a6f4` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d90` | — | — | INDIRECTION | No | Yes |
| `0x8ff810` | — | — | DATA | No | Yes |
| `0x75a480` | CTaskComplexPolicePursuit::ControlSubTask | CTaskComplexPolicePursuit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPolicePursuit::SetWeapon | CTaskComplexPolicePursuit | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
