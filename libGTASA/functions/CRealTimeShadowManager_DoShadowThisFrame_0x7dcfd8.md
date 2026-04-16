# Function: `DoShadowThisFrame`

> **Qualified Name:** `CRealTimeShadowManager::DoShadowThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcfd8` |
| **Signature** | `void DoShadowThisFrame(CRealTimeShadowManager * this, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7dcfd8` .. `0x7dd0c3` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1437
DWARF DIE: 126cde0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoShadowThisFrame(CRealTimeShadowManager * this, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dcfd8
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void DoShadowThisFrame(CRealTimeShadowManager * this, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetShadowedObject @ 0x7dc400 | CRealTimeShadow
 * TYPE: CPhysical * | CPhysical
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 * TYPE: long | long
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1437
   DWARF DIE: 126cde0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoShadowThisFrame(CRealTimeShadowManager * this, CPhysical *
   pPhysical) */

void __thiscall
CRealTimeShadowManager::DoShadowThisFrame(CRealTimeShadowManager *this,CPhysical *pPhysical)

{
  byte bVar1;
  bool8 bVar2;
  bool bVar3;
  long lVar4;
  CRealTimeShadow *this_00;
  CRealTimeShadow *pCVar5;
  
                    /* Unresolved local var: bool8 isPlayer@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  bVar1 = (byte)(pPhysical->super_CEntity).m_info & 7;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (((bVar1 == 3) && (pPhysical[4].m_fElasticity == 0.0)) ||
     (MobileSettings::settings[5].value == 2)) {
    if (pPhysical->m_pRealTimeShadow == (CRealTimeShadow *)0x0) {
                    /* Begin: inline CRealTimeShadow * GetRealTimeShadow(CRealTimeShadowManager *
                       this, CPhysical * pPhysical)
                       Unresolved local var: bool8 shadowsAllowed@[???]
                       Unresolved local var: bool8 isPlayer@[???]
                       Unresolved local var: CRealTimeShadow * pRealTimeShadow@[???] */
      if (bVar1 == 3) {
        bVar3 = pPhysical[4].m_fElasticity == 0.0;
        bVar2 = this->m_initialised;
      }
      else {
        bVar3 = false;
        bVar2 = this->m_initialised;
      }
      if (bVar2 != '\0') {
        if (bVar3) {
          this_00 = this->m_pRealTimeShadows[0];
        }
        else {
          lVar4 = 0x10;
          pCVar5 = (CRealTimeShadow *)0x0;
          do {
            this_00 = *(CRealTimeShadow **)((long)this->m_pRealTimeShadows + lVar4 + -8);
            lVar4 = lVar4 + 8;
            if (this_00->m_pPhysical != (CPhysical *)0x0) {
              this_00 = pCVar5;
            }
            pCVar5 = this_00;
          } while (lVar4 != 0x148);
        }
        if (this_00 != (CRealTimeShadow *)0x0) {
          CRealTimeShadow::SetShadowedObject(this_00,pPhysical);
          pPhysical->m_pRealTimeShadow = this_00;
          this_00->m_usedThisFrame = '\x01';
          this_00->m_fadeVal = '\0';
        }
      }
    }
    else {
      pPhysical->m_pRealTimeShadow->m_usedThisFrame = '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcfe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7dcfe8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dcfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000038, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dcfec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000108, 1), (const, 0x7, 1)` | Bitwise AND |
| 4 | `0x7dcfec` | **CAST** | `(unique, 0x10000108, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 5 | `0x7dcff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 6 | `0x7dcff4` | **CBRANCH** | `` | `(ram, 0x7dd00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7dcff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7dcff8` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7dcff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dcffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x7dd004` | **CBRANCH** | `` | `(ram, 0x7dd014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7dd020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x7dd024` | **CBRANCH** | `` | `(ram, 0x7dd038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7dd028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7dd028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dd02c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x7dd02c` | **CBRANCH** | `` | `(ram, 0x7dd044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7dd034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x7dd034` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dd034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dd038` | **MULTIEQUAL** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7dd040` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x7dd040` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 24 | `0x7dd044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 25 | `0x7dd048` | **CBRANCH** | `` | `(ram, 0x7dd070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7dd04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7dd04c` | **PTRADD** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7dd04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7dd050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x7dd058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 31 | `0x7dd058` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dd060` | **CBRANCH** | `` | `(ram, 0x7dd080, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7dd064` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x7dd064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7dd070` | **COPY** | `(unique, 0x10000022, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7dd074` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 37 | `0x7dd074` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dd078` | **INT_NOTEQUAL** | `(unique, 0x100000c0, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x7dd078` | **CBRANCH** | `` | `(ram, 0x7dd060, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7dd078` | **MULTIEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x10000022, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7dd078` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7dd080` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x7dd084` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 44 | `0x7dd084` | **COPY** | `(unique, 0x100000f8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 45 | `0x7dd088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x7dd088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7dd088` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000f8, 8), (unique, 0x10000100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7dd088` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 49 | `0x7dd088` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7dd088` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000090, 8)` | Integer addition |
| 51 | `0x7dd088` | **CAST** | `(unique, 0x10000109, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 52 | `0x7dd088` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 53 | `0x7dd08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 54 | `0x7dd090` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 55 | `0x7dd090` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dd094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x7dd098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7dd098` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e8, 8), (unique, 0x100000f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7dd098` | **COPY** | `(unique, 0x100000e8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 60 | `0x7dd098` | **COPY** | `(unique, 0x100000f0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 61 | `0x7dd09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 62 | `0x7dd0a0` | **CBRANCH** | `` | `(ram, 0x7dd088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7dd0a0` | **COPY** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 64 | `0x7dd0a4` | **INT_NOTEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x7dd0a4` | **CBRANCH** | `` | `(ram, 0x7dd038, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7dd0a4` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(register, 0x40a0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7dd0b0` | **CALL** | `` | `(ram, 0x7dc400, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8)` | Direct function call |
| 68 | `0x7dd0b0` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dd0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c3, 8)` | Store value to memory address |
| 70 | `0x7dd0b8` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7dd0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7dd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x1, 1)` | Store value to memory address |
| 73 | `0x7dd0bc` | **INDIRECT** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dd0bc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7dd0bc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000c3, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7dd0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x7dd0c0` | **BRANCH** | `` | `(ram, 0x7dd038, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPhysical | (register, 0x4008, 8) | ? | — | 121 | 465 | 344 |
| this_00 | (unique, 0x3b500, 8) | ? | — | 277 | 484 | 207 |
| this_00 | (unique, 0x100000c3, 8) | ? | — | 121 | 479 | 358 |
| this_00 | (unique, 0x100000e8, 8) | ? | — | 277 | 481 | 204 |
| this_00 | (unique, 0x100000f0, 8) | ? | — | 277 | 482 | 205 |
| this_00 | (register, 0x4048, 8) | ? | — | 135 | 481 | 346 |
| this_00 | (register, 0x40a0, 8) | ? | — | 114 | 470 | 356 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 139 | 373 | 234 |
| lVar4 | (register, 0x4040, 8) | ? | — | 139 | 461 | 322 |
| lVar4 | (register, 0x4040, 8) | ? | — | 130 | 373 | 243 |
| pCVar5 | (unique, 0x100000f8, 8) | ? | — | 398 | 483 | 85 |
| pCVar5 | (unique, 0x10000100, 8) | ? | — | 398 | 484 | 86 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 398 | 482 | 84 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 30 | 440 | 410 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 423 | 468 | 45 |
| bVar3 | (unique, 0x100000c1, 1) | ? | — | 112 | 468 | 356 |
| bVar3 | (register, 0x108, 1) | ? | — | 100 | 468 | 368 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 178 | 474 | 296 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 176 | 474 | 298 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 107 | 474 | 367 |
| this | (register, 0x4000, 8) | ? | — | 458 | 462 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPhysical | CPhysical * | 1 |
| this | CRealTimeShadowManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x3b500, 8) | 0x7dd098 | COPY@0x7dd0a0, MULTIEQUAL@0x7dd0a4 |
| this_00 | (unique, 0x100000c3, 8) | 0x7dd0a4 | INT_NOTEQUAL@0x7dd0a4, CALL@0x7dd0b0, STORE@0x7dd0b8, PTRSUB@0x7dd0bc, PTRSUB@0x7dd0bc |
| lVar4 | (register, 0x4040, 8) | 0x7dd088 | INT_ADD@0x7dd088, INT_ADD@0x7dd08c |
| pCVar5 | (register, 0x40a0, 8) | 0x7dd088 | COPY@0x7dd098 |
| bVar3 | (unique, 0x100000c1, 1) | 0x7dd078 | CBRANCH@0x7dd060 |
| bVar2 | (unique, 0x4a100, 1) | 0x7dd078 | INT_NOTEQUAL@0x7dd078 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 57

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dcfd8 | — |
| block_1 | BlockNode | B1 | 0x7dcff8 | — |
| block_2 | BlockNode | B2 | 0x7dd014 | — |
| block_3 | BlockNode | B3 | 0x7dd028 | — |
| block_4 | BlockNode | B4 | 0x7dd044 | — |
| block_5 | BlockNode | B5 | 0x7dd070 | — |
| block_6 | BlockNode | B6 | 0x7dd04c | — |
| block_7 | BlockNode | B7 | 0x7dd078 | — |
| block_8 | BlockNode | B8 | 0x7dd060 | — |
| block_9 | BlockNode | B9 | 0x7dd080 | — |
| block_10 | BlockNode | B10 | 0x7dd088 | — |
| block_11 | BlockNode | B11 | 0x7dd098 | — |
| block_12 | BlockNode | B12 | 0x7dd098 | — |
| block_13 | BlockNode | B13 | 0x7dd064 | — |
| block_14 | BlockNode | B14 | 0x7dd0a4 | — |
| block_15 | BlockNode | B15 | 0x7dd0a8 | — |
| block_16 | BlockNode | B16 | 0x7dd030 | — |
| block_17 | BlockNode | B17 | 0x7dd038 | — |
| stmt_0 | StmtNode | load | 0x7dcfe8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dcfe8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dcfe8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000038, 8), (const, 0x5a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dcfec | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000108, 1), (const, 0x7, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dcfec | 4 |
| expr_9 | ExprNode | (unique, 0x10000108, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dcff0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7dcff4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7dd00c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7dcff8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dcff8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_18 | StmtNode | assignment | 0x7dcff8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0xc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dcffc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7dd004 | 11 |
| expr_23 | ExprNode | None (ram, 0x7dd014, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dd020 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7dd024 | 13 |
| expr_27 | ExprNode | None (ram, 0x7dd038, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7dd028 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd028 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x190, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dd02c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7dd02c | 17 |
| expr_35 | ExprNode | None (ram, 0x7dd044, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | store | 0x7dd034 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dd034 | 19 |
| expr_39 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dd034 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd038 | 21 |
| expr_43 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)... | — | — |
| stmt_44 | StmtNode | return | 0x7dd040 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd040 | 23 |
| expr_47 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dd044 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x7dd048 | 25 |
| expr_51 | ExprNode | None (ram, 0x7dd070, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7dd04c | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dd04c | 27 |
| expr_55 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_56 | StmtNode | assignment | 0x7dd04c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0xc0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dd050 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7dd058 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dd058 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7dd060 | 32 |
| expr_65 | ExprNode | None (ram, 0x7dd080, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7dd064 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dd064 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dd070 | 35 |
| expr_71 | ExprNode | (unique, 0x10000022, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | load | 0x7dd074 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dd074 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dd078 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x7dd078 | 39 |
| expr_79 | ExprNode | None (ram, 0x7dd060, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dd078 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x10000022, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dd078 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dd080 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dd084 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dd084 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (register, 0x40a0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7dd088 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dd088 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dd088 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000f8, 8), (unique, 0x10000100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dd088 | 48 |
| expr_97 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dd088 | 49 |
| expr_99 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dd088 | 50 |
| expr_101 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000109, 8), (unique, 0x10000090, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dd088 | 51 |
| expr_103 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000098, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dd088 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000111, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dd08c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7dd090 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dd090 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dd094 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7dd098 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dd098 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e8, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dd098 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dd098 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f0, 8) (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dd09c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7dd0a0 | 62 |
| expr_125 | ExprNode | None (ram, 0x7dd088, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dd0a0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dd0a4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x7dd0a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x7dd038, 1), (unique, 0x100000c2, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dd0a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000c3, 8) (register, 0x40a0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_134 | StmtNode | call | 0x7dd0b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x7dc400, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dd0b0 | 68 |
| expr_137 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x79, 4) | — | — |
| stmt_138 | StmtNode | store | 0x7dd0b8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dd0b8 | 70 |
| expr_141 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dd0b8 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x190, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7dd0bc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dd0bc | 73 |
| expr_147 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4), (const, 0x7f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dd0bc | 74 |
| expr_149 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dd0bc | 75 |
| expr_151 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000c3, 8), (const, 0x9, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7dd0bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x7dd0c0 | 77 |
| expr_155 | ExprNode | None (ram, 0x7dd038, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dcfe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7dcfe8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dcfe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000038, 8), (const, 0x5a, 8) | inferred |
| 3 | 0x7dcfec | (unique, 0x24300, 1) = int_and((unique, 0x10000108, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000108, 1), (const, 0x7, 1) | inferred |
| 4 | 0x7dcfec | (unique, 0x10000108, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000108, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7dcff0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 6 | 0x7dcff4 | if ((register, 0x108, 1)) goto (ram, 0x7dd00c, 1) |  | (ram, 0x7dd00c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7dcff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7dcff8 | (unique, 0x10000048, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 9 | 0x7dcff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000048, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0xc0, 8) | inferred |
| 10 | 0x7dcffc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7dd004 | if ((register, 0x108, 1)) goto (ram, 0x7dd014, 1) |  | (ram, 0x7dd014, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7dd020 | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 13 | 0x7dd024 | if ((register, 0x108, 1)) goto (ram, 0x7dd038, 1) |  | (ram, 0x7dd038, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7dd028 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7dd028 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x190, 8) | inferred |
| 16 | 0x7dd02c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7dd02c | if ((unique, 0x31600, 1)) goto (ram, 0x7dd044, 1) |  | (ram, 0x7dd044, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x7dd034 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x7dd034 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x40, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x40, 4) | inferred |
| 20 | 0x7dd034 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7dd038 | (ram, 0x9bec10, 4) = phi((ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0x9bec10, 4), (ram, 0... | inferred |
| 22 | 0x7dd040 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x7dd040 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 24 | 0x7dd044 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 25 | 0x7dd048 | if ((register, 0x108, 1)) goto (ram, 0x7dd070, 1) |  | (ram, 0x7dd070, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7dd04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7dd04c | (unique, 0x10000068, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 28 | 0x7dd04c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000068, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0xc0, 8) | inferred |
| 29 | 0x7dd050 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7dd058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 31 | 0x7dd058 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7dd060 | if ((unique, 0x100000c1, 1)) goto (ram, 0x7dd080, 1) |  | (ram, 0x7dd080, 1), (unique, 0x100000c1, 1) | inferred |
| 33 | 0x7dd064 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x7dd064 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7dd070 | (unique, 0x10000022, 1) = copy((const, 0x0, 1)) | (unique, 0x10000022, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7dd074 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 37 | 0x7dd074 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7dd078 | (unique, 0x100000c0, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000c0, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x7dd078 | if ((unique, 0x100000c0, 1)) goto (ram, 0x7dd060, 1) |  | (ram, 0x7dd060, 1), (unique, 0x100000c0, 1) | inferred |
| 40 | 0x7dd078 | (unique, 0x100000c1, 1) = phi((unique, 0x10000022, 1), (register, 0x108, 1)) | (unique, 0x100000c1, 1) | (unique, 0x10000022, 1), (register, 0x108, 1) | inferred |
| 41 | 0x7dd078 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 42 | 0x7dd080 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x7dd084 | (register, 0x4040, 8) = copy((const, 0x10, 8)) | (register, 0x4040, 8) | (const, 0x10, 8) | inferred |
| 44 | 0x7dd084 | (unique, 0x100000f8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000f8, 8) | (register, 0x40a0, 8) | inferred |
| 45 | 0x7dd088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x7dd088 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x7dd088 | (register, 0x40a0, 8) = phi((unique, 0x100000f8, 8), (unique, 0x10000100, 8)) | (register, 0x40a0, 8) | (unique, 0x100000f8, 8), (unique, 0x10000100, 8) | inferred |
| 48 | 0x7dd088 | (unique, 0x10000090, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 49 | 0x7dd088 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7dd088 | (unique, 0x10000111, 8) = (unique, 0x10000109, 8) + (unique, 0x10000090, 8) | (unique, 0x10000111, 8) | (unique, 0x10000109, 8), (unique, 0x10000090, 8) | exact |
| 51 | 0x7dd088 | (unique, 0x10000109, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000098, 8) | inferred |
| 52 | 0x7dd088 | (unique, 0xe300, 8) = cast((unique, 0x10000111, 8)) | (unique, 0xe300, 8) | (unique, 0x10000111, 8) | inferred |
| 53 | 0x7dd08c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 54 | 0x7dd090 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 55 | 0x7dd090 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7dd094 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7dd098 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7dd098 | (unique, 0x3b500, 8) = phi((unique, 0x100000e8, 8), (unique, 0x100000f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e8, 8), (unique, 0x100000f0, 8) | inferred |
| 59 | 0x7dd098 | (unique, 0x100000e8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000e8, 8) | (register, 0x4048, 8) | inferred |
| 60 | 0x7dd098 | (unique, 0x100000f0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000f0, 8) | (register, 0x40a0, 8) | inferred |
| 61 | 0x7dd09c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 62 | 0x7dd0a0 | if ((register, 0x108, 1)) goto (ram, 0x7dd088, 1) |  | (ram, 0x7dd088, 1), (register, 0x108, 1) | inferred |
| 63 | 0x7dd0a0 | (unique, 0x10000100, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8) | inferred |
| 64 | 0x7dd0a4 | (unique, 0x100000c2, 1) = int_notequal((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 1) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7dd0a4 | if ((unique, 0x100000c2, 1)) goto (ram, 0x7dd038, 1) |  | (ram, 0x7dd038, 1), (unique, 0x100000c2, 1) | inferred |
| 66 | 0x7dd0a4 | (unique, 0x100000c3, 8) = phi((register, 0x40a0, 8), (unique, 0x3b500, 8)) | (unique, 0x100000c3, 8) | (register, 0x40a0, 8), (unique, 0x3b500, 8) | inferred |
| 67 | 0x7dd0b0 | (ram, 0x7dc400, 8)((unique, 0x100000c3, 8), (register, 0x4008, 8)) |  | (ram, 0x7dc400, 8), (unique, 0x100000c3, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x7dd0b0 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x79, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x79, 4) | inferred |
| 69 | 0x7dd0b8 | *((unique, 0xc200, 8)) = (unique, 0x100000c3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000c3, 8) | exact |
| 70 | 0x7dd0b8 | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x7c, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x7c, 4) | inferred |
| 71 | 0x7dd0b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x190, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x190, 8) | inferred |
| 72 | 0x7dd0bc | *((unique, 0x100000d8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x1, 1) | exact |
| 73 | 0x7dd0bc | (ram, 0x9bec10, 4) = indirect((ram, 0x9bec10, 4), (const, 0x7f, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4), (const, 0x7f, 4) | inferred |
| 74 | 0x7dd0bc | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7dd0bc | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x9, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000c3, 8), (const, 0x9, 8) | inferred |
| 76 | 0x7dd0bc | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 77 | 0x7dd0c0 | branch((ram, 0x7dd038, 1)) |  | (ram, 0x7dd038, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcfd8\n0x7dcff4"]
    BB1["Block 1\n0x7dcff8\n0x7dd004"]
    BB2["Block 2\n0x7dd014\n0x7dd024"]
    BB3["Block 3\n0x7dd028\n0x7dd02c"]
    BB4["Block 4\n0x7dd044\n0x7dd048"]
    BB5["Block 5\n0x7dd070\n0x7dd078"]
    BB6["Block 6\n0x7dd04c\n0x7dd05c"]
    BB7["Block 7\n0x7dd078\n0x7dd078"]
    BB8["Block 8\n0x7dd060\n0x7dd060"]
    BB9["Block 9\n0x7dd080\n0x7dd084"]
    BB10["Block 10\n0x7dd088\n0x7dd098"]
    BB11["Block 11\n0x7dd098\n0x7dd098"]
    BB12["Block 12\n0x7dd098\n0x7dd0a0"]
    BB13["Block 13\n0x7dd064\n0x7dd068"]
    BB14["Block 14\n0x7dd0a4\n0x7dd0a4"]
    BB15["Block 15\n0x7dd0a8\n0x7dd0c0"]
    BB16["Block 16\n0x7dd030\n0x7dd034"]
    BB17["Block 17\n0x7dd038\n0x7dd040"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcfd8 | 0x7dcff4 | 0 | 2 |
| 1 | 0x7dcff8 | 0x7dd004 | 1 | 2 |
| 2 | 0x7dd014 | 0x7dd024 | 2 | 2 |
| 3 | 0x7dd028 | 0x7dd02c | 2 | 2 |
| 4 | 0x7dd044 | 0x7dd048 | 1 | 2 |
| 5 | 0x7dd070 | 0x7dd078 | 1 | 1 |
| 6 | 0x7dd04c | 0x7dd05c | 1 | 1 |
| 7 | 0x7dd078 | 0x7dd078 | 2 | 2 |
| 8 | 0x7dd060 | 0x7dd060 | 1 | 2 |
| 9 | 0x7dd080 | 0x7dd084 | 1 | 1 |
| 10 | 0x7dd088 | 0x7dd098 | 2 | 2 |
| 11 | 0x7dd098 | 0x7dd098 | 1 | 1 |
| 12 | 0x7dd098 | 0x7dd0a0 | 2 | 2 |
| 13 | 0x7dd064 | 0x7dd068 | 1 | 1 |
| 14 | 0x7dd0a4 | 0x7dd0a4 | 2 | 2 |
| 15 | 0x7dd0a8 | 0x7dd0c0 | 1 | 1 |
| 16 | 0x7dd030 | 0x7dd034 | 1 | 1 |
| 17 | 0x7dd038 | 0x7dd040 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcfd8\n0x7dcff7"]
    BB1["Block 1\n0x7dcff8\n0x7dd007"]
    BB2["Block 2\n0x7dd008\n0x7dd00b"]
    BB3["Block 3\n0x7dd00c\n0x7dd013"]
    BB4["Block 4\n0x7dd014\n0x7dd027"]
    BB5["Block 5\n0x7dd028\n0x7dd02f"]
    BB6["Block 6\n0x7dd030\n0x7dd037"]
    BB7["Block 7\n0x7dd038\n0x7dd043"]
    BB8["Block 8\n0x7dd044\n0x7dd04b"]
    BB9["Block 9\n0x7dd04c\n0x7dd05f"]
    BB10["Block 10\n0x7dd060\n0x7dd063"]
    BB11["Block 11\n0x7dd064\n0x7dd06b"]
    BB12["Block 12\n0x7dd06c\n0x7dd06f"]
    BB13["Block 13\n0x7dd070\n0x7dd07b"]
    BB14["Block 14\n0x7dd07c\n0x7dd07f"]
    BB15["Block 15\n0x7dd080\n0x7dd087"]
    BB16["Block 16\n0x7dd088\n0x7dd0a3"]
    BB17["Block 17\n0x7dd0a4\n0x7dd0a7"]
    BB18["Block 18\n0x7dd0a8\n0x7dd0c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB7
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dcfd8 | 0x7dcff7 | 8 |
| 1 | 0x7dcff8 | 0x7dd007 | 4 |
| 2 | 0x7dd008 | 0x7dd00b | 1 |
| 3 | 0x7dd00c | 0x7dd013 | 2 |
| 4 | 0x7dd014 | 0x7dd027 | 5 |
| 5 | 0x7dd028 | 0x7dd02f | 2 |
| 6 | 0x7dd030 | 0x7dd037 | 2 |
| 7 | 0x7dd038 | 0x7dd043 | 3 |
| 8 | 0x7dd044 | 0x7dd04b | 2 |
| 9 | 0x7dd04c | 0x7dd05f | 5 |
| 10 | 0x7dd060 | 0x7dd063 | 1 |
| 11 | 0x7dd064 | 0x7dd06b | 2 |
| 12 | 0x7dd06c | 0x7dd06f | 1 |
| 13 | 0x7dd070 | 0x7dd07b | 3 |
| 14 | 0x7dd07c | 0x7dd07f | 1 |
| 15 | 0x7dd080 | 0x7dd087 | 2 |
| 16 | 0x7dd088 | 0x7dd0a3 | 7 |
| 17 | 0x7dd0a4 | 0x7dd0a7 | 1 |
| 18 | 0x7dd0a8 | 0x7dd0c3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 13 |
| 14 | 15 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPhysical | CPhysical * |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7dc400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |

## Call Graph

```mermaid
flowchart LR
    DoShadowThisFrame["DoShadowThisFrame"]
    DoShadowThisFrame_caller["DoShadowThisFrame"]
    DoShadowThisFrame_caller --> DoShadowThisFrame
    SetShadowedObject_callee["SetShadowedObject"]
    DoShadowThisFrame -->|"call"| SetShadowedObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoShadowThisFrame` | `CRealTimeShadowManager` | `0x3202b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetShadowedObject` | `CRealTimeShadow` | `0x7dc400` | `0x7dd0b0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941208` | — | — | DATA | No | Yes |
| `0x3202bc` | CRealTimeShadowManager::DoShadowThisFrame | CRealTimeShadowManager | COMPUTED_CALL | Yes | Yes |
| `0x8869a0` | — | — | INDIRECTION | No | Yes |
| `0x90b7f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRealTimeShadowManager::DoShadowThisFrame | CRealTimeShadowManager | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

