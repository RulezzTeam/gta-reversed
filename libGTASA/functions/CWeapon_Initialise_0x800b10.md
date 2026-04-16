# Function: `Initialise`

> **Qualified Name:** `CWeapon::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800b10` |
| **Signature** | `void Initialise(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal, CPed * pOwnerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x800b10` .. `0x800bef` |

## Function Metadata

**Comment:**

Weapon.cpp:201
DWARF DIE: 1321bf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal, CPed * pOwnerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800b10
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void Initialise(CWeapon * this, eWeaponType WeaponType, int32 nAmmoTotal, CPed * pOwnerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * TYPE: int | int
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CWeapon * | CWeapon
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Weapon.cpp:201
   DWARF DIE: 1321bf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CWeapon * this, eWeaponType WeaponType, int32
   nAmmoTotal, CPed * pOwnerPed) */

void __thiscall
CWeapon::Initialise(CWeapon *this,eWeaponType WeaponType,int32 nAmmoTotal,CPed *pOwnerPed)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int8 nSkillLevel;
  CWeaponInfo *pCVar4;
  
                    /* Unresolved local var: int32 id@[???]
                       Unresolved local var: int32 id2@[???] */
  if (0x1869e < nAmmoTotal) {
    nAmmoTotal = 99999;
  }
  this->m_eWeaponType = WeaponType;
  this->m_eState = WEAPONSTATE_READY;
  this->m_nAmmoInClip = 0;
  this->m_nAmmoTotal = nAmmoTotal;
                    /* Begin: inline void Reload(CWeapon * this, CPed * pOwnerPed)
                       Unresolved local var: uint32 nClipSize@[???] */
  if (nAmmoTotal != 0) {
    if (pOwnerPed == (CPed *)0x0) {
      nSkillLevel = '\x01';
    }
    else {
      nSkillLevel = CPed::GetWeaponSkill(pOwnerPed,WeaponType);
    }
    pCVar4 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
    WeaponType = this->m_eWeaponType;
    uVar1 = this->m_nAmmoTotal;
    if ((uint)(int)pCVar4->m_nAmmo <= (uint)this->m_nAmmoTotal) {
      uVar1 = (int)pCVar4->m_nAmmo;
    }
    this->m_nAmmoInClip = uVar1;
  }
  this->m_nTimer = 0;
  pCVar4 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
  iVar2 = pCVar4->m_modelId;
  pCVar4 = CWeaponInfo::GetWeaponInfo(this->m_eWeaponType,'\x01');
  iVar3 = pCVar4->m_modelId2;
  if (iVar2 != -1) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[iVar2]);
  }
  if (iVar3 != -1) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::AddRef(CModelInfo::ms_modelInfoPtrs[iVar3]);
  }
  this->m_pWeaponFxSys = (FxSystem_c *)0x0;
  this->m_bDontPlaceInHand = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800b24` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 1 | `0x800b34` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1869e, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 2 | `0x800b34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x800b34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x800b34` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 5 | `0x800b34` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 6 | `0x800b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x800b38` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x800b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x800b3c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x800b3c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x800b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x800b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 13 | `0x800b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x800b44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x800b44` | **CBRANCH** | `` | `(ram, 0x800b84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x800b48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x800b48` | **CBRANCH** | `` | `(ram, 0x800b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x800b54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (register, 0x4018, 8), (register, 0x4008, 4)` | Direct function call |
| 19 | `0x800b5c` | **BRANCH** | `` | `(ram, 0x800b64, 1)` | Unconditional jump to target address |
| 20 | `0x800b60` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x800b64` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4000, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x800b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (register, 0x4008, 1)` | Direct function call |
| 23 | `0x800b6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x800b6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x800b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x800b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x800b74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 28 | `0x800b74` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x800b78` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | Unsigned integer less-than-or-equal (<=) |
| 30 | `0x800b78` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x800b78` | **CAST** | `(unique, 0x100000eb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 32 | `0x800b78` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 33 | `0x800b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x800b7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x800b7c` | **COPY** | `(unique, 0x100000db, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x800b7c` | **COPY** | `(unique, 0x100000df, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 37 | `0x800b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 38 | `0x800b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x800b84` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x800b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x800b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x800b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x1000003a, 4), (const, 0x1, 1)` | Direct function call |
| 43 | `0x800b94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x800b94` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x800b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x800b98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 47 | `0x800b98` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x800ba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 49 | `0x800ba4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x800ba4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x800ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x800ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 53 | `0x800bac` | **CBRANCH** | `` | `(ram, 0x800bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x800bb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x800bb8` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x800bb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x800bbc` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x800bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 59 | `0x800bc4` | **CBRANCH** | `` | `(ram, 0x800bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x800bd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x800bd0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x800bd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004b, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x800bd4` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x800bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x800bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x800bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x800bdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x800bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 105 | 133 | 28 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 57 | 415 | 358 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 62 | 415 | 353 |
| nSkillLevel | (register, 0x4008, 1) | ? | — | 415 | 416 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 62 | 486 | 424 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 94 | 491 | 397 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 103 | 493 | 390 |
| this | (register, 0x4000, 8) | ? | — | 483 | 499 | 16 |
| nAmmoTotal | (unique, 0x3b200, 4) | ? | — | 49 | 205 | 156 |
| nAmmoTotal | (unique, 0x100000e3, 4) | ? | — | 205 | 503 | 298 |
| nAmmoTotal | (unique, 0x100000e7, 4) | ? | — | 205 | 504 | 299 |
| nAmmoTotal | (register, 0x4010, 4) | ? | — | 37 | 503 | 466 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 70 | 425 | 355 |
| WeaponType | (unique, 0x1000003a, 4) | ? | — | 94 | 425 | 331 |
| WeaponType | (register, 0x4008, 4) | ? | — | 43 | 425 | 382 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 87 | 203 | 116 |
| uVar1 | (unique, 0x100000db, 4) | ? | — | 203 | 501 | 298 |
| uVar1 | (unique, 0x100000df, 4) | ? | — | 203 | 502 | 299 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 96 | 112 | 16 |
| pOwnerPed | (register, 0x4018, 8) | ? | — | 52 | 57 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| nAmmoTotal | typedef int32 sdword | 4 |
| WeaponType | eWeaponType | 3 |
| pOwnerPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nSkillLevel | (register, 0x4008, 1) | 0x800b64 | CALL@0x800b68 |
| nAmmoTotal | (unique, 0x3b200, 4) | 0x800b34 | STORE@0x800b40, INT_NOTEQUAL@0x800b44 |
| WeaponType | (unique, 0x1000003a, 4) | 0x800b84 | CALL@0x800b90 |
| uVar1 | (unique, 0x3b200, 4) | 0x800b7c | STORE@0x800b80 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 54

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800b10 | — |
| block_1 | BlockNode | B1 | 0x800b34 | — |
| block_2 | BlockNode | B2 | 0x800b34 | — |
| block_3 | BlockNode | B3 | 0x800b48 | — |
| block_4 | BlockNode | B4 | 0x800b60 | — |
| block_5 | BlockNode | B5 | 0x800b4c | — |
| block_6 | BlockNode | B6 | 0x800b64 | — |
| block_7 | BlockNode | B7 | 0x800b7c | — |
| block_8 | BlockNode | B8 | 0x800b7c | — |
| block_9 | BlockNode | B9 | 0x800b84 | — |
| block_10 | BlockNode | B10 | 0x800bb0 | — |
| block_11 | BlockNode | B11 | 0x800bc0 | — |
| block_12 | BlockNode | B12 | 0x800bc8 | — |
| block_13 | BlockNode | B13 | 0x800bd8 | — |
| stmt_0 | StmtNode | assignment | 0x800b24 | 0 |
| expr_1 | ExprNode | (unique, 0x53700, 4) (const, 0x1869f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x800b34 | 1 |
| expr_3 | ExprNode | (unique, 0x3d00, 1) (const, 0x1869e, 4), (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x800b34 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x800b34 | 3 |
| expr_7 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x800b34 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e3, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x800b34 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x53700, 4) | — | — |
| stmt_12 | StmtNode | store | 0x800b38 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x800b38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x800b3c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x800b3c | 9 |
| expr_19 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x800b3c | 10 |
| expr_21 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x800b3c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x800b40 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x800b40 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x800b44 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x800b44 | 15 |
| expr_31 | ExprNode | None (ram, 0x800b84, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x800b48 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x800b48 | 17 |
| expr_35 | ExprNode | None (ram, 0x800b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x800b54 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | branch | 0x800b5c | 19 |
| expr_39 | ExprNode | None (ram, 0x800b64, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x800b60 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x800b64 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 1) (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_44 | StmtNode | call | 0x800b68 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (register, 0... | — | — |
| stmt_46 | StmtNode | load | 0x800b6c | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x800b6c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | load | 0x800b70 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x800b70 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | load | 0x800b74 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x800b74 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x800b78 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x800b78 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x800b78 | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 4) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x800b78 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ef, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x800b7c | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x800b7c | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000db, 4), (unique, 0x100000df, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x800b7c | 35 |
| expr_71 | ExprNode | (unique, 0x100000db, 4) (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x800b7c | 36 |
| expr_73 | ExprNode | (unique, 0x100000df, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | store | 0x800b80 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x800b80 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x800b84 | 39 |
| expr_79 | ExprNode | (unique, 0x1000003a, 4) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | store | 0x800b8c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x800b8c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | call | 0x800b90 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x1000003a, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | load | 0x800b94 | 43 |
| expr_87 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x800b94 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x800b94 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | load | 0x800b98 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x800b98 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x800ba0 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | load | 0x800ba4 | 49 |
| expr_99 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x800ba4 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x800ba4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x800ba8 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x800bac | 53 |
| expr_107 | ExprNode | None (ram, 0x800bc0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x800bb8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x800bb8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x800bb8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | call | 0x800bbc | 57 |
| expr_115 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x800bc0 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x800bc4 | 59 |
| expr_119 | ExprNode | None (ram, 0x800bd8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x800bd0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x800bd0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x800bd0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004b, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | call | 0x800bd4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x800bd8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x800bd8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x800bdc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x800bdc | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_136 | StmtNode | return | 0x800bec | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800b24 | (unique, 0x53700, 4) = copy((const, 0x1869f, 4)) | (unique, 0x53700, 4) | (const, 0x1869f, 4) | inferred |
| 1 | 0x800b34 | (unique, 0x3d00, 1) = int_sless((const, 0x1869e, 4), (register, 0x4010, 4)) | (unique, 0x3d00, 1) | (const, 0x1869e, 4), (register, 0x4010, 4) | inferred |
| 2 | 0x800b34 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 3 | 0x800b34 | (unique, 0x3b200, 4) = phi((unique, 0x100000e3, 4), (unique, 0x100000e7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | inferred |
| 4 | 0x800b34 | (unique, 0x100000e3, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000e3, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x800b34 | (unique, 0x100000e7, 4) = copy((unique, 0x53700, 4)) | (unique, 0x100000e7, 4) | (unique, 0x53700, 4) | inferred |
| 6 | 0x800b38 | *((unique, 0x10000053, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (register, 0x4008, 4) | exact |
| 7 | 0x800b38 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x800b3c | *((unique, 0x100000cb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (const, 0x0, 4) | exact |
| 9 | 0x800b3c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x800b3c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x800b3c | *((unique, 0x100000d3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (const, 0x0, 4) | exact |
| 12 | 0x800b40 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 13 | 0x800b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 14 | 0x800b44 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 15 | 0x800b44 | if ((unique, 0x31500, 1)) goto (ram, 0x800b84, 1) |  | (ram, 0x800b84, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x800b48 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x800b48 | if ((unique, 0x31600, 1)) goto (ram, 0x800b60, 1) |  | (ram, 0x800b60, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x800b54 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((register, 0x4018, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (register, 0x4018, 8), (register, 0x4008, 4) | inferred |
| 19 | 0x800b5c | branch((ram, 0x800b64, 1)) |  | (ram, 0x800b64, 1) | inferred |
| 20 | 0x800b60 | (register, 0x4008, 1) = copy((const, 0x1, 1)) | (register, 0x4008, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x800b64 | (register, 0x4008, 1) = phi((register, 0x4000, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 22 | 0x800b68 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (register, 0x4008, 1) | inferred |
| 23 | 0x800b6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x800b6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 25 | 0x800b70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x800b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 27 | 0x800b74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 28 | 0x800b74 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x800b78 | (register, 0x105, 1) = int_lessequal((unique, 0x100000eb, 4), (unique, 0x100000ef, 4)) | (register, 0x105, 1) | (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | inferred |
| 30 | 0x800b78 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 31 | 0x800b78 | (unique, 0x100000eb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000eb, 4) | (register, 0x4040, 4) | inferred |
| 32 | 0x800b78 | (unique, 0x100000ef, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ef, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x800b7c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 34 | 0x800b7c | (unique, 0x3b200, 4) = phi((unique, 0x100000db, 4), (unique, 0x100000df, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000db, 4), (unique, 0x100000df, 4) | inferred |
| 35 | 0x800b7c | (unique, 0x100000db, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000db, 4) | (unique, 0x48f00, 4) | inferred |
| 36 | 0x800b7c | (unique, 0x100000df, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000df, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x800b80 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 38 | 0x800b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x800b84 | (unique, 0x1000003a, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x1000003a, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 40 | 0x800b8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 41 | 0x800b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x800b90 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x1000003a, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x1000003a, 4), (const, 0x1, 1) | inferred |
| 43 | 0x800b94 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x800b94 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x800b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 46 | 0x800b98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 47 | 0x800b98 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x800ba0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 49 | 0x800ba4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x800ba4 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x800ba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x800ba8 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 53 | 0x800bac | if ((register, 0x108, 1)) goto (ram, 0x800bc0, 1) |  | (ram, 0x800bc0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x800bb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x800bb8 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 56 | 0x800bb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x800bbc | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x800bc0 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x800bc4 | if ((register, 0x108, 1)) goto (ram, 0x800bd8, 1) |  | (ram, 0x800bd8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x800bd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x800bd0 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 62 | 0x800bd0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004b, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 63 | 0x800bd4 | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x800bd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x800bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x800bdc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x800bdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 68 | 0x800bec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x800b10\n0x800b34"]
    BB1["Block 1\n0x800b34\n0x800b34"]
    BB2["Block 2\n0x800b34\n0x800b44"]
    BB3["Block 3\n0x800b48\n0x800b48"]
    BB4["Block 4\n0x800b60\n0x800b60"]
    BB5["Block 5\n0x800b4c\n0x800b5c"]
    BB6["Block 6\n0x800b64\n0x800b7c"]
    BB7["Block 7\n0x800b7c\n0x800b7c"]
    BB8["Block 8\n0x800b7c\n0x800b80"]
    BB9["Block 9\n0x800b84\n0x800bac"]
    BB10["Block 10\n0x800bb0\n0x800bbc"]
    BB11["Block 11\n0x800bc0\n0x800bc4"]
    BB12["Block 12\n0x800bc8\n0x800bd4"]
    BB13["Block 13\n0x800bd8\n0x800bec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800b10 | 0x800b34 | 0 | 2 |
| 1 | 0x800b34 | 0x800b34 | 1 | 1 |
| 2 | 0x800b34 | 0x800b44 | 2 | 2 |
| 3 | 0x800b48 | 0x800b48 | 1 | 2 |
| 4 | 0x800b60 | 0x800b60 | 1 | 1 |
| 5 | 0x800b4c | 0x800b5c | 1 | 1 |
| 6 | 0x800b64 | 0x800b7c | 2 | 2 |
| 7 | 0x800b7c | 0x800b7c | 1 | 1 |
| 8 | 0x800b7c | 0x800b80 | 2 | 1 |
| 9 | 0x800b84 | 0x800bac | 2 | 2 |
| 10 | 0x800bb0 | 0x800bbc | 1 | 1 |
| 11 | 0x800bc0 | 0x800bc4 | 2 | 2 |
| 12 | 0x800bc8 | 0x800bd4 | 1 | 1 |
| 13 | 0x800bd8 | 0x800bec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x800b10\n0x800b47"]
    BB1["Block 1\n0x800b48\n0x800b4b"]
    BB2["Block 2\n0x800b4c\n0x800b5f"]
    BB3["Block 3\n0x800b60\n0x800b63"]
    BB4["Block 4\n0x800b64\n0x800b83"]
    BB5["Block 5\n0x800b84\n0x800baf"]
    BB6["Block 6\n0x800bb0\n0x800bbf"]
    BB7["Block 7\n0x800bc0\n0x800bc7"]
    BB8["Block 8\n0x800bc8\n0x800bd7"]
    BB9["Block 9\n0x800bd8\n0x800bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800b10 | 0x800b47 | 14 |
| 1 | 0x800b48 | 0x800b4b | 1 |
| 2 | 0x800b4c | 0x800b5f | 5 |
| 3 | 0x800b60 | 0x800b63 | 1 |
| 4 | 0x800b64 | 0x800b83 | 8 |
| 5 | 0x800b84 | 0x800baf | 11 |
| 6 | 0x800bb0 | 0x800bbf | 4 |
| 7 | 0x800bc0 | 0x800bc7 | 2 |
| 8 | 0x800bc8 | 0x800bd7 | 4 |
| 9 | 0x800bd8 | 0x800bef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | nAmmoTotal | typedef int32 sdword |
| parameter | WeaponType | eWeaponType |
| parameter | pOwnerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    GetWeaponSkill_callee["GetWeaponSkill"]
    Initialise -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Initialise -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Initialise -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Initialise -->|"call"| GetWeaponInfo_callee
    AddRef_callee["AddRef"]
    Initialise -->|"call"| AddRef_callee
    AddRef_callee["AddRef"]
    Initialise -->|"call"| AddRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CWeapon` | `0x31a520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x800b54` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800b68` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800b90` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800ba0` | No | Yes | GetWeaponInfo |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x800bbc` | No | Yes | AddRef |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x800bd4` | No | Yes | AddRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e340` | — | — | DATA | No | Yes |
| `0x31a52c` | CWeapon::Initialise | CWeapon | COMPUTED_CALL | Yes | Yes |
| `0x887ac0` | — | — | INDIRECTION | No | Yes |
| `0x90ff60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWeapon::Initialise | CWeapon | WRITE | Yes | Yes |

## Class Context: `CWeapon`

```mermaid
classDiagram
    class CWeapon {
        eWeaponType m_eWeaponType
        eWeaponState m_eState
        int32 m_nAmmoInClip
        int32 m_nAmmoTotal
        uint32 m_nTimer
        GenerateDamageEvent()
        CWeapon()
        Initialise()
        TargetWeaponRangeMultiplier()
        DoTankDoomAiming()
    }
    note "No inheritance relations found"
```

