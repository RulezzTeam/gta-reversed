# Function: `TryToMerge_WeaponType`

> **Qualified Name:** `CPickups::TryToMerge_WeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6924` |
| **Signature** | `bool TryToMerge_WeaponType(CPickups * this, CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4e6924` .. `0x4e6a0b` |

## Function Metadata

**Comment:**

pickups.cpp:794
DWARF DIE: 5c264f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6924
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool TryToMerge_WeaponType(CPickups * this, CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPickups * | CPickups
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: eWeaponType | eWeaponType
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:794
   DWARF DIE: 5c264f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool __thiscall
CPickups::TryToMerge_WeaponType
          (CPickups *this,CVector Coors,eWeaponType WeaponType,UInt8 Type,UInt32 Value,
          bool bPingOutOfPlayer)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CWeaponInfo *pCVar4;
  Int16 *pIVar5;
  long lVar6;
  
                    /* Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline Int32 ModelForWeapon(eWeaponType WeaponType) */
  pCVar4 = CWeaponInfo::GetWeaponInfo((eWeaponType)this,'\x01');
                    /* Begin: inline int32 GetModelId(CWeaponInfo * this) */
  lVar6 = -1;
  pIVar5 = &aPickUps[0].CoorsX;
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  while ((((uint)*(byte *)(pIVar5 + 6) != (WeaponType & 0xff) ||
          (pCVar4->m_modelId != (uint)(ushort)pIVar5[4])) ||
         (fVar2 = (float)(int)pIVar5[1] * 0.125 - Coors.super_RwV3d.y,
         fVar1 = (float)(int)*pIVar5 * 0.125 - Coors.super_RwV3d.x,
         fVar3 = (float)(int)pIVar5[2] * 0.125 - Coors.super_RwV3d.z,
         5.5 <= SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3)))) {
    lVar6 = lVar6 + 1;
    pIVar5 = pIVar5 + 0x12;
    if (0x26a < lVar6) {
      return false;
    }
  }
  *(uint *)(pIVar5 + -4) = *(int *)(pIVar5 + -4) + (uint)Type;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6924` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e6924` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e6944` | **SUBPIECE** | `(unique, 0x1000005d, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e6950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 4 | `0x4e6950` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4e6958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4e6958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4e6960` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 8 | `0x4e696c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e696c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e6970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 11 | `0x4e6970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4e6970` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e6970` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e6970` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 15 | `0x4e6974` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 16 | `0x4e6974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4e6974` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4e6978` | **CBRANCH** | `` | `(ram, 0x4e69d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e697c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x4e697c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e6980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4e6980` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000159, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4e6980` | **CAST** | `(unique, 0x10000159, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 24 | `0x4e6984` | **CBRANCH** | `` | `(ram, 0x4e69d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4e6988` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x4e6988` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e698c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 28 | `0x4e6990` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x4e6990` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e699c` | **INT2FLOAT** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000083, 4)` | P-code operation |
| 31 | `0x4e699c` | **INT_SEXT** | `(unique, 0x10000083, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4e69a4` | **INT2FLOAT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000021, 4)` | P-code operation |
| 33 | `0x4e69a4` | **INT_SEXT** | `(unique, 0x10000021, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e69a8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000a7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 35 | `0x4e69a8` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x4e69ac` | **INT2FLOAT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000b9, 4)` | P-code operation |
| 37 | `0x4e69ac` | **INT_SEXT** | `(unique, 0x100000b9, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4e69b0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000069, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 39 | `0x4e69b0` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 40 | `0x4e69b4` | **FLOAT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| 41 | `0x4e69b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000d9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 42 | `0x4e69b8` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000005d, 4)` | Floating-point subtraction |
| 43 | `0x4e69bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| 44 | `0x4e69bc` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x100000af, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4e69c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| 46 | `0x4e69c0` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000071, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x4e69c4` | **FLOAT_SQRT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4)` | Floating-point square root |
| 48 | `0x4e69c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40b00000, 4), (unique, 0x10000079, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4e69cc` | **CBRANCH** | `` | `(ram, 0x4e69e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e69d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x4e69d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e69dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x26a, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 53 | `0x4e69dc` | **CBRANCH** | `` | `(ram, 0x4e6970, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4e69e8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 55 | `0x4e69e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4e69e8` | **CAST** | `(unique, 0x1000015b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 57 | `0x4e69f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (register, 0x4098, 4)` | Integer addition |
| 58 | `0x4e69f0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4e69f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 60 | `0x4e69f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e69f4` | **CAST** | `(unique, 0x10000163, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 62 | `0x4e6a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x4e6a08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4e6a08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x4e6a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4000, 8) | ? | — | 38 | 640 | 602 |
| fVar3 | (unique, 0x100000dd, 4) | ? | — | 167 | 174 | 7 |
| fVar2 | (unique, 0x100000ab, 4) | ? | — | 145 | 161 | 16 |
| fVar1 | (unique, 0x1000006d, 4) | ? | — | 156 | 172 | 16 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 198 | 402 | 204 |
| lVar6 | (register, 0x4050, 8) | ? | — | 198 | 402 | 204 |
| lVar6 | (register, 0x4050, 8) | ? | — | 45 | 402 | 357 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 390 | 641 | 251 |
| pIVar5 | (unique, 0x23700, 8) | ? | — | 390 | 646 | 256 |
| pIVar5 | (register, 0x4040, 8) | ? | — | 102 | 648 | 546 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 276 | 456 | 180 |
| this | (register, 0x4000, 8) | ? | — | 376 | 376 | 0 |
| Type | (register, 0x4010, 1) | ? | — | 414 | 414 | 0 |
| WeaponType | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| bPingOutOfPlayer | (register, 0x4020, 1) | ? | — | — | — | — |
| Value | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPickups * | 1 |
| Type | typedef UInt8 uchar | 1 |
| WeaponType | eWeaponType | 1 |
| bPingOutOfPlayer | bool | 1 |
| Value | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4050, 8) | 0x4e6970 | INT_ADD@0x4e69d0 |
| pIVar5 | (register, 0x4040, 8) | 0x4e6970 | PTRADD@0x4e6970, PTRADD@0x4e697c, PTRADD@0x4e6988, LOAD@0x4e698c, PTRADD@0x4e6990, PTRA... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 37

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6924 | — |
| block_1 | BlockNode | B1 | 0x4e6970 | — |
| block_2 | BlockNode | B2 | 0x4e697c | — |
| block_3 | BlockNode | B3 | 0x4e6988 | — |
| block_4 | BlockNode | B4 | 0x4e69d0 | — |
| block_5 | BlockNode | B5 | 0x4e69e0 | — |
| block_6 | BlockNode | B6 | 0x4e69e8 | — |
| stmt_0 | StmtNode | assignment | 0x4e6924 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6924 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6944 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005d, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4e6950 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6950 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4e6958 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e6958 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6960 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e696c | 8 |
| expr_17 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e696c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fe, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4e6970 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6970 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6970 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6970 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e6970 | 14 |
| expr_29 | ExprNode | (unique, 0x10000151, 8) (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6974 | 15 |
| expr_31 | ExprNode | (unique, 0x9400, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6974 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x9400, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6974 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4e6978 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e69d0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4e697c | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e697c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6980 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6980 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (unique, 0x10000159, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6980 | 23 |
| expr_47 | ExprNode | (unique, 0x10000159, 2) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x4e6984 | 24 |
| expr_49 | ExprNode | None (ram, 0x4e69d0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4e6988 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e6988 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4e698c | 27 |
| expr_55 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4e6990 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e6990 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e699c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000083, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e699c | 31 |
| expr_63 | ExprNode | (unique, 0x10000083, 4) (register, 0x5060, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e69a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000069, 4) (unique, 0x10000021, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e69a4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000021, 4) (register, 0x5040, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e69a8 | 34 |
| expr_69 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000a7, 4), (const, 0x3e000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e69a8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e69ac | 36 |
| expr_73 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x100000b9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e69ac | 37 |
| expr_75 | ExprNode | (unique, 0x100000b9, 4) (register, 0x5080, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e69b0 | 38 |
| expr_77 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000069, 4), (const, 0x3e000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e69b0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e69b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000af, 4) (unique, 0x100000ab, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e69b8 | 41 |
| expr_83 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000d9, 4), (const, 0x3e000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e69b8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x199c00, 4), (unique, 0x1000005d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e69bc | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000006d, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e69bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000071, 4) (unique, 0x100000af, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e69c0 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000dd, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e69c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000075, 4) (unique, 0x10000071, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e69c4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000079, 4) (unique, 0x10000075, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e69c8 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (const, 0x40b00000, 4), (unique, 0x10000079, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4e69cc | 49 |
| expr_99 | ExprNode | None (ram, 0x4e69e8, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e69d0 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e69d8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e69dc | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (const, 0x26a, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4e69dc | 53 |
| expr_107 | ExprNode | None (ram, 0x4e6970, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4e69e8 | 54 |
| expr_109 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e69e8 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_112 | StmtNode | assignment | 0x4e69e8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e69f0 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (register, 0x4098, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e69f0 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 4) (register, 0x4010, 1) | — | — |
| stmt_118 | StmtNode | store | 0x4e69f4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x23d00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e69f4 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_122 | StmtNode | assignment | 0x4e69f4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000163, 8) (unique, 0xcb00, 8) | — | — |
| stmt_124 | StmtNode | return | 0x4e6a08 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e6a08 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e6a08 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | return | 0x4e6a08 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6924 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4e6924 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4e6944 | (unique, 0x1000005d, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x1000005d, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x4e6950 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 4 | 0x4e6950 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x4e6958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4e6958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x4e6960 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 8 | 0x4e696c | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 9 | 0x4e696c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 10 | 0x4e6970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 11 | 0x4e6970 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4e6970 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4e6970 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 14 | 0x4e6970 | (unique, 0x10000151, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000151, 8) | (unique, 0xbc00, 8) | inferred |
| 15 | 0x4e6974 | (unique, 0x9400, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 16 | 0x4e6974 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 17 | 0x4e6974 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x4e6978 | if ((register, 0x108, 1)) goto (ram, 0x4e69d0, 1) |  | (ram, 0x4e69d0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4e697c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x4e697c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 21 | 0x4e6980 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 22 | 0x4e6980 | (register, 0x4058, 4) = int_zext((unique, 0x10000159, 2)) | (register, 0x4058, 4) | (unique, 0x10000159, 2) | inferred |
| 23 | 0x4e6980 | (unique, 0x10000159, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000159, 2) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x4e6984 | if ((register, 0x108, 1)) goto (ram, 0x4e69d0, 1) |  | (ram, 0x4e69d0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4e6988 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x4e6988 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 27 | 0x4e698c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 28 | 0x4e6990 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x4e6990 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 30 | 0x4e699c | (unique, 0x100000a7, 4) = int2float((unique, 0x10000083, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000083, 4) | inferred |
| 31 | 0x4e699c | (unique, 0x10000083, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000083, 4) | (register, 0x5060, 2) | inferred |
| 32 | 0x4e69a4 | (unique, 0x10000069, 4) = int2float((unique, 0x10000021, 4)) | (unique, 0x10000069, 4) | (unique, 0x10000021, 4) | inferred |
| 33 | 0x4e69a4 | (unique, 0x10000021, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000021, 4) | (register, 0x5040, 2) | inferred |
| 34 | 0x4e69a8 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000a7, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000a7, 4), (const, 0x3e000000, 4) | inferred |
| 35 | 0x4e69a8 | (unique, 0x100000ab, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x100000ab, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x4e69ac | (unique, 0x100000d9, 4) = int2float((unique, 0x100000b9, 4)) | (unique, 0x100000d9, 4) | (unique, 0x100000b9, 4) | inferred |
| 37 | 0x4e69ac | (unique, 0x100000b9, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b9, 4) | (register, 0x5080, 2) | inferred |
| 38 | 0x4e69b0 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000069, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000069, 4), (const, 0x3e000000, 4) | inferred |
| 39 | 0x4e69b0 | (unique, 0x1000006d, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (unique, 0x1000006d, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4e69b4 | (unique, 0x100000af, 4) = float_mult((unique, 0x100000ab, 4), (unique, 0x100000ab, 4)) | (unique, 0x100000af, 4) | (unique, 0x100000ab, 4), (unique, 0x100000ab, 4) | inferred |
| 41 | 0x4e69b8 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000d9, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000d9, 4), (const, 0x3e000000, 4) | inferred |
| 42 | 0x4e69b8 | (unique, 0x100000dd, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000005d, 4)) | (unique, 0x100000dd, 4) | (unique, 0x199c00, 4), (unique, 0x1000005d, 4) | inferred |
| 43 | 0x4e69bc | (unique, 0x176400, 4) = float_mult((unique, 0x1000006d, 4), (unique, 0x1000006d, 4)) | (unique, 0x176400, 4) | (unique, 0x1000006d, 4), (unique, 0x1000006d, 4) | inferred |
| 44 | 0x4e69bc | (unique, 0x10000071, 4) = float_add((unique, 0x100000af, 4), (unique, 0x176400, 4)) | (unique, 0x10000071, 4) | (unique, 0x100000af, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4e69c0 | (unique, 0x176400, 4) = float_mult((unique, 0x100000dd, 4), (unique, 0x100000dd, 4)) | (unique, 0x176400, 4) | (unique, 0x100000dd, 4), (unique, 0x100000dd, 4) | inferred |
| 46 | 0x4e69c0 | (unique, 0x10000075, 4) = float_add((unique, 0x10000071, 4), (unique, 0x176400, 4)) | (unique, 0x10000075, 4) | (unique, 0x10000071, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x4e69c4 | (unique, 0x10000079, 4) = float_sqrt((unique, 0x10000075, 4)) | (unique, 0x10000079, 4) | (unique, 0x10000075, 4) | inferred |
| 48 | 0x4e69c8 | (register, 0x100, 1) = float_lessequal((const, 0x40b00000, 4), (unique, 0x10000079, 4)) | (register, 0x100, 1) | (const, 0x40b00000, 4), (unique, 0x10000079, 4) | inferred |
| 49 | 0x4e69cc | if ((register, 0x100, 1)) goto (ram, 0x4e69e8, 1) |  | (ram, 0x4e69e8, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4e69d0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 51 | 0x4e69d8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 52 | 0x4e69dc | (unique, 0x2400, 1) = int_sless((const, 0x26a, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x26a, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x4e69dc | if ((unique, 0x2400, 1)) goto (ram, 0x4e6970, 1) |  | (ram, 0x4e6970, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x4e69e8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 55 | 0x4e69e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 56 | 0x4e69e8 | (unique, 0x1000015b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000015b, 8) | (unique, 0xcb00, 8) | inferred |
| 57 | 0x4e69f0 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (register, 0x4098, 4) | exact |
| 58 | 0x4e69f0 | (register, 0x4098, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4098, 4) | (register, 0x4010, 1) | inferred |
| 59 | 0x4e69f4 | *((unique, 0x10000163, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (unique, 0x23d00, 4) | exact |
| 60 | 0x4e69f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 61 | 0x4e69f4 | (unique, 0x10000163, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000163, 8) | (unique, 0xcb00, 8) | inferred |
| 62 | 0x4e6a08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x4e6a08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4e6a08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x4e6a08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6924\n0x4e696c"]
    BB1["Block 1\n0x4e6970\n0x4e6978"]
    BB2["Block 2\n0x4e697c\n0x4e6984"]
    BB3["Block 3\n0x4e6988\n0x4e69cc"]
    BB4["Block 4\n0x4e69d0\n0x4e69dc"]
    BB5["Block 5\n0x4e69e0\n0x4e6a08"]
    BB6["Block 6\n0x4e69e8\n0x4e6a08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6924 | 0x4e696c | 0 | 1 |
| 1 | 0x4e6970 | 0x4e6978 | 2 | 2 |
| 2 | 0x4e697c | 0x4e6984 | 1 | 2 |
| 3 | 0x4e6988 | 0x4e69cc | 1 | 2 |
| 4 | 0x4e69d0 | 0x4e69dc | 3 | 2 |
| 5 | 0x4e69e0 | 0x4e6a08 | 1 | 0 |
| 6 | 0x4e69e8 | 0x4e6a08 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6924\n0x4e696f"]
    BB1["Block 1\n0x4e6970\n0x4e697b"]
    BB2["Block 2\n0x4e697c\n0x4e6987"]
    BB3["Block 3\n0x4e6988\n0x4e69cf"]
    BB4["Block 4\n0x4e69d0\n0x4e69df"]
    BB5["Block 5\n0x4e69e0\n0x4e69e7"]
    BB6["Block 6\n0x4e69e8\n0x4e69f7"]
    BB7["Block 7\n0x4e69f8\n0x4e6a0b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6924 | 0x4e696f | 19 |
| 1 | 0x4e6970 | 0x4e697b | 3 |
| 2 | 0x4e697c | 0x4e6987 | 3 |
| 3 | 0x4e6988 | 0x4e69cf | 18 |
| 4 | 0x4e69d0 | 0x4e69df | 4 |
| 5 | 0x4e69e0 | 0x4e69e7 | 2 |
| 6 | 0x4e69e8 | 0x4e69f7 | 4 |
| 7 | 0x4e69f8 | 0x4e6a0b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPickups * |
| parameter | Type | typedef UInt8 uchar |
| parameter | WeaponType | eWeaponType |
| parameter | bPingOutOfPlayer | bool |
| parameter | Value | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToMerge_WeaponType["TryToMerge_WeaponType"]
    GetWeaponInfo_callee["GetWeaponInfo"]
    TryToMerge_WeaponType -->|"call"| GetWeaponInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e6950` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872598` | — | — | INDIRECTION | No | Yes |
| `0x8b7750` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPickups::TryToMerge_WeaponType | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

