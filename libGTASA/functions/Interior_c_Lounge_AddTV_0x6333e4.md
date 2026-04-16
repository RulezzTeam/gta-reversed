# Function: `Lounge_AddTV`

> **Qualified Name:** `Interior_c::Lounge_AddTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6333e4` |
| **Signature** | `void Lounge_AddTV(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x6333e4` .. `0x6335f7` |

## Function Metadata

**Comment:**

InteriorLounge.cpp:336
DWARF DIE: b58d93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Lounge_AddTV(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6333e4
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Lounge_AddTV(Interior_c * this, int32 wallId, int32 x, int32 y, int32 d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceObject @ 0x3294e0 | Interior_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: Interior_c * | Interior_c
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorLounge.cpp:336
   DWARF DIE: b58d93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Lounge_AddTV(Interior_c * this, int32 wallId, int32 x, int32 y,
   int32 d) */

void __thiscall Interior_c::Lounge_AddTV(Interior_c *this,int32 wallId,int32 x,int32 y,int32 d)

{
  uint uVar1;
  Furniture_c *pFVar2;
  int32 subGroupId;
  float fVar3;
  float unaff_s8;
  float unaff_s9;
  float unaff_s10;
  float fVar4;
  float unaff_s12;
  
                    /* Unresolved local var: float tileY@[???]
                       Unresolved local var: float tileX@[???]
                       Unresolved local var: int32 dir@[???]
                       Unresolved local var: float posXVid@[???]
                       Unresolved local var: float posX@[???]
                       Unresolved local var: float posYVid@[???]
                       Unresolved local var: float posY@[???]
                       Unresolved local var: Furniture_c * pFurnTV@[???] */
  switch(wallId) {
  case 0:
    fVar4 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
    unaff_s10 = fVar4 + -0.5;
    AddInteriorInfo(this,0,1.0,fVar4 + -2.0,-1,(CEntity *)0x0);
    unaff_s12 = 0.5;
    unaff_s8 = 1.5;
    unaff_s9 = unaff_s10;
    break;
  case 1:
    AddInteriorInfo(this,0,1.0,1.0,-1,(CEntity *)0x0);
    unaff_s10 = 0.5;
    unaff_s9 = 1.5;
    unaff_s8 = unaff_s10;
    unaff_s12 = unaff_s10;
    break;
  case 2:
    fVar4 = (float)NEON_ucvtf((uint)this->m_box->m_width);
    AddInteriorInfo(this,0,fVar4 + -2.0,1.0,-1,(CEntity *)0x0);
    unaff_s10 = 0.5;
    unaff_s9 = unaff_s10;
    unaff_s8 = fVar4 + -0.5 + -1.0;
    unaff_s12 = fVar4 + -0.5;
    break;
  case 3:
    fVar4 = (float)NEON_ucvtf((uint)this->m_box->m_width);
    fVar3 = (float)NEON_ucvtf((uint)this->m_box->m_depth);
    unaff_s10 = fVar3 + -0.5;
    AddInteriorInfo(this,0,fVar4 + -2.0,fVar3 + -2.0,-1,(CEntity *)0x0);
    unaff_s9 = unaff_s10 + -1.0;
    unaff_s8 = fVar4 + -0.5;
    unaff_s12 = fVar4 + -0.5;
  }
  pFVar2 = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,3,-1,this->m_box->m_status);
  fVar4 = (float)(wallId & 3) * 90.0;
  PlaceObject(this,'\x01',pFVar2,unaff_s12,unaff_s10,0.5,fVar4 + 45.0);
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
  uVar1 = rand();
  if ((uVar1 & 1) == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Furniture_c * pFurnConsole@[???] */
    subGroupId = 9;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: Furniture_c * pFurnVideo@[???] */
    subGroupId = 7;
  }
  pFVar2 = FurnitureManager_c::GetFurniture(&g_furnitureMan,2,subGroupId,-1,this->m_box->m_status);
  PlaceObject(this,'\x01',pFVar2,unaff_s8,unaff_s9,0.5,fVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x633404` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x633420` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x633424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x633424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x633434` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x633434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x633444` | **CALLOTHER** | `(unique, 0x10000111, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x633444` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x633444` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| 9 | `0x633448` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 10 | `0x63344c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 11 | `0x633454` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 12 | `0x633458` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 13 | `0x63345c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 14 | `0x633464` | **BRANCH** | `` | `(ram, 0x633530, 1)` | Unconditional jump to target address |
| 15 | `0x633464` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 16 | `0x633484` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 17 | `0x633488` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 18 | `0x63348c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 19 | `0x633498` | **BRANCH** | `` | `(ram, 0x633530, 1)` | Unconditional jump to target address |
| 20 | `0x633498` | **COPY** | `(unique, 0x100000e5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 21 | `0x633498` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 22 | `0x633498` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 23 | `0x63349c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x63349c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6334ac` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6334ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6334bc` | **CALLOTHER** | `(unique, 0x1000010d, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x6334bc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x6334bc` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| 30 | `0x6334c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 31 | `0x6334c4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 32 | `0x6334cc` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 33 | `0x6334d4` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 34 | `0x6334d8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 35 | `0x6334e0` | **BRANCH** | `` | `(ram, 0x633530, 1)` | Unconditional jump to target address |
| 36 | `0x6334e0` | **COPY** | `(unique, 0x100000e1, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 37 | `0x6334e0` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 38 | `0x6334e0` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 39 | `0x6334e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6334e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6334f4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x6334f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6334f8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6334f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x633504` | **CALLOTHER** | `(unique, 0x10000105, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x633504` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x633504` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 48 | `0x633508` | **CALLOTHER** | `(unique, 0x10000109, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x633508` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x633508` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| 51 | `0x63350c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 52 | `0x633510` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 53 | `0x633514` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 54 | `0x633520` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 55 | `0x633524` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5140, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 56 | `0x633528` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 57 | `0x63352c` | **COPY** | `(unique, 0x100000dd, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 58 | `0x63352c` | **COPY** | `(unique, 0x100000ed, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 59 | `0x63352c` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 60 | `0x633530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x633530` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x633530` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e1, 4), (unique, 0x100000e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x633530` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x633530` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (unique, 0x10000101...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x633530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x633540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x633540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63354c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000075, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 69 | `0x63354c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x633560` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 71 | `0x633564` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x42b40000, 4)` | Floating-point multiplication |
| 72 | `0x63356c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x42340000, 4)` | Floating-point addition |
| 73 | `0x633584` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 74 | `0x633588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 75 | `0x63358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x63358c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x633590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x633590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x633594` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 80 | `0x633594` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 81 | `0x633594` | **CBRANCH** | `` | `(ram, 0x6335ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6335a4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 83 | `0x6335a8` | **BRANCH** | `` | `(ram, 0x6335bc, 1)` | Unconditional jump to target address |
| 84 | `0x6335b8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 85 | `0x6335bc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6335c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000007d, 8), (const, 0x2, 4), (regist...` | Direct function call |
| 87 | `0x6335c0` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6335f4` | **CALL** | `` | `(ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 89 | `0x6335f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 1369 | 1238 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 254 | 1382 | 1128 |
| subGroupId | (register, 0x4010, 4) | ? | — | 154 | 1250 | 1096 |
| subGroupId | (register, 0x4010, 4) | ? | — | 1250 | 1251 | 1 |
| subGroupId | (register, 0x4010, 4) | ? | — | 1249 | 1250 | 1 |
| unaff_s9 | (unique, 0x100000dd, 4) | ? | — | 1345 | 1371 | 26 |
| unaff_s9 | (unique, 0x100000e1, 4) | ? | — | 1345 | 1372 | 27 |
| unaff_s9 | (unique, 0x100000e5, 4) | ? | — | 1345 | 1373 | 28 |
| unaff_s9 | (unique, 0x100000e9, 4) | ? | — | 1345 | 1374 | 29 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 210 | 1345 | 1135 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 1345 | 1345 | 0 |
| unaff_s8 | (unique, 0x100000ed, 4) | ? | — | 1350 | 1375 | 25 |
| unaff_s8 | (unique, 0x100000f1, 4) | ? | — | 1350 | 1376 | 26 |
| unaff_s8 | (unique, 0x100000f5, 4) | ? | — | 1350 | 1377 | 27 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 210 | 1350 | 1140 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1350 | 1355 | 5 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 1350 | 1350 | 0 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 86 | 131 | 45 |
| pFVar2 | (register, 0x4000, 8) | ? | — | 154 | 210 | 56 |
| uVar1 | (register, 0x4000, 4) | ? | — | 133 | 140 | 7 |
| x | (register, 0x4010, 4) | ? | — | — | — | — |
| wallId | (register, 0x4008, 4) | ? | — | 40 | 68 | 28 |
| d | (register, 0x4020, 4) | ? | — | — | — | — |
| y | (register, 0x4018, 4) | ? | — | — | — | — |
| fVar4 | (register, 0x5000, 4) | ? | — | 401 | 1384 | 983 |
| fVar4 | (register, 0x5060, 4) | ? | — | 309 | 1383 | 1074 |
| fVar4 | (register, 0x5080, 4) | ? | — | 249 | 1381 | 1132 |
| fVar4 | (register, 0x5160, 4) | ? | — | 106 | 210 | 104 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 131 | 1344 | 1213 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 259 | 1344 | 1085 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1344 | 1372 | 28 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1344 | 1380 | 36 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 406 | 1374 | 968 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 1344 | 1344 | 0 |
| unaff_s12 | (unique, 0x100000f9, 4) | ? | — | 1351 | 1378 | 27 |
| unaff_s12 | (unique, 0x100000fd, 4) | ? | — | 1351 | 1379 | 28 |
| unaff_s12 | (unique, 0x10000101, 4) | ? | — | 1351 | 1380 | 29 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 131 | 1351 | 1220 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1351 | 1352 | 1 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 1351 | 1351 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| x | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| d | typedef int32 sdword | 1 |
| y | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| subGroupId | (register, 0x4010, 4) | 0x6335bc | CALL@0x6335c0 |
| unaff_s9 | (register, 0x5120, 4) | 0x633530 | CALL@0x6335f4 |
| unaff_s8 | (register, 0x5100, 4) | 0x633530 | CALL@0x6335f4 |
| unaff_s10 | (register, 0x5140, 4) | 0x633530 | CALL@0x633584 |
| unaff_s12 | (register, 0x5180, 4) | 0x633530 | CALL@0x633584 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 89

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6333e4 | — |
| block_1 | BlockNode | B1 | 0x6334e4 | — |
| block_2 | BlockNode | B2 | 0x63349c | — |
| block_3 | BlockNode | B3 | 0x63346c | — |
| block_4 | BlockNode | B4 | 0x633424 | — |
| block_5 | BlockNode | B5 | 0x633530 | — |
| block_6 | BlockNode | B6 | 0x6335ac | — |
| block_7 | BlockNode | B7 | 0x633598 | — |
| block_8 | BlockNode | B8 | 0x6335bc | — |
| stmt_0 | StmtNode | assignment | 0x633404 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x633420 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x633424 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x633424 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | load | 0x633434 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x633434 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | call | 0x633444 | 6 |
| expr_13 | ExprNode | (unique, 0x10000111, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x633444 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x633444 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x10000111, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x633448 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63344c | 10 |
| expr_21 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x633454 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x3f... | — | — |
| stmt_24 | StmtNode | assignment | 0x633458 | 12 |
| expr_25 | ExprNode | (register, 0x5180, 4) (const, 0x3f000000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63345c | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x633464 | 14 |
| expr_29 | ExprNode | None (ram, 0x633530, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x633464 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e9, 4) (register, 0x5140, 4) | — | — |
| stmt_32 | StmtNode | call | 0x633484 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x3f... | — | — |
| stmt_34 | StmtNode | assignment | 0x633488 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (const, 0x3f000000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63348c | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x633498 | 19 |
| expr_39 | ExprNode | None (ram, 0x633530, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x633498 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e5, 4) (register, 0x5120, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x633498 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f5, 4) (register, 0x5140, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x633498 | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 4) (register, 0x5140, 4) | — | — |
| stmt_46 | StmtNode | load | 0x63349c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63349c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6334ac | 25 |
| expr_51 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6334ac | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6334bc | 27 |
| expr_55 | ExprNode | (unique, 0x1000010d, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6334bc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6334bc | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (unique, 0x1000010d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6334c0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0xc0000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6334c4 | 31 |
| expr_63 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (const, 0xbf000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6334cc | 32 |
| expr_65 | ExprNode | (register, 0x5100, 4) (register, 0x5180, 4), (const, 0xbf800000, 4) | — | — |
| stmt_66 | StmtNode | call | 0x6334d4 | 33 |
| expr_67 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x6334d8 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6334e0 | 35 |
| expr_71 | ExprNode | None (ram, 0x633530, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6334e0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5140, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6334e0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f1, 4) (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6334e0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000fd, 4) (register, 0x5180, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6334e4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6334e4 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6334f4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6334f4 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6334f8 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6334f8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | call | 0x633504 | 45 |
| expr_91 | ExprNode | (unique, 0x10000105, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x633504 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x633504 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (unique, 0x10000105, 4) | — | — |
| stmt_96 | StmtNode | call | 0x633508 | 48 |
| expr_97 | ExprNode | (unique, 0x10000109, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x633508 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x633508 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000109, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63350c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0xc0000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x633510 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (const, 0xc0000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x633514 | 53 |
| expr_107 | ExprNode | (register, 0x5140, 4) (register, 0x50a0, 4), (const, 0xbf000000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x633520 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4), (const, 0xbf000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x633524 | 55 |
| expr_111 | ExprNode | (register, 0x5120, 4) (register, 0x5140, 4), (const, 0xbf800000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x633528 | 56 |
| expr_113 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x63352c | 57 |
| expr_115 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5120, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63352c | 58 |
| expr_117 | ExprNode | (unique, 0x100000ed, 4) (register, 0x5100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63352c | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 4) (register, 0x5100, 4) | — | — |
| stmt_120 | StmtNode | load | 0x633530 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x633530 | 61 |
| expr_123 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x633530 | 62 |
| expr_125 | ExprNode | (register, 0x5120, 4) (unique, 0x100000dd, 4), (unique, 0x100000e1, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x633530 | 63 |
| expr_127 | ExprNode | (register, 0x5100, 4) (unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x633530 | 64 |
| expr_129 | ExprNode | (register, 0x5180, 4) (unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (uniq... | — | — |
| stmt_130 | StmtNode | assignment | 0x633530 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | load | 0x633540 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x633540 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_136 | StmtNode | call | 0x63354c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000075, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x63354c | 69 |
| expr_139 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x633560 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x633564 | 71 |
| expr_143 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (const, 0x42b40000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63356c | 72 |
| expr_145 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (const, 0x42340000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x633584 | 73 |
| expr_147 | ExprNode | None (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_148 | StmtNode | call | 0x633588 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_150 | StmtNode | load | 0x63358c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63358c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | load | 0x633590 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x633590 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x633594 | 79 |
| expr_159 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x633594 | 80 |
| expr_161 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x633594 | 81 |
| expr_163 | ExprNode | None (ram, 0x6335ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6335a4 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 4) (const, 0x9, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6335a8 | 83 |
| expr_167 | ExprNode | None (ram, 0x6335bc, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6335b8 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 4) (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6335bc | 85 |
| expr_171 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6335c0 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000007d, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x6335c0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6335f4 | 88 |
| expr_177 | ExprNode | None (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register, 0... | — | — |
| stmt_178 | StmtNode | return | 0x6335f4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x633404 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 1 | 0x633420 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x633424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x633424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x633434 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x633434 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 6 | 0x633444 | (unique, 0x10000111, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000111, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x633444 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 8 | 0x633444 | (register, 0x5000, 4) = cast((unique, 0x10000111, 4)) | (register, 0x5000, 4) | (unique, 0x10000111, 4) | inferred |
| 9 | 0x633448 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 10 | 0x63344c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 11 | 0x633454 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 12 | 0x633458 | (register, 0x5180, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5180, 4) | (const, 0x3f000000, 4) | inferred |
| 13 | 0x63345c | (register, 0x5100, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (const, 0x3fc00000, 4) | inferred |
| 14 | 0x633464 | branch((ram, 0x633530, 1)) |  | (ram, 0x633530, 1) | inferred |
| 15 | 0x633464 | (unique, 0x100000e9, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000e9, 4) | (register, 0x5140, 4) | inferred |
| 16 | 0x633484 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 17 | 0x633488 | (register, 0x5140, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5140, 4) | (const, 0x3f000000, 4) | inferred |
| 18 | 0x63348c | (register, 0x5120, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5120, 4) | (const, 0x3fc00000, 4) | inferred |
| 19 | 0x633498 | branch((ram, 0x633530, 1)) |  | (ram, 0x633530, 1) | inferred |
| 20 | 0x633498 | (unique, 0x100000e5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000e5, 4) | (register, 0x5120, 4) | inferred |
| 21 | 0x633498 | (unique, 0x100000f5, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000f5, 4) | (register, 0x5140, 4) | inferred |
| 22 | 0x633498 | (unique, 0x10000101, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000101, 4) | (register, 0x5140, 4) | inferred |
| 23 | 0x63349c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x63349c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x6334ac | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6334ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 27 | 0x6334bc | (unique, 0x1000010d, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000010d, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x6334bc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 29 | 0x6334bc | (register, 0x5060, 4) = cast((unique, 0x1000010d, 4)) | (register, 0x5060, 4) | (unique, 0x1000010d, 4) | inferred |
| 30 | 0x6334c0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xc0000000, 4) | inferred |
| 31 | 0x6334c4 | (register, 0x5180, 4) = float_add((register, 0x5060, 4), (const, 0xbf000000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (const, 0xbf000000, 4) | inferred |
| 32 | 0x6334cc | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (const, 0xbf800000, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (const, 0xbf800000, 4) | inferred |
| 33 | 0x6334d4 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x5000, 4), (const, 0x3f800000, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 34 | 0x6334d8 | (register, 0x5140, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5140, 4) | (const, 0x3f000000, 4) | inferred |
| 35 | 0x6334e0 | branch((ram, 0x633530, 1)) |  | (ram, 0x633530, 1) | inferred |
| 36 | 0x6334e0 | (unique, 0x100000e1, 4) = copy((register, 0x5140, 4)) | (unique, 0x100000e1, 4) | (register, 0x5140, 4) | inferred |
| 37 | 0x6334e0 | (unique, 0x100000f1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000f1, 4) | (register, 0x5100, 4) | inferred |
| 38 | 0x6334e0 | (unique, 0x100000fd, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000fd, 4) | (register, 0x5180, 4) | inferred |
| 39 | 0x6334e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6334e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x6334f4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x6334f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 43 | 0x6334f8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6334f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 45 | 0x633504 | (unique, 0x10000105, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000105, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x633504 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 47 | 0x633504 | (register, 0x5080, 4) = cast((unique, 0x10000105, 4)) | (register, 0x5080, 4) | (unique, 0x10000105, 4) | inferred |
| 48 | 0x633508 | (unique, 0x10000109, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000109, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x633508 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 50 | 0x633508 | (register, 0x50a0, 4) = cast((unique, 0x10000109, 4)) | (register, 0x50a0, 4) | (unique, 0x10000109, 4) | inferred |
| 51 | 0x63350c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0xc0000000, 4) | inferred |
| 52 | 0x633510 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (const, 0xc0000000, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (const, 0xc0000000, 4) | inferred |
| 53 | 0x633514 | (register, 0x5140, 4) = float_add((register, 0x50a0, 4), (const, 0xbf000000, 4)) | (register, 0x5140, 4) | (register, 0x50a0, 4), (const, 0xbf000000, 4) | inferred |
| 54 | 0x633520 | (register, 0x5100, 4) = float_add((register, 0x5080, 4), (const, 0xbf000000, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (const, 0xbf000000, 4) | inferred |
| 55 | 0x633524 | (register, 0x5120, 4) = float_add((register, 0x5140, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (register, 0x5140, 4), (const, 0xbf800000, 4) | inferred |
| 56 | 0x633528 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 57 | 0x63352c | (unique, 0x100000dd, 4) = copy((register, 0x5120, 4)) | (unique, 0x100000dd, 4) | (register, 0x5120, 4) | inferred |
| 58 | 0x63352c | (unique, 0x100000ed, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000ed, 4) | (register, 0x5100, 4) | inferred |
| 59 | 0x63352c | (unique, 0x100000f9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100000f9, 4) | (register, 0x5100, 4) | inferred |
| 60 | 0x633530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x633530 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 62 | 0x633530 | (register, 0x5120, 4) = phi((unique, 0x100000dd, 4), (unique, 0x100000e1, 4), (unique, 0x100000e5, 4), (unique, 0x100000e9, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100000dd, 4), (unique, 0x100000e1, 4), (unique, 0x100000... | inferred |
| 63 | 0x633530 | (register, 0x5100, 4) = phi((unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000f5, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x100000ed, 4), (unique, 0x100000f1, 4), (unique, 0x100000... | inferred |
| 64 | 0x633530 | (register, 0x5180, 4) = phi((unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (unique, 0x10000101, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (unique, 0x100000f9, 4), (unique, 0x100000fd, 4), (unique, 0x100001... | inferred |
| 65 | 0x633530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x633540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x633540 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 68 | 0x63354c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000075, 8), (const, 0x2, 4), (const, 0x3, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000075, 8), (const, 0x2, 4), (cons... | inferred |
| 69 | 0x63354c | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 70 | 0x633560 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 71 | 0x633564 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x42b40000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x42b40000, 4) | inferred |
| 72 | 0x63356c | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (const, 0x42340000, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0x42340000, 4) | inferred |
| 73 | 0x633584 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5180, 4), (register, 0x5140, 4), (const, 0x3f000000, 4), (register, 0x5060, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 74 | 0x633588 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 75 | 0x63358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x63358c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x633590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x633590 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 79 | 0x633594 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 80 | 0x633594 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x633594 | if ((unique, 0x30c00, 1)) goto (ram, 0x6335ac, 1) |  | (ram, 0x6335ac, 1), (unique, 0x30c00, 1) | inferred |
| 82 | 0x6335a4 | (register, 0x4010, 4) = copy((const, 0x9, 4)) | (register, 0x4010, 4) | (const, 0x9, 4) | inferred |
| 83 | 0x6335a8 | branch((ram, 0x6335bc, 1)) |  | (ram, 0x6335bc, 1) | inferred |
| 84 | 0x6335b8 | (register, 0x4010, 4) = copy((const, 0x7, 4)) | (register, 0x4010, 4) | (const, 0x7, 4) | inferred |
| 85 | 0x6335bc | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 86 | 0x6335c0 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000007d, 8), (const, 0x2, 4), (register, 0x4010, 4), (const, 0xffff, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000007d, 8), (const, 0x2, 4), (regi... | inferred |
| 87 | 0x6335c0 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 88 | 0x6335f4 | (ram, 0x3294e0, 8)((register, 0x4000, 8), (const, 0x1, 1), (register, 0x4000, 8), (register, 0x5100, 4), (register, 0x5120, 4), (const, 0x3f000000, 4), (register, 0x5160, 4)) |  | (ram, 0x3294e0, 8), (register, 0x4000, 8), (const, 0x1, 1), (regist... | inferred |
| 89 | 0x6335f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6333e4\n0x633420"]
    BB1["Block 1\n0x6334e4\n0x63352c"]
    BB2["Block 2\n0x63349c\n0x6334e0"]
    BB3["Block 3\n0x63346c\n0x633498"]
    BB4["Block 4\n0x633424\n0x633464"]
    BB5["Block 5\n0x633530\n0x633594"]
    BB6["Block 6\n0x6335ac\n0x6335b8"]
    BB7["Block 7\n0x633598\n0x6335a8"]
    BB8["Block 8\n0x6335bc\n0x6335f4"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB5
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6333e4 | 0x633420 | 0 | 5 |
| 1 | 0x6334e4 | 0x63352c | 1 | 1 |
| 2 | 0x63349c | 0x6334e0 | 1 | 1 |
| 3 | 0x63346c | 0x633498 | 1 | 1 |
| 4 | 0x633424 | 0x633464 | 1 | 1 |
| 5 | 0x633530 | 0x633594 | 5 | 2 |
| 6 | 0x6335ac | 0x6335b8 | 1 | 1 |
| 7 | 0x633598 | 0x6335a8 | 1 | 1 |
| 8 | 0x6335bc | 0x6335f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6333e4\n0x63340b"]
    BB1["Block 1\n0x63340c\n0x63341f"]
    BB2["Block 2\n0x633420\n0x633423"]
    BB3["Block 3\n0x633424\n0x633467"]
    BB4["Block 4\n0x633468\n0x63346b"]
    BB5["Block 5\n0x63346c\n0x63349b"]
    BB6["Block 6\n0x63349c\n0x6334e3"]
    BB7["Block 7\n0x6334e4\n0x63352f"]
    BB8["Block 8\n0x633530\n0x633597"]
    BB9["Block 9\n0x633598\n0x6335ab"]
    BB10["Block 10\n0x6335ac\n0x6335bb"]
    BB11["Block 11\n0x6335bc\n0x6335f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6333e4 | 0x63340b | 10 |
| 1 | 0x63340c | 0x63341f | 5 |
| 2 | 0x633420 | 0x633423 | 1 |
| 3 | 0x633424 | 0x633467 | 17 |
| 4 | 0x633468 | 0x63346b | 1 |
| 5 | 0x63346c | 0x63349b | 12 |
| 6 | 0x63349c | 0x6334e3 | 18 |
| 7 | 0x6334e4 | 0x63352f | 19 |
| 8 | 0x633530 | 0x633597 | 26 |
| 9 | 0x633598 | 0x6335ab | 5 |
| 10 | 0x6335ac | 0x6335bb | 4 |
| 11 | 0x6335bc | 0x6335f7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 4, 3, 2, 1, 5 | out_edges=5 |
| indirect_branch | 0 | 0x633420 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | x | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | d | typedef int32 sdword |
| parameter | y | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x3294e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Lounge_AddTV["Lounge_AddTV"]
    FurnishLounge_caller["FurnishLounge"]
    FurnishLounge_caller --> Lounge_AddTV
    None_callee[""]
    Lounge_AddTV -->|"call"| None_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddTV -->|"call"| AddInteriorInfo_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddTV -->|"call"| AddInteriorInfo_callee
    None_callee[""]
    Lounge_AddTV -->|"call"| None_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddTV -->|"call"| AddInteriorInfo_callee
    None_callee[""]
    Lounge_AddTV -->|"call"| None_callee
    None_callee[""]
    Lounge_AddTV -->|"call"| None_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Lounge_AddTV -->|"call"| AddInteriorInfo_callee
    GetFurniture_callee["GetFurniture"]
    Lounge_AddTV -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Lounge_AddTV -->|"call"| PlaceObject_callee
    rand_callee["rand"]
    Lounge_AddTV -->|"call"| rand_callee
    GetFurniture_callee["GetFurniture"]
    Lounge_AddTV -->|"call"| GetFurniture_callee
    PlaceObject_callee["PlaceObject"]
    Lounge_AddTV -->|"call"| PlaceObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishLounge` | `Interior_c` | `0x63288c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x633444` | No | No |  |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633454` | No | Yes | AddInteriorInfo |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633484` | No | Yes | AddInteriorInfo |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6334bc` | No | No |  |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6334d4` | No | Yes | AddInteriorInfo |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x633504` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x633508` | No | No |  |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x633528` | No | Yes | AddInteriorInfo |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x63354c` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x633584` | No | Yes | PlaceObject |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x633588` | No | Yes | rand |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6335c0` | No | Yes | GetFurniture |
| `PlaceObject` | `Interior_c` | `0x3294e0` | `0x6335f4` | No | Yes | PlaceObject |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a7e8` | — | — | INDIRECTION | No | Yes |
| `0x8d88f0` | — | — | DATA | No | Yes |
| `0x63297c` | Interior_c::FurnishLounge | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | Interior_c::Lounge_AddTV | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

