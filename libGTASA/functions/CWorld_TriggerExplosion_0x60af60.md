# Function: `TriggerExplosion`

> **Qualified Name:** `CWorld::TriggerExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60af60` |
| **Signature** | `void TriggerExplosion(CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x60af60` .. `0x60b0f3` |

## Function Metadata

**Comment:**

World.cpp:1496
DWARF DIE: ad0256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60af60
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TriggerExplosion(CVector * vecPosition, float fEffectRadius, float fImpulseMagnitude, CEntity * pExplodingEntity, CEntity * pExplosionOwner, bool BlowUpQuick, float DamagePercentage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TriggerExplosionSectorList @ 0x60b0f4 | CWorld
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 */

/* World.cpp:1496
   DWARF DIE: ad0256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::TriggerExplosion
               (CVector *vecPosition,float fEffectRadius,float fImpulseMagnitude,
               CEntity *pExplodingEntity,CEntity *pExplosionOwner,bool BlowUpQuick,
               float DamagePercentage)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint local_74;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
  fVar7 = (vecPosition->super_RwV3d).y;
  local_74 = (uint)((fVar7 - fEffectRadius) / 50.0 + 60.0);
  iVar4 = (int)((fVar7 + fEffectRadius) / 50.0 + 60.0);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)local_74 <= iVar4) {
    fVar7 = (vecPosition->super_RwV3d).x;
    uVar3 = (uint)((fVar7 - fEffectRadius) / 50.0 + 60.0);
    iVar6 = (int)((fVar7 + fEffectRadius) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar3 <= iVar6) {
        uVar5 = uVar3;
        do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar2 = uVar5 & 0xf | (local_74 & 0xf) << 4;
          TriggerExplosionSectorList
                    ((CPtrList *)(ms_aRepeatSectors + uVar2),vecPosition,fEffectRadius,
                     fImpulseMagnitude,pExplodingEntity,pExplosionOwner,BlowUpQuick,DamagePercentage
                    );
          TriggerExplosionSectorList
                    (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,vecPosition,
                     fEffectRadius,fImpulseMagnitude,pExplodingEntity,pExplosionOwner,BlowUpQuick,
                     DamagePercentage);
          TriggerExplosionSectorList
                    (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,vecPosition,
                     fEffectRadius,fImpulseMagnitude,pExplodingEntity,pExplosionOwner,BlowUpQuick,
                     DamagePercentage);
          bVar1 = (int)uVar5 < iVar6;
          uVar5 = uVar5 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_74 < iVar4;
      local_74 = local_74 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60af90` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x60af90` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60af90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60afa8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4 | `0x60afac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 5 | `0x60afb0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 6 | `0x60afb4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 7 | `0x60afb8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 8 | `0x60afbc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 9 | `0x60afc0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 10 | `0x60afc4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 11 | `0x60afe0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000111, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 12 | `0x60afe0` | **CBRANCH** | `` | `(ram, 0x60b0cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x60afe0` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 14 | `0x60afe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 15 | `0x60afe4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60afe4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x60aff4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x60aff8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 19 | `0x60affc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 20 | `0x60b000` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 21 | `0x60b004` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 22 | `0x60b008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 23 | `0x60b00c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 24 | `0x60b010` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 25 | `0x60b018` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 26 | `0x60b01c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60b024` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000115, 4), (register, 0x40c8, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x60b024` | **CBRANCH** | `` | `(ram, 0x60b0b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x60b024` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 30 | `0x60b02c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000003b, 4), (const, 0x4, 4)` | Left bit shift |
| 31 | `0x60b02c` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf, 4)` | Bitwise AND |
| 32 | `0x60b02c` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 33 | `0x60b030` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 34 | `0x60b030` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x60b034` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 36 | `0x60b038` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60b038` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000041, 8), (unique, 0x100000e9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x60b038` | **INT_ZEXT** | `(unique, 0x100000e9, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x60b038` | **INT_ZEXT** | `(unique, 0x100000f1, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x60b038` | **INT_ZEXT** | `(unique, 0x100000f9, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x60b05c` | **CALL** | `` | `(ram, 0x60b0f4, 8), (unique, 0x10000119, 8), (register, 0x4000, 8), (...` | Direct function call |
| 42 | `0x60b05c` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 43 | `0x60b060` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60b060` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000049, 8), (unique, 0x100000f1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x60b060` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60b060` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x60b080` | **CALL** | `` | `(ram, 0x60b0f4, 8), (unique, 0x10000121, 8), (register, 0x4000, 8), (...` | Direct function call |
| 48 | `0x60b080` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x60b084` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60b084` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000059, 8), (unique, 0x100000f9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x60b084` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x60b084` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x60b0a4` | **CALL** | `` | `(ram, 0x60b0f4, 8), (unique, 0x10000129, 8), (register, 0x4000, 8), (...` | Direct function call |
| 54 | `0x60b0a4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x60b0ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x60b0b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000131, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 57 | `0x60b0b0` | **CBRANCH** | `` | `(ram, 0x60b030, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x60b0b0` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 59 | `0x60b0b0` | **CAST** | `(unique, 0x10000131, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 60 | `0x60b0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x60b0c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000135, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 62 | `0x60b0c8` | **CBRANCH** | `` | `(ram, 0x60b01c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x60b0c8` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 64 | `0x60b0c8` | **CAST** | `(unique, 0x10000135, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 65 | `0x60b0f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (unique, 0x10000101, 4) | ? | — | 1025 | 1192 | 167 |
| uVar5 | (unique, 0x10000105, 4) | ? | — | 1025 | 1193 | 168 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 215 | 1201 | 986 |
| iVar4 | (register, 0x4048, 4) | ? | — | 109 | 325 | 216 |
| uVar3 | (register, 0x4040, 4) | ? | — | 175 | 1197 | 1022 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 217 | 1191 | 974 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 299 | 300 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 325 | 326 | 1 |
| local_74 | (unique, 0x10000109, 4) | ? | — | 1067 | 1194 | 127 |
| local_74 | (unique, 0x1000010d, 4) | ? | — | 1067 | 1195 | 128 |
| local_74 | (register, 0x4040, 4) | ? | — | 107 | 1196 | 1089 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 319 | 1202 | 883 |
| fEffectRadius | (register, 0x5000, 4) | ? | — | 77 | 282 | 205 |
| vecPosition | (register, 0x4000, 8) | ? | — | 238 | 1175 | 937 |
| pExplodingEntity | (register, 0x4008, 8) | ? | — | 238 | 282 | 44 |
| fImpulseMagnitude | (register, 0x5020, 4) | ? | — | 238 | 282 | 44 |
| BlowUpQuick | (register, 0x4018, 1) | ? | — | 238 | 282 | 44 |
| pExplosionOwner | (register, 0x4010, 8) | ? | — | 238 | 282 | 44 |
| DamagePercentage | (register, 0x5040, 4) | ? | — | 238 | 282 | 44 |
| fVar7 | (register, 0x5020, 4) | ? | — | 134 | 150 | 16 |
| fVar7 | (register, 0x5060, 4) | ? | — | 53 | 82 | 29 |
| iVar6 | (register, 0x40c8, 4) | ? | — | 177 | 299 | 122 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fEffectRadius | float | 1 |
| vecPosition | CVector * | 1 |
| pExplodingEntity | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| BlowUpQuick | bool | 1 |
| pExplosionOwner | CEntity * | 1 |
| DamagePercentage | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40c0, 4) | 0x60b030 | INT_AND@0x60b030, INT_ADD@0x60b0ac, CAST@0x60b0b0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x60b01c | INT_AND@0x60b02c, INT_ADD@0x60b0c0, CAST@0x60b0c8 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 69

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60af60 | — |
| block_1 | BlockNode | B1 | 0x60afe4 | — |
| block_2 | BlockNode | B2 | 0x60b01c | — |
| block_3 | BlockNode | B3 | 0x60b028 | — |
| block_4 | BlockNode | B4 | 0x60b030 | — |
| block_5 | BlockNode | B5 | 0x60b0b4 | — |
| block_6 | BlockNode | B6 | 0x60b0cc | — |
| stmt_0 | StmtNode | load | 0x60af90 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60af90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60af90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60afa8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60afac | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60afb0 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60afb4 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60afb8 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60afbc | 8 |
| expr_17 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60afc0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60afc4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60afe0 | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000111, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x60afe0 | 12 |
| expr_25 | ExprNode | None (ram, 0x60b0cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x60afe0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000111, 4) (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | load | 0x60afe4 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60afe4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60afe4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60aff4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60aff8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60affc | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60b000 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60b004 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60b008 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60b00c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60b010 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60b018 | 25 |
| expr_51 | ExprNode | (unique, 0x10000109, 4) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60b01c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60b024 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000115, 4), (register, 0x40c8, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x60b024 | 28 |
| expr_57 | ExprNode | None (ram, 0x60b0b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x60b024 | 29 |
| expr_59 | ExprNode | (unique, 0x10000115, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60b02c | 30 |
| expr_61 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000003b, 4), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60b02c | 31 |
| expr_63 | ExprNode | (unique, 0x1000003b, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60b02c | 32 |
| expr_65 | ExprNode | (unique, 0x10000101, 4) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60b030 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60b030 | 34 |
| expr_69 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000101, 4), (unique, 0x10000105, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60b034 | 35 |
| expr_71 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60b038 | 36 |
| expr_73 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60b038 | 37 |
| expr_75 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000041, 8), (unique, 0x100000e9, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x60b038 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x5a100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60b038 | 39 |
| expr_79 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x5a100, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60b038 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x5a100, 4) | — | — |
| stmt_82 | StmtNode | call | 0x60b05c | 41 |
| expr_83 | ExprNode | None (ram, 0x60b0f4, 8), (unique, 0x10000119, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_84 | StmtNode | assignment | 0x60b05c | 42 |
| expr_85 | ExprNode | (unique, 0x10000119, 8) (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60b060 | 43 |
| expr_87 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60b060 | 44 |
| expr_89 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000049, 8), (unique, 0x100000f1, 8), (co... | — | — |
| stmt_90 | StmtNode | assignment | 0x60b060 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60b060 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x60b080 | 47 |
| expr_95 | ExprNode | None (ram, 0x60b0f4, 8), (unique, 0x10000121, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_96 | StmtNode | assignment | 0x60b080 | 48 |
| expr_97 | ExprNode | (unique, 0x10000121, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60b084 | 49 |
| expr_99 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60b084 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000059, 8), (unique, 0x100000f9, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x60b084 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x60b084 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x60b0a4 | 53 |
| expr_107 | ExprNode | None (ram, 0x60b0f4, 8), (unique, 0x10000129, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_108 | StmtNode | assignment | 0x60b0a4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000129, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60b0ac | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60b0b0 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000131, 4), (register, 0x40c8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x60b0b0 | 57 |
| expr_115 | ExprNode | None (ram, 0x60b030, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x60b0b0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000105, 4) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60b0b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 4) (register, 0x40c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60b0c0 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60b0c8 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000135, 4), (register, 0x4048, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x60b0c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x60b01c, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x60b0c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60b0c8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000135, 4) (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_130 | StmtNode | return | 0x60b0f0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60af90 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x60af90 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x60af90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x4, 8) | inferred |
| 3 | 0x60afa8 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x60afac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x60afb0 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 6 | 0x60afb4 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 7 | 0x60afb8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 8 | 0x60afbc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x60afc0 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 10 | 0x60afc4 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x60afe0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000111, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x10000111, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x60afe0 | if ((unique, 0x2800, 1)) goto (ram, 0x60b0cc, 1) |  | (ram, 0x60b0cc, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x60afe0 | (unique, 0x10000111, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000111, 4) | (register, 0x4040, 4) | inferred |
| 14 | 0x60afe4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 15 | 0x60afe4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x60afe4 | (unique, 0x100000d1, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 17 | 0x60aff4 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x60aff8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x60affc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 20 | 0x60b000 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 21 | 0x60b004 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 22 | 0x60b008 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 23 | 0x60b00c | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 24 | 0x60b010 | (register, 0x40c8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c8, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x60b018 | (unique, 0x10000109, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000109, 4) | (register, 0x4040, 4) | inferred |
| 26 | 0x60b01c | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000109, 4), (unique, 0x1000010d, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000109, 4), (unique, 0x1000010d, 4) | inferred |
| 27 | 0x60b024 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000115, 4), (register, 0x40c8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000115, 4), (register, 0x40c8, 4) | inferred |
| 28 | 0x60b024 | if ((unique, 0x2800, 1)) goto (ram, 0x60b0b4, 1) |  | (ram, 0x60b0b4, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x60b024 | (unique, 0x10000115, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000115, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x60b02c | (unique, 0x7f400, 4) = int_left((unique, 0x1000003b, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000003b, 4), (const, 0x4, 4) | inferred |
| 31 | 0x60b02c | (unique, 0x1000003b, 4) = int_and((stack, 0xffffffffffffff8c, 4), (const, 0xf, 4)) | (unique, 0x1000003b, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf, 4) | inferred |
| 32 | 0x60b02c | (unique, 0x10000101, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000101, 4) | (register, 0x4040, 4) | inferred |
| 33 | 0x60b030 | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 34 | 0x60b030 | (register, 0x40c0, 4) = phi((unique, 0x10000101, 4), (unique, 0x10000105, 4)) | (register, 0x40c0, 4) | (unique, 0x10000101, 4), (unique, 0x10000105, 4) | inferred |
| 35 | 0x60b034 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 36 | 0x60b038 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 37 | 0x60b038 | (register, 0x40b8, 8) = ptradd((unique, 0x10000041, 8), (unique, 0x100000e9, 8), (const, 0x18, 8)) | (register, 0x40b8, 8) | (unique, 0x10000041, 8), (unique, 0x100000e9, 8), (const, 0x18, 8) | inferred |
| 38 | 0x60b038 | (unique, 0x100000e9, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100000e9, 8) | (unique, 0x5a100, 4) | inferred |
| 39 | 0x60b038 | (unique, 0x100000f1, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100000f1, 8) | (unique, 0x5a100, 4) | inferred |
| 40 | 0x60b038 | (unique, 0x100000f9, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x100000f9, 8) | (unique, 0x5a100, 4) | inferred |
| 41 | 0x60b05c | (ram, 0x60b0f4, 8)((unique, 0x10000119, 8), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5040, 4)) |  | (ram, 0x60b0f4, 8), (unique, 0x10000119, 8), (register, 0x4000, 8),... | inferred |
| 42 | 0x60b05c | (unique, 0x10000119, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000119, 8) | (register, 0x40b8, 8) | inferred |
| 43 | 0x60b060 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 44 | 0x60b060 | (unique, 0x10000099, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x100000f1, 8), (const, 0x18, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000049, 8), (unique, 0x100000f1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x60b060 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 46 | 0x60b060 | (unique, 0x23700, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 47 | 0x60b080 | (ram, 0x60b0f4, 8)((unique, 0x10000121, 8), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5040, 4)) |  | (ram, 0x60b0f4, 8), (unique, 0x10000121, 8), (register, 0x4000, 8),... | inferred |
| 48 | 0x60b080 | (unique, 0x10000121, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000121, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 49 | 0x60b084 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 50 | 0x60b084 | (unique, 0x100000b1, 8) = ptradd((unique, 0x10000059, 8), (unique, 0x100000f9, 8), (const, 0x18, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000059, 8), (unique, 0x100000f9, 8), (const, 0x18, 8) | inferred |
| 51 | 0x60b084 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x60b084 | (unique, 0x23700, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 53 | 0x60b0a4 | (ram, 0x60b0f4, 8)((unique, 0x10000129, 8), (register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x5040, 4)) |  | (ram, 0x60b0f4, 8), (unique, 0x10000129, 8), (register, 0x4000, 8),... | inferred |
| 54 | 0x60b0a4 | (unique, 0x10000129, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000129, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 55 | 0x60b0ac | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 56 | 0x60b0b0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000131, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000131, 4), (register, 0x40c8, 4) | inferred |
| 57 | 0x60b0b0 | if ((unique, 0x2400, 1)) goto (ram, 0x60b030, 1) |  | (ram, 0x60b030, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x60b0b0 | (unique, 0x10000105, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000105, 4) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x60b0b0 | (unique, 0x10000131, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000131, 4) | (register, 0x40c0, 4) | inferred |
| 60 | 0x60b0c0 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff8c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1, 4) | exact |
| 61 | 0x60b0c8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000135, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x10000135, 4), (register, 0x4048, 4) | inferred |
| 62 | 0x60b0c8 | if ((unique, 0x2400, 1)) goto (ram, 0x60b01c, 1) |  | (ram, 0x60b01c, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x60b0c8 | (unique, 0x1000010d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000010d, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x60b0c8 | (unique, 0x10000135, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000135, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 65 | 0x60b0f0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60af60\n0x60afe0"]
    BB1["Block 1\n0x60afe4\n0x60b018"]
    BB2["Block 2\n0x60b01c\n0x60b024"]
    BB3["Block 3\n0x60b028\n0x60b02c"]
    BB4["Block 4\n0x60b030\n0x60b0b0"]
    BB5["Block 5\n0x60b0b4\n0x60b0c8"]
    BB6["Block 6\n0x60b0cc\n0x60b0f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60af60 | 0x60afe0 | 0 | 2 |
| 1 | 0x60afe4 | 0x60b018 | 1 | 1 |
| 2 | 0x60b01c | 0x60b024 | 2 | 2 |
| 3 | 0x60b028 | 0x60b02c | 1 | 1 |
| 4 | 0x60b030 | 0x60b0b0 | 2 | 2 |
| 5 | 0x60b0b4 | 0x60b0c8 | 2 | 2 |
| 6 | 0x60b0cc | 0x60b0f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60af60\n0x60afe3"]
    BB1["Block 1\n0x60afe4\n0x60b01b"]
    BB2["Block 2\n0x60b01c\n0x60b027"]
    BB3["Block 3\n0x60b028\n0x60b02f"]
    BB4["Block 4\n0x60b030\n0x60b0b3"]
    BB5["Block 5\n0x60b0b4\n0x60b0cb"]
    BB6["Block 6\n0x60b0cc\n0x60b0f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60af60 | 0x60afe3 | 33 |
| 1 | 0x60afe4 | 0x60b01b | 14 |
| 2 | 0x60b01c | 0x60b027 | 3 |
| 3 | 0x60b028 | 0x60b02f | 2 |
| 4 | 0x60b030 | 0x60b0b3 | 33 |
| 5 | 0x60b0b4 | 0x60b0cb | 6 |
| 6 | 0x60b0cc | 0x60b0f3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fEffectRadius | float |
| parameter | vecPosition | CVector * |
| parameter | pExplodingEntity | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | BlowUpQuick | bool |
| parameter | pExplosionOwner | CEntity * |
| parameter | DamagePercentage | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60b0f4, 8) |
| call_arg | callee: (ram, 0x60b0f4, 8) |
| call_arg | callee: (ram, 0x60b0f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerExplosion["TriggerExplosion"]
    TriggerExplosion_caller["TriggerExplosion"]
    TriggerExplosion_caller --> TriggerExplosion
    TriggerExplosionSectorList_callee["TriggerExplosionSectorList"]
    TriggerExplosion -->|"call"| TriggerExplosionSectorList_callee
    TriggerExplosionSectorList_callee["TriggerExplosionSectorList"]
    TriggerExplosion -->|"call"| TriggerExplosionSectorList_callee
    TriggerExplosionSectorList_callee["TriggerExplosionSectorList"]
    TriggerExplosion -->|"call"| TriggerExplosionSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosion` | `CWorld` | `0x32d330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` | `0x60b05c` | No | No |  |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` | `0x60b080` | No | No |  |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` | `0x60b0a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a48` | — | — | DATA | No | Yes |
| `0x32d33c` | CWorld::TriggerExplosion | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879c28` | — | — | INDIRECTION | No | Yes |
| `0x8d5308` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

