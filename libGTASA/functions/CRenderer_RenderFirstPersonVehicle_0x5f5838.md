# Function: `RenderFirstPersonVehicle`

> **Qualified Name:** `CRenderer::RenderFirstPersonVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5838` |
| **Signature** | `void RenderFirstPersonVehicle(CRenderer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x5f5838` .. `0x5f5953` |

## Function Metadata

**Comment:**

Renderer.cpp:776
DWARF DIE: a825ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f5838
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderFirstPersonVehicle(CRenderer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RenderOneNonRoad @ 0x5f56e0 | CRenderer
 * TYPE: CRenderer * | CRenderer
 * TYPE: RwRenderState | RwRenderState
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Renderer.cpp:776
   DWARF DIE: a825ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall CRenderer::RenderFirstPersonVehicle(CRenderer *this)

{
  RwRenderState state;
  
  if (m_pFirstPersonVehicle != (CEntity *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bDontDrawWindows@[???]
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (((CWorld::Players[0].pPed)->super_CPed).m_WeaponSlots
        [((CWorld::Players[0].pPed)->super_CPed).m_nCurrentWeapon].m_eWeaponType ==
        WEAPONTYPE_MICRO_UZI) {
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x50);
      RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RenderOneNonRoad(m_pFirstPersonVehicle);
      RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
      state = rwRENDERSTATEALPHATESTFUNCTIONREF;
    }
    else {
      RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      RenderOneNonRoad(m_pFirstPersonVehicle);
      state = rwRENDERSTATEFOGENABLE;
    }
    RwRenderStateSet(state,(void *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f5850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcd3df8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5f5850` | **CBRANCH** | `` | `(ram, 0x5f58e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f5860` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5f5860` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x5f5860` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f5860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5f5868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 7 | `0x5f5868` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(ram, 0xcdc738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f5868` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000b6, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f5868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5f5868` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f586c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 12 | `0x5f5870` | **CBRANCH** | `` | `(ram, 0x5f58f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f587c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x50, 8)` | Direct function call |
| 14 | `0x5f587c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f587c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5f5888` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 17 | `0x5f5888` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f5888` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f5894` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 20 | `0x5f5894` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5f5894` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5f58a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 23 | `0x5f58a0` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f58a0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f58ac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 26 | `0x5f58ac` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f58ac` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f58b8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 29 | `0x5f58b8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5f58b8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5f58c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 32 | `0x5f58c4` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5f58c4` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f58cc` | **CALL** | `` | `(ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8)` | Direct function call |
| 35 | `0x5f58cc` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5f58cc` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5f58d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 38 | `0x5f58d8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f58d8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f58dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 41 | `0x5f58e0` | **BRANCH** | `` | `(ram, 0x5f5944, 1)` | Unconditional jump to target address |
| 42 | `0x5f58ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x5f58ec` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f58ec` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |
| 45 | `0x5f58f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 46 | `0x5f58f8` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f58f8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f5904` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 49 | `0x5f5904` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f5904` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f5910` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 52 | `0x5f5910` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f5910` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f591c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 55 | `0x5f591c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f591c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5f5928` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 58 | `0x5f5928` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f5928` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f5934` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 61 | `0x5f5934` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f5934` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f593c` | **CALL** | `` | `(ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8)` | Direct function call |
| 64 | `0x5f593c` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f593c` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f5940` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 67 | `0x5f5944` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5f5944` | **MULTIEQUAL** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f5944` | **MULTIEQUAL** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (ram, 0xcdc738, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f5950` | **CALL** | `` | `(ram, 0x321f40, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 71 | `0x5f5950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x5f5950` | **INDIRECT** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f5950` | **COPY** | `(ram, 0xcd3df8, 8)` | `(ram, 0xcd3df8, 8)` | Direct copy/assignment of a value |
| 74 | `0x5f5950` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f5950` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| state | (register, 0x4000, 4) | ? | — | 116 | 526 | 410 |
| state | (register, 0x4000, 4) | ? | — | 525 | 526 | 1 |
| state | (register, 0x4000, 4) | ? | — | 526 | 527 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRenderer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| state | (register, 0x4000, 4) | 0x5f5944 | CALL@0x5f5950 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f5838 | — |
| block_1 | BlockNode | B1 | 0x5f58e4 | — |
| block_2 | BlockNode | B2 | 0x5f5854 | — |
| block_3 | BlockNode | B3 | 0x5f58f0 | — |
| block_4 | BlockNode | B4 | 0x5f5874 | — |
| block_5 | BlockNode | B5 | 0x5f5944 | — |
| stmt_0 | StmtNode | assignment | 0x5f5850 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xcd3df8, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5f5850 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f58e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5f5860 | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f5860 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f5860 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009e, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f5860 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x8dc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f5868 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f5868 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 8) (ram, 0xcdc738, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f5868 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000b6, 8), (const, 0x730, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f5868 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5f5868 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f586c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5f5870 | 12 |
| expr_25 | ExprNode | None (ram, 0x5f58f0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5f587c | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x50, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f587c | 14 |
| expr_29 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f587c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5f5888 | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f5888 | 17 |
| expr_35 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f5888 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5f5894 | 19 |
| expr_39 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f5894 | 20 |
| expr_41 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f5894 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5f58a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f58a0 | 23 |
| expr_47 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f58a0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | call | 0x5f58ac | 25 |
| expr_51 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f58ac | 26 |
| expr_53 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f58ac | 27 |
| expr_55 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5f58b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f58b8 | 29 |
| expr_59 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f58b8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | call | 0x5f58c4 | 31 |
| expr_63 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f58c4 | 32 |
| expr_65 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x5b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f58c4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | call | 0x5f58cc | 34 |
| expr_69 | ExprNode | None (ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f58cc | 35 |
| expr_71 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f58cc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5f58d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f58d8 | 38 |
| expr_77 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x65, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f58d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f58dc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0x1e, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5f58e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f5944, 1) | — | — |
| stmt_84 | StmtNode | return | 0x5f58ec | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f58ec | 43 |
| expr_87 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f58ec | 44 |
| expr_89 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5f58f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f58f8 | 46 |
| expr_93 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x7b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f58f8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7b, 4) | — | — |
| stmt_96 | StmtNode | call | 0x5f5904 | 48 |
| expr_97 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f5904 | 49 |
| expr_99 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f5904 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x7f, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5f5910 | 51 |
| expr_103 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f5910 | 52 |
| expr_105 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f5910 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | call | 0x5f591c | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f591c | 55 |
| expr_111 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f591c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | call | 0x5f5928 | 57 |
| expr_115 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f5928 | 58 |
| expr_117 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f5928 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x8f, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5f5934 | 60 |
| expr_121 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f5934 | 61 |
| expr_123 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x95, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5934 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x95, 4) | — | — |
| stmt_126 | StmtNode | call | 0x5f593c | 63 |
| expr_127 | ExprNode | None (ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f593c | 64 |
| expr_129 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f593c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x99, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5940 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f5944 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f5944 | 68 |
| expr_137 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f5944 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | — | — |
| stmt_140 | StmtNode | call | 0x5f5950 | 70 |
| expr_141 | ExprNode | None (ram, 0x321f40, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | return | 0x5f5950 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f5950 | 72 |
| expr_145 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8), (const, 0x74, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f5950 | 73 |
| expr_147 | ExprNode | (ram, 0xcd3df8, 8) (ram, 0xcd3df8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f5950 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x74, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f5950 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f5850 | (unique, 0x31600, 1) = int_notequal((ram, 0xcd3df8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcd3df8, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5f5850 | if ((unique, 0x31600, 1)) goto (ram, 0x5f58e4, 1) |  | (ram, 0x5f58e4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5f5860 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5f5860 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x5f5860 | (unique, 0x1000009e, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f5860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x8dc, 8) | inferred |
| 6 | 0x5f5868 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 7 | 0x5f5868 | (unique, 0x100000b6, 8) = ptrsub((ram, 0xcdc738, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (ram, 0xcdc738, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f5868 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x730, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000b6, 8), (const, 0x730, 8) | inferred |
| 9 | 0x5f5868 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5f5868 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f586c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x5f5870 | if ((register, 0x108, 1)) goto (ram, 0x5f58f0, 1) |  | (ram, 0x5f58f0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5f587c | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x50, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x50, 8) | inferred |
| 14 | 0x5f587c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x3b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x5f587c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x3b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x3b, 4) | inferred |
| 16 | 0x5f5888 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 17 | 0x5f5888 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x41, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x41, 4) | inferred |
| 18 | 0x5f5888 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x41, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x41, 4) | inferred |
| 19 | 0x5f5894 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 20 | 0x5f5894 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x45, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x45, 4) | inferred |
| 21 | 0x5f5894 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x45, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x45, 4) | inferred |
| 22 | 0x5f58a0 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 23 | 0x5f58a0 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x4b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x5f58a0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x4b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x5f58ac | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 26 | 0x5f58ac | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x51, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x51, 4) | inferred |
| 27 | 0x5f58ac | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x51, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x51, 4) | inferred |
| 28 | 0x5f58b8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 29 | 0x5f58b8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x55, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x55, 4) | inferred |
| 30 | 0x5f58b8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x55, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x55, 4) | inferred |
| 31 | 0x5f58c4 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 32 | 0x5f58c4 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x5b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x5b, 4) | inferred |
| 33 | 0x5f58c4 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5b, 4) | inferred |
| 34 | 0x5f58cc | (ram, 0x5f56e0, 8)((ram, 0xcd3df8, 8)) |  | (ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8) | inferred |
| 35 | 0x5f58cc | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x5f, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x5f, 4) | inferred |
| 36 | 0x5f58cc | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x5f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x5f58d8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 38 | 0x5f58d8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x65, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x65, 4) | inferred |
| 39 | 0x5f58d8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x65, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x65, 4) | inferred |
| 40 | 0x5f58dc | (register, 0x4000, 4) = copy((const, 0x1e, 4)) | (register, 0x4000, 4) | (const, 0x1e, 4) | inferred |
| 41 | 0x5f58e0 | branch((ram, 0x5f5944, 1)) |  | (ram, 0x5f5944, 1) | inferred |
| 42 | 0x5f58ec | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x5f58ec | (ram, 0xcd3df8, 8) = copy((ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8) | inferred |
| 44 | 0x5f58ec | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |
| 45 | 0x5f58f8 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 46 | 0x5f58f8 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x7b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x7b, 4) | inferred |
| 47 | 0x5f58f8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7b, 4) | inferred |
| 48 | 0x5f5904 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 49 | 0x5f5904 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x7f, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x7f, 4) | inferred |
| 50 | 0x5f5904 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x7f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x7f, 4) | inferred |
| 51 | 0x5f5910 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 52 | 0x5f5910 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x85, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x85, 4) | inferred |
| 53 | 0x5f5910 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x85, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x85, 4) | inferred |
| 54 | 0x5f591c | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 55 | 0x5f591c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x8b, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x8b, 4) | inferred |
| 56 | 0x5f591c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8b, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8b, 4) | inferred |
| 57 | 0x5f5928 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 58 | 0x5f5928 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x8f, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x8f, 4) | inferred |
| 59 | 0x5f5928 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x8f, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x8f, 4) | inferred |
| 60 | 0x5f5934 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 61 | 0x5f5934 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x95, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x95, 4) | inferred |
| 62 | 0x5f5934 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x95, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x95, 4) | inferred |
| 63 | 0x5f593c | (ram, 0x5f56e0, 8)((ram, 0xcd3df8, 8)) |  | (ram, 0x5f56e0, 8), (ram, 0xcd3df8, 8) | inferred |
| 64 | 0x5f593c | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x99, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x99, 4) | inferred |
| 65 | 0x5f593c | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x99, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x99, 4) | inferred |
| 66 | 0x5f5940 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 67 | 0x5f5944 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 68 | 0x5f5944 | (ram, 0xcd3df8, 8) = phi((ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (ram, 0xcd3df8, 8) | inferred |
| 69 | 0x5f5944 | (ram, 0xcdc738, 8) = phi((ram, 0xcdc738, 8), (ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (ram, 0xcdc738, 8) | inferred |
| 70 | 0x5f5950 | (ram, 0x321f40, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 71 | 0x5f5950 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x5f5950 | (ram, 0xcd3df8, 8) = indirect((ram, 0xcd3df8, 8), (const, 0x74, 4)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8), (const, 0x74, 4) | inferred |
| 73 | 0x5f5950 | (ram, 0xcd3df8, 8) = copy((ram, 0xcd3df8, 8)) | (ram, 0xcd3df8, 8) | (ram, 0xcd3df8, 8) | inferred |
| 74 | 0x5f5950 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x74, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x74, 4) | inferred |
| 75 | 0x5f5950 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5838\n0x5f5850"]
    BB1["Block 1\n0x5f58e4\n0x5f58ec"]
    BB2["Block 2\n0x5f5854\n0x5f5870"]
    BB3["Block 3\n0x5f58f0\n0x5f5940"]
    BB4["Block 4\n0x5f5874\n0x5f58e0"]
    BB5["Block 5\n0x5f5944\n0x5f5950"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5838 | 0x5f5850 | 0 | 2 |
| 1 | 0x5f58e4 | 0x5f58ec | 1 | 0 |
| 2 | 0x5f5854 | 0x5f5870 | 1 | 2 |
| 3 | 0x5f58f0 | 0x5f5940 | 1 | 1 |
| 4 | 0x5f5874 | 0x5f58e0 | 1 | 1 |
| 5 | 0x5f5944 | 0x5f5950 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5838\n0x5f5853"]
    BB1["Block 1\n0x5f5854\n0x5f5873"]
    BB2["Block 2\n0x5f5874\n0x5f58e3"]
    BB3["Block 3\n0x5f58e4\n0x5f58ef"]
    BB4["Block 4\n0x5f58f0\n0x5f5943"]
    BB5["Block 5\n0x5f5944\n0x5f5953"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f5838 | 0x5f5853 | 7 |
| 1 | 0x5f5854 | 0x5f5873 | 8 |
| 2 | 0x5f5874 | 0x5f58e3 | 28 |
| 3 | 0x5f58e4 | 0x5f58ef | 3 |
| 4 | 0x5f58f0 | 0x5f5943 | 21 |
| 5 | 0x5f5944 | 0x5f5953 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRenderer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFirstPersonVehicle["RenderFirstPersonVehicle"]
    RenderFirstPersonVehicle_caller["RenderFirstPersonVehicle"]
    RenderFirstPersonVehicle_caller --> RenderFirstPersonVehicle
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderFirstPersonVehicle -->|"call"| RenderOneNonRoad_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderFirstPersonVehicle -->|"call"| RenderOneNonRoad_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFirstPersonVehicle -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFirstPersonVehicle` | `CRenderer` | `0x31ab90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f587c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5888` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5894` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58a0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58ac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58b8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58c4` | No | Yes | RwRenderStateSet |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f58cc` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f58f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5904` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5910` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f591c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5928` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5934` | No | Yes | RwRenderStateSet |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x5f593c` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f5950` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e678` | — | — | DATA | No | Yes |
| `0x31ab9c` | CRenderer::RenderFirstPersonVehicle | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x879438` | — | — | INDIRECTION | No | Yes |
| `0x8d3348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CRenderer::RenderFirstPersonVehicle | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

