# Function: `SetWorldOnFire`

> **Qualified Name:** `CWorld::SetWorldOnFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60fb8c` |
| **Signature** | `void SetWorldOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x60fb8c` .. `0x60fc17` |

## Function Metadata

**Comment:**

World.cpp:3838
DWARF DIE: adb18a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60fb8c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void SetWorldOnFire(float CenterX, float CenterY, float CenterZ, float Radius, CEntity * pCulprit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x60fc18 | CWorld
 * CALLEE: GetNumFiresInRange @ 0x31e8a0 | CFireManager
 * CALLEE: StartFire @ 0x324160 | CFireManager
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
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* World.cpp:3838
   DWARF DIE: adb18a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::SetWorldOnFire
               (float CenterX,float CenterY,float CenterZ,float Radius,CEntity *pCulprit)

{
  CVector vecLocation;
  int32 iVar1;
  CEntity *pCVar2;
  CVector Coors;
  CVector local_20;
  
                    /* Unresolved local var: CEntity * colEntity@[???]
                       Unresolved local var: CVector pos@[???] */
  Coors.super_RwV3d.y = CenterY;
  Coors.super_RwV3d.x = CenterX;
  Coors.super_RwV3d.z = CenterZ;
  local_20.super_RwV3d.x = CenterX;
  local_20.super_RwV3d.y = CenterY;
  local_20.super_RwV3d.z = CenterZ;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  pCVar2 = TestSphereAgainstWorld(Coors,Radius,(CEntity *)0x0,true,false,false,true,false,false);
  if ((pCVar2 != (CEntity *)0x0) &&
     (iVar1 = CFireManager::GetNumFiresInRange(&gFireManager,&local_20,2.0), iVar1 == 0)) {
    vecLocation.super_RwV3d.y = local_20.super_RwV3d.y;
    vecLocation.super_RwV3d.x = local_20.super_RwV3d.x;
    vecLocation.super_RwV3d.z = local_20.super_RwV3d.z;
    CFireManager::StartFire(&gFireManager,vecLocation,0.8,'\x01',(CEntity *)0x0,7000,'d','\x01');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60fb8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x60fbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (cons...` | Direct function call |
| 2 | `0x60fbbc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x60fbbc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x60fbbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000085, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x60fbbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000089, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60fbbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000008d, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60fbbc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x60fbbc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 9 | `0x60fbbc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x60fbbc` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x60fbbc` | **COPY** | `(unique, 0x10000089, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x60fbbc` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 13 | `0x60fbc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x60fbc0` | **CBRANCH** | `` | `(ram, 0x60fc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x60fbd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e8a0, 8), (unique, 0x1000006d, 8), (register, 0x8, 8), (con...` | Direct function call |
| 16 | `0x60fbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x60fbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x60fbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x60fbd4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x60fbd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x60fbd8` | **CBRANCH** | `` | `(ram, 0x60fc0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x60fbe8` | **PIECE** | `(unique, 0x10000057, 8)` | `(unique, 0x1000005b, 4), (unique, 0x10000057, 4)` | Concatenate two values into a larger one |
| 23 | `0x60fbe8` | **PIECE** | `(unique, 0x10000057, 12)` | `(unique, 0x1000005f, 4), (unique, 0x10000057, 8)` | Concatenate two values into a larger one |
| 24 | `0x60fbe8` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 25 | `0x60fbe8` | **COPY** | `(unique, 0x1000005b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 26 | `0x60fbe8` | **COPY** | `(unique, 0x10000057, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 27 | `0x60fc08` | **CALL** | `` | `(ram, 0x324160, 8), (unique, 0x10000075, 8), (unique, 0x10000057, 12)...` | Direct function call |
| 28 | `0x60fc08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x60fc08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x60fc08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x60fc08` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60fc14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (unique, 0x10000085, 4) | ? | — | 278 | 309 | 31 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 278 | 279 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 279 | 308 | 29 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 280 | 280 | 0 |
| CenterY | (register, 0x5020, 4) | ? | — | 304 | 310 | 6 |
| CenterX | (register, 0x5000, 4) | ? | — | 305 | 309 | 4 |
| Radius | (register, 0x5060, 4) | ? | — | 32 | 32 | 0 |
| CenterZ | (register, 0x5040, 4) | ? | — | 303 | 311 | 8 |
| pCulprit | (register, 0x4000, 8) | ? | — | — | — | — |
| vecLocation | (unique, 0x10000057, 12) | ? | — | 82 | 277 | 195 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 32 | 105 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterY | float | 1 |
| CenterX | float | 1 |
| Radius | float | 1 |
| CenterZ | float | 1 |
| pCulprit | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 23

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60fb8c | — |
| block_1 | BlockNode | B1 | 0x60fbc4 | — |
| block_2 | BlockNode | B2 | 0x60fbdc | — |
| block_3 | BlockNode | B3 | 0x60fc0c | — |
| stmt_0 | StmtNode | assignment | 0x60fb8c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x60fbbc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5... | — | — |
| stmt_4 | StmtNode | assignment | 0x60fbbc | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60fbbc | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60fbbc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000085, 4), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60fbbc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x10000089, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60fbbc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x1000008d, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60fbbc | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60fbbc | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60fbbc | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60fbbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000085, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60fbbc | 11 |
| expr_23 | ExprNode | (unique, 0x10000089, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60fbbc | 12 |
| expr_25 | ExprNode | (unique, 0x1000008d, 4) (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60fbc0 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x60fbc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x60fc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x60fbd4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31e8a0, 8), (unique, 0x1000006d, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x60fbd4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60fbd4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60fbd4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60fbd4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x60fbd8 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x60fbd8 | 21 |
| expr_43 | ExprNode | None (ram, 0x60fc0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x60fbe8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000005b, 4), (unique, 0x10000057, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60fbe8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 12) (unique, 0x1000005f, 4), (unique, 0x10000057, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60fbe8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60fbe8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60fbe8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000057, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x60fc08 | 27 |
| expr_55 | ExprNode | None (ram, 0x324160, 8), (unique, 0x10000075, 8), (unique, 0x10000057, 12), (... | — | — |
| stmt_56 | StmtNode | assignment | 0x60fc08 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60fc08 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60fc08 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60fc08 | 31 |
| expr_63 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_64 | StmtNode | return | 0x60fc14 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60fb8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x60fbbc | (register, 0x4000, 8) = (ram, 0x60fc18, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (co... | inferred |
| 2 | 0x60fbbc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x60fbbc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x60fbbc | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000085, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000085, 4), (const, 0x20, 4) | inferred |
| 5 | 0x60fbbc | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x10000089, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x10000089, 4), (const, 0x20, 4) | inferred |
| 6 | 0x60fbbc | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x1000008d, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x1000008d, 4), (const, 0x20, 4) | inferred |
| 7 | 0x60fbbc | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x60fbbc | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 9 | 0x60fbbc | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x60fbbc | (unique, 0x10000085, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000085, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x60fbbc | (unique, 0x10000089, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000089, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x60fbbc | (unique, 0x1000008d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000008d, 4) | (register, 0x5040, 4) | inferred |
| 13 | 0x60fbc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60fbc0 | if ((unique, 0x31600, 1)) goto (ram, 0x60fc0c, 1) |  | (ram, 0x60fc0c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x60fbd4 | (register, 0x4000, 4) = (ram, 0x31e8a0, 8)((unique, 0x1000006d, 8), (register, 0x8, 8), (const, 0x40000000, 4)) | (register, 0x4000, 4) | (ram, 0x31e8a0, 8), (unique, 0x1000006d, 8), (register, 0x8, 8), (c... | inferred |
| 16 | 0x60fbd4 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x60fbd4 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x60fbd4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x60fbd4 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 20 | 0x60fbd8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x60fbd8 | if ((unique, 0x31300, 1)) goto (ram, 0x60fc0c, 1) |  | (ram, 0x60fc0c, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x60fbe8 | (unique, 0x10000057, 8) = piece((unique, 0x1000005b, 4), (unique, 0x10000057, 4)) | (unique, 0x10000057, 8) | (unique, 0x1000005b, 4), (unique, 0x10000057, 4) | inferred |
| 23 | 0x60fbe8 | (unique, 0x10000057, 12) = piece((unique, 0x1000005f, 4), (unique, 0x10000057, 8)) | (unique, 0x10000057, 12) | (unique, 0x1000005f, 4), (unique, 0x10000057, 8) | inferred |
| 24 | 0x60fbe8 | (unique, 0x1000005f, 4) = copy((stack, 0xffffffffffffffe8, 4)) | (unique, 0x1000005f, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 25 | 0x60fbe8 | (unique, 0x1000005b, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x1000005b, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 26 | 0x60fbe8 | (unique, 0x10000057, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x10000057, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 27 | 0x60fc08 | (ram, 0x324160, 8)((unique, 0x10000075, 8), (unique, 0x10000057, 12), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x0, 8), (const, 0x1b58, 4), (const, 0x64, 1), (const, 0x1, 1)) |  | (ram, 0x324160, 8), (unique, 0x10000075, 8), (unique, 0x10000057, 1... | inferred |
| 28 | 0x60fc08 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x52, 4) | inferred |
| 29 | 0x60fc08 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x52, 4) | inferred |
| 30 | 0x60fc08 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x52, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x52, 4) | inferred |
| 31 | 0x60fc08 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 32 | 0x60fc14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x60fb8c\n0x60fbc0"]
    BB1["Block 1\n0x60fbc4\n0x60fbd8"]
    BB2["Block 2\n0x60fbdc\n0x60fc08"]
    BB3["Block 3\n0x60fc0c\n0x60fc14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60fb8c | 0x60fbc0 | 0 | 2 |
| 1 | 0x60fbc4 | 0x60fbd8 | 1 | 2 |
| 2 | 0x60fbdc | 0x60fc08 | 1 | 1 |
| 3 | 0x60fc0c | 0x60fc14 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x60fb8c\n0x60fbc3"]
    BB1["Block 1\n0x60fbc4\n0x60fbdb"]
    BB2["Block 2\n0x60fbdc\n0x60fc0b"]
    BB3["Block 3\n0x60fc0c\n0x60fc17"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60fb8c | 0x60fbc3 | 14 |
| 1 | 0x60fbc4 | 0x60fbdb | 6 |
| 2 | 0x60fbdc | 0x60fc0b | 12 |
| 3 | 0x60fc0c | 0x60fc17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterY | float |
| parameter | CenterX | float |
| parameter | Radius | float |
| parameter | CenterZ | float |
| parameter | pCulprit | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60fc18, 8) |
| call_arg | callee: (ram, 0x31e8a0, 8) |
| call_arg | callee: (ram, 0x324160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWorldOnFire["SetWorldOnFire"]
    SetWorldOnFire_caller["SetWorldOnFire"]
    SetWorldOnFire_caller --> SetWorldOnFire
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    SetWorldOnFire -->|"call"| TestSphereAgainstWorld_callee
    GetNumFiresInRange_callee["GetNumFiresInRange"]
    SetWorldOnFire -->|"call"| GetNumFiresInRange_callee
    StartFire_callee["StartFire"]
    SetWorldOnFire -->|"call"| StartFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWorldOnFire` | `CWorld` | `0x31d860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x60fc18` | `0x60fbbc` | No | No |  |
| `GetNumFiresInRange` | `CFireManager` | `0x31e8a0` | `0x60fbd4` | No | Yes | GetNumFiresInRange |
| `StartFire` | `CFireManager` | `0x324160` | `0x60fc08` | No | Yes | StartFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fce0` | — | — | DATA | No | Yes |
| `0x31d86c` | CWorld::SetWorldOnFire | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d50` | — | — | INDIRECTION | No | Yes |
| `0x8d5988` | — | — | DATA | No | Yes |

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

